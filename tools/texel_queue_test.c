// Checks runtime/gfx/texel_queue.h (which texture writes go on the replay queue, and the reads that must wait for
// them) without the game.
//   clang -I runtime/gfx tools/texel_queue_test.c -o work/scratch/texel_queue_test.exe && work/scratch/texel_queue_test.exe
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

#include "texel_queue.h"

static int failed;

static void check(const char *what, int ok) {
    printf("%s: %s\n", ok ? "ok" : "FAIL", what);
    failed |= !ok;
}

// Reads n bytes the way the dump and the texel log do. 0: the read faulted. clang's __try only catches a fault inside a
// call, so the loop is its own function.
__attribute__((noinline)) static void read_bytes(const volatile uint8_t *p, uint64_t n) {
    for (uint64_t i = 0; i < n; i++) (void)p[i];
}
static int readable(const volatile uint8_t *p, uint64_t n) {
    __try {
        read_bytes(p, n);
    } __except (EXCEPTION_EXECUTE_HANDLER) { return 0; }
    return 1;
}

int main(void) {
    // two 8-byte rows (2 x 2 RGBA8) spaced 16 apart; img is row * 2 rows
    uint64_t n = tq_region_span(2, 2, 1, 1, 1, 4, 16, 32);
    check("a strided region ends at its last texel", n == 24);
    check("the last slice of a strided region does too", tq_region_span(2, 2, 3, 1, 1, 4, 16, 48) == 2 * 48 + 24);
    check("block formats count rows of blocks", tq_region_span(8, 8, 1, 4, 4, 16, 64, 128) == 64 + 32);
    check("a packed region is unchanged", tq_region_span(128, 8, 0, 1, 1, 4, 512, 4096) == 4096);
    check("an empty region has no bytes (strided)", !tq_region_span(2, 0, 1, 1, 1, 4, 16, 0));

    SYSTEM_INFO si;
    GetSystemInfo(&si);
    uint8_t *page = VirtualAlloc(NULL, 2 * si.dwPageSize, MEM_RESERVE, PAGE_NOACCESS);
    VirtualAlloc(page, si.dwPageSize, MEM_COMMIT, PAGE_READWRITE);
    uint8_t *tight = page + si.dwPageSize - 24;   // the supplied pixels end where memory does
    check("the control: one byte more faults", !readable(tight, 25));
    check("reading the region stays inside the supplied pixels", readable(tight, n));
    VirtualFree(page, 0, MEM_RELEASE);

    check("the pitch meter's 128x8 RGBA8 write is 4096 bytes", tq_span(512, 8, 1, 512, 4096) == 4096);
    check("the last row ends at its last texel, not at the stride", tq_span(16, 4, 1, 64, 256) == 3 * 64 + 16);
    check("the last slice ends at its last row", tq_span(16, 2, 3, 32, 64) == 2 * 64 + 32 + 16);
    check("an empty region has no bytes", !tq_span(0, 8, 1, 512, 4096) && !tq_span(512, 0, 1, 512, 4096));
    check("a small write is queued", tq_queueable(4096) && tq_queueable(TQ_MAX_BYTES));
    check("a large or empty write is not", !tq_queueable(TQ_MAX_BYTES + 1) && !tq_queueable(0));

    uint8_t src[256];
    for (int i = 0; i < 256; i++) src[i] = (uint8_t)i;
    uint8_t *copy = tq_copy(src, sizeof src);
    memset(src, 0, sizeof src);   // the game reuses its memory as soon as the call returns
    check("the queued pixels are a copy", copy && copy[1] == 1 && copy[255] == 255);
    free(copy);

    static TqPending p;
    check("nothing pending overlaps nothing", !tq_overlaps(&p, 0x1000, 0x1000));
    check("a write is recorded", tq_add(&p, 0x1000, 0x1000));
    check("a read inside it must wait", tq_overlaps(&p, 0x1800, 16));
    check("a read across its start must wait", tq_overlaps(&p, 0xff0, 0x20));
    check("a read just before or after need not", !tq_overlaps(&p, 0xff0, 0x10) && !tq_overlaps(&p, 0x2000, 16));
    check("the same texture twice is recorded", tq_add(&p, 0x1000, 0x1000));
    tq_done(&p, 0x1000, 0x1000);
    check("after one is done the other still holds reads", tq_overlaps(&p, 0x1000, 4));
    tq_done(&p, 0x1000, 0x1000);
    check("after both are done reads go on", !tq_overlaps(&p, 0x1000, 4) && !p.pending);

    int added = 0;
    for (int i = 0; i < TQ_SLOTS + 1; i++) added += tq_add(&p, 0x10000u + (uint64_t)i * 0x100, 0x100);
    check("a full table refuses (the caller then waits as before)", added == TQ_SLOTS);
    return failed;
}
