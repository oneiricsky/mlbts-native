// fastball: small WriteTexels on the replay queue (vk_backend.c, MLB_WRITE_TEXELS_QUEUE). 1.0.20's pitch meter
// (PitchMeter_128, update f_70014a87c0) rewrites a 128x8 texture frame after frame, and the synchronous write drained
// the whole queue each time: 1.5-8.7 s of waiting per 1800 frames in menu-started matches. Queued, the write keeps its
// place behind the submissions before it, from a copy of the pixels. A CPU read of the texture's storage waits for it.
// tools/texel_queue_test.c checks this header without the game.
#pragma once
#include <stdint.h>
#include <stdlib.h>
#include <string.h>

#define TQ_MAX_BYTES 65536u   // larger writes (loads) keep the synchronous path
#define TQ_SLOTS 64

// Bytes a write reads from its source: wb bytes a row of blocks, hb rows, nz slices, row and img the strides.
static inline uint64_t tq_span(uint64_t wb, uint64_t hb, uint64_t nz, uint64_t row, uint64_t img) {
    return wb && hb && nz ? (nz - 1) * img + (hb - 1) * row + wb : 0;
}
// Bytes of a width x height x depth region in a format of bw x bh blocks, bpb bytes each (nvn_api_obj.c).
static inline uint64_t tq_region_span(int width, int height, int depth, int bw, int bh, int bpb, uint64_t row,
                                      uint64_t img) {
    uint64_t wb = (uint64_t)(((uint32_t)width + bw - 1) / bw) * bpb, hb = ((uint32_t)height + bh - 1) / bh;
    return tq_span(wb, hb, depth > 0 ? (uint64_t)depth : 1, row, img);
}
static inline int tq_queueable(uint64_t span) { return span && span <= TQ_MAX_BYTES; }
static inline uint8_t *tq_copy(const uint8_t *src, uint64_t span) {
    uint8_t *p = malloc((size_t)span);
    if (p) memcpy(p, src, (size_t)span);
    return p;
}

// The storage ranges of queued writes not yet done. The caller locks.
typedef struct { struct { uint64_t addr, size; uint32_t n; } s[TQ_SLOTS]; uint32_t pending; } TqPending;

static inline int tq_add(TqPending *p, uint64_t addr, uint64_t size) {
    int free_slot = -1;
    for (int i = 0; i < TQ_SLOTS; i++) {
        if (p->s[i].n && p->s[i].addr == addr && p->s[i].size == size) { p->s[i].n++, p->pending++; return 1; }
        if (!p->s[i].n && free_slot < 0) free_slot = i;
    }
    if (free_slot < 0) return 0;
    p->s[free_slot].addr = addr, p->s[free_slot].size = size, p->s[free_slot].n = 1, p->pending++;
    return 1;
}
static inline void tq_done(TqPending *p, uint64_t addr, uint64_t size) {
    for (int i = 0; i < TQ_SLOTS; i++)
        if (p->s[i].n && p->s[i].addr == addr && p->s[i].size == size) { p->s[i].n--, p->pending--; return; }
}
static inline int tq_overlaps(const TqPending *p, uint64_t addr, uint64_t size) {
    for (int i = 0; p->pending && i < TQ_SLOTS; i++)
        if (p->s[i].n && p->s[i].addr < addr + size && addr < p->s[i].addr + p->s[i].size) return 1;
    return 0;
}
