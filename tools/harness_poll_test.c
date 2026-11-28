// Checks runtime/mlb/harness_poll.h (when the harness watcher may read the game's match settings) without the game.
//   "C:/Program Files/LLVM/bin/clang.exe" -I runtime/mlb tools/harness_poll_test.c -o work/scratch/harness_poll_test.exe && work/scratch/harness_poll_test.exe
#include <stdio.h>

#include "harness_poll.h"

static int failed;

static void check(const char *what, int ok) {
    printf("%s: %s\n", ok ? "ok" : "FAIL", what);
    failed |= !ok;
}

int main(void) {
    check("a run that needs nothing from the settings never polls (normal play, menu-started matches)",
          !harness_poll_wanted(0, 0, 0.0) && !harness_poll_wanted(0, 0, 20.0));
    check("a run that needs them polls during boot", harness_poll_wanted(1, 0, 5.0));
    check("polling ends once the settings are found", !harness_poll_wanted(1, 1, 5.0));
    check("polling gives up after boot when the settings never match",
          !harness_poll_wanted(1, 0, HARNESS_POLL_BOOT_S + 1.0));
    return failed;
}
