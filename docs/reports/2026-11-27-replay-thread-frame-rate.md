# Report: match frame rate with the replay thread on and off

**Read first:** every menu-match figure here was measured with the dev harness stall of
`2026-11-28-harness-watcher-stall.md` present. Conclusions about the replay thread, the card's clock and where
frame time goes do not carry over.

Status: measured on one machine and one matchup. A setting change helps; the 60 fps cap is still not reached.

## The problem

A player's exhibition (Reno at Northwest Arkansas, FSR 3.1 Native AA, 1080p output, PS5 textures on) fell from 58 fps in
the menus to 31-38 fps in play. The GPU was about 60 % busy. The worst frames spent 49-88 ms in replay.

PS5 textures are not the cause: a run of the same matchup with them off gave 42.5 fps in the match minute, inside the
range of the runs with them on (38.4-46.9 fps).

## Comparison

`work/scratch/fps_match.py` drives the menus to the matchup and pitches for 110 s from the first pitch. Same executable,
slot `fps-rno`, exclusive runs, alternating, sampler off, RX 6700 XT.

| `MLB_REPLAY_ASYNC` | mean fps from the first pitch, three runs | average | third one-minute window |
| --- | --- | --- | --- |
| 1 (default) | 35.8, 38.4, 38.1 | 37.4 | 35.8, 38.2, 36.9 |
| 0 | 50.5, 43.1, 50.3 | 48.0 | 50.2, 42.4, 50.6 |

The two sets do not overlap. Frames over 50 ms in the third window: 38, 18 and 17 with the thread on; 1, 0 and 0 off.

## Why, as far as the samples show

One profiled run of each (`MLB_SAMPLER=on`, slow frames of 22 ms or more, about 25 frames a run). The sampler removed
the frame-rate difference (42.5 and 41.5 fps), so these show where the time goes and not how much the setting gains.

- Thread on: the replay thread was waiting for work in 143 of 288 samples, while the main thread was mostly polling GPU
  events and fences or waiting for the replay to drain. The two threads take turns more than they overlap. [H] The
  hand-over adds delay because the game waits for each submission's completion before it goes on.
- Thread off: recording was 117 of 208 main-thread samples. The largest single function was `plat_mem_written` (32
  samples, 15 %), under the memory mirror's check for what the game changed. That is the next thing to look at.

## What changed

`MLB_REPLAY_ASYNC=0` in the local `work/build/mlb.cfg`. The default in the code stays 1: the settings menu records the
opposite result for other at-bat scenes (45-55 fps off, 60 on), and this was one matchup on one GPU.

Earlier the same day, in the same slot, removing the fence diagnostics from normal play, `MLB_EVENT_GPU=1` and FSR
Quality did not restore the frame rate (one or two runs each).

## Not measured

Other matchups and stadiums, a hand-played match, other GPUs, input delay.

## Follow-up that night: the cap lifted

Question: upstream reports 100+ fps; does this PC get it? All runs below: `MLB_FPS_LIMIT=240`, monitor at 165 Hz,
RX 6700 XT, i5-12400F, figures are the game's own one-minute windows. Upstream's figures are on a Ryzen 5 5600X and an
RTX 3060 Ti with the limit raised, and `docs/frame-rate.md` gives about 78 fps for their heavy scenes.

A first set of runs was thrown out: the fast monitor was off, the log read `monitor refresh rate 59.940 Hz`, and
every scene stopped at 60. Check that line before any frame rate run.

### Boot-into-game scene (`tools/scenarios/opening.txt`, AI against AI, hidden window, second and third minute)

| build | fps | mean |
| --- | --- | --- |
| built 2026-11-27 00:14 (before this day's later changes), FSR off, PS5 textures off | 135.0, 126.5, 136.3, 125.6 | 130.9 |
| built 2026-11-27 11:31, same settings | 132.5, 125.0, 133.5, 122.3 | 128.3 |
| built 11:31, PS5 textures on (one run) | 127.1, 126.8 | 127.0 |
| built 11:31, FSR 3.1 Native AA and PS5 textures on, default teams (one run) | 138.0, 132.3 | 135.2 |

The harness takes team numbers 0-29 only, so a minor league pair cannot be loaded this way.

### Match started from the menus (scripted pitching, background window, replay thread on, one run a row)

| build and matchup | FSR | PS5 textures | fps, match minutes |
| --- | --- | --- | --- |
| 11:31, Reno at Northwest Arkansas | native | on | 43.1, 40.7 |
| the same, replay thread off | native | on | 49.9 |
| the same, replay thread on, `TOTK_VK_RECORDER=1` | native | on | 50.3 |
| 11:31, teams 4 at 25 (major league) | native | on | 48.8, 46.1 |
| built 2026-11-26 23:30, teams 4 at 25 | off (its folder lacked the libraries) | on | 64.0, 70.7 |
| built 2026-11-26 23:30, teams 4 at 25 | native | on | 47.2, 37.7 |

### What this shows

- This PC passes 100 fps with the cap lifted in the boot scene, and the later changes of 2026-11-27 cost nothing
  measurable there.
- The slow menu match is not the minor league park, and not a change made after 2026-11-26 23:30 (the idle sleep fix
  of 2026-11-27 included): the older build is as slow with FSR on.
- Unexplained: a hand-played session on the night of 2026-11-26 with that older build (menus, FSR 3.1 Native AA,
  1440p fullscreen, PS5 textures off, its own profile, trainer on) logged about 107 to 144 fps in its match minutes.
  One FSR-off run reached 64-71 and no menu run has come near 100. [H] A setting or profile difference between that
  session and these runs matters; which one is not known. One run on 2026-11-27 with PS5 textures off gave 42.5 at the
  60 cap, so textures alone are unlikely.

## 2026-11-28: GPU clock and where the extra work is

Five runs, one each, `MLB_TRACE=perf`, replay thread on, texture-write queue on (the 11-28 build, with the other
session's uncommitted counter edits), 165 Hz, clocks sampled with `tools/gpu_clock.py` over the last minute. Boot
scene: teams 25 and 4, computer pitching. Menu match: the same teams, scripted pitching. Tracing costs speed, so the fps
here are not comparable with untraced runs.

| run | fps | GPU clock, median | GPU busy | GPU ms/frame | replay ms/frame | of it dispatches |
| --- | --- | --- | --- | --- | --- | --- |
| boot scene, limit 240 | 126.8 | 1228 MHz | 71 % | 3.99 | 3.3 | 0.77 ms, 5 us each |
| boot scene, limit 30 | 30.1 | 500 MHz | 47 % | 15.09 | 3.9 | 1.05 ms, 4 us |
| menu match | 33.3 | 500 MHz | 52 % | 14.08 | 14.5 | 7.8 ms, 36 us |
| menu match, FSR off | 45.7, 47.8 | 499 MHz | 49 % | 9.48 | 12.5 | 7.7 ms, 50 us |
| menu match, PS5 textures off | 41.3, 32.3 | 501 MHz | 56 % | not read | 16.6 | 9.2 ms, 48 us |

- The same boot scene takes 3.8 times the GPU time per frame at the 30 limit: with little to do the card drops to its
  500 MHz state. The menu match sits in the same state.
- At the same clock the menu match's timed passes cost about what the boot scene's do (listed top passes 6.5 and
  6.6 ms). Differences: compute shader eda85ae3 runs 15 times a frame against 5 (+0.65 ms), and the time between marks
  (FSR is not marked) is 9.5 ms against 7.1, and 4.4 with FSR off. PS5 textures showed no GPU saving.
- The large difference is on the processor: each compute dispatch takes 26-54 us to translate in all three menu runs
  against 3-5 us in the boot runs, 7-9 ms a frame. Why is not known yet.
- [H] Higher clocks would shorten the wait after each submission (about 10 ms in the menu match). Not tried.

### Same day: the wait measured, and a correction

- The port's own counter has the GPU idle "waiting for the next submission" 14.6 to 16.4 ms of a roughly 31 ms frame in
  the traced menu match (last three lines), 2.5 to 3.2 ms in the boot scene at the 240 limit. With the 3.8-times result
  above, that is why the card sits at 500 MHz.
- The game is not working meanwhile: its wait-burst lines show 973 of 981 ms waiting. A submission's replay ends,
  the GPU finishes about 10 ms later, and only then does the game go on. [H] Waiting lowers the clock and the low clock
  lengthens the wait.
- Correction: the table's dispatch cost does not hold up as a cause. Sampled without tracing (40 slow frames), the
  replay thread was waiting for work in 175 of 357 samples and op_dispatch held 25 of the other 182; in a traced and
  sampled run (cut short: the scripted first pitch did not arrive) op_dispatch held 7 of 99. The 26-54 us per dispatch
  is a wall-clock figure from a traced run and the samples do not reproduce it as processor work. Why it reads high is
  not known.

### Same day: the low clock confirmed as a cause

A second workload on the same card (`ffmpeg`, `avgblur_vulkan` on 640x360 at 240 frames a second; no setting changed),
runs with and without it, 165 Hz, last minute for clocks, replay thread on:

| run | GPU clock, median | GPU ms/frame | fps, one-minute windows |
| --- | --- | --- | --- |
| boot scene, limit 30 | 499 MHz | 17.0 | 29.6, 30.1 |
| boot scene, limit 30, extra load | 2217 MHz | 3.56 | 29.7, 30.0 |
| menu match, run a | 509 MHz | | 45.7, 45.3 |
| menu match, run a, extra load | 2366 MHz | | 99.3, 83.5 |
| menu match, run b | 530 MHz | | 45.8, 43.2 |
| menu match, run b, extra load | 2316 MHz | | 55.4, 58.8 |

(Menu runs untraced; their first window, which holds the menus, is left out.) Same work, 4.8 times less GPU time once
the card stays clocked up. In the menu match the four loaded windows average 74.3 fps against 45.0, and all are above
all unloaded ones; frames over 25 ms per window fell from 644-801 to 15-508. The two loaded runs differ a lot from each
other; two runs a side, scripted pitching. This confirms the earlier [H]: waiting for work drops the clock, and the low
clock costs frame rate. The extra load is a test, not a fix.

### Same day: where the processor's time goes (untraced samples, slow frames)

Wrong game-thread rows, corrected in `2026-11-28-frame-map.md`: the menu match waits about 72 % in `f_70005a1330`.

From `work/scratch/prof-wq-menu` (40 frames, mean 30.6 ms) and `prof-wq-boot` (18 frames, mean 10.2 ms), 1 ms sampler,
one run each:

| thread | menu match | boot scene |
| --- | --- | --- |
| game: working | 64 % | 68 % |
| game: in its wait for the card (`f_70005a13xx`, `nvnSyncWait`, `nvnEventGetValue`) | 26 % | 5 % |
| game: asleep or blocked otherwise | 9 % | 27 % |
| replay: waiting for work | 49 % | 62 % |
| replay: translating | 38 % | 35 % |
| replay: in `plat_mem_written` | 11 % | 3 % |

"Working" includes port services the game calls outside that wait. A sampled run is slower than a normal one.

### Same day: extra work per frame in the menu match (from the traced logs, medians of the last in-match lines)

| per frame | boot scene, 240 | boot scene, 30 | menu match |
| --- | --- | --- | --- |
| commands translated | 10,137 | 10,069 | 14,800 |
| indexed draws | 178 | 176 | 342 |
| uniform updates | 182 | 187 | 316 |
| program binds | 509 | 482 | 733 |
| dispatches | 150 | 276 | 231 |
| CPU-to-card upload, MiB | 1.56 | 1.54 | 1.77 |
| card-to-CPU write-back, MiB (ranges) | 1.73 (188) | 1.76 (200) | 1.85 (393) |

The menu match asks for about half as many commands again and nearly twice the indexed draws, in twice as many
write-back pieces; copied bytes barely change. The scenes differ in who pitches (the boot scene shows no pitch meter),
so these counts are not yet attributed to any one part of the screen.

### Same day: one menu match with the clock forced up, cut short by the owner

Outside load as above, `MLB_KEEP_CLOCKS=0`, replay thread on, new build (`fps-kc/run-4`). About 31 s of match before the
window was closed: 60.8, 65.4, 62.6 and 65.8 fps in successive ~9 s spans (from the 600-frame kernel lines); card
2172-2536 MHz at the four logged pitches, 2385 MHz median over the clock samples' last minute, which includes menus.

The built-in option's first match (`MLB_KEEP_CLOCKS=1`, default load 30, `fps-kc/run-1`) logged 58.7 and 47.7 fps in
its two match minutes at about 1600 MHz. The off/on comparison was not completed.

### Same day: the owner batting, every frame recorded

`fps-kc/run-5`, no scripted input, replay thread on, FSR native, PS5 textures on, clock held up by the outside load
(`MLB_KEEP_CLOCKS=0`), harness frame log, one run, 129 s of match. States are from the game's own log lines; the
last pitch-meter lines are at 164 and 170 s, so the batting half takes nearly all of it.

| state | fps | median frame | over 25 ms | time | card clock |
| --- | --- | --- | --- | --- | --- |
| waiting for the pitch (`SELECT_PITCH`) | 38.9 | 26.6 ms | 57 % | 17 s | 2318 MHz |
| ball being pitched | 49.4 | 19.4 ms | 6 % | 59 s | 2363 MHz |
| ball in play | 53.8 | 19.0 ms | 4 % | 37 s | 2382 MHz |
| after the play | 34.6 | 20.6 ms | 45 % | 16 s | 2383 MHz |
| whole span | 47.4 | 19.4 ms | 14 % | 129 s | 2371 MHz |

Batting is no faster than the pitching measured that morning (61 to 66 fps over 31 s, same clock method), so the pitch
meter is not what holds a match under 60. The `SELECT_PITCH` wait is slower than play with the card clocked the same,
also with the owner batting; what is on screen then was not captured.

### Same day: the memory check by the port's own timer (existing traced logs, no new run)

`mem: write-watch` lines, median of the last 12 busy ones per run:

| run | kind | queries a frame | MiB queried | ms a frame | us a query |
| --- | --- | --- | --- | --- | --- |
| fps-wq/run-6, 7, 14, 15 | boot scene | 15.4-17.9 | 43-58 | 0.13-0.21 | 8-12 |
| fps-wq/run-8, 9, 10, 13 | menu match | 16.0-20.5 | 46-62 | 1.58-6.17 | 99-301 |

The menu match queries about as much and as often, and each query costs 10 to 30 times more. About 1,000 MiB of the
pool memory is frozen and skipped, so whole-pool breadth is not what makes it expensive. Why a query is slower is not
known. [H] Waiting on the process address-space lock, preemption, or TLB flushes with more threads running.

### Same day: the check timed without the game (`tools/ww_bench.c`, one run of each round)

20 checks a frame of 2.7 MiB each, with reset, 450 pages written a frame, 300 frames a row, i5-12400F.

| other threads of the process | mean us a check | median | pages found a frame |
| --- | --- | --- | --- |
| none (three rows) | 7.8-8.3 | 7.1-7.6 | 443 |
| 4-24 spinning, or yielding | 14-24 | 13-16 | 443 |
| 1-4 on VirtualQuery, VirtualProtect, alloc/free, a second write watch | 13-18 | 12-14 | 443 |
| 4 reading or writing other watched memory, 4 reading the checked memory | 21-25 | 16-18 | 443 |
| 4 writing the checked memory | 59 | 55 | 13,759 |
| 11 writing the checked memory | 144 | 72 | 13,759 |
| 12 busy at highest priority | 10.6 | 8.5 | 487 |
| 24 busy at highest priority | 176 | 14 | 442 |
| checked memory with every 64th page read-only | 8.1 | 7.2 | 443 |

The quiet case matches the boot scene (8-12 us). Neither condition that reaches the menu match's 99-301 us fits the
match: it finds 450-780 pages a frame, not thousands, and the port raises no game thread's priority (only the audio
output and the sampler; `plat_thread_set_priority` otherwise lowers or restores pipeline workers). Not tried: memory
imported into Vulkan and in use by the GPU, and the real process's thread mix. The cause is not found.

### Same day: a slow check waits, it does not work (`fps-ww/run-1`, one traced menu match, 2026-11-28 11:06 build)

New perf-trace timers in `ww_query` (thread cycles against the time-stamp counter). Medians of the last 12 busy lines:

- 18.1 queries a frame over 50.7 MiB, 5.14 ms a frame; match minutes 39.6 and 40.3 fps.
- 0.95 queries a frame take over 100 us. They are 98 % of all query time (5.02 ms a frame), the longest in a line
  8.9 ms, and the replay thread runs for 1 % of their time.

So about one `GetWriteWatch` call a frame blocks for several milliseconds. Windows is not doing more work per check.
[I] It waits for something another thread or the kernel holds, such as the process's memory-manager lock; plain
preemption would not pick this one short call. [H] The graphics driver's work on imported guest memory holds it. Not
identified.
