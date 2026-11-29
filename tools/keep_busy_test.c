// Checks runtime/gfx/keep_busy.h (when the extra GPU load runs and how long it pauses) without the game or a GPU.
//   "C:/Program Files/LLVM/bin/clang.exe" -I runtime/gfx tools/keep_busy_test.c -o work/scratch/keep_busy_test.exe && work/scratch/keep_busy_test.exe
#include <stdio.h>

#include "keep_busy.h"

static int failed;

static void check(const char *what, int ok) {
    printf("%s: %s\n", ok ? "ok" : "FAIL", what);
    failed |= !ok;
}

int main(void) {
    const uint64_t t = 5000000000ull;
    check("no load before the game has submitted anything", !kb_active(t, 0));
    check("load while the game is submitting", kb_active(t, t - 1000000));
    check("load stops 100 ms after the last submission", !kb_active(t, t - KB_IDLE_NS));
    check("a submission noted after the clock was read counts as now", kb_active(t, t + 1000));
    check("at 50 % the pause equals the work", kb_pause_ns(1000000, 50) == 1000000);
    check("at 25 % the pause is three times the work", kb_pause_ns(1000000, 25) == 3000000);
    check("a very short piece of work still pauses", kb_pause_ns(1000, 50) == KB_MIN_PAUSE_NS);
    check("a very long one pauses no longer than the cap", kb_pause_ns(500000000, 25) == KB_MAX_PAUSE_NS);
    check("the share is kept between 5 and 90 %", kb_pause_ns(1000000, 0) == kb_pause_ns(1000000, 5) &&
                                                     kb_pause_ns(1000000, 100) == kb_pause_ns(1000000, 90));
    return failed;
}
