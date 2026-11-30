# Functions in `tools`

655 functions in 50 files. Purpose is the comment or docstring directly above the definition, blank when there is none. Calls lists direct callees by name (functions only).

## `tools/addrmap.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `masks` | 24-36 |  | full | Per-word masks keeping the bits that do not move between builds. |
| `find` | 39-71 |  | frombuffer, bytes, find, range, max, min, masks, nonzero (+2) |  |
| `main` | 74-96 |  | ArgumentParser, add_argument, parse_args, Nso, next, find, startswith, int (+3) |  |

## `tools/bench.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `load_tool` | 30-36 |  | spec_from_file_location, module_from_spec, exec_module, join |  |
| `load_summary` | 45-50 |  | spec_from_file_location, module_from_spec, exec_module, join |  |
| `parse_assign` | 53-57 |  | partition, exit |  |
| `parse_config` | 60-66 |  | partition, dict, exit, parse_assign, split | LABEL or LABEL:KEY=VALUE[,KEY=VALUE...] |
| `overlay` | 69-75 |  | update | What a measurement run adds to the environment game.py builds: the settings that would change timing or take |
| `run_env` | 78-84 |  | update, items |  |
| `schedule` | 87-94 |  | range, list, reverse |  |
| `cmd_run` | 97-159 |  | dict, abspath, schedule, print, makedirs, load_summary, parse_config, len (+23) |  |
| `load_runs` | 162-193 |  | isdir, split, join, isfile, endswith, exists, sorted, isinstance (+9) | [(label, summary dict)] from LABEL=path items, JSON files, logs, or folders of JSONs. |
| `spread` | 196-201 |  | sum, len, min, max |  |
| `fmt` | 204-210 |  |  |  |
| `per_run` | 213-235 |  | get, sum |  |
| `table` | 238-241 |  | join, max, rstrip, range, len, line, str, ljust (+1) |  |
| `cmd_compare` | 244-316 |  | load_runs, print, any, exit, append, len, table, per_run (+4) |  |
| `main` | 319-339 |  | ArgumentParser, add_subparsers, add_parser, add_argument, set_defaults, parse_args, fn, split (+2) |  |

## `tools/build.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `c_string` | 66-67 |  | replace |  |
| `game_version` | 70-89 |  | next, loads, hexdigest, SystemExit, read_text, is_file, join, int (+4) | The expected-<version>.json for --version (auto: the one matching exefs/main), checked against --gen's main. |
| `module_glue` | 92-120 |  | join, upper, append, sorted, len, c_string, items | modules.c: the layout table, the linked modules' function tables (dispatch.h), expected ExeFS hashes, the |
| `compiler_rt` | 123-129 |  | sorted, as_posix, glob, SystemExit, resolve, Path | clang_rt.builtins for the MSVC target (128-bit division, __builtin_cpu_supports), which clang does not link by |
| `rel` | 132-135 |  | resolve, as_posix, Path, relpath | Path relative to the repository root (ninja runs there), so no flag carries the profile path's spaces. |
| `ninja_path` | 138-139 |  | replace, rel |  |
| `main` | 142-313 |  | ArgumentParser, add_argument, parse_args, resolve, loads, strip, mkdir, module_glue (+28) |  |

## `tools/build_shaders.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `source_hash` | 27-28 |  | hexdigest, sha256, replace, read_bytes |  |
| `header_path` | 31-32 |  |  |  |
| `header_of` | 35-44 |  | range, append, len, join, source_hash |  |
| `find_glslang` | 47-55 |  | get, sorted, glob, str, which, home |  |
| `main` | 58-88 |  | ArgumentParser, add_argument, parse_args, sorted, find_glslang, SystemExit, header_path, header_of (+16) |  |

## `tools/build_xlate.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `tree_hashes` | 35-40 |  | as_posix, hexdigest, sorted, len, relative_to, sha256, rglob, is_file (+2) |  |
| `tree_hashes.build_output` | 36-37 |  | len |  |
| `verify_vendor` | 43-52 |  | print, is_dir, tree_hashes, sorted, exit, len, keys, get | tools/vendor/ryujinx must equal TotK's copy byte for byte (when refs/totk is present). |
| `prepare_sources` | 55-71 |  | rmtree, copytree, sorted, list, glob, len, exit, print (+2) |  |
| `identity` | 74-82 |  | sha256, items, hexdigest, resolve, update, sorted, encode, tree_hashes (+3) |  |
| `write_identity` | 85-88 |  | identity, write_text, print, with_suffix |  |
| `main` | 91-124 |  | ArgumentParser, add_argument, parse_args, time, which, dict, mkdir, verify_vendor (+11) |  |

## `tools/check_content.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `problems` | 29-46 |  | replace, any, lower, search, append, endswith, startswith, len (+2) |  |
| `staged` | 49-55 |  | split, filter, decode, run |  |
| `tracked` | 58-65 |  | split, filter, decode, Path, is_file, run, read_bytes |  |
| `main` | 68-83 |  | staged, problems, print, exit, tracked, replace, read_bytes, Path |  |

## `tools/disasm.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `plt_targets` | 20-47 |  | range, bytes, max, unpack_from, get, len | PLT stub address -> symbol: JUMP_SLOT relocations name the GOT slots, and each 16-byte stub is |
| `main` | 50-80 |  | ArgumentParser, add_argument, parse_args, Nso, parse_dynamic, plt_targets, Cs, disasm (+5) |  |

## `tools/fetch_deps.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `fetch` | 38-48 |  | read, hexdigest, exists, loads, SystemExit, write_text, print, urlopen (+3) |  |
| `headers` | 51-67 |  | fetch, print, open, getmembers, mkdir, write_bytes, BytesIO, Path (+4) |  |
| `vma` | 70-74 |  | mkdir, write_bytes, print, fetch |  |
| `sdl3` | 77-96 |  | print, ZipFile, namelist, is_file, SystemExit, BytesIO, startswith, mkdir (+5) |  |
| `import_lib` | 99-111 |  | Path, sorted, mkdir, write_text, run, print, set, SystemExit (+4) |  |
| `main` | 114-122 |  | ArgumentParser, add_argument, parse_args, mkdir, headers, vma, sdl3, import_lib |  |

## `tools/fetch_ffx.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `main` | 20-37 |  | ArgumentParser, add_argument, parse_args, mkdir, with_suffix, write_bytes, replace, print (+9) |  |

## `tools/fnxref.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `load_addrs` | 25-32 |  | open, sort, strip, append, int, loads |  |
| `cstr` | 35-50 |  | find, len, decode, all, ord |  |
| `main` | 53-92 |  | Nso, bytes, load_addrs, Cs, len, exit, int, bisect_right (+5) |  |

## `tools/game.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `root` | 128-138 |  | get, split, range, dirname, abspath, normpath, len, join | The main checkout, whose work/ holds the slots and the markers (also when this file runs from a research |
| `runs_dir` | 141-142 |  | join, root |  |
| `state_dir` | 145-146 |  | join, root |  |
| `slot_path` | 149-150 |  | join, runs_dir |  |
| `exe_path` | 153-154 |  | join, slot_path |  |
| `marker_path` | 157-158 |  | join, state_dir |  |
| `default_exe` | 161-162 |  | get, join, root |  |
| `default_support` | 165-166 |  | join, root |  |
| `real_profile_dir` | 169-170 |  | abspath, join, root |  |
| `check_id` | 173-176 |  | fullmatch, GameError |  |
| `fwd` | 179-180 |  | replace |  |
| `now_iso` | 183-184 |  | isoformat, now |  |
| `_norm` | 187-188 |  | normcase, abspath |  |
| `same_dir` | 191-192 |  | _norm |  |
| `_remove` | 195-200 |  | suppress, isdir, rmtree, remove |  |
| `_json_write` | 203-206 |  | open, dump, write |  |
| `image_path` | 211-220 |  | OpenProcess, CloseHandle, create_unicode_buffer, DWORD, QueryFullProcessImageNameW, byref | The full path of the program a process runs, or None (it ended, or it cannot be opened). |
| `game_processes` | 223-251 |  | sorted, GameError, _norm, image_path, startswith, append, DWORD, EnumProcesses (+9) | [(pid, image path, slot id or None)]: every process whose image is under work/runs/ or named mlb*.exe, whoever |
| `live_games` | 258-260 |  | list, live_source | [(pid, image path, slot id or None)] of the games live on the machine, this tool's and the others'. |
| `slot_is_live` | 263-266 |  | sorted, live_games | The pids of the games running from slot `id`. |
| `process_start` | 269-280 |  | OpenProcess, CloseHandle, FILETIME, GetProcessTimes, range, byref | When a process started, as a Unix time (None when it cannot be opened). |
| `_windows` | 283-303 |  | EnumWindows, DWORD, GetWindowThreadProcessId, byref, IsWindowVisible, GetWindowTextLengthW, create_unicode_buffer, GetW… | [(hwnd, title)] of the visible top-level windows with a title that belong to `pid`: the game's window. Hidden |
| `_windows.cb` | 291-300 |  | DWORD, GetWindowThreadProcessId, byref, IsWindowVisible, GetWindowTextLengthW, create_unicode_buffer, GetWindowTextW, a… |  |
| `window_titles` | 306-308 |  | list, fromkeys, _windows | The titles of `pid`'s visible top-level windows, each once. |
| `request_close` | 311-320 |  | _windows, c_size_t, SendMessageTimeoutW, byref | WM_CLOSE to each of `pid`'s visible windows with a title (what the X button sends). Returns how many were |
| `_mutex` | 328-336 |  | hexdigest, CreateMutexW, sha1, encode, _norm, root | The machine-wide lock starters take around their look and their start, so that two sessions starting at the |
| `_machine_lock` | 340-351 |  | _mutex, WaitForSingleObject, GameError, ReleaseMutex |  |
| `Turn.__init__` | 355-356 |  |  |  |
| `_who` | 359-361 |  | basename |  |
| `can_start` | 364-380 |  | live_games, exclusive_live, GameError, len, join, _who | (ok, why not) for starting a game now: `exclusive` needs a machine with no game on it; `shared` a free place |
| `exclusive_live` | 383-391 |  | markers, read_marker, isdigit, append, get, int | The ids whose marker declares an exclusive (timing) run with a game among `pids`. The declaration lasts until |
| `admission` | 395-411 |  | time, max, sleep, _machine_lock, Turn, print, can_start | A turn to start one game. `shared` needs a free place among the three, `exclusive` a machine with no game on |
| `markers` | 416-421 |  | sorted, listdir, endswith, state_dir | The ids that have a marker in work/game.state. |
| `read_marker` | 424-443 |  | splitlines, setdefault, partition, strip, dict, open, read, findall (+2) | The marker's fields, or None. Ours are `key = value` lines; another session's may be `id exe=... start=...`. |
| `write_marker` | 446-462 |  | makedirs, append, replace, state_dir, read_marker, marker_path, open, write (+3) | Write (or rewrite) this tool's marker for `id`, whole at once. |
| `our_marker` | 465-468 |  | read_marker, get | The marker of `id` when this tool wrote it, else None. |
| `read_slot` | 473-480 |  | open, load, isinstance, join, get, slot_path | The slot's record when this tool made it (slot.json says so), else None. |
| `require_slot` | 483-489 |  | check_id, read_slot, GameError, join, slot_path |  |
| `_write_slot` | 492-493 |  | _json_write, join, slot_path |  |
| `_same_file` | 496-501 |  | stat, abs |  |
| `copy_support` | 504-523 |  | join, isfile, append, isdir, copy2, copytree, _same_file | Copy the files the game needs beside its exe from `src` into the slot. With `refresh`, a file is copied again |
| `refresh_profile` | 526-542 |  | real_profile_dir, join, makedirs, slot_path, isdir, _remove, copytree, isfile (+1) | Make the slot's profile hold what the real profile's save, save-tx, playtime.txt and account.uid hold now (a |
| `create` | 545-574 |  | check_id, slot_path, makedirs, abspath, isfile, GameError, exists, lexists (+13) | A new slot and its marker. Refuses an id whose slot folder or marker already exists. |
| `update` | 577-598 |  | require_slot, slot_is_live, abspath, exe_path, copy_support, update, _write_slot, dict (+9) | Bring a slot this tool made up to date with the build folder: the exe when it differs from slot.json (path, |
| `prepare` | 601-605 |  | create, read_slot, update | A slot ready for run(): created when there is none yet, else brought up to date (update). |
| `run_dirs` | 608-619 |  | sorted, listdir, fullmatch, slot_path, isdir, append, join, int (+1) | The slot's run folders by number: [(n, path)]. |
| `apply_overrides` | 624-631 |  | items, pop | Put `overrides` over `env`: a value of None removes the variable. |
| `game_environment` | 634-655 |  | apply_overrides, real_profile_dir, fwd, dict, same_dir, GameError, join, abspath (+3) | The environment the slot's game starts with: the caller's, with MLB_EXEFS, MLB_ROMFS, MLB_PROFILE (the slot's |
| `env_record` | 658-662 |  | set, sorted, startswith | What goes into env.json: every MLB_/TOTK_ setting in effect and every variable the caller set. |
| `is_pe` | 665-667 |  | open, read |  |
| `start_command` | 670-672 |  | is_pe | [exe], or Python for a file that is not a Windows program (a test's stand-in for the game). |
| `_popen` | 675-687 |  | dict, BOOL, Popen, IsProcessInJob, GetCurrentProcess, byref |  |
| `launch` | 690-726 |  | require_slot, our_marker, GameError, get, _machine_lock, slot_is_live, can_start, isdir (+13) | Start the slot's game now, when it has a turn (else NoTurn), and return (the Popen, the run folder). Makes |
| `_HandleProc.__init__` | 732-733 |  |  |  |
| `_HandleProc.poll` | 735-739 |  | DWORD, WaitForSingleObject, GetExitCodeProcess, byref |  |
| `_HandleProc.wait` | 741-743 |  | WaitForSingleObject, poll, int |  |
| `_HandleProc.kill` | 745-748 |  | poll, TerminateProcess, wait |  |
| `_stop_game` | 753-769 |  | time, sleep, poll, kill, wait, request_close | Ask the game to close (WM_CLOSE to its windows) and wait up to `grace` seconds; kill it when it still runs. |
| `_log_facts` | 772-789 |  | open, search, append, audio_state, group, int, float | (path, [(marker, frame, t)], audio state, whether there is a FATAL line) from a log read line by line, never |
| `audio_state` | 792-799 |  |  | 'none' when the log says the game found no audio output (it then sits at the loading screen), 'ok' when a |
| `list_sizes` | 802-810 |  | walk, dict, sorted, join, items, suppress, getsize, replace (+1) | {relative path: size} of the files under `d`. |
| `_run_log` | 813-827 |  | join, isfile, copy2, slot_path, getmtime | (path, where it came from) of the run's log: the game writes <run folder>/mlb.log itself (MLB_LOG names it). |
| `watch` | 830-918 |  | join, stop_note_read, our_marker, _run_log, isdir, _json_write, slot_path, any (+30) | Wait for the game of run `n` in slot `id` until it exits, or until `timeout` seconds have passed since |
| `watch.stop_note_read` | 846-852 |  | open, load, join |  |
| `watch.look` | 854-867 |  | _windows, time, live_games, append, setdefault, round, get, read_marker |  |
| `summary_line` | 921-927 |  | get, len |  |
| `_start_watcher` | 932-949 |  | OpenProcess, set_handle_inheritable, STARTUPINFO, abspath, str, repr, _popen, CloseHandle (+2) | A detached run's watcher: this file again, `_watch`, with the game's handle inherited (so there is no moment in |
| `_watched_process` | 952-965 |  | OpenProcess, _HandleProc, GetProcessId, image_path, startswith, CloseHandle, _norm, slot_path | The game as the watcher sees it: through the inherited handle when that really is the game's, else through a |
| `_watch_cmd` | 968-991 |  | join, _watched_process, slot_path, watch, check_id, int, float, GameError (+6) | `game.py _watch <id> <n> <handle> <pid> <started> <timeout> <grace>`: a detached run's watcher. It waits for |
| `run` | 994-1029 |  | require_slot, slot_is_live, int, watch, our_marker, GameError, refresh_profile, admission (+11) | Run the slot's game: refresh its profile from the real saves (unless keep_profile), wait for a turn, start the |
| `stop` | 1034-1073 |  | require_slot, slot_is_live, our_marker, get, join, OpenProcess, write_marker, print (+11) | Close request (WM_CLOSE) to the slot's live game or games; kills them when they still run `grace` seconds |
| `release` | 1076-1092 |  | check_id, read_marker, remove, GameError, stop, get, marker_path, print (+2) | Stop the slot's game if any and remove its marker: the id is given up, the files stay. Only a slot or a marker |
| `clean_targets` | 1095-1118 |  | live_games, check_id, slot_path, lexists, _norm, list, sorted, read_slot (+7) | ([slot folders clean may delete], [(id, why it is kept)]). Deleted: made by this tool (slot.json), no marker |
| `status` | 1121-1162 |  | live_games, items, values, read_marker, process_start, window_titles, append, setdefault (+17) | Everything `status` prints: live games, slots with their markers, the shared places in use and whether an |
| `status.entry` | 1136-1138 |  | setdefault, slot_path |  |
| `parse_assign` | 1167-1171 |  | partition, GameError |  |
| `table` | 1174-1177 |  | join, max, rstrip, range, len, line, str, ljust (+1) |  |
| `cut` | 1180-1182 |  | str, len |  |
| `cmd_create` | 1185-1195 |  | create, print, slot_path, basename, marker_path, exe_path, join |  |
| `cmd_update` | 1198-1204 |  | update, print, join |  |
| `cmd_run` | 1207-1215 |  | dict, run, get, print, parse_assign |  |
| `cmd_status` | 1218-1240 |  | status, print, append, dumps, cut, table, join, str |  |
| `cmd_stop` | 1243-1245 |  | stop |  |
| `cmd_release` | 1248-1250 |  | release |  |
| `cmd_clean` | 1253-1272 |  | clean_targets, print, GameError, check_id, sum, read_slot, rmtree, getsize (+4) |  |
| `build_parser` | 1275-1327 |  | ArgumentParser, add_subparsers, add_parser, add_argument, set_defaults, add_mutually_exclusive_group, split |  |
| `main` | 1330-1352 |  | parse_args, list, fn, _watch_cmd, build_parser, print |  |

## `tools/harness.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `load_tool` | 60-65 |  | spec_from_file_location, module_from_spec, exec_module, join |  |
| `parse_scenario` | 74-109 |  | enumerate, splitlines, strip, partition, ScenarioError, int, split, float (+1) |  |
| `load_scenario` | 112-119 |  | setdefault, open, parse_scenario, ScenarioError, splitext, read, basename |  |
| `parse_markers` | 123-124 |  | group, int, float, finditer |  |
| `marker_fps` | 130-134 |  | len |  |
| `list_files` | 139-145 |  | walk, join, replace, relpath |  |
| `compare_dumps` | 148-165 |  | sorted, list_files, set, append, fromfile, array_equal, int, sum | Byte-for-byte comparison of two dump folders. [] means every file is identical. |
| `load_pixels` | 168-183 |  | fromfile, findall, lower, asarray, basename, reshape, open, int (+3) | (array h x w x c uint8, how) for an image file, or raw bytes shaped by a WxH in the file name. |
| `write_diff_image` | 186-199 |  | load_pixels, any, makedirs, save, int, min, dirname, sum (+2) | White where a pixel differs in any channel, black elsewhere. Returns the count of differing pixels. |
| `read_head` | 202-204 |  | open, read |  |
| `describe_diff` | 207-212 |  |  |  |
| `ab_verdict` | 215-236 |  | join, append, describe_diff |  |
| `real_profile` | 246-247 |  | get |  |
| `backups_root` | 250-251 |  | get, join |  |
| `copy_items` | 254-260 |  | join, isdir, copytree, isfile, copy2 |  |
| `prune_backups` | 263-266 |  | sorted, rmtree, join, listdir, isfile |  |
| `backup_profile` | 269-283 |  | backups_root, makedirs, exists, copy_items, prune_backups, strftime, join, open (+2) | Copy save, save-tx and playtime.txt to <backups>/<timestamp>; keep the newest 10 this tool made. |
| `restore_profile` | 286-298 |  | isdir, join, walk, copytree, isfile, relpath, copy2, remove | Make save, save-tx and playtime.txt in `profile` match `backup` (files only; the caller made a safety backup). |
| `run_env` | 301-311 |  | run_env, abspath | The whole environment of a --real-profile run: measured without diagnostics, the game from its own folder on |
| `launch_args` | 314-315 |  | endswith, lower |  |
| `default_exe` | 318-319 |  | get, join |  |
| `next_run_dir` | 322-331 |  | makedirs, join, mkdir |  |
| `harness_env` | 334-339 |  | overlay, update | What a slot run adds to the environment (the rest is game.py's): no setting that would change the picture or |
| `run_one` | 342-389 |  | makedirs, update, get, open, write, abspath, isoformat, _run_real (+19) | Run the game once, filling `folder`. Game-level trouble is recorded in the result, not raised. |
| `_run_real` | 392-424 |  | real_profile, makedirs, update, join, admission, backup_profile, basename, print (+13) | The old way, behind --real-profile: the game runs on the real profile itself from its own folder, after its |
| `run_problem` | 431-437 |  | startswith | A plain sentence when the run itself went wrong, else None. |
| `summary_line` | 440-444 |  | get, len |  |
| `parse_assign` | 449-453 |  | partition, HarnessError |  |
| `out_root` | 456-457 |  | abspath, join, isoformat, today |  |
| `cmd_run` | 460-470 |  | load_scenario, dict, next_run_dir, run_one, print, run_problem, out_root, summary_line (+1) |  |
| `mean_times` | 473-478 |  | append, sum, len, items, setdefault |  |
| `cmd_ab` | 481-523 |  | load_scenario, dict, next_run_dir, print, range, compare_dumps, sorted, ab_verdict (+17) |  |
| `folder_view` | 526-535 |  | join, isfile, get, open, load, isdir | (the dumps folder, the summary) of a run folder: an old one with its own dumps/, or a slot run whose dumps are |
| `cmd_compare` | 538-552 |  | folder_view, compare_dumps, ab_verdict, print, mean_times, basename, sorted, join (+3) |  |
| `cmd_restore` | 555-573 |  | basename, real_profile, print, isdir, join, normpath, isfile, HarnessError (+5) |  |
| `cmd_smoke` | 576-618 |  | next_run_dir, join, load_scenario, run_one, print, get, out_root, open (+8) |  |
| `add_run_options` | 621-631 |  | add_argument, default_exe |  |
| `main` | 634-671 |  | ArgumentParser, add_subparsers, add_parser, add_argument, add_run_options, set_defaults, parse_args, fn (+2) |  |

## `tools/harness_parse_test.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `cfg_get` | 35-41 | const char *(const char *) | strcmp |  |
| `plat_now_ns` | 43-49 | uint64_t (void) | QueryPerformanceFrequency, QueryPerformanceCounter |  |
| `plat_mem_readable` | 51-55 | int (uint64_t, uint64_t) | VirtualQuery |  |
| `plat_exit` | 57 | void (int) | ExitProcess |  |
| `gfx_window_request_close` | 58 | void (void) | _InterlockedExchange |  |
| `log_put` | 64-74 | static void (const char *, size_t) | EnterCriticalSection, realloc, memcpy, LeaveCriticalSection |  |
| `rt_log` | 75-85 | void (const char *, ...) | __va_start, vsnprintf, log_put |  |
| `count` | 86-90 | static int (const char *) | strstr, strlen |  |
| `write_file` | 97-101 | static void (const char *, const char *) | fopen, fwrite, strlen, printf, fclose |  |
| `read_file` | 103-115 | static char *(const char *, size_t *) | fopen, fseek, ftell, malloc, fread, fclose |  |
| `in_dir` | 118 | static const char *(const char *) | snprintf |  |
| `hex_of` | 120-125 | static const char *(const void *, size_t, char *) | sha256, snprintf |  |
| `check_dump` | 129-144 | static void (const char *, const void *, size_t) | snprintf, read_file, printf, memcmp, free, strlen, hex_of, strcmp | <dir>/<stem>.raw holds exactly these bytes, and <dir>/<stem>.sha256 is sha256sum's line for it: the two files every dump leaves, named as the game runs name them |
| `check_framelog` | 148-181 | static void (const char *, int, const char *const *, int) | snprintf, read_file, printf, strtok, strncmp, sscanf, strcmp, free | The frame log <dir>/<name>: `frames` frame lines with numbers that follow each other, then the markers in order, each on the last frame, and nothing else. Header lines start with `# `. |
| `test_parser` | 184-251 | static void (void) | write_file, in_dir, harness_parse_file, printf, strcmp, count | ---- 1. the scenario and dump parser |
| `hammer` | 259-266 | static DWORD (void *) | harness_frame_tick, harness_marker, Sleep |  |
| `test_scenario` | 268-363 | static void (void) | snprintf, write_file, in_dir, harness_init, harness_scenario, harness_active, printf, count (+17) |  |
| `test_bare` | 366-391 | static void (void) | harness_init, harness_active, printf, count, harness_marker, harness_framelog_start, in_dir, harness_framelog_active (+… | ---- 3. no scenario file and no team override (second run, argument `bare`) |
| `remove_folder` | 393-403 | static void (void) | FindFirstFileA, in_dir, strcmp, DeleteFileA, FindNextFileA, FindClose, RemoveDirectoryA |  |
| `crashed` | 405-409 | static LONG (EXCEPTION_POINTERS *) | printf, ExitProcess |  |
| `refused` | 413-417 | static void (const wchar_t *, const wchar_t *, const wchar_t *, unsigned int, uintptr_t) | printf, ExitProcess | The C runtime refuses a call (stdio given no stream is how a frame-log race shows) and would end the process without a word |
| `main` | 419-473 | int (int, char **) | setvbuf, __acrt_iob_func, SetUnhandledExceptionFilter, crashed, _set_invalid_parameter_handler, refused, strcmp, fprint… |  |

## `tools/hostmem.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `_job_headroom` | 27-40 |  | WinDLL, _JobLimits, QueryInformationJobObject, max, byref, sizeof | Bytes left under the memory limit of the job object this process runs in, or None without such a limit. |
| `available_ram` | 43-52 |  | _MemStatus, sizeof, _job_headroom, GlobalMemoryStatusEx, min, byref | Physical memory not in use right now, capped by the job memory limit if there is one. None off Windows. |

## `tools/isa_census.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `classify` | 25-53 |  | replace, startswith, any, isdigit |  |
| `main` | 56-104 |  | read_bytes, frombuffer, unique, Cs, zip, write_text, print, int (+23) |  |

## `tools/make_hd_index.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `u32` | 26-27 |  | unpack_from |  |
| `lz4_prefix` | 30-60 |  | bytearray, bytes, len, range, append |  |
| `fnv64` | 63-67 |  |  |  |
| `switch_variants` | 70-91 |  | read_bytes, u32, unpack_from, exit, append, print, lz4_prefix, min | [(width, height, levels, storage prefix bytes)] of the Switch file's variants. |
| `ps5_info` | 94-99 |  | open, read, exit, unpack_from, u32 |  |
| `ps5_header` | 102-122 |  | unpack_from, stat, open, read, ValueError, u32, sum, len (+2) | The PS5 file's header as hdtex.c reads it: a dict, or ValueError with the reason. |
| `check_header` | 125-154 |  | range, enumerate, append, len, sum, max | Problems of a parsed PS5 header, as the loader would hit them (4x4 blocks, BC1 8 bytes, BC7 16). |
| `check_index` | 157-219 |  | enumerate, splitlines, strip, startswith, split, append, add, check_header (+15) | (number of index lines, [(line number, message)]) for one index file. |
| `run_check` | 222-227 |  | check_index, print, len |  |
| `main` | 230-291 |  | ArgumentParser, add_argument, parse_args, list, Path, mkdir, write_text, print (+20) |  |

## `tools/make_icon.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ball` | 17-47 |  | new, Draw, ellipse, paste, range, line, composite, radians (+5) |  |
| `main` | 50-57 |  | ArgumentParser, add_argument, parse_args, ball, save, print, with_suffix, resize |  |

## `tools/make_prompts.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Target.__init__` | 87-90 |  |  |  |
| `Target.cells` | 92-93 |  |  |  |
| `hud_face` | 106-107 |  | Target |  |
| `hud_tab` | 110-111 |  | Target |  |
| `Canvas.__init__` | 141-144 |  | new, Draw |  |
| `Canvas.p` | 146-147 |  |  |  |
| `Canvas.box` | 149-150 |  | p |  |
| `Canvas.rect` | 152-153 |  | rectangle, box |  |
| `Canvas.rrect` | 155-156 |  | rounded_rectangle, box, round |  |
| `Canvas.ellipse` | 158-159 |  | ellipse, box, round |  |
| `Canvas.polygon` | 161-162 |  | polygon, p |  |
| `Canvas.line` | 164-168 |  | line, ellipse, p, round | A polyline w texels wide with round ends and joints. |
| `Canvas.text` | 170-178 |  | font, textbbox, p, text | s centred on (cx, cy) by its ink, capitals cap texels tall; narrowed to max_w texels when wider. |
| `Canvas.texels` | 180-187 |  | reshape, concatenate, astype, sum, maximum, asarray, mean, clip (+1) | The box averaged down to texels: (h, w, 4) uint8. Colour is averaged by coverage, so an edge over |
| `font` | 193-202 |  | truetype, set_variation_by_axes, str, round, getbbox | Bahnschrift at FONT_WEIGHT, sized so that a capital is cap texels tall (drawn SS times larger). |
| `draw_glyph` | 205-242 |  | text, line, ellipse, rrect, sqrt, ValueError, sin, radians (+1) | Icon g centred on (cx, cy): letters face_cap texels tall in a disc (the drawn symbols scaled with them), tab_cap |
| `draw_dpad` | 245-278 |  | rect, rrect, arm, polygon, sorted, max | A cross-shaped d-pad in the DPAD_SIZE square at (x0, y0): a white rim around dark arms, the lit arms with a |
| `draw_dpad.arm` | 252-262 |  | rrect, sorted, max | One arm from the far side of the centre square to its end; the other arms cover its inner corners. |
| `inside_disc` | 282-284 |  |  |  |
| `inside_tab` | 287-300 |  | items, max |  |
| `cell_blocks` | 303-313 |  | range, all, inside | (bx, by) of the 4x4 blocks the cell's icon replaces: every corner of the block a texel inside the disc or tab, |
| `render_cell` | 316-332 |  | cell_blocks, Canvas, texels, min, draw_dpad, max, draw_glyph, reshape | The cell's blocks and their texels: ([(bx, by)], [(16, 4) uint8]). |
| `interp` | 341-343 |  |  | BC7 interpolation between integer endpoints (N, C) at weights w (K,): (N, K, C). |
| `Quant.__init__` | 348-349 |  |  |  |
| `Quant.codes` | 351-365 |  | astype, sum, concatenate, clip, full, where, round, len |  |
| `Quant.expand` | 367-371 |  |  |  |
| `principal` | 374-384 |  | einsum, range, sum, sqrt, max, min, norm | Weighted mean and principal axis of x (N, 16, C) with weights wt (N, 16). |
| `fit` | 387-420 |  | principal, einsum, sqrt, range, nan_to_num, interp, sum, argmin (+8) | One index set: x (N, 16, C) in 0..255, wt (N, 16) error weights, weights the interpolation table, q a Quant. |
| `anchor_fix` | 423-427 |  | where | Texel 0's index must have its top bit clear: where it has not, swap the endpoints and mirror the indices. |
| `Bits.__init__` | 432-433 |  |  |  |
| `Bits.put` | 435-439 |  | broadcast_to, enumerate, asarray, len, int |  |
| `Bits.indices` | 441-444 |  | put, range |  |
| `Bits.blocks` | 446-448 |  | to_bytes |  |
| `encode` | 451-525 |  | astype, where, ones_like, Quant, fit, take_along_axis, sum, argmin (+16) | BC7 blocks of px (N, 16, 4) uint8: per block the best of mode 6 (RGBA together, 4-bit indices) and modes 5 and 4 |
| `encode.colour_err` | 463-465 |  | take_along_axis, sum, interp, expand |  |
| `encode.alpha_err` | 467-469 |  | take_along_axis, sum, interp, expand |  |
| `decode` | 528-534 |  | pack, asarray, convert, len, open, BytesIO, join | RGBA texels (bh*4, bw*4, 4) of bw x bh blocks, decoded by Pillow (an independent check of encode). |
| `build` | 538-551 |  | append, cells, get, render_cell | ({(target, cell, icon): (blocks, texels)}, [[(target, cell, icon)] per set]). |
| `write_header` | 554-594 |  | list, len, mkdir, write_text, bytearray, sorted, append, range (+7) |  |
| `check` | 597-638 |  | copy, mean, items, print, zip, zeros, nonzero, array (+13) | --check: the replaced blocks against the real texture, and a preview of each set. |
| `tx12_entry` | 641-658 |  | read_bytes, range, unpack_from, split, decode, decompress | The storage of one texture of a TX12NSW pack (the game's texture files) as the game loads it: entries of 0x140 |
| `deswizzle` | 661-675 |  | bytearray, range, bytes | Block-linear BC storage (16-byte blocks, GOBs of 64 bytes x 8 rows, the tallest block height that fits) to |
| `fnv16k` | 678-682 |  |  |  |
| `check_hud` | 685-737 |  | print, new, items, mkdir, save, tx12_entry, deswizzle, copy (+18) | --check-hud: each play HUD target read from the game's pack (NSW/UI/GAME/GAME.TEX): its hash, the replaced |
| `main` | 740-770 |  | ArgumentParser, add_argument, parse_args, build, list, concatenate, encode, print (+16) |  |

## `tools/make_release.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `sha256_file` | 116-121 |  | sha256, hexdigest, open, iter, update, read |  |
| `run` | 124-126 |  | print, run, join, str |  |
| `fetch` | 129-149 |  | mkdir, print, with_name, sha256_file, replace, is_file, copy2, urlopen (+5) | The pinned download, from the cache or the network, checked against its sha256. |
| `unpack` | 152-162 |  | is_file, rmtree, mkdir, write_text, ZipFile, extractall, fetch | A pinned zip extracted into release-work/<name> (once). |
| `copy_tree` | 165-171 |  | sorted, rglob, relative_to, mkdir, copy2, is_dir, skip, as_posix |  |
| `clean_env` | 174-181 |  | get, join, items, upper, str, Path | The Windows system directories and path_dirs only on PATH: what a player's PC has. |
| `tcltk_files` | 186-217 |  | is_file, read_bytes, find, max, rmtree, mkdir, write_bytes, run (+9) | The python.org installer's tcltk payload, unpacked (not installed) into release-work/tcltk. After TotK Recomp. |
| `build_python` | 220-235 |  | write_text, run, rmtree, tcltk_files, copy_tree, ZipFile, extractall, copy2 (+3) |  |
| `build_llvm` | 240-257 |  | copy_tree, unpack, split, startswith, endswith, lower, Path |  |
| `build_llvm.skip` | 244-254 |  | split, startswith, endswith, lower, Path |  |
| `build_runtime` | 262-284 |  | run, mkdir, copy2, sorted, copy_tree, is_file, exit, rglob (+2) |  |
| `build_bin` | 287-296 |  | mkdir, copy2, is_file, strip, identity, exit, unpack, read_text |  |
| `build_sources` | 299-322 |  | copy_tree, copy2, mkdir, write_text, unpack, format, startswith, endswith |  |
| `build_launcher` | 325-332 |  | mkdir, run, clean_env |  |
| `check_folder` | 337-359 |  | sorted, print, rglob, as_posix, read_bytes, problems, exit, is_file (+5) | No game data, generated code, keys or game build in the folder; executables only where listed. |
| `smoke` | 362-396 |  | clean_env, run, print, rmtree, smoke_packages, exit, strip, str (+1) |  |
| `smoke_packages` | 399-430 |  | insert, rmtree, mkdir, glob, next, write_text, run, print (+7) | The packages step copies the server and only a few files of python/ into an install (installer/steps.py |
| `export_head` | 433-445 |  | rmtree, mkdir, run, open, extractall, str, BytesIO | A clean copy of the committed tree (git archive HEAD) in work/release-src: the release is made of exactly what is |
| `version` | 448-458 |  | run, strip, exit, print, str, read_text |  |
| `main` | 461-497 |  | ArgumentParser, add_argument, parse_args, version, rmtree, mkdir, build_python, build_llvm (+20) |  |

## `tools/map_binary.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `demangle` | 23-27 |  | split, dict, zip, exists, run, join |  |
| `folded_ranges` | 30-37 |  | open, split, append, startswith, strip, int |  |
| `main` | 40-99 |  | ArgumentParser, add_argument, parse_args, open, dump, print, loads, load (+19) |  |

## `tools/map_coverage.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `main` | 25-116 |  | ArgumentParser, add_argument, parse_args, defaultdict, split, row, sum, load (+29) |  |
| `main.row` | 36-40 |  | append |  |

## `tools/map_docs.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `esc` | 18-20 |  | replace, join, len, split, str |  |
| `comment_above` | 23-36 |  | join, strip, startswith, endswith, append, reversed, lstrip, rstrip |  |
| `slug` | 39-40 |  | replace |  |
| `main` | 43-209 |  | ArgumentParser, add_argument, parse_args, makedirs, listdir, defaultdict, sorted, load (+29) |  |

## `tools/map_fields.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `width_of` | 23-25 |  | search, int, group |  |
| `scan_module` | 28-61 |  | defaultdict, items, append, open, enumerate, match, search, strip (+4) |  |
| `main` | 64-109 |  | ArgumentParser, add_argument, parse_args, makedirs, dict, dump, print, loads (+20) |  |

## `tools/map_find.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `rows` | 23-29 |  | exists, exit, loads, open |  |
| `gen` | 32-36 |  | sorted, rows, int |  |
| `strs` | 39-42 |  | rows |  |
| `names` | 45-48 |  | rows |  |
| `norm` | 51-52 |  | hex, int |  |
| `label` | 55-61 |  | gen, get, names, strs |  |
| `cmd_fn` | 64-85 |  | norm, gen, get, print, rows, cmd_near, exit, names (+4) |  |
| `cmd_str` | 88-93 |  | lower, print, len, rows, label |  |
| `cmd_near` | 96-112 |  | norm, gen, bisect_left, strs, int, range, len, hex (+4) |  |
| `cmd_region` | 115-131 |  | set, rows, gen, print, int, split, Counter, bisect_left (+5) |  |
| `cmd_src` | 134-138 |  | print, len, rows, lower, join |  |
| `cmd_callers` | 141-147 |  | norm, gen, print, len, items, label |  |
| `cmd_name` | 150-155 |  | lower, print, len, values, names |  |
| `cmd_role` | 158-182 |  | startswith, lower, print, norm, len, exit, rows, join | The complete map's row for one function, or the functions whose role mentions a word. |
| `main` | 185-197 |  | len, exit, cmd_fn, cmd_str, cmd_near, cmd_region, int, cmd_src (+3) |  |

## `tools/map_functions_doc.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `cell` | 30-32 |  | strip, replace, len, rstrip, str |  |
| `table` | 35-39 |  | join, append, cell |  |
| `region_of` | 42-47 |  | int |  |
| `load` | 50-54 |  | exists, exit, loads, open |  |
| `window_label` | 57-58 |  | get, int |  |
| `good_string` | 61-67 |  | strip, any, len, findall, most_common, Counter |  |
| `top_strings` | 70-80 |  | Counter, sorted, strip, good_string, len, min, findall |  |
| `census` | 83-108 |  | defaultdict, join, append, sort, Counter, table, items, len (+5) |  |
| `register` | 111-133 |  | sorted, Counter, sum, join, dict, table, int, len (+3) |  |
| `overview` | 143-217 |  | Counter, most_common, join, append, len, sum, get |  |
| `read_pages` | 220-259 |  | sorted, defaultdict, join, append, split, enumerate, len, range (+5) | Pages for the functions whose role was read from the body (the overlay). Chunked so no page is unreadable. |
| `save_schema_page` | 262-322 |  | load, sum, exists, open, join, len, table, get | The class/field schema the game writes into its saves (tools/save_schema.py). |
| `sdk_page` | 325-378 |  | Counter, defaultdict, join, startswith, group_of, table, int, get (+7) |  |
| `sdk_page.group_of` | 349-354 |  | startswith, join, split |  |
| `fields_page` | 381-410 |  | sort, append, exists, loads, join, open, table, len (+3) | Per class (vtable), the this-relative fields its methods use, with the readable roles that touch them. |
| `pages_for` | 413-427 |  | load, makedirs, sdk_page, update, items, sorted, overview, census (+7) | Write the function-map pages into `out`; return their wiki page names (used by tools/wiki_build.py). |
| `main` | 430-436 |  | ArgumentParser, add_argument, parse_args, pages_for, print, len, join |  |

## `tools/map_generated.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `scan_module` | 19-51 |  | load, sorted, open, listdir, endswith, enumerate, match, append (+4) |  |
| `main` | 54-87 |  | ArgumentParser, add_argument, parse_args, makedirs, Counter, set, len, sum (+10) |  |

## `tools/map_read_merge.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `main` | 17-68 |  | ArgumentParser, add_argument, parse_args, load, set, exists, sorted, write (+20) |  |

## `tools/map_read_prep.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `norm` | 36-46 |  | strip, sub, replace, group, hex, int | Generated-C text to plain op text: no c->, no casts, no declarations, short register names. |
| `mem_ops` | 49-99 |  | strip, startswith, endswith, match, append, split, group, pop | Memory operations inside one generated-C statement block, with the effective address. |
| `compact` | 102-170 |  | strip, search, mem_ops, norm, sub, rstrip, match, fullmatch (+7) | One generated-C line to a short operation, or None to drop it. |
| `read_ir` | 173-205 |  | defaultdict, items, append, open, enumerate, len, compact, max | One streaming pass: compact IR per function, capped to max_ir with the middle summarised. |
| `role_of` | 208-216 |  | get |  |
| `main` | 219-312 |  | ArgumentParser, add_argument, parse_args, defaultdict, makedirs, items, sort, print (+24) |  |

## `tools/map_roles.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `load_index` | 67-71 |  | rows, loads, open |  |
| `load_index.rows` | 68-69 |  | loads, open |  |
| `import_slots` | 74-90 |  | Nso, parse_dynamic, range, rela, unpack_from, get | GOT/import slot (module offset) -> imported symbol name, from the module's relocations. |
| `import_slots.rela` | 81-85 |  | range, unpack_from |  |
| `scan_bodies` | 93-150 |  | defaultdict, items, append, open, enumerate, search, finditer, strip (+7) | One streaming pass over the module's generated C: shape features per function and a thunk's import slot. |
| `shape_of` | 153-171 |  |  |  |
| `pick_string` | 174-191 |  | max, strip, min, len, startswith, any, findall, set (+1) | The most informative string in a body: a readable phrase beats a punctuation or path fragment. |
| `pick_string.score` | 176-190 |  | strip, min, len, startswith, any, findall, set |  |
| `short_api` | 194-199 |  | strip, startswith, join, sub, split, len |  |
| `main` | 202-388 |  | ArgumentParser, add_argument, parse_args, load_index, defaultdict, items, sorted, exists (+36) |  |
| `main.resolve` | 255-263 |  | set, add, get |  |

## `tools/map_roles_check.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `check` | 25-28 |  | print, append |  |
| `main` | 31-123 |  | ArgumentParser, add_argument, parse_args, load, check, sum, items, seed (+21) |  |
| `_windows` | 126-131 |  | defaultdict, append, int |  |

## `tools/map_source.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `area_of` | 24-32 |  | startswith, split, len |  |
| `list_files` | 35-38 |  | split, sorted, run, isfile, startswith |  |
| `c_functions` | 41-84 |  | parse, sum, visit, rsplit, walk_preorder, get_children, list, startswith (+9) |  |
| `c_functions.calls_in` | 53-61 |  | walk_preorder, append |  |
| `c_functions.visit` | 63-81 |  | get_children, is_definition, replace, startswith, visit, abspath, dict, len (+2) |  |
| `py_functions` | 87-115 |  | walk, parse, iter_child_nodes, read, isinstance, append, open, split (+2) |  |
| `py_functions.walk` | 94-112 |  | iter_child_nodes, isinstance, walk, append, split, dict, get_docstring |  |
| `strip_c` | 133-139 |  | sub, count, group | Blank out comments, strings and __attribute__ lists, keeping line numbers. |
| `inactive_branch_functions` | 142-155 |  | strip_c, finditer, read, group, count, append, end, dict (+4) | Functions the libclang parse did not see (typically under an #if/#ifdef that is off for this build). |
| `regex_functions` | 158-168 |  | read, finditer, append, open, group, count, dict, start (+2) |  |
| `main` | 171-218 |  | ArgumentParser, add_argument, parse_args, create, list_files, set, sort, makedirs (+22) |  |

## `tools/map_strings.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `reloc_slots` | 24-47 |  | range, unpack_from, get |  |
| `main` | 50-142 |  | ArgumentParser, add_argument, parse_args, open, dump, print, loads, append (+20) |  |
| `main.cstr` | 72-81 |  | find, match, decode |  |

## `tools/ncastorage.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `FileStorage.__init__` | 24-25 |  |  |  |
| `FileStorage.read` | 27-34 |  | seek, read, len, IOError |  |
| `SubStorage.__init__` | 38-39 |  |  |  |
| `SubStorage.read` | 41-43 |  | read, hex |  |
| `ZeroStorage.read` | 49-50 |  | bytes |  |
| `make_iv` | 53-54 |  | to_bytes |  |
| `AesCtrStorage.__init__` | 60-62 |  | make_iv |  |
| `AesCtrStorage.read` | 64-70 |  | min, read, aes_ctr, len, bytes |  |
| `read_bucket_tree` | 73-98 |  | read, unpack, range, join, unpack_from, append, len | Return (entries_bytes_list, end_offset). meta: storage holding node storage then entry storage. |
| `_Ranged._setup` | 104-107 |  |  |  |
| `_Ranged._spans` | 109-119 |  | hex, bisect_right, min, len |  |
| `SparseStorage.__init__` | 125-128 |  | frombuffer, _setup, tolist |  |
| `SparseStorage.read` | 130-134 |  | _spans, join, append, read, bytes |  |
| `IndirectStorage.__init__` | 138-141 |  | frombuffer, _setup, tolist |  |
| `IndirectStorage.read` | 143-144 |  | join, read, _spans |  |
| `AesCtrExStorage.__init__` | 148-153 |  | frombuffer, _setup, tolist |  |
| `AesCtrExStorage.read` | 155-164 |  | _spans, join, append, read, AesCtrStorage |  |
| `CompressedStorage.__init__` | 168-175 |  | frombuffer, _setup, OrderedDict, tolist, int, zip, unique |  |
| `CompressedStorage._entry` | 177-194 |  | move_to_end, bytes, len, popitem, read, decompress, ValueError |  |
| `CompressedStorage.read` | 196-205 |  | _spans, join, append, read, bytes, _entry |  |
| `fsh_fields` | 210-223 |  | unpack_from, range |  |
| `_has` | 226-227 |  | len |  |
| `original_storage` | 230-248 |  | fsh_fields, FileStorage, AesCtrStorage, read_bucket_tree, SparseStorage, unpack_from, ZeroStorage, SubStorage | Base NCA section as the patch's 'original' (sparse + AesCtr, no integrity/compression). |
| `patched_romfs` | 251-276 |  | fsh_fields, FileStorage, AesCtrStorage, read_bucket_tree, AesCtrExStorage, original_storage, IndirectStorage, SubStorag… | Returns (romfs_storage, info) for a patch RomFS section over its base. |

## `tools/nsoinfo.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Nso.__init__` | 29-59 |  | read_bytes, hexdigest, unpack_from, range, hex, max, bytearray, enumerate (+5) |  |
| `Nso.u32` | 61-62 |  | unpack_from |  |
| `Nso.u64` | 64-65 |  | unpack_from |  |
| `Nso.parse_dynamic` | 67-126 |  | u32, unpack_from, get, range, Counter, dict, sorted, hex (+5) |  |
| `Nso.parse_dynamic.cstr` | 91-93 |  | index, decode |  |
| `Nso.parse_dynamic.rela` | 109-116 |  | range, unpack_from, get |  |
| `Nso.scan_text` | 128-150 |  | frombuffer, Counter, bytes, int, dict, sum, hex, most_common (+3) |  |
| `Nso.strings` | 152-153 |  | sorted, decode, finditer, group, bytes |  |
| `_sysreg_name` | 162-165 |  | get |  |
| `parse_npdm` | 197-253 |  | read_bytes, bool, get, hex, decode, unpack_from, len, hexdigest (+6) |  |
| `main` | 256-282 |  | mkdir, exists, Path, write_text, Nso, parse_dynamic, write_bytes, update (+12) |  |

## `tools/nxextract.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `load_keys` | 26-38 |  | splitlines, read_text, split, lower, strip, fromhex, Path |  |
| `File.__init__` | 44-45 |  |  |  |
| `File.read` | 47-49 |  | seek, read |  |
| `parse_pfs0` | 52-66 |  | read, range, ValueError, unpack_from, decode, append, index |  |
| `_bktr_info` | 69-80 |  | unpack_from, hex | Bucket-tree table descriptor inside an NCA fs header (sparse / compression / patch tables). |
| `Nca.__init__` | 84-136 |  | get, aes_xts_nintendo_decrypt, unpack_from, max, range, any, SystemExit, read (+6) |  |
| `Nca.section_reader` | 138-154 |  | read, aes_ctr, ValueError |  |
| `Nca.section_reader.read` | 143-153 |  | read, aes_ctr, ValueError |  |
| `Nca.pfs0_offset` | 156-162 |  | unpack_from, range |  |
| `Nca.romfs_offset` | 164-168 |  | unpack_from |  |
| `parse_romfs` | 171-193 |  | unpack_from, read, walk_dir, decode, append |  |
| `parse_romfs.walk_dir` | 178-191 |  | unpack_from, decode, append, walk_dir |  |
| `parse_cnmt` | 196-213 |  | unpack_from, range, get, from_bytes, append, hex, len |  |
| `parse_nacp` | 216-251 |  | enumerate, decode, hex, unpack_from, q, range, split |  |
| `main` | 254-342 |  | ArgumentParser, add_argument, parse_args, load_keys, Path, mkdir, open, File (+30) |  |

## `tools/perf_summary.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `window_row` | 22-25 |  | groups, int, float |  |
| `pool` | 28-38 |  | sum, len, round |  |
| `summarize` | 41-94 |  | open, max, len, pool, search, sum, round, append (+4) |  |
| `main` | 97-113 |  | iter, dumps, exit, summarize, print, next, append, open (+2) |  |

## `tools/pgo.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `git` | 34-35 |  | strip, run, str |  |
| `profdata_tool` | 38-46 |  | next, is_file, splitlines, exit, strip, Path, read_text, startswith | llvm-profdata of the compiler that built <build> (its build.ninja's cc line), else of --clang. |
| `run` | 49-52 |  | run, exit, str, strip |  |
| `merge` | 55-83 |  | enumerate, with_suffix, run, replace, write_text, print, sorted, profdata_tool (+15) |  |
| `main` | 86-99 |  | ArgumentParser, add_subparsers, add_parser, add_argument, parse_args, merge, resolve, get (+3) |  |

## `tools/prof_report.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `load_map` | 31-44 |  | sorted, open, search, match, int, setdefault, group |  |
| `load_profile` | 47-66 |  | splitlines, split, read_text, int, Path, append |  |
| `report_chains` | 69-99 |  | print, Counter, most_common, defaultdict, sorted, sum, set, in_exe (+8) |  |
| `main` | 102-151 |  | ArgumentParser, add_argument, parse_args, load_profile, load_map, next, Counter, sum (+13) |  |
| `main.in_exe` | 115-116 |  |  |  |
| `main.name_of` | 118-123 |  | in_exe, next, bisect_right, Path |  |

## `tools/romfs_dump.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `open_program` | 27-42 |  | open, File, parse_pfs0, SystemExit, getsize, endswith, read, Nca (+2) |  |
| `verify_ivfc` | 45-72 |  | Random, range, len, randrange, read, bytes, digest, min (+2) | Check n random level-6 blocks up the hash chain. Returns (checked, failures). |
| `finish_part` | 78-101 |  | range, copyfile, unlink, print, OSError, replace, stat, sleep | Rename a finished <name>.part to <name>. A player's setup (issue #24, setup 0.1.5) stopped on the first .XML of |
| `main` | 104-194 |  | ArgumentParser, add_argument, parse_args, load_keys, Path, mkdir, open_program, patched_romfs (+30) |  |
| `main.progress` | 150-155 |  | monotonic, print |  |
| `main.complete` | 186-188 |  | lstrip, is_file, stat |  |

## `tools/save_edit.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `slots` | 24-34 |  | sorted, listdir, isdir, isfile, append |  |
| `read_slot` | 37-42 |  | read, decode, unpack_from, open, split |  |
| `set_field` | 45-79 |  | encode, find, cls_fields, SystemExit, len, hex, pack, bytes | Patch one field inside a class's value block. Returns (new_raw, note). |
| `cls_fields` | 82-88 |  | load, SystemExit, open |  |
| `main` | 91-160 |  | ArgumentParser, add_argument, parse_args, slots, exit, read_slot, hexdigest, hex (+15) |  |

## `tools/save_schema.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `cstr` | 19-26 |  | find, decode, all |  |
| `parse` | 29-57 |  | cstr, unpack_from, range, append, dict, len, split, all (+2) | Parse consecutive class blocks from `off`; stop when the next header does not validate. |
| `value_bytes` | 60-62 |  | sum | Predicted value bytes for a class: sum(type x dim1) over its fields (verified on four classes). |
| `main` | 65-91 |  | ArgumentParser, add_argument, parse_args, sorted, dict, makedirs, dump, print (+13) |  |

## `tools/scenario.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `log` | 44-45 |  | print, strftime |  |
| `find_pid` | 48-54 |  | splitlines, run, strip, int, split, len, lower |  |
| `Game.__init__` | 58-59 |  | OpenProcess |  |
| `Game.rd` | 61-65 |  | create_string_buffer, c_size_t, ReadProcessMemory, byref |  |
| `Game.wr` | 67-69 |  | c_size_t, bool, WriteProcessMemory, len, byref |  |
| `Game.u32` | 71-73 |  | rd, unpack |  |
| `Game.u64` | 75-77 |  | rd, unpack |  |
| `Game.alive` | 79-80 |  | find_pid_by_pid |  |
| `Game.counts_obj` | 82-84 |  | u64 |  |
| `Game.log_count` | 86-88 |  | u64, u32 |  |
| `Game.last_entry` | 90-97 |  | u64, rd, u32, dict |  |
| `find_pid_by_pid` | 100-102 |  | run, str |  |
| `read_scenario` | 105-112 |  | open, strip, split |  |
| `state` | 115-119 |  | counts_obj, unpack, dict, rd |  |
| `put` | 122-123 |  | wr, pack, counts_obj |  |
| `norm_runners` | 129-135 |  | replace, join, lower, strip, split |  |
| `occupied` | 138-140 |  | counts_obj, u32 |  |
| `apply_runners` | 143-172 |  | norm_runners, len, time, log, counts_obj, sleep, occupied, alive (+6) | Runners come from the game itself: forcing 3-0 counts makes the next pitch a walk, which puts a batter on first and |
| `half_index_of` | 175-178 |  | int, get |  |
| `apply_one` | 181-237 |  | get, log, half_index_of, sleep, state, log_count, time, alive (+7) | Apply one scenario to the live game, print a line per field, then watch the match for `watch` seconds. |
| `main` | 243-296 |  | ArgumentParser, add_argument, parse_args, time, Game, log, wr, sleep (+17) |  |

## `tools/shader_smoke.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `programs` | 23-38 |  | find, enumerate, get, len, unpack_from, append |  |
| `main` | 41-73 |  | ArgumentParser, add_argument, parse_args, mkdir, sorted, max, write_text, run (+17) |  |

## `tools/strdump.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `main` | 18-40 |  | ArgumentParser, add_argument, parse_args, bytes, int, find, decode, print (+5) |  |

## `tools/swcrypto.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `_check` | 14-16 |  | OSError |  |
| `AesEcb.__init__` | 27-32 |  | c_void_p, create_string_buffer, _check, len, BCryptGenerateSymmetricKey, byref |  |
| `AesEcb._run` | 34-41 |  | len, create_string_buffer, ULONG, _check, bytes, fn, byref |  |
| `AesEcb.encrypt` | 43-44 |  | _run |  |
| `AesEcb.decrypt` | 46-47 |  | _run |  |
| `AesEcb.__del__` | 49-53 |  | BCryptDestroyKey |  |
| `aes_ctr` | 56-67 |  | len, zeros, frombuffer, arange, reshape, tobytes, view, encrypt (+2) | AES-CTR as used in NCA sections: counter = iv_high8 \|\| be64(offset >> 4). |
| `_gf_mul_x` | 70-76 |  | from_bytes, frombuffer, tobytes, to_bytes |  |
| `aes_xts_nintendo_decrypt` | 79-92 |  | bytearray, range, bytes, AesEcb, frombuffer, reshape, empty_like, copy (+6) |  |

## `tools/test_game.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `install_fake` | 143-160 |  | abspath, dirname, join, makedirs, open, write, exists, link (+2) | Make `exe` (a copy of python.exe) run FAKE at start: a <name>._pth file beside it, the script in game/ beside |
| `tree_hashes` | 163-169 |  | walk, join, hexdigest, relpath, sha256, read_bytes, Path |  |
| `read` | 172-173 |  | read_text, Path |  |
| `fake_env` | 176-181 |  | splitlines, startswith, loads, len | What the fake printed as its settings: the line 'FAKE env {...}'. |
| `fake_cwd` | 184-188 |  | splitlines, startswith, len |  |
| `BG.__init__` | 194-197 |  | __init__, super |  |
| `BG.run` | 199-203 |  | fn |  |
| `Base.setUp` | 207-246 |  | TemporaryDirectory, addCleanup, Path, str, mkdir, copy2, write_bytes, write_text (+6) |  |
| `Base.setUp.ours_only` | 239-240 |  | real_enum, startswith, normcase, abspath |  |
| `Base.stop_everything` | 248-257 |  | assertEqual, join, normcase, read_slot, str, game_processes, startswith, suppress (+3) |  |
| `Base.make` | 259-269 |  | append, install_fake, slot_path, create, exe_path, join, str | A slot with the fake game installed. |
| `Base.go` | 271-275 |  | setdefault, run, str | A foreground run with the usual test settings. |
| `Base.start` | 277-281 |  | BG, append, start |  |
| `Base.start_run` | 283-286 |  | setdefault, start, str |  |
| `Base.wait_live` | 288-294 |  | time, all, sleep, bool, slot_is_live |  |
| `Base.hand_slot` | 296-303 |  | Path, mkdir, write_text, slot_path, marker_path | A slot folder another tool made (no slot.json of this tool), with its marker. |
| `Base.cli` | 305-309 |  | StringIO, redirect_stdout, main, getvalue |  |
| `Base.out_env` | 311-312 |  | fake_env, read |  |
| `IdRule.test_bad_ids_are_refused` | 316-319 |  | subTest, assertRaises, check_id |  |
| `IdRule.test_good_ids_pass` | 321-323 |  | assertEqual, check_id |  |
| `Markers.test_another_sessions_marker_is_read_but_is_not_ours` | 327-335 |  | assertIsNone, mkdir, write_text, read_marker, assertEqual, our_marker, markers, Path (+1) |  |
| `Markers.test_our_marker_goes_back_and_forth_field_by_field` | 337-346 |  | write_marker, read_marker, assertEqual, assertFalse, set |  |
| `Create.test_create_copies_exe_support_and_profile_and_writes_slot_json_and_marker` | 350-376 |  | make, Path, assertEqual, assertFalse, read_slot, stat, assertIn, read_marker (+11) |  |
| `Create.test_the_slot_exe_is_named_mlb_id_exe` | 378-381 |  | assertIn, assertEqual, read, exe_path, join, slot_path |  |
| `Create.test_a_taken_id_is_refused_and_nothing_changes` | 383-388 |  | make, assertEqual, tree_hashes, read, assertRaisesRegex, slot_path, marker_path |  |
| `Create.test_an_id_whose_marker_alone_exists_is_refused` | 390-395 |  | mkdir, write_text, assertFalse, assertRaisesRegex, make, exists, Path, slot_path (+1) |  |
| `Create.test_a_missing_exe_leaves_nothing_behind` | 397-401 |  | assertFalse, assertRaisesRegex, create, exists, slot_path, marker_path, str |  |
| `Create.test_create_without_a_real_profile_makes_an_empty_one` | 403-407 |  | create, assertTrue, assertEqual, assertFalse, isdir, listdir, str, join (+2) |  |
| `Update.test_update_copies_a_changed_exe_and_changed_support_files` | 411-426 |  | make, sleep, write_bytes, write_text, unlink, update, assertTrue, assertEqual (+11) |  |
| `Update.test_update_with_an_unchanged_exe_says_so` | 428-432 |  | make, update, assertFalse, assertEqual, str |  |
| `Update.test_update_takes_another_exe_and_refuses_a_missing_one` | 434-442 |  | copy2, make, update, assertTrue, assertEqual, str, assertRaisesRegex, read_slot |  |
| `Update.test_prepare_creates_once_then_updates` | 444-449 |  | prepare, append, assertEqual, write_bytes, assertTrue, str |  |
| `Update.test_update_refuses_a_slot_that_is_not_ours` | 451-455 |  | hand_slot, assertTrue, assertRaisesRegex, update, exists, Path, slot_path |  |
| `Update.test_update_refuses_a_slot_with_a_live_game` | 457-466 |  | make, start_run, assertTrue, stop, join, assertFalse, wait_live, assertRaisesRegex (+3) |  |
| `Run.test_a_foreground_run_writes_result_json_and_the_game_runs_in_the_slot` | 470-493 |  | make, go, Path, assertEqual, assertFalse, assertIsInstance, assertRegex, assertGreaterEqual (+12) |  |
| `Run.test_the_game_gets_the_slots_paths_its_label_and_the_slot_as_working_folder` | 495-507 |  | make, go, Path, out_env, assertEqual, loads, slot_path, fake_cwd (+4) |  |
| `Run.test_the_label_defaults_to_the_id` | 509-512 |  | make, out_env, assertEqual, go |  |
| `Run.test_settings_inherited_from_the_shell_do_not_push_the_game_off_its_slot` | 514-530 |  | make, items, tree_hashes, out_env, Path, assertEqual, addCleanup, go (+4) |  |
| `Run.test_settings_inherited_from_the_shell_do_not_push_the_game_off_its_slot.here` | 524-525 |  | replace, str |  |
| `Run.test_the_background_window_setting_is_kept_when_the_caller_gives_it` | 532-537 |  | make, addCleanup, assertEqual, out_env, go |  |
| `Run.test_an_exe_without_the_log_setting_gets_the_slots_log_copied_in` | 539-545 |  | make, go, assertEqual, str, read_text, Path, slot_path |  |
| `Run.test_each_run_logs_into_its_own_folder` | 547-551 |  | make, assertEqual, go, replace, out_env, Path |  |
| `Run.test_a_second_run_of_a_slot_with_a_live_game_is_refused_before_anything_is_written` | 553-567 |  | make, start_run, assertTrue, Path, read_text, write_text, cli, assertEqual (+9) |  |
| `Run.test_env_wins_over_the_tool_and_none_removes_a_setting` | 569-575 |  | make, go, out_env, assertEqual, assertNotIn, loads, read, Path |  |
| `Run.test_pointing_the_profile_at_the_real_one_is_refused_and_nothing_starts` | 577-585 |  | make, tree_hashes, assertEqual, assertRaisesRegex, go, run_dirs, str |  |
| `Run.test_a_scenario_sets_the_harness_variables_and_the_dumps_folder` | 587-595 |  | make, write_text, go, out_env, assertEqual, assertTrue, replace, is_dir (+2) |  |
| `Run.test_each_run_gets_its_own_number_and_log_copy` | 597-604 |  | make, assertEqual, assertNotEqual, assertTrue, go, all, is_file, run_dirs (+1) |  |
| `Run.test_exit_status_follows_how_the_game_ended` | 606-617 |  | make, enumerate, pop, assertEqual, subTest, update, cli, loads (+5) |  |
| `Run.test_run_refuses_a_slot_that_was_not_made_by_the_tool` | 619-623 |  | hand_slot, assertFalse, assertRaisesRegex, go, run_dirs |  |
| `Run.test_run_refuses_a_slot_whose_marker_is_gone` | 625-630 |  | make, remove, assertEqual, marker_path, assertRaisesRegex, go, run_dirs |  |
| `Run.test_a_python_script_stands_in_for_the_game_too` | 632-639 |  | write_text, create, append, run, assertEqual, assertIn, read, str |  |
| `Run.test_ctrl_c_stops_the_game_before_the_error_comes_out` | 641-654 |  | make, start_run, assertTrue, assertEqual, join, assertIsInstance, assertFalse, loads (+9) |  |
| `Profile.test_the_real_profile_is_never_written_and_each_run_starts_from_its_saves` | 658-672 |  | make, tree_hashes, Path, go, assertEqual, assertTrue, write_bytes, slot_path (+3) |  |
| `Profile.test_keep_profile_goes_on_from_the_saves_the_slot_has` | 674-684 |  | make, Path, go, write_bytes, assertEqual, assertFalse, slot_path, read_text (+2) |  |
| `Turns.fake_live` | 690-691 |  | list |  |
| `Turns.test_shared_needs_a_free_place_among_three` | 693-703 |  | fake_live, assertEqual, can_start, assertFalse, assertIn, admission |  |
| `Turns.test_exclusive_refuses_while_any_game_is_live_even_one_outside_game_py` | 705-712 |  | fake_live, admission, assertFalse, assertIn, assertTrue |  |
| `Turns.test_ordinary_runs_wait_while_an_exclusive_run_is_live` | 714-723 |  | write_marker, fake_live, can_start, assertFalse, assertIn, assertEqual, exclusive_live |  |
| `Turns.test_no_wait_gives_status_2_at_once` | 725-733 |  | make, fake_live, time, cli, assertEqual, assertLess, assertIn, run_dirs (+1) |  |
| `Turns.test_a_run_waits_for_a_place_and_starts_when_one_frees` | 735-748 |  | make, time, start, sleep, assertIsNone, assertEqual, pop, join (+4) |  |
| `Turns.test_a_bad_mode_is_refused` | 750-753 |  | make, assertRaisesRegex, go |  |
| `RealProcesses.probe` | 759-769 |  | mkdir, copy2, install_fake, Popen, addCleanup, str, dict, wait (+2) | A process started by hand (not through game.py): a copy of python.exe that runs FAKE. |
| `RealProcesses.test_live_games_counts_a_process_under_runs_by_its_path_and_an_mlb_exe_anywhere` | 771-789 |  | probe, update, assertEqual, assertNotIn, assertLess, assertFalse, Path, normcase (+10) |  |
| `RealProcesses.test_three_share_the_machine_and_the_fourth_waits_for_a_place` | 791-819 |  | range, assertTrue, cli, assertEqual, assertIn, time, start_run, join (+14) |  |
| `RealProcesses.test_exclusive_starts_only_on_an_empty_machine_and_ordinary_runs_wait_for_it` | 821-845 |  | make, assertEqual, start_run, assertTrue, join, assertFalse, read_marker, cli (+9) |  |
| `RealProcesses.test_a_timeout_asks_the_game_to_close_first` | 847-855 |  | make, go, assertEqual, assertLess, assertTrue, window_titles |  |
| `RealProcesses.test_a_game_that_ignores_the_close_request_is_killed_after_the_grace` | 857-862 |  | make, time, go, assertEqual, assertAlmostEqual |  |
| `RealProcesses.test_a_game_without_a_window_is_killed_after_the_grace` | 864-868 |  | make, go, assertEqual, assertFalse, slot_is_live |  |
| `RealProcesses.test_the_window_title_is_read_while_the_game_runs` | 870-874 |  | make, go, assertEqual |  |
| `RealProcesses.test_launch_alone_needs_a_turn_and_a_free_slot` | 876-888 |  | make, start_run, assertTrue, assertEqual, stop, join, assertRaises, launch (+4) |  |
| `StopRelease.test_stop_closes_a_game_that_listens` | 892-905 |  | make, start_run, assertTrue, assertEqual, time, assertLess, join, assertNotIn (+7) |  |
| `StopRelease.test_stop_kills_a_game_that_ignores_the_request` | 907-914 |  | make, start_run, assertTrue, assertEqual, join, assertNotIn, wait_live, stop (+1) |  |
| `StopRelease.test_stop_reaches_a_game_whose_own_window_comes_late` | 916-929 |  | make, start_run, assertTrue, join, assertEqual, wait_live, slot_is_live, slot_path (+6) |  |
| `StopRelease.test_stop_with_no_game_live_says_so_and_leaves_the_files` | 931-937 |  | make, assertIsNone, cli, assertEqual, assertIn, assertTrue, stop, exists (+1) |  |
| `StopRelease.test_stop_leaves_another_tools_slot_alone` | 939-943 |  | hand_slot, assertTrue, assertRaisesRegex, stop, exists, Path, marker_path |  |
| `StopRelease.test_release_stops_the_game_removes_the_marker_and_keeps_the_files` | 945-955 |  | make, start_run, assertTrue, assertEqual, join, assertFalse, wait_live, release (+7) |  |
| `StopRelease.test_release_of_a_released_slot_says_so` | 957-960 |  | make, assertEqual, release |  |
| `StopRelease.test_release_leaves_another_sessions_marker_and_slot_alone` | 962-967 |  | hand_slot, assertTrue, assertRaisesRegex, release, exists, Path, marker_path |  |
| `Clean.test_clean_deletes_only_this_tools_finished_slots` | 971-991 |  | make, release, hand_slot, write_text, clean_targets, assertEqual, cli, assertIn (+12) |  |
| `Clean.test_clean_refuses_a_slot_with_a_live_game` | 993-1002 |  | make, start_run, assertTrue, remove, clean_targets, assertEqual, stop, join (+3) |  |
| `Clean.test_clean_with_the_id_of_a_slot_that_is_not_ours_deletes_nothing` | 1004-1009 |  | hand_slot, cli, assertEqual, assertIn, assertTrue, exists, Path, slot_path |  |
| `Clean.test_clean_needs_an_id_or_all` | 1011-1014 |  | assertEqual, assertRaises, cli |  |
| `Status.test_status_lists_live_games_slots_and_markers` | 1018-1042 |  | make, hand_slot, release, start_run, assertTrue, cli, assertEqual, loads (+8) |  |
| `Status.test_status_with_nothing_there` | 1044-1050 |  | status, assertEqual, cli, assertIn |  |
| `Detach.watch_cli` | 1054-1056 |  | run, str |  |
| `Detach.gone` | 1058-1065 |  | time, all, sleep, image_path | True when none of `pids` is a process any more (looked for up to `timeout` seconds). |
| `Detach.test_detach_returns_at_once_a_watcher_writes_the_result_and_nothing_is_left_behind` | 1067-1094 |  | make, time, run, assertEqual, assertLess, search, assertIsNotNone, loads (+17) |  |
| `Detach.test_a_watcher_whose_handle_is_not_the_games_attaches_by_the_pid` | 1096-1106 |  | make, start_run, assertTrue, time, watch_cli, assertEqual, assertLess, join (+5) |  |
| `Detach.test_a_watcher_whose_game_is_already_gone_exits_at_once` | 1108-1116 |  | make, go, Path, read_text, time, watch_cli, assertEqual, assertLess (+2) |  |
| `Detach.test_bad_watch_arguments_give_2` | 1118-1121 |  | assertEqual, cli |  |
| `CommandLine.test_bad_input_gives_2` | 1125-1130 |  | assertEqual, main, cli, str |  |
| `CommandLine.test_create_and_update_print_what_they_did` | 1132-1146 |  | cli, append, assertEqual, assertIn, write_bytes, str, marker_path |  |

## `tools/test_game_real.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `BG.__init__` | 43-46 |  | __init__, super |  |
| `BG.run` | 48-52 |  | fn |  |
| `profile_hashes` | 55-68 |  | real_profile_dir, join, isdir, walk, isfile, hexdigest, relpath, sha256 (+2) | The real profile's saves, as they are now. |
| `scenario` | 71-75 |  | join, slot_path, open, write |  |
| `wait_until` | 78-84 |  | print, time, sleep, fn | Runs fn() every half second until it gives something other than None (max `timeout` s); prints what it got. |
| `started` | 87-89 |  | read_marker, int, isdigit, slot_is_live, get |  |
| `both_live` | 92-94 |  | started |  |
| `cli` | 97-100 |  | run, join |  |
| `read_lines` | 103-104 |  | isfile, splitlines, read, open |  |
| `by_hand` | 107-114 |  | join, makedirs, game_environment, Popen, slot_path, exe_path | Starts the slot's exe by hand, so without what run() gives a game (a turn, its own log file, the guard against |
| `end_hand` | 117-129 |  | wait, time, sleep, request_close, poll, kill, window_titles | Asks a game started by hand to close once its window is there, and ends it; returns its exit code. |
| `room_for` | 132-137 |  | time, sleep, len, live_games | Waits until at most 3 - n games are live, so that n more stay within the limit of three. |
| `copy_evidence` | 140-146 |  | join, makedirs, isfile, copy2 |  |
| `main` | 149-325 |  | ArgumentParser, add_argument, parse_args, abspath, time, profile_hashes, print, list (+59) |  |
| `main.check` | 165-167 |  | append, print, bool |  |
| `main.own_stop` | 288-290 |  | any |  |

## `tools/test_harness.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Base.setUp` | 78-103 |  | TemporaryDirectory, addCleanup, Path, write_text, str, mkdir, write_bytes |  |
| `Base.run_quiet` | 105-114 |  | StringIO, redirect_stdout, getvalue, main, isinstance, write |  |
| `Base.common` | 116-117 |  | str |  |
| `Base.slot` | 119-120 |  | Path, slot_path |  |
| `ScenarioParsing.test_reads_every_key_and_repeated_dump` | 124-130 |  | parse_scenario, assertEqual |  |
| `ScenarioParsing.test_framelog_is_a_known_key_and_an_unknown_one_is_kept` | 132-134 |  | parse_scenario, assertEqual |  |
| `ScenarioParsing.test_team_out_of_range_is_refused` | 136-138 |  | assertRaisesRegex, parse_scenario |  |
| `ScenarioParsing.test_bad_line_names_its_number` | 140-142 |  | assertRaisesRegex, parse_scenario |  |
| `ScenarioParsing.test_fixed_clock_must_be_0_or_1` | 144-146 |  | assertRaises, parse_scenario |  |
| `LogParsing.test_markers_and_audio` | 150-156 |  | assertEqual, parse_markers, audio_state |  |
| `LogParsing.test_fps_from_markers` | 158-160 |  | assertAlmostEqual, assertIsNone, marker_fps |  |
| `DumpCompare.make` | 164-168 |  | mkdir, write_bytes |  |
| `DumpCompare.test_identical_dirs` | 170-173 |  | make, assertEqual, bytes, compare_dumps |  |
| `DumpCompare.test_one_byte_difference_is_counted` | 175-181 |  | bytearray, compare_dumps, assertEqual, make, len, bytes |  |
| `DumpCompare.test_missing_and_size_mismatch` | 183-188 |  | make, assertEqual, compare_dumps |  |
| `DumpCompare.test_diff_image_marks_the_differing_pixels` | 190-202 |  | bytearray, make, assertEqual, convert, assertGreater, bytes, write_diff_image, getpixel (+1) |  |
| `Verdict.test_same_says_identical` | 206-207 |  | assertIn, lower, ab_verdict |  |
| `Verdict.test_difference_names_files` | 209-212 |  | ab_verdict, assertIn |  |
| `Verdict.test_noise_between_repeats_is_called_out` | 214-216 |  | assertIn, lower, ab_verdict |  |
| `Verdict.test_marker_sets_that_differ_are_a_difference` | 218-221 |  | ab_verdict, assertIn |  |
| `tree_hashes` | 224-231 |  | walk, join, hexdigest, relpath, sha256, read_bytes, Path |  |
| `Profile.test_a_run_goes_through_a_slot_and_never_writes_the_real_profile` | 235-254 |  | tree_hashes, run_quiet, assertEqual, loads, slot, assertIsNone, assertTrue, assertFalse (+13) |  |
| `Profile.test_the_second_run_of_the_slot_starts_again_from_the_real_saves` | 256-260 |  | run_quiet, assertTrue, assertEqual, is_dir, read_text, str, common, slot |  |
| `Profile.test_real_profile_run_writes_the_real_profile_after_a_backup` | 262-276 |  | tree_hashes, run_quiet, assertEqual, loads, assertIn, Path, assertTrue, assertFalse (+11) |  |
| `Profile.test_real_profile_run_waits_until_no_game_is_live` | 278-283 |  | run_quiet, assertEqual, assertIn, str, exists, common, slot |  |
| `Profile.test_restore_puts_hashes_back` | 285-305 |  | tree_hashes, run_quiet, assertNotEqual, next, assertEqual, assertIn, items, assertNotIn (+7) |  |
| `Profile.test_restore_refuses_a_folder_this_tool_did_not_make` | 307-311 |  | mkdir, run_quiet, assertEqual, assertIn |  |
| `Profile.test_only_the_newest_ten_of_our_backups_are_kept_and_others_survive` | 313-326 |  | mkdir, range, backup_profile, sorted, assertIn, assertEqual, assertNotIn, write_text (+3) |  |
| `EndToEnd.summary` | 330-332 |  | sorted, loads, glob, read_text, joinpath |  |
| `EndToEnd.test_run_collects_log_dump_and_summary` | 334-344 |  | run_quiet, assertEqual, summary, assertTrue, assertIn, assertFalse, assertIsNone, is_file (+7) |  |
| `EndToEnd.test_run_numbers_do_not_collide` | 346-350 |  | run_quiet, assertEqual, assertTrue, len, is_file, str, list, common (+2) |  |
| `EndToEnd.test_no_audio_device_is_reported_plainly` | 352-357 |  | addCleanup, run_quiet, assertNotEqual, assertIn, str, common |  |
| `EndToEnd.test_hang_is_asked_to_close_and_then_killed` | 359-368 |  | addCleanup, write_text, time, run_quiet, assertLess, assertNotEqual, assertIn, assertEqual (+3) |  |
| `EndToEnd.test_env_reaches_the_game` | 370-373 |  | run_quiet, summary, assertEqual, str, read_bytes, common, Path |  |
| `EndToEnd.test_ab_same_setting_is_identical_and_exits_zero` | 375-378 |  | run_quiet, assertEqual, assertIn, lower, str, common |  |
| `EndToEnd.test_ab_difference_exits_nonzero_and_leaves_a_diff_image` | 380-384 |  | run_quiet, assertEqual, assertIn, len, str, list, common, rglob |  |
| `EndToEnd.test_ab_runs_alternate_in_the_same_slot` | 386-389 |  | run_quiet, assertEqual, len, str, run_dirs, common, split, splitlines (+1) |  |
| `EndToEnd.test_ab_can_run_exclusive_and_refuses_at_once_without_a_turn` | 391-396 |  | run_quiet, assertEqual, assertIn, assertFalse, exists, str, common, joinpath (+1) |  |
| `EndToEnd.test_compare_two_run_folders` | 398-404 |  | run_quiet, sorted, assertEqual, assertIn, glob, str, common |  |
| `EndToEnd.test_compare_reads_an_old_run_folder_with_its_own_dumps` | 406-414 |  | run_quiet, assertEqual, assertIn, mkdir, write_bytes, write_text, bytes, dumps (+1) |  |
| `EndToEnd.test_smoke_passes_on_a_healthy_game` | 416-419 |  | run_quiet, assertEqual, assertIn, common |  |
| `EndToEnd.test_smoke_fails_on_each_fault` | 421-429 |  | subTest, addCleanup, run_quiet, assertEqual, assertIn, lower, common |  |

## `tools/test_hd_index.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `blocks` | 24-25 |  |  |  |
| `ps5_bytes` | 28-41 |  | bytearray, pack_into, enumerate, blocks, sum, bytes, max, range (+1) | A TX12PS5 file: header, then zero texture data. BC7 (code 22) 16 bytes a block, BC1 (13) 8. |
| `CheckTest.setUp` | 45-48 |  | TemporaryDirectory, addCleanup, Path |  |
| `CheckTest.put` | 50-53 |  | mkdir, write_bytes |  |
| `CheckTest.index` | 55-58 |  | write_text, join, str |  |
| `CheckTest.check` | 60-62 |  | check_index, index, get, str |  |
| `CheckTest.test_valid_file_has_no_problems` | 66-69 |  | put, check, assertEqual, ps5_bytes |  |
| `CheckTest.test_valid_bc1_file_has_no_problems` | 71-74 |  | put, check, assertEqual, ps5_bytes |  |
| `CheckTest.test_drop_is_counted_from_the_largest_level` | 76-78 |  | put, assertEqual, ps5_bytes, check |  |
| `CheckTest.test_truncated_file` | 80-84 |  | put, check, assertTrue, assertIn, ps5_bytes |  |
| `CheckTest.test_file_shorter_than_its_texture_data` | 86-89 |  | put, check, assertIn, ps5_bytes |  |
| `CheckTest.test_wrong_magic` | 91-94 |  | put, check, assertIn, ps5_bytes |  |
| `CheckTest.test_format_code_not_bc1_or_bc7` | 96-99 |  | put, check, assertIn, ps5_bytes |  |
| `CheckTest.test_index_size_that_is_not_a_power_of_two_times_the_switch_size` | 101-104 |  | put, check, assertIn, ps5_bytes |  |
| `CheckTest.test_wrong_aspect_ratio` | 106-109 |  | put, check, assertIn, ps5_bytes |  |
| `CheckTest.test_drop_that_leaves_no_level` | 111-114 |  | put, check, assertIn, ps5_bytes |  |
| `CheckTest.test_too_few_levels_left_at_the_switch_size` | 116-119 |  | put, check, assertIn, ps5_bytes |  |
| `CheckTest.test_folder_name_must_match_the_file_name` | 121-124 |  | put, check, assertIn, ps5_bytes |  |
| `CheckTest.test_missing_file` | 126-128 |  | check, assertIn |  |
| `CheckTest.test_two_files_with_one_hash_and_size` | 130-135 |  | put, check, assertEqual, assertTrue, ps5_bytes, len, all |  |
| `CheckTest.test_malformed_line_and_path_outside_ps5` | 137-140 |  | check, assertIn |  |
| `CheckTest.test_ps5_option_replaces_the_root_line` | 142-147 |  | put, write_text, assertEqual, ps5_bytes, len, check_index, str |  |
| `CheckTest.test_no_root_at_all` | 149-152 |  | write_text, assertIn, check_index |  |
| `CheckTest.test_command_line_exit_status` | 154-165 |  | put, index, run, assertEqual, write_text, assertIn, ps5_bytes, strip (+1) |  |
| `RealIndexTest.test_real_indexes` | 171-187 |  | get, split, skipTest, next, check_index, print, assertGreater, str (+8) |  |

## `tools/wiki_build.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `read` | 46-47 |  | read, open |  |
| `strip_front_and_title` | 50-52 |  | sub |  |
| `relink` | 55-62 |  | sorted, sub, items, replace, len, group |  |
| `write` | 65-66 |  | write, open, strip |  |
| `main` | 69-152 |  | ArgumentParser, add_argument, parse_args, rmtree, makedirs, sorted, items, relink (+26) |  |

---

_Generated by `tools/map_docs.py`; do not edit._
