# Report: the replay queue's frame bound counted texture releases

## Cause

`replay_main` counted every item that was not a submit as a handled present, so texture releases (thousands per 1800
frames) kept the "at most one frame ahead" bound from ever being able to hold. Found by reading.

## What changed

Only presents count (`runtime/gfx/replay_bound.h`, setting `MLB_FRAME_BOUND`, on by default, with a menu toggle). The
game thread now gives up its virtual core if it does wait there.

## How it was checked

`tools/replay_bound_test.c`, 6 checks. Two scripted menu matches, 2026-11-28, one each, replay thread on, limit 240,
165 Hz: with the fix 120.5 fps over the match span (waiting for the pitch 109.2, pitching 127.9, ball in play 112.4);
with `MLB_FRAME_BOUND=0` 140.3 fps (119.0, 145.4, 137.3, the last over 2 s only). The log shows 0 waits at the bound
in both, so in these runs the bound never made the game wait and the setting cannot account for the difference; the two
matches played out differently. No effect on frame rate or input delay has been observed.
