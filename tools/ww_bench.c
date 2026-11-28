// Times the port's memory change check (GetWriteWatch with reset, runtime/core/platform/win32.c plat_mem_written) while
// other threads of the same process do things a match might, without the game. In menu matches a check took 99-301 us,
// in the boot scene 8-12 us, for about the same ranges (docs/reports/2026-11-27-replay-thread-frame-rate.md).
//   "C:/Program Files/LLVM/bin/clang.exe" -O2 tools/ww_bench.c -o work/scratch/ww_bench.exe && work/scratch/ww_bench.exe
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

#define POOL (768ull << 20)     // committed, watched: the pools the port mirrors
#define OTHER (256ull << 20)    // committed, watched: the rest of guest memory, for the other threads
#define PAGE 4096ull
#define QUERIES 20              // checks a frame
#define RANGE (2752ull << 10)   // one check's range (54 MiB over 20 checks)
#define WRITES 450              // pages written a frame
#define FRAMES 300

static uint8_t *pool, *other;
static volatile LONG stop;

enum { SPIN, YIELD, READ, WRITE, QUERY, PROTECT, COMMIT, WATCH, READ_POOL, WRITE_POOL, HIGH };

static DWORD WINAPI side(LPVOID arg) {
    uintptr_t v = (uintptr_t)arg;
    int kind = (int)(v & 0xff);
    uint64_t seed = v * 2654435761u + 1, sink = 0;
    MEMORY_BASIC_INFORMATION mbi;
    static PVOID got[4096];
    while (!stop) {
        seed = seed * 6364136223846793005ull + 1442695040888963407ull;
        uint8_t *at = other + (seed >> 20) % (OTHER / PAGE) * PAGE;
        switch (kind) {
        case SPIN: for (int i = 0; i < 1000; i++) YieldProcessor(); break;
        case YIELD: SwitchToThread(); break;
        case READ: for (int i = 0; i < 256; i++) sink += at[(i * 64) % PAGE]; break;
        case WRITE: *(volatile uint8_t *)at = (uint8_t)seed; break;
        case READ_POOL: case WRITE_POOL: {   // the memory the checks cover, many pages, so every core holds translations
            uint8_t *p = pool + (seed >> 20) % (QUERIES * RANGE / PAGE - 64) * PAGE;
            for (int i = 0; i < 64; i++)
                if (kind == READ_POOL) sink += p[i * PAGE];
                else *(volatile uint8_t *)(p + i * PAGE + 100) = (uint8_t)i;
            break;
        }
        case HIGH:   // a higher priority than the checking thread, awake 9 ms in 10
            SetThreadPriority(GetCurrentThread(), THREAD_PRIORITY_HIGHEST);
            for (ULONGLONG e = GetTickCount64() + 9; GetTickCount64() < e && !stop;) YieldProcessor();
            Sleep(1);
            break;
        case QUERY: sink += VirtualQuery(at, &mbi, sizeof mbi); break;
        case PROTECT: {
            DWORD old;
            VirtualProtect(at, PAGE, PAGE_READONLY, &old);
            VirtualProtect(at, PAGE, PAGE_READWRITE, &old);
            break;
        }
        case COMMIT: {
            void *p = VirtualAlloc(NULL, 1 << 20, MEM_RESERVE | MEM_COMMIT, PAGE_READWRITE);
            if (p) { memset(p, 1, 1 << 20); VirtualFree(p, 0, MEM_RELEASE); }
            break;
        }
        case WATCH: {
            ULONG_PTR n = 4096;
            DWORD gran;
            GetWriteWatch(0, other, OTHER, got, &n, &gran);
            break;
        }
        }
    }
    return (DWORD)sink;
}

static int cmp(const void *a, const void *b) {
    double x = *(const double *)a, y = *(const double *)b;
    return x < y ? -1 : x > y;
}

static void run(const char *name, int kind, int n) {
    HANDLE t[64];
    stop = 0;
    for (int i = 0; i < n; i++) t[i] = CreateThread(NULL, 0, side, (LPVOID)(uintptr_t)(((uintptr_t)(i + 1) << 8) | kind), 0, NULL);
    Sleep(100);
    LARGE_INTEGER f, a, b;
    QueryPerformanceFrequency(&f);
    static double us[FRAMES * QUERIES];
    static PVOID pages[4096];
    double total = 0;
    uint64_t cycles = 0, seed = 12345, pages_found = 0;
    int k = 0;
    for (int fr = 0; fr < FRAMES; fr++) {
        for (int i = 0; i < WRITES; i++) {
            seed = seed * 6364136223846793005ull + 1;
            uint64_t pg = (seed >> 20) % (QUERIES * RANGE / PAGE);
            pool[(pg % 64 == 63 ? pg - 1 : pg) * PAGE] = (uint8_t)i;
        }
        for (int q = 0; q < QUERIES; q++) {
            ULONG_PTR got = 4096;
            DWORD gran;
            ULONG64 c0, c1;
            QueryThreadCycleTime(GetCurrentThread(), &c0);
            QueryPerformanceCounter(&a);
            GetWriteWatch(WRITE_WATCH_FLAG_RESET, pool + q * RANGE, RANGE, pages, &got, &gran);
            QueryPerformanceCounter(&b);
            QueryThreadCycleTime(GetCurrentThread(), &c1);
            double u = (double)(b.QuadPart - a.QuadPart) * 1e6 / (double)f.QuadPart;
            us[k++] = u, total += u, cycles += c1 - c0, pages_found += got;
        }
        Sleep(2);
    }
    stop = 1;
    if (n) WaitForMultipleObjects((DWORD)n, t, TRUE, INFINITE);
    for (int i = 0; i < n; i++) CloseHandle(t[i]);
    qsort(us, (size_t)k, sizeof *us, cmp);
    printf("%-34s mean %7.1f us  median %7.1f  95th %7.1f  per frame %6.3f ms  own cycles per check %8.0f  pages %4.0f\n", name,
           total / k, us[k / 2], us[k * 95 / 100], total / FRAMES / 1000, (double)cycles / k, (double)pages_found / FRAMES);
    fflush(stdout);
}

int main(void) {
    pool = VirtualAlloc(NULL, POOL, MEM_RESERVE | MEM_COMMIT | MEM_WRITE_WATCH, PAGE_READWRITE);
    other = VirtualAlloc(NULL, OTHER, MEM_RESERVE | MEM_COMMIT | MEM_WRITE_WATCH, PAGE_READWRITE);
    if (!pool || !other) return puts("allocation failed"), 1;
    for (uint64_t i = 0; i < POOL; i += PAGE) pool[i] = 1;
    for (uint64_t i = 0; i < OTHER; i += PAGE) other[i] = 1;
    ResetWriteWatch(pool, POOL);
    SYSTEM_INFO si;
    GetSystemInfo(&si);
    printf("%lu logical processors\n", si.dwNumberOfProcessors);
    run("alone", SPIN, 0);
    run("4 threads spinning", SPIN, 4);
    run("11 threads spinning", SPIN, 11);
    run("24 threads spinning", SPIN, 24);
    run("12 threads yielding", YIELD, 12);
    run("4 threads reading watched memory", READ, 4);
    run("4 threads writing watched memory", WRITE, 4);
    run("1 thread asking VirtualQuery", QUERY, 1);
    run("4 threads asking VirtualQuery", QUERY, 4);
    run("1 thread changing protection", PROTECT, 1);
    run("1 thread allocating and freeing", COMMIT, 1);
    run("1 thread also checking writes", WATCH, 1);
    run("4 threads reading checked memory", READ_POOL, 4);
    run("4 threads writing checked memory", WRITE_POOL, 4);
    run("11 threads writing checked memory", WRITE_POOL, 11);
    run("12 higher priority busy threads", HIGH, 12);
    run("24 higher priority busy threads", HIGH, 24);
    run("alone again", SPIN, 0);
    for (uint64_t a = 0; a + 2 * PAGE <= POOL; a += 64 * PAGE) {   // every 64th page read-only: many protection patches
        DWORD old;
        VirtualProtect(pool + a + 63 * PAGE, PAGE, PAGE_READONLY, &old);
    }
    run("checked memory in protected patches", SPIN, 0);
    return 0;
}
