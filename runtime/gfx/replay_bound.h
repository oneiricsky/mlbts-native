// fastball: what the replay queue's one-frame-ahead bound counts (vk_backend.c). Every item that was not a submit
// used to count as a handled present, texture releases included, thousands per 1800 frames, so the game's present never
// waited ("frame bound ... 0 waited" in every log). MLB_FRAME_BOUND=0 counts releases again.
// tools/replay_bound_test.c checks this without the game.
#pragma once
#include <stdint.h>

enum { RI_SUBMIT, RI_PRESENT, RI_RELEASE, RI_WRITE };
typedef struct { uint64_t presents_done, submit_done; } RbDone;

static inline void rb_item_done(RbDone *d, int kind, uint64_t submit_no, int count_releases) {
    if (kind == RI_SUBMIT) d->submit_done = submit_no;
    else if (kind == RI_PRESENT || (kind == RI_RELEASE && count_releases)) d->presents_done++;
}
static inline int rb_must_wait(const RbDone *d, uint64_t presents_queued) { return d->presents_done < presents_queued; }
