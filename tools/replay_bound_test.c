// Checks runtime/gfx/replay_bound.h (what the one-frame-ahead bound of the replay queue counts) without the game.
//   "C:/Program Files/LLVM/bin/clang.exe" -I runtime/gfx tools/replay_bound_test.c -o work/scratch/replay_bound_test.exe && work/scratch/replay_bound_test.exe
#include <stdio.h>

#include "replay_bound.h"

static int failed;

static void check(const char *what, int ok) {
    printf("%s: %s\n", ok ? "ok" : "FAIL", what);
    failed |= !ok;
}

int main(void) {
    RbDone d = {0, 0};
    check("nothing queued, no wait", !rb_must_wait(&d, 0));
    check("one present queued and not handled: wait", rb_must_wait(&d, 1));
    rb_item_done(&d, RI_RELEASE, 0, 0);
    rb_item_done(&d, RI_WRITE, 0, 0);
    rb_item_done(&d, RI_SUBMIT, 7, 0);
    check("releases, writes and submits do not end the wait", rb_must_wait(&d, 1));
    check("a submit records its number", d.submit_done == 7);
    rb_item_done(&d, RI_PRESENT, 0, 0);
    check("the present ends it", !rb_must_wait(&d, 1));
    RbDone old = {0, 0};
    rb_item_done(&old, RI_RELEASE, 0, 1);
    check("with the setting off a release counts, as before", !rb_must_wait(&old, 1));
    return failed;
}
