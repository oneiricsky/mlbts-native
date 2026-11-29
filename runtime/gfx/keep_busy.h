// fastball: pacing of the extra GPU load that keeps the card's clock up (vk_keepbusy.c, MLB_KEEP_CLOCKS).
// tools/keep_busy_test.c checks it without a GPU.
#pragma once
#include <stdint.h>

#define KB_IDLE_NS 100000000ull        // no game submission for this long: no load (menus paused, loading, exit)
#define KB_MIN_PAUSE_NS 100000ull
#define KB_MAX_PAUSE_NS 20000000ull

static inline int kb_active(uint64_t now, uint64_t last_submit) {
    return last_submit && (now < last_submit || now - last_submit < KB_IDLE_NS);
}

// The pause after a piece of work that took busy ns, so that work fills about load_pct of the time.
static inline uint64_t kb_pause_ns(uint64_t busy, int load_pct) {
    uint64_t pct = load_pct < 5 ? 5 : load_pct > 90 ? 90 : (uint64_t)load_pct;
    uint64_t p = busy * (100 - pct) / pct;
    return p < KB_MIN_PAUSE_NS ? KB_MIN_PAUSE_NS : p > KB_MAX_PAUSE_NS ? KB_MAX_PAUSE_NS : p;
}

void vk_keepbusy_note(void);   // vk_keepbusy.c: the game submitted work
