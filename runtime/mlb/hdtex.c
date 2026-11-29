// fastball: PS5 textures in place of the Switch ones (MLB_HD_TEXTURES).
//
// The game creates each head texture at its Switch size and copies the file's decompressed storage into it; it does not
// take the size from the file. So a texture is recognised when it is uploaded: a hash of the first 16 KiB of its storage
// (the same bytes the file holds once decompressed) finds its entry in the index tools/make_hd_index.py writes, and
// vk_texture.c gives it a bigger image made from the PS5 file of the same name.
//
// The PS5 file (docs/ps5-textures.md): the TX12 container of the Switch files, raw. After the header (file size minus
// the data size at 0x0c) come the levels: 0 and 1 first, then the smaller ones in reverse order (smallest first), each
// level's size in the rows at 0x1a0 (32 bytes each, size at +4, the bytes left after it at +0). Blocks sit in 64-byte
// units along strips four block rows high: 2x4 blocks for 8-byte blocks, 1x4 for 16-byte ones.
//
// Menu pictures (--menus) are members of bundles: one level each, tiled the same way, at an offset the index line gives
// as "@<offset>:<w>:<h>:<format code>" before "<PS5 bundle>#<member>". ":pad" after the format marks a control diagram
// that shows a PlayStation controller: used only with MLB_HD_PAD_DIAGRAMS (off by default).
//
// MLB_HD_TEXTURES: unset or 1, the "hdtex" folder of the working directory when it has an index.txt; "off" or 0 none;
// else the folder. index.txt: "root <PS5 app folder>", then
// "<hash> <width> <height> <levels> <drop> [=<full hash>/<bytes>] <PS5 file>" lines.
//
// Some players' Switch textures start with the same 16 KiB. Their lines carry a hash of the whole storage (the first
// <bytes> of it, the file's decompressed size) as well. Where even that is the same (a few pairs of heads share a Switch
// colour map and not a PS5 one), the candidate whose file the game has opened wins; with none or several opened, the
// texture stays the Switch one.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "cfg.h"
#include "host.h"
#include "hdtex.h"
#include "platform/platform.h"

struct MlbHdEntry {
    uint64_t hash;
    uint16_t w, h, levels, drop;
    uint8_t queued;            // prefetch: this file was already handed to the reader thread
    volatile uint8_t opened;   // the game has opened the Switch file of this name
    uint32_t full_len;         // 0 when the first 16 KiB decide
    uint64_t full;             // hash of the first full_len bytes of the storage
    uint32_t at;               // a bundle member's file offset
    uint16_t pw, ph;           // and its PS5 size; 0: a file of its own
    uint8_t code;              // and format: 13 BC1, 22 BC7
    char *path;
};

// The sizes and mip counts in the index (a handful), so that any other texture upload is turned away without a search.
static struct { uint16_t w, h, levels; } shapes[16];
static int nshapes;

static MlbHdEntry *entries;
static int nentries;
static MlbHdEntry **byname;   // the entries by PS5 path, for the prefetch (one entry per file is enough)
static char root[1024];
static PlatOnce once = PLAT_ONCE_INIT;

static int cmp_entry(const void *a, const void *b) {
    uint64_t x = ((const MlbHdEntry *)a)->hash, y = ((const MlbHdEntry *)b)->hash;
    return x < y ? -1 : x > y;
}

static int cmp_name(const void *a, const void *b) {
    return strcmp((*(MlbHdEntry *const *)a)->path, (*(MlbHdEntry *const *)b)->path);
}

static void init(void *arg) {
    (void)arg;
    const char *v = cfg_get("MLB_HD_TEXTURES");
    if (v && (!strcmp(v, "off") || !strcmp(v, "0"))) return;
    char path[1100];
    snprintf(path, sizeof path, "%s/index.txt", v && *v && strcmp(v, "1") ? v : "hdtex");
    FILE *f = fopen(path, "r");
    if (!f) return;
    char line[1400];
    int cap = 0, pads = cfg_bool("MLB_HD_PAD_DIAGRAMS");
    while (fgets(line, sizeof line, f)) {
        size_t n = strlen(line);
        while (n && (line[n - 1] == '\n' || line[n - 1] == '\r')) line[--n] = 0;
        if (!strncmp(line, "root ", 5)) {
            snprintf(root, sizeof root, "%s", line + 5);
            continue;
        }
        unsigned long long h;
        unsigned w, ht, lv, drop;
        int off = 0;
        if (sscanf(line, "%llx %u %u %u %u %n", &h, &w, &ht, &lv, &drop, &off) < 5 || !off) continue;
        unsigned long long full = 0;
        unsigned full_len = 0;
        if (line[off] == '=') {
            int more = 0;
            if (sscanf(line + off, "=%llx/%u %n", &full, &full_len, &more) < 2 || !more || !full_len) continue;
            off += more;
        }
        unsigned at = 0, pw = 0, ph = 0, code = 0;
        if (line[off] == '@') {
            int more = 0;
            if (sscanf(line + off, "@%u:%u:%u:%u%n", &at, &pw, &ph, &code, &more) < 4 || !more || !pw || !ph ||
                pw > 16384 || ph > 16384 || (code != 13 && code != 22))
                continue;
            off += more;
            if (!strncmp(line + off, ":pad", 4)) {
                if (!pads) continue;
                off += 4;
            }
            if (line[off] != ' ' || !strchr(line + off, '#')) continue;
            while (line[off] == ' ') off++;
        }
        int s = 0;
        while (s < nshapes && (shapes[s].w != w || shapes[s].h != ht || shapes[s].levels != lv)) s++;
        if (s == nshapes) {
            if (s == (int)(sizeof shapes / sizeof *shapes)) continue;   // heads have two, the menu pictures four
            shapes[s].w = (uint16_t)w, shapes[s].h = (uint16_t)ht, shapes[s].levels = (uint16_t)lv, nshapes++;
        }
        if (nentries == cap) {
            cap = cap ? cap * 2 : 64;
            if (!(entries = realloc(entries, sizeof *entries * (size_t)cap))) rt_fatal("hdtex: out of memory");
        }
        entries[nentries++] = (MlbHdEntry){.hash = h, .w = (uint16_t)w, .h = (uint16_t)ht, .levels = (uint16_t)lv,
                                           .drop = (uint16_t)drop, .full_len = full_len, .full = full,
                                           .at = at, .pw = (uint16_t)pw, .ph = (uint16_t)ph, .code = (uint8_t)code,
                                           .path = _strdup(line + off)};
    }
    fclose(f);
    qsort(entries, (size_t)nentries, sizeof *entries, cmp_entry);
    if (nentries && (byname = malloc(sizeof *byname * (size_t)nentries))) {
        for (int i = 0; i < nentries; i++) byname[i] = &entries[i];
        qsort(byname, (size_t)nentries, sizeof *byname, cmp_name);
    }
    int ncolor = 0, nmenu = 0;
    for (int i = 0; i < nentries; i++) ncolor += strstr(entries[i].path, "-COLOR.TEX") != NULL, nmenu += entries[i].pw != 0;
    rt_log("hdtex: %d PS5 textures indexed (%d colour, %d normal, %d menu lines; %s), from %s", nentries, ncolor,
           nentries - ncolor - nmenu, nmenu, path, root);
}

int mlb_hd_on(void) {
    plat_once(&once, init, NULL);
    return nentries > 0;
}

int mlb_hd_shape(uint32_t w, uint32_t h, uint32_t levels) {
    if (!mlb_hd_on()) return 0;
    for (int i = 0; i < nshapes; i++)
        if (shapes[i].w == w && shapes[i].h == h && shapes[i].levels == levels) return 1;
    return 0;
}

static uint64_t fnv(const uint8_t *p, size_t n) {
    uint64_t hash = 0xcbf29ce484222325ull;
    for (size_t i = 0; i < n; i++) hash = (hash ^ p[i]) * 0x100000001b3ull;
    return hash;
}

const MlbHdEntry *mlb_hd_find(const void *storage, size_t size, uint32_t w, uint32_t h, uint32_t levels) {
    if (!mlb_hd_on() || !storage) return NULL;
    uint64_t hash = fnv(storage, size < 16384 ? size : 16384);
    int lo = 0, hi = nentries;
    while (lo < hi) {   // the first entry of this hash
        int mid = (lo + hi) / 2;
        if (entries[mid].hash < hash) lo = mid + 1;
        else hi = mid;
    }
    const MlbHdEntry *first = NULL, *opened = NULL;
    int n = 0, nopened = 0;
    uint64_t full = 0;
    uint32_t full_len = 0;
    for (; lo < nentries && entries[lo].hash == hash; lo++) {
        const MlbHdEntry *e = &entries[lo];
        if (e->w != w || e->h != h || e->levels != levels) continue;
        if (e->full_len) {
            if (e->full_len > size) continue;
            if (e->full_len != full_len) full_len = e->full_len, full = fnv(storage, full_len);
            if (e->full != full) continue;
        }
        if (!n++) first = e;
        if (e->opened) opened = e, nopened++;
    }
    if (n <= 1) return first;
    if (nopened == 1) return opened;
    static volatile int32_t logged;
    if (__atomic_add_fetch(&logged, 1, __ATOMIC_RELAXED) <= 8)
        rt_log("hdtex: %d PS5 files fit one Switch texture (%s among them) and the game has opened %d of their files: "
               "the Switch one stays", n, first->path, nopened);
    return NULL;
}

uint64_t mlb_hd_id(const MlbHdEntry *e) { return (uint64_t)(uintptr_t)e; }
const char *mlb_hd_name(const MlbHdEntry *e) { return e->path; }

static uint32_t rd32(const uint8_t *d, size_t o) { return d[o] | d[o + 1] << 8 | d[o + 2] << 16 | (uint32_t)d[o + 3] << 24; }
static uint32_t blk4(uint32_t s) { return (s + 3) / 4; }
static uint32_t mip(uint32_t s, unsigned l) { s >>= l; return s ? s : 1; }

// One PS5 level's bytes into plain block rows (lh rows of lw blocks).
static void level_to_rows(const uint8_t *src, size_t srclen, uint32_t lw, uint32_t lh, uint32_t bpb, uint8_t *dst) {
    uint32_t uw = bpb == 8 ? 2 : 1, upr = (lw + uw - 1) / uw, rows = blk4(lh) * 4;
    memset(dst, 0, (size_t)lw * lh * bpb);
    size_t n = (size_t)upr * uw * rows;
    for (size_t i = 0; i < n; i++) {
        size_t unit = i / (4 * uw), within = i % (4 * uw);
        uint32_t bx = (uint32_t)(unit % upr) * uw + (uint32_t)(within % uw), by = (uint32_t)(unit / upr) * 4 + (uint32_t)(within / uw);
        if (bx < lw && by < lh && (i + 1) * bpb <= srclen) memcpy(dst + ((size_t)by * lw + bx) * bpb, src + i * bpb, bpb);
    }
}

// A file that cannot be read (the dump's drive gone) is tried again at every upload of its texture: logged a few times.
static void fail(const char *fmt, const char *path) {
    static volatile int32_t n;
    if (__atomic_add_fetch(&n, 1, __ATOMIC_RELAXED) <= 8) rt_log(fmt, path);
}

// The levels of `out` laid out for its width, height, levels and bpb, and its zeroed data.
static void alloc_levels(MlbHdTex *out) {
    size_t total = 0;
    for (uint32_t l = 0; l < out->levels; l++) {
        out->lw[l] = blk4(mip(out->width, l)), out->lh[l] = blk4(mip(out->height, l));
        out->off[l] = total;
        total += (((size_t)out->lw[l] * out->lh[l] * out->bpb) + 15) & ~(size_t)15;
    }
    out->data = calloc(1, total);
    if (!out->data) rt_fatal("hdtex: out of memory");
    out->size = total;
}

// A bundle member: one level, at the offset the index gives.
static int load_member(const MlbHdEntry *e, MlbHdTex *out) {
    char path[1500];
    snprintf(path, sizeof path, "%s/%.*s", root, (int)strcspn(e->path, "#"), e->path);
    FILE *f = fopen(path, "rb");
    if (!f) { fail("hdtex: cannot open %s", path); return 0; }
    uint32_t bpb = e->code == 13 ? 8 : 16;
    size_t n = (size_t)blk4(e->pw) * blk4(e->ph) * bpb;
    uint8_t magic[8], *body = malloc(n);
    int ok = body && fread(magic, 1, 8, f) == 8 && !memcmp(magic, "TX12PS5", 8) && !fseek(f, (long)e->at, SEEK_SET) &&
             fread(body, 1, n, f) == n;
    if (ok) {
        out->width = e->pw, out->height = e->ph, out->levels = 1, out->bpb = bpb;
        alloc_levels(out);
        level_to_rows(body, n, out->lw[0], out->lh[0], bpb, out->data);
    } else {
        fail("hdtex: cannot read a menu picture from %s", path);
    }
    fclose(f);
    free(body);
    return ok;
}

int mlb_hd_load(const MlbHdEntry *e, MlbHdTex *out) {
    memset(out, 0, sizeof *out);
    if (e->pw) return load_member(e, out);
    char path[1500];
    snprintf(path, sizeof path, "%s/%s", root, e->path);
    FILE *f = fopen(path, "rb");
    if (!f) { fail("hdtex: cannot open %s", path); return 0; }
    fseek(f, 0, SEEK_END);
    long len = ftell(f);
    fseek(f, 0, SEEK_SET);
    // The header (the level table ends below 0x3a0), then only the bytes of the levels the image keeps: the largest level
    // comes first in the file and is the bulk of it, and the drive of the dump is slow (35 ms a file read whole).
    uint8_t d[0x400];
    size_t hn = (size_t)len < sizeof d ? (size_t)len : sizeof d;
    if (len < 0 || fread(d, 1, hn, f) != hn) { fclose(f); fail("hdtex: cannot read %s", path); return 0; }
    int ok = 0;
    uint8_t *body = NULL;
    uint32_t sizes[16], offs[16];
    do {
        if (len < 0x1a0 + 32 || memcmp(d, "TX12PS5", 8)) { rt_log("hdtex: %s is not a PS5 texture", path); break; }
        uint32_t data = rd32(d, 0x0c), nm = rd32(d, 0x8c), code = rd32(d, 0x15c) & 0xFFFF;
        uint32_t W = d[0x84] | d[0x85] << 8, H = d[0x86] | d[0x87] << 8;
        if (nm < 2 || nm > 16 || (size_t)len < data || 0x1a0 + 32u * nm > (size_t)len - data) { rt_log("hdtex: %s: odd header", path); break; }
        size_t hs = (size_t)len - data;
        uint64_t sum = 0;
        for (uint32_t i = 0; i < nm; i++) sum += sizes[i] = rd32(d, 0x1a0 + 32u * i + 4);
        uint32_t bpb = sizes[0] / (blk4(W) * blk4(H));
        if (sum != data || (bpb != 8 && bpb != 16) || sizes[0] != blk4(W) * blk4(H) * bpb || (bpb == 16) != (code == 22) ||
            (bpb == 8 && code != 13)) {
            rt_log("hdtex: %s: %ux%u, %u-byte blocks, format code %u: not handled", path, W, H, bpb, code);
            break;
        }
        offs[0] = 0, offs[1] = sizes[0];
        uint32_t t = sizes[0] + sizes[1], tail = 0, run = 0;
        for (uint32_t i = 2; i < nm; i++) tail += sizes[i];
        for (uint32_t i = 2; i < nm; i++) run += sizes[i], offs[i] = t + tail - run;
        uint32_t drop = e->drop;
        if (drop >= nm) { rt_log("hdtex: %s: drop %u leaves no level", path, drop); break; }
        size_t lo = (size_t)-1, hi = 0;
        for (uint32_t i = drop; i < nm; i++) {
            if (offs[i] < lo) lo = offs[i];
            if ((size_t)offs[i] + sizes[i] > hi) hi = (size_t)offs[i] + sizes[i];
        }
        if (hs + hi > (size_t)len) { rt_log("hdtex: %s: levels outside the file", path); break; }
        body = malloc(hi - lo);
        if (!body || fseek(f, (long)(hs + lo), SEEK_SET) || fread(body, 1, hi - lo, f) != hi - lo) { fail("hdtex: cannot read %s", path); break; }
        out->width = mip(W, drop), out->height = mip(H, drop), out->levels = nm - drop, out->bpb = bpb;
        alloc_levels(out);
        for (uint32_t l = 0; l < out->levels; l++)
            level_to_rows(body + (offs[drop + l] - lo), sizes[drop + l], out->lw[l], out->lh[l], bpb, out->data + out->off[l]);
        ok = out->levels > 0;
    } while (0);
    fclose(f);
    free(body);
    if (!ok) mlb_hd_free(out);
    return ok;
}

void mlb_hd_free(MlbHdTex *t) {
    free(t->data);
    memset(t, 0, sizeof *t);
}

// ---- prefetch
//
// The game opens a head's Switch files (CHARACTERS/HEADS/<NAME>/<NAME>-COLOR.TEX, -NORMAL.TEX) when it loads the player,
// and uploads their textures much later, when they are first drawn: in a harness match 1.7 s at the least and 23 s at the
// median after the open. The PS5 file of the same name sits on the dump's drive, a hard disk where a cold read of a file
// takes about 15 ms (0.25 ms from the cache): 58 heads in the one frame of the lineup card were a 700 ms frame. So the
// open starts a read of the PS5 file on a thread of its own; the upload then finds the file in the system cache.
#define PF_QN 1024
static MlbHdEntry *pf_q[PF_QN];
static unsigned pf_head, pf_tail;
static PlatMutex pf_lock = PLAT_MUTEX_INIT;
static PlatCond pf_cond = PLAT_COND_INIT;
static int pf_started;
static volatile int32_t pf_done;

static void pf_main(void *arg) {
    (void)arg;
    plat_thread_priority(PLAT_PRIO_BELOW_NORMAL);
    for (;;) {
        plat_mutex_lock(&pf_lock);
        while (pf_head == pf_tail) plat_cond_wait(&pf_cond, &pf_lock);
        MlbHdEntry *e = pf_q[pf_head++ % PF_QN];
        plat_mutex_unlock(&pf_lock);
        uint64_t t0 = plat_now_ns();
        MlbHdTex t;
        if (mlb_hd_load(e, &t)) mlb_hd_free(&t);
        int32_t n = __atomic_add_fetch(&pf_done, 1, __ATOMIC_RELAXED);
        if (n <= 4 || n == 64 || n == 256)
            rt_log("hdtex: prefetched #%d %s in %.1f ms", (int)n, e->path, (double)(plat_now_ns() - t0) / 1e6);
    }
}

void rt_host_opened(const char *path) {
    static int on = -1, prefetch;
    if (on < 0) prefetch = cfg_bool("MLB_HD_PREFETCH"), on = mlb_hd_on() && byname;
    if (!on || !path) return;
    const char *h = strstr(path, "CHARACTERS/HEADS/");
    if (!h || h < path + 5 || strncmp(h - 5, "/NSW/", 5)) return;
    size_t n = strlen(h);
    if (n < 28 || (strcmp(h + n - 10, "-COLOR.TEX") && strcmp(h + n - 11, "-NORMAL.TEX"))) return;
    char key[512];
    if (snprintf(key, sizeof key, "PS5/%s", h) >= (int)sizeof key) return;
    MlbHdEntry kv = {.path = key}, *kp = &kv;
    MlbHdEntry **hit = bsearch(&kp, byname, (size_t)nentries, sizeof *byname, cmp_name);
    if (!hit) return;
    // every line of this file (a colour map has one for each of its Switch sizes) is now open
    MlbHdEntry **p = hit;
    while (p > byname && !strcmp(p[-1]->path, key)) p--;
    for (; p < byname + nentries && !strcmp((*p)->path, key); p++) (*p)->opened = 1;
    if (!prefetch || __atomic_exchange_n(&(*hit)->queued, 1, __ATOMIC_RELAXED)) return;
    plat_mutex_lock(&pf_lock);
    if (pf_tail - pf_head >= PF_QN) {
        (*hit)->queued = 0;
    } else {
        pf_q[pf_tail++ % PF_QN] = *hit;
        if (!pf_started) pf_started = plat_thread_spawn(pf_main, NULL, "hd-prefetch", 0) ? 1 : -1;
        plat_cond_signal(&pf_cond);
    }
    plat_mutex_unlock(&pf_lock);
}
