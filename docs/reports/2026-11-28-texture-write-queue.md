# Report: small texture writes no longer drain the replay queue

## Cause

`vk_be_write_texels` waited for the whole replay queue before every `nvnTextureWriteTexels`. 1.0.20's pitch meter
(`PitchMeter_128`, update `f_70014a87c0`) rewrites a 128x8 texture about every frame it is up: menu-started matches
waited 1.5-8.7 s per 1800 frames (those logs also carried the harness stall of
`2026-11-28-harness-watcher-stall.md`).

## What changed

With the replay thread on, a write of up to 64 KiB is queued behind the submissions before it, from a copy of the
pixels (`runtime/gfx/texel_queue.h`, setting `MLB_WRITE_TEXELS_QUEUE`, on by default, with a menu toggle). A CPU read
of that storage waits for it. Not covered: the game changing the storage directly while the write is still queued.

## How it was checked

`tools/texel_queue_test.c`, 16 checks. Two scripted menu matches after the harness fix logged 393-1304 queued writes
per 1800 frames and no wait. Its own frame rate effect has not been measured on a build without the harness stall. The
meter's look was not checked by an automated test.
