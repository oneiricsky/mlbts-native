# Report: the dev harness stalled every menu-started match

Status: cause traced; fix built, host-tested and played once by the owner (below). The trace tool is `tools/etw_waits.py`.

## The problem

Matches started from the menus ran at 33-50 fps; boot-into-game scenes on the same PC ran at 105-165.

## Cause

`runtime/mlb/harness.c`'s watcher thread, started in every dev build, looked for the game's match settings every 2 ms
until the home team byte held the boot flow's default (27). Each look is `VirtualQuery` (`plat_mem_readable`). When the
byte never matched, it looked for the whole run.

Trace (`xperf`, context switches and wake-ups, 10 s in a menu match, 2026-11-28): the game's threads spent 4.86 s of
11.8 s blocked inside `NtGetWriteWatch` on a kernel push lock (`WrPushLock`), 868 waits, median 5.9 ms. 4.76 s of those
were ended by the watcher thread (entry `harness_init`); the wake-up stacks that carry user frames show it in
`plat_mem_readable` from `watcher` (harness.c:383), 2.05 s of them. The waiting calls: the replay thread's write-watch
queries (4.2 s) and the game thread's (0.3 s).

Logs: the `match_settings` marker (the condition met) appears in each fast run checked (boot scenes, and the owner's
fast 11-26 session) and in none of the slow menu-started ones, 16 logs in all. `tools/ww_bench.c` does not do
`VirtualQuery` over the game's memory layout and so did not reproduce it.

## What changed

The watcher looks only when something needs the settings (a team override, or a scenario that dumps or stops at
`match_settings`) and only for the first 120 s (`runtime/mlb/harness_poll.h`). Otherwise it sleeps 10 ms. The dev
panel's team change does one look of its own. A run with nothing needing the settings no longer logs the
`match_settings` marker, and the dev panel shows the teams as not ready then.

## How it was checked

`tools/harness_poll_test.c`, 4 checks, and `tools/harness_parse_test.c` on the changed
`harness.c`, 0 failed; the play session below. A release build has no harness and never had this.

## What this changes in earlier reports

Menu-match figures in `2026-11-27-replay-thread-frame-rate.md` and `2026-11-28-frame-map.md` were all measured with
this stall present: the replay thread's memory check cost, the card idling between submissions and falling to 500 MHz,
and the gains from the replay thread off or the clock held up may differ without it.

## First play session with the fix (owner, 2026-11-28, `work/build/logs/mlb.log`, one session)

11:20 build, menu-started match, replay thread off (`MLB_REPLAY_ASYNC=0`), frame limit mostly 165, 165 Hz monitor,
trainer on. One-minute windows in the match: 78.2 and 82.5 fps, then 81.1 over the last 44.5 s; frames over 25 ms: 36,
24 and 25 a window. No `match_settings` marker, as expected. For comparison, scripted menu matches with the replay
thread off before the fix ran 45-50 fps with 936-1069 frames over 25 ms a minute. Not the same inputs, matchup or
settings, so the size of the gain is rough. The replay thread on has not been tried since the fix.

## Replay thread on, after the fix (2026-11-28, scripted menu matches, one each)

Teams 4 at 25, FSR 3.1 Native AA, PS5 textures on, limit 240, 165 Hz, scripted pitching, the 11:29 build (also holding
the two replay queue fixes of the same day). Match span 120.5 and 140.3 fps; frames over 25 ms 0.0 and 0.1 %. The same
script before the fix with the replay thread on gave 35.8-45 fps in this and a similar matchup.
