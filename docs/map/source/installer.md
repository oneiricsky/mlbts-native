# Functions in `installer`

168 functions in 8 files. Purpose is the comment or docstring directly above the definition, blank when there is none. Calls lists direct callees by name (functions only).

## `installer/cli.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `_arm_lifeline` | 39-73 |  | WinDLL, CreateJobObjectW, Extended, SetInformationJobObject, AssignProcessToJobObject, byref, sizeof, GetCurrentProcess |  |
| `Parser.error` | 77-79 |  | error, exit, Reporter |  |
| `cancel` | 82-83 |  |  |  |
| `main` | 86-143 |  | Parser, add_argument, parse_args, find, resolve, Reporter, monotonic, Context (+16) |  |

## `installer/detect.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `keys_candidates` | 25-28 |  | home |  |
| `find_keys` | 31-40 |  | keys_candidates, is_file, Path | The first prod.keys found: next to the setup or the game files first, then the emulators' folders. |
| `title_keys_for` | 43-46 |  | with_name, is_file, Path | title.keys beside prod.keys, when there is one (the NSPs' own tickets usually make it unnecessary). |
| `pfs0_names` | 49-69 |  | open, read, unpack_from, range, index, append, len, decode | [(name, offset, size)] of an NSP's PFS0, or None for another kind of file. |
| `identify` | 72-96 |  | pfs0_names, endswith, search, classify, len, open, seek, decode (+3) | {'kind': 'base'\|'update'\|'other', 'title': int, 'version': int\|None} of an NSP, or None when unreadable. |
| `classify` | 99-101 |  |  |  |
| `game_dirs` | 104-126 |  | home, Path, loads, set, lower, read_text, is_dir, add (+6) | Folders where game files usually are: the ones given, the emulators' game lists, Downloads, Desktop. |
| `find_game_files` | 129-163 |  | game_dirs, visit, sorted, scandir, is_file, endswith, identify, lower (+4) | {'base': Path\|None, 'update': Path\|None}: the MLB The Show 26 NSPs found in game_dirs, the update preferring |
| `find_game_files.rank` | 135-136 |  |  |  |
| `find_game_files.visit` | 138-157 |  | sorted, scandir, is_file, endswith, identify, lower, Path, is_dir (+3) |  |
| `ryujinx_save` | 166-176 |  | is_dir, read_bytes, pack | True when Ryujinx has a save of this game (mlb.exe --import-save finds and copies it). |
| `gpus` | 179-198 |  | OpenKey, range, EnumKey, append, str, QueryValueEx | The display adapters' names from the registry (DriverDesc of the display class). |
| `nvidia_rtx` | 201-203 |  | any, upper, gpus | An NVIDIA RTX GPU: the GPUs DLSS runs on. |
| `fsr_gpu` | 206-210 |  | any, upper, gpus | An AMD, NVIDIA or Intel GPU: AMD FSR 3.1 runs on every one the game runs on (FSR 4 on the Radeons AMD made it |
| `avx2` | 213-218 |  | bool, IsProcessorFeaturePresent | The CPU runs x86-64-v3 code (AVX2): the level the game is compiled for. |
| `vulkan` | 221-223 |  | is_file, Path, get |  |
| `free_bytes` | 226-234 |  | Path, exists, disk_usage | Free space on the disk that holds path (or its nearest existing parent). |
| `default_dest` | 237-251 |  | Path, free_bytes, GetDriveTypeW, str | The suggested install folder: Games\MLB The Show 26 on the fixed disk with the most free space. |

## `installer/events.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Reporter.__init__` | 24-33 |  | monotonic, Lock, mkdir, open, Path |  |
| `Reporter.elapsed` | 35-36 |  | monotonic |  |
| `Reporter.log` | 38-42 |  | write, elapsed | A line for the log file only. |
| `Reporter.emit` | 44-56 |  | round, write, flush, log, elapsed, dumps, get |  |
| `Reporter.step` | 58-59 |  | emit |  |
| `Reporter.progress` | 61-72 |  | monotonic, get, emit, update | At most one progress event per PROGRESS_EVERY per step, except the first, the last and forced ones. |
| `Reporter.warning` | 74-75 |  | emit |  |
| `Reporter.error` | 77-78 |  | emit |  |
| `Reporter.close` | 80-83 |  | close |  |
| `ProgressLines.__init__` | 101-109 |  |  |  |
| `ProgressLines.write` | 112-120 |  | splitlines, len, isinstance, loads, event |  |
| `ProgressLines.flush` | 122-123 |  | flush |  |
| `ProgressLines.fraction` | 125-134 |  | items, get, sum, values |  |
| `ProgressLines.event` | 136-171 |  | max, get, min, write, flush, fraction, join, split (+2) |  |

## `installer/gui.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `game_args` | 57-67 |  | list, len, append | The arguments for mlb.exe: what the window was started with, without its own. |
| `read_json` | 80-85 |  | loads, read_text, isinstance, Path |  |
| `load_settings` | 88-102 |  | legacy_settings, is_file, read_json, save_settings, items, unlink, rmdir |  |
| `save_settings` | 105-112 |  | mkdir, write_text, dumps |  |
| `install_state` | 115-123 |  | Path, loads, is_file, read_text, state_file | The install's fastball-install.json, or None when dest holds no finished install. |
| `default_dest` | 126-132 |  | default_dest, is_file, free_bytes | MLBTS inside the setup folder (portable), unless its disk lacks room for the game: then a folder on the disk |
| `shift_held` | 135-139 |  | bool, GetAsyncKeyState |  |
| `start_game` | 142-149 |  | Popen, str, Path | mlb.exe of dest, with the game's arguments; False (and why) when it could not start. |
| `newer_release` | 152-164 |  | get, save_settings, time, float, newer, latest | GitHub's latest release when it is newer than this setup, at most one request every UPDATE_EVERY seconds (the |
| `straight_to_game` | 167-180 |  | load_settings, get, any, shift_held, arg_after, install_state, setup_newer_than, newer (+3) | The game starts without the window when its install is ready and nothing waits for the player. True when it |
| `arg_after` | 183-189 |  | index | The command-line value after flag, or None. |
| `setup_newer_than` | 192-194 |  | newer, version_key | This setup should rebuild an install of that release: it is newer, or the install's release is not known. |
| `where` | 197-203 |  | lower, str, Path | A short phrase for where a file was found. |
| `App.__init__` | 207-264 |  | Tk, title, max, minsize, geometry, style, title_bar, Queue (+27) |  |
| `App.px` | 268-270 |  | round | n pixels at 100% display scale, in this display's pixels. |
| `App.wrap` | 273-275 |  | px | The wrap length of the body's text. |
| `App.style` | 277-343 |  | configure, Style, theme_use, map, button, px, layout, check_image (+3) | A flat dark theme over ttk's clam (standard library only). Labels keep one background everywhere, so the |
| `App.style.button` | 311-316 |  | configure, map |  |
| `App.check_image` | 345-378 |  | max, range, PhotoImage, put, tuple, rgb, append, join (+7) | An n x n checkbox: a rounded square of fill with a 1 px edge, a white tick when tick; smoothed edges. |
| `App.check_image.rgb` | 347-348 |  | tuple, int |  |
| `App.check_image.mix` | 350-351 |  | tuple, round, zip |  |
| `App.check_image.seg` | 357-361 |  | max, min |  |
| `App.title_bar` | 380-398 |  | c_uint, update_idletasks, GetParent, winfo_id, set_attr, int, c_int, colorref (+2) | A seamless title bar: Windows 11 paints it (and the window's edge) in the header's colour, so the two read |
| `App.title_bar.colorref` | 387-388 |  | c_uint, int |  |
| `App.header` | 400-415 |  | Frame, pack, Label, px, max |  |
| `App.screen` | 417-423 |  | Frame, pack, destroy, px |  |
| `App.section` | 425-427 |  | pack, Label, px, upper | A small heading over a group of fields or buttons. |
| `App.card` | 429-435 |  | Frame, pack, px | A raised panel with a coloured edge on its left (notices); returns its inside. |
| `App.footer` | 437-442 |  | Frame, pack, Separator, px | The bottom bar of a screen, under a line. |
| `App.show_form` | 446-504 |  | screen, footer, pack, section, Frame, columnconfigure, enumerate, Label (+17) |  |
| `App.detect` | 506-518 |  | find_game_files, find_keys, gpus, put, get, nvidia_rtx, fsr_gpu, ryujinx_save (+4) | Fill the empty fields from what is on the PC (a thread: it may look through a few folders). |
| `App.detected` | 520-545 |  | get, set, configure, next, pack, winfo_exists, hasattr, str (+9) |  |
| `App.validate` | 547-594 |  | strip, Path, identify, reserved, free_bytes, is_file, configure, read_text (+4) |  |
| `App.browse` | 596-608 |  | get, str, askdirectory, askopenfilename, set, home, Path, any (+3) |  |
| `App.start_install` | 610-628 |  | is_file, update, save_settings, run_setup, strip, reserved, configure, Path (+5) |  |
| `App.run_setup` | 632-658 |  | screen, footer, pack, section, Frame, Label, Progressbar, start (+5) |  |
| `App.read_events` | 660-669 |  | wait, put, strip, decode, loads |  |
| `App.poll` | 671-687 |  | after, get_nowait, detected, on_event, finished, offer_update, download_event |  |
| `App.on_event` | 689-731 |  | get, Frame, pack, Label, configure, start, max, append (+5) |  |
| `App.finished` | 733-750 |  | stop, winfo_children, configure, pack, show_launcher, destroy, Button, px (+1) |  |
| `App.cancel` | 752-758 |  | askyesno, run, str |  |
| `App.show_launcher` | 762-842 |  | screen, Path, setup_newer_than, pack, Frame, section, ryujinx_save, bool (+20) |  |
| `App.show_launcher.option` | 813-828 |  | Frame, pack, Button, Label, px, run_setup, str | One add-on: its name and whether it is in, what the button does, Add or Remove. |
| `App.check_update` | 846-853 |  | latest, newer, put | A thread: the latest release on GitHub; offered when newer than this setup. Failures stay quiet (offline). |
| `App.offer_update` | 855-872 |  | getattr, card, Frame, pack, winfo_children, get, winfo_exists, Button (+4) |  |
| `App.start_download` | 874-901 |  | screen, footer, pack, Label, Progressbar, Event, start, Button (+7) |  |
| `App.start_download.work` | 891-900 |  | put, download, str, type |  |
| `App.start_download.work.progress` | 892-893 |  | put |  |
| `App.download_event` | 903-928 |  | show_launcher, winfo_exists, after, showerror, configure, next, Popen, start_apply (+3) |  |
| `App.play` | 930-935 |  | start_game, after, game_args, showerror |  |
| `App.import_save` | 937-947 |  | run, strip, askyesno, str, decode, Path |  |
| `App.run` | 949-963 |  | protocol, mainloop, after, show_form, update, run_setup_preview, show_launcher, offer_update (+3) |  |
| `App.run.tour` | 951-960 |  | show_form, update, run_setup_preview, show_launcher, offer_update, destroy, Path, get |  |
| `App.run_setup_preview` | 965-979 |  | screen, Frame, pack, Label, Progressbar, on_event | The progress screen without a child process (selftest). |
| `App.close` | 981-990 |  | destroy, run, set, askyesno, str |  |
| `main` | 993-996 |  | straight_to_game, run, App |  |

## `installer/launcher/launcher.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `own_args` | 19-30 | static const wchar_t *(void) | GetCommandLineW | The command line after the program's own name (quoted or not), without the spaces before it. |
| `fail` | 32-39 | static void (const wchar_t *) | swprintf, MessageBoxW |  |
| `WinMain` | 41-65 | int (HINSTANCE, HINSTANCE, LPSTR, int) | own_args, GetModuleFileNameW, SetProcessDPIAware, fail, swprintf, GetFileAttributesW, wcslen, CreateProcessW (+1) |  |

## `installer/layout.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Layout.logs` | 59-61 |  |  | The setup's logs: logs in the setup folder (a repository: work/logs). |
| `Layout.default_dest` | 63-65 |  |  | The portable install folder: MLBTS inside the setup folder (a repository: work/install). |
| `Layout.reserved` | 67-77 |  | resolve, any, Path | dest is the setup folder itself or one of the setup's own folders (or inside one), which an update |
| `Layout.expected` | 79-80 |  |  |  |
| `Layout.patches` | 82-84 |  |  | The code patches for that game version (recomp/patches.py format), passed to recomp/gen.py --patches. |
| `Layout.missing` | 86-93 |  | str, expected, patches, exists | Paths the steps need that do not exist. |
| `release_layout` | 96-103 |  | Layout, is_file, strip, read_text |  |
| `dev_layout` | 106-115 |  | sorted, Layout, glob, strip, is_file, Path, read_text |  |
| `find` | 118-121 |  | resolve, is_file, release_layout, dev_layout, Path | The layout of root (default: the folder above this package). |
| `legacy_settings` | 124-128 |  | get, str, Path, home | %LOCALAPPDATA%\MLBTS-Native\setup.json: where setups up to 0.1.5 remembered the install. A newer setup without |

## `installer/steps.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `state_file` | 45-49 |  | Path, is_file | The install record of dest: STATE, or the older name when only that one is there. |
| `fingerprint` | 87-88 |  | hexdigest, sha256, encode, join, str |  |
| `sha256_file` | 91-96 |  | sha256, hexdigest, open, iter, update, read |  |
| `now_utc` | 99-100 |  | strftime, now |  |
| `gib` | 103-104 |  |  |  |
| `Context.__init__` | 108-113 |  | pick_version, load_state, fingerprint, lower, str |  |
| `Context.pick_version` | 115-129 |  | is_file, loads, sha256_file, values, read_text, identify, expected, Path | tools/data/expected-<version>.json of the game version this install builds: the picked update's, else the |
| `Context.romfs_version` | 131-140 |  | is_file, is_dir, int, strip, read_text | The update version the extracted data in game/romfs belongs to, None when there is none. Installs from |
| `Context.load_state` | 142-151 |  | state_file, is_file, loads, read_text, isinstance, get |  |
| `Context.save_state` | 153-159 |  | mkdir, with_name, write_text, replace, unlink, dumps |  |
| `Context.run_tool` | 161-185 |  | log, Popen, wait, next, InstallError, join, str, rstrip (+5) | Run a tool of the setup folder, its output to the log (and on_line), from the setup folder. A tool that fails |
| `Step.applies` | 193-195 |  |  | Whether this setup run has the step at all (an optional one nobody asked for is not even listed). |
| `Step.key` | 197-198 |  |  |  |
| `Step.current` | 200-201 |  |  |  |
| `Step.run` | 203-204 |  |  |  |
| `Check.run` | 212-249 |  | missing, reserved, free_bytes, log, plan_runs, InstallError, avx2, vulkan (+11) |  |
| `Check.check_files` | 251-283 |  | read_text, identify, log, InstallError, search, title_keys_for, is_file, getattr (+1) |  |
| `ExeFS.key` | 291-292 |  | fingerprint, dumps |  |
| `ExeFS.current` | 294-296 |  | all, is_file |  |
| `ExeFS.run` | 298-335 |  | insert, progress, load_keys, next, section_reader, mkdir, parse_pfs0, str (+10) |  |
| `RomFS.key` | 343-344 |  | fingerprint |  |
| `RomFS.current` | 346-348 |  | is_file, is_dir, romfs_version |  |
| `RomFS.run` | 350-393 |  | mkdir, write_text, progress, romfs_version, log, unlink, rmtree, exists (+9) |  |
| `RomFS.run.line` | 372-383 |  | match, progress, int, max, group, monotonic, gib |  |
| `Build.key` | 401-404 |  | patches, fingerprint, dumps, is_file, sha256_file |  |
| `Build.current` | 406-407 |  | is_file |  |
| `Build.run` | 409-448 |  | progress, patches, run_tool, match, with_suffix, with_name, copy2, replace (+5) |  |
| `Build.run.lift_line` | 414-418 |  | match, progress, int, group |  |
| `Build.run.build_line` | 427-432 |  | match, progress, int, group |  |
| `Equipment.wanted` | 460-465 |  | getattr, bool, get, wanted |  |
| `Equipment.owned` | 467-469 |  | wanted | With the packages option the player earns the equipment from packs, so none of it is owned at the start. |
| `Equipment.installed` | 471-476 |  | read_text |  |
| `Equipment.applies` | 478-479 |  | wanted, installed |  |
| `Equipment.key` | 481-483 |  | fingerprint, str, wanted, owned |  |
| `Equipment.current` | 485-486 |  | installed, wanted |  |
| `Equipment.run` | 488-505 |  | progress, run_tool, wanted, match, bool, int, group, owned |  |
| `Equipment.run.line` | 497-502 |  | match, bool, progress, int, group |  |
| `set_cfg` | 510-530 |  | with_name, write_text, replace, upper, name, is_file, splitlines, pop (+8) | Sets KEY=value lines in mlb.cfg (a value of None takes the key's lines out) and leaves every other line alone. |
| `set_cfg.name` | 513-515 |  | upper, startswith, strip |  |
| `Packages.wanted` | 551-555 |  | bool, getattr, get |  |
| `Packages.installed` | 557-563 |  | read_text, is_file, bool, search |  |
| `Packages.applies` | 565-566 |  | wanted, installed |  |
| `Packages.key` | 568-569 |  | fingerprint, str, wanted |  |
| `Packages.current` | 571-572 |  | installed, wanted |  |
| `Packages.run` | 574-607 |  | progress, mkdir, run_tool, set_cfg, exists, wanted, sorted, copy2 (+5) |  |
| `Finish.run` | 615-637 |  | upscalers, progress, rmtree, is_file, write_text, shortcuts, run, strip (+5) |  |
| `Finish.upscalers` | 639-653 |  | gpus, log, download, nvidia_rtx, fsr_gpu, join | The upscalers' libraries for this PC's graphics card, without asking: NVIDIA DLSS on a GeForce RTX, AMD FSR |
| `Finish.download` | 655-682 |  | is_file, log, mkdir, replace, sha256, urlopen, open, OSError (+11) | url into the install folder as name, checked by size and SHA-256. False when it could not be had (a |
| `shortcuts` | 685-695 |  | run, dict, str | 'MLB The Show 26' on the desktop and in the Start menu, through the Windows shell (WScript.Shell). Only when the |
| `all_steps` | 701-702 |  | s |  |
| `plan` | 705-715 |  | key, get, current | Which steps run: always ones, and those without a matching record or whose output is gone. |
| `run_steps` | 718-750 |  | plan, save_state, step, elapsed, round, error, log, run (+4) | Run the plan. Returns 'ok', 'failed' or 'cancelled'; the events and the log say why. |

## `installer/update.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `version_key` | 52-55 |  | match, strip, tuple, int, split, group | '0.1.10' -> (0, 1, 10); '-dev' and other suffixes ignored; None when there is no number. |
| `newer` | 58-61 |  | version_key | Version a is newer than version b (unknown versions are never newer). |
| `latest` | 64-78 |  | create_default_context, Request, sort, urlopen, load, match, get, group (+3) | The latest release's setup zip: {version, url, size, sha256 (or None), page}; None when there is none. |
| `ready` | 81-87 |  | any, is_file, version_key, read_text | folder holds an unpacked setup of that version (its VERSION is '<version>+<commit>'). |
| `download` | 90-150 |  | ready, mkdir, with_name, sha256, Request, rmtree, unlink, resolve (+24) | Download, check and unpack info's setup; returns the new setup folder. progress(text, done, total) is called |
| `start_apply` | 159-166 |  | Popen, str, getpid, Path | Starts apply() in the new release's own Python (its code does the swap), waiting for this process to end. The |
| `wait_for` | 169-176 |  | OpenProcess, int, WaitForSingleObject, CloseHandle |  |
| `retry` | 179-187 |  | range, fn, sleep | fn, again for up to 10 s while Windows refuses it: a virus scanner or Explorer may hold a file for a moment. |
| `apply` | 190-225 |  | mkdir, resolve, strftime, exists, append, log, reversed, Path (+7) | Moves the release in new over the one in root. The replaced files go to root/.update/old-<time>/; on a failure |
| `main` | 228-255 |  | ArgumentParser, add_argument, parse_args, mkdir, open, wait_for, next, log (+9) |  |
| `main.log` | 238-240 |  | write, flush |  |

---

_Generated by `tools/map_docs.py`; do not edit._
