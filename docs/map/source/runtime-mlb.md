# Functions in `runtime/mlb`

378 functions in 23 files. Purpose is the comment or docstring directly above the definition, blank when there is none. Calls lists direct callees by name (functions only).

## `runtime/mlb/account.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `load_uid` | 21-44 | static void (void) | rt_config, plat_file_mkdir_p, plat_dir_exists, rt_fatal, snprintf, plat_file_size, plat_random, plat_file_write_atomic … |  |
| `account_uid` | 46-52 | void (uint64_t *) | plat_mutex_lock, load_uid, plat_mutex_unlock |  |
| `same_uid` | 61 | static int (const Uid *) |  |  |
| `valid_handle` | 63-68 | static int (const UserHandle *) | same_uid |  |
| `need_handle` | 70-75 | static void (Cpu *, const char *, int) | plat_mutex_lock, valid_handle, arg_p, plat_mutex_unlock, rt_fatal |  |
| `ov_account_initialize` | 78-82 | static void (Cpu *) | account_uid | void Initialize() |
| `ov_open_user` | 85-99 | static void (Cpu *) | arg_p, rt_fatal, plat_mutex_lock, load_uid, plat_mutex_unlock, ret_x | bool TryOpenPreselectedUser(UserHandle *out) |
| `ov_close_user` | 102-109 | static void (Cpu *) | arg_p, plat_mutex_lock, valid_handle, rt_fatal, plat_mutex_unlock | void CloseUser(const UserHandle &) |
| `ov_user_id` | 112-119 | static void (Cpu *) | arg_p, plat_mutex_lock, valid_handle, plat_mutex_unlock, ret_x | Result GetUserId(Uid *out, const UserHandle &) |
| `ov_nickname` | 122-133 | static void (Cpu *) | arg_p, plat_mutex_lock, load_uid, same_uid, plat_mutex_unlock, memset, snprintf, cfg_value (+1) | Result GetNickname(Nickname *out, const Uid &): 33 bytes, NUL-terminated UTF-8; MLB_NICKNAME, default "Player" |
| `ov_nsa_available` | 136-141 | static void (Cpu *) | arg_p, need_handle, ret_x | Result IsNetworkServiceAccountAvailable(bool *out, const UserHandle &): no Nintendo Account is linked offline |
| `open_count` | 146-150 | static int (void) |  | The user lists. One local account: it always exists, is qualified for this application, and is open while any handle from TryOpenPreselectedUser is (the SDK's own friends code asks ListOpenUsers, so … |
| `list_users` | 152-163 | static void (Cpu *, int) | arg_p, arg_x, plat_mutex_lock, load_uid, open_count, plat_mutex_unlock, ret_x |  |
| `ov_list_open` | 166 | static void (Cpu *) | list_users | Result ListOpenUsers(int *, Uid *, int) and the overload with an arp::ApplicationInstanceId |
| `ov_list_all` | 168 | static void (Cpu *) | list_users | Result ListAllUsers(int *, Uid *, int); ListQualifiedUsers(int *, Uid *, int[, const ApplicationId &]) |
| `ov_user_count` | 171-175 | static void (Cpu *) | arg_p, ret_x | Result GetUserCount(int *) |
| `ov_user_exists` | 178-186 | static void (Cpu *) | arg_p, plat_mutex_lock, load_uid, same_uid, plat_mutex_unlock, ret_x | Result GetUserExistence(bool *, const Uid &) |
| `ov_last_opened` | 189-196 | static void (Cpu *) | arg_p, plat_mutex_lock, load_uid, plat_mutex_unlock, ret_x | Result GetLastOpenedUser(Uid *) |
| `ov_nsa_id` | 201 | static void (Cpu *) | rt_fatal |  |
| `ov_nsa_ensure` | 202 | static void (Cpu *) | rt_fatal |  |
| `ov_nsa_token` | 203 | static void (Cpu *) | rt_fatal |  |
| `ov_nsa_license` | 204 | static void (Cpu *) | rt_fatal |  |
| `ov_na_request` | 205 | static void (Cpu *) | rt_fatal |  |
| `ov_nsa_token_async` | 206 | static void (Cpu *) | rt_fatal |  |

## `runtime/mlb/am.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `note` | 23-25 | static void (const IpcSession *, const IpcRequest *, const char *) | rt_log |  |
| `event_copy` | 30-33 | static uint32_t (AmEvent *) | kern_event_new, kern_event_readable |  |
| `msg_push` | 45-50 | static void (uint32_t) | rt_fatal, kern_event_new, kern_event_signal |  |
| `msg_start` | 52-59 | static void (void) | plat_mutex_lock, msg_push, plat_mutex_unlock |  |
| `oe_set_focus` | 66 | void (int) | plat_xchg32, cfg_bool |  |
| `oe_push_message` | 68-72 | void (uint32_t) | plat_mutex_lock, msg_push, plat_mutex_unlock |  |
| `common_state_getter` | 74-146 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | plat_mutex_lock, event_copy, plat_mutex_unlock, memmove, kern_event_clear, rt_log, ipc_out, plat_cas32 (+2) |  |
| `self_controller` | 148-197 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | rt_log, fflush, exit, event_copy, kern_event_signal, note, ipc_out, ipc_unimplemented |  |
| `window_controller` | 199-209 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | ipc_out, ipc_unimplemented |  |
| `audio_controller` | 211-221 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | note, ipc_out, ipc_unimplemented |  |
| `unserved` | 224-227 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | ipc_unimplemented | Interfaces the SDK opens during init but MLB has not used yet: every command stops with a named fatal. |
| `storage_unref` | 232-237 | static void (void *) | plat_dec32, free |  |
| `in_buffer` | 239-241 | static const IpcBuffer *(const IpcRequest *) |  |  |
| `out_buffer` | 243-245 | static const IpcBuffer *(const IpcRequest *) |  |  |
| `storage_accessor` | 247-270 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | ipc_out, ipc_arg, in_buffer, out_buffer, rt_fatal, ipc_guest, memcpy, ipc_unimplemented |  |
| `storage` | 272-281 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | plat_inc32, ipc_session_new, storage_accessor, storage_unref, ipc_unimplemented |  |
| `storage_new` | 283-290 | static uint32_t (const void *, uint64_t) | calloc, rt_fatal, memcpy, ipc_session_new, storage, storage_unref |  |
| `application_functions` | 296-366 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | ipc_arg, account_uid, memcpy, storage_new, note, ipc_out, cfg_value, strlen (+4) |  |
| `application_proxy` | 368-386 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | common_state_getter, self_controller, window_controller, audio_controller, unserved, application_functions, ipc_session… |  |
| `am_applet_oe_handler` | 389-397 | void (IpcSession *, const IpcRequest *, IpcResponse *) | msg_start, ipc_session_new, application_proxy, ipc_unimplemented | IApplicationProxyService |

## `runtime/mlb/aoc.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `event_copy` | 11-14 | static uint32_t (uint32_t *) | kern_event_new, kern_event_readable |  |
| `purchase_event_manager` | 16-24 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | event_copy, ipc_unimplemented |  |
| `aoc_u_handler` | 26-54 | void (IpcSession *, const IpcRequest *, IpcResponse *) | ipc_out, event_copy, ipc_session_new, purchase_event_manager, ipc_unimplemented |  |

## `runtime/mlb/boot.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ctor_state` | 25 | static uint32_t (const RtLoaded *) |  |  |
| `caller` | 26 | static const char *(const Cpu *, char *, int) | ldr_describe |  |
| `read_sac` | 35-56 | static void (const uint8_t *, size_t) | memcpy, memcmp, rt_fatal, rt_log |  |
| `rt_service_allowed` | 58-65 | int (const char *) | strlen, strncmp, strcmp |  |
| `check_npdm` | 69-81 | static void (void) | ldr_read_verified, rt_config, memcmp, rt_fatal, memcpy, read_sac, free | kernel.c builds the main thread with priority 44, core 0 and a 1 MiB stack; MLB 1.0.15's main.npdm asks for the same (docs/recon-report.md, NPDM), so a different npdm means a different game build. |
| `cb_loader_ready` | 84-87 | static void (Cpu *) | rt_log | ---- the three callbacks of nn::init::Start (rtld's job on hardware) |
| `cb_module_inits` | 91-104 | static void (Cpu *) | plat_cas32, rt_fatal, ldr_count, ldr_module, rt_log, rt_call, ctor_state, plat_xchg32 | DT_INIT registers the module with musl (__nnmusl_init_dso) and runs its init_array; the constructor flag reads 2 afterwards. |
| `cb_module_finis` | 106-109 | static void (Cpu *) | rt_fatal, caller |  |
| `rt_boot_event` | 111-117 | void (const char *, Cpu *, const char *) | rt_stats, rt_log, ldr_describe |  |
| `guest_main` | 121-130 | static void (Cpu *) | kern_main_thread, ldr_symbol, rt_fatal, rt_log, ldr_describe, rt_call |  |
| `rt_boot` | 132-164 | void (void) | check_npdm, packages_start, ldr_load, rt_config, packages_loaded, tutorials_apply, rtts_autosave_apply, cache_storage_a… |  |

## `runtime/mlb/cache_storage.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `cache_storage_apply` | 24-34 | void (void) | cfg_bool, rt_config, snprintf, plat_fs_kind, plat_file_mkdir_p, rt_log | boot.c: before the guest starts. |

## `runtime/mlb/cfg.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `cfg_init` | 150 | void (void) |  |  |
| `norm_key` | 153-160 | static const char *(const char *, char *) | strncmp, toupper | "TOTK_X", "MLB_X" or "X" -> "X", upper case, into k (64 bytes). |
| `cfg_get` | 162-175 | const char *(const char *) | norm_key, snprintf, getenv, plat_mutex_lock_shared, strcmp, plat_mutex_unlock_shared |  |
| `cfg_set` | 177-191 | void (const char *, const char *) | norm_key, _strdup, plat_mutex_lock, strcmp, rt_fatal, snprintf, plat_mutex_unlock |  |
| `cfg_load_file` | 197-225 | int (void) | plat_exe_dir_wide, wcscat, _wfopen, fgets, strpbrk, strchr, strlen, cfg_set (+3) | fastball: settings from mlb.cfg beside the executable, one KEY=VALUE per line (MLB_X, TOTK_X or X; '#' or ';' starts a comment), so a player can switch an experiment without a new build or environmen… |
| `cfg_version` | 227 | unsigned int (void) |  |  |
| `cfg_is_set` | 228 | int (const char *) | cfg_get |  |
| `cfg_from_env` | 230-237 | int (const char *) | norm_key, snprintf, getenv |  |
| `cfg_set_saved` | 244-253 | void (const char *, const char *) | norm_key, cfg_set, plat_mutex_lock, strcmp, snprintf, plat_mutex_unlock |  |
| `cfg_last_save_ok` | 261 | int (void) |  |  |
| `cfg_save` | 263-283 | int (void) | plat_mutex_lock, plat_mutex_lock_shared, snprintf, strcmp, plat_mutex_unlock_shared, save_file, plat_mutex_unlock |  |
| `save_file` | 285-335 | static int (char (*)[64], char (*)[256], int) | plat_exe_dir_wide, wcscat, swprintf, _wfopen, fclose, memset, fgets, strchr (+11) |  |
| `cfg_reset` | 337-349 | int (const char *const *, int) | cfg_meta, cfg_from_env, cfg_get, strcmp, cfg_set_saved |  |
| `cfg_meta_at` | 351 | const CfgMeta *(int) |  |  |
| `cfg_each_active` | 353-358 | void (void (*)(const char *, const char *, int, void *), void *) | cfg_get, fn, cfg_from_env |  |
| `cfg_meta` | 360-366 | const CfgMeta *(const char *) | norm_key, strcmp |  |
| `cfg_value` | 368-374 | const char *(const char *) | cfg_get, cfg_meta, rt_fatal |  |
| `default_number` | 376 | static double (const char *) | strtod, cfg_meta |  |
| `cfg_double` | 378-383 | double (const char *) | cfg_value, strtod, default_number |  |
| `cfg_int` | 385-390 | int (const char *) | cfg_value, strtol, default_number |  |
| `cfg_bool` | 392 | int (const char *) | strcmp, cfg_value |  |

## `runtime/mlb/framerate.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `addrs_init` | 70-90 | static void (void) | strcmp, rt_log |  |
| `limit_live` | 92-110 | static void (void) | cfg_version, cfg_value, strcmp, strtol, rt_log |  |
| `limit_hz` | 113-117 | static double (void) | gfx_window_refresh_hz | The limit in frames per second: the setting, or the monitor's rate (60 while it is not known). |
| `frame_step_realtime` | 119 | int (void) |  |  |
| `frame_rate_note` | 122-127 | const char *(void) | limit_hz | Under the menu's row (ui/menu.cpp): why the limit is not in effect now; NULL when it is. |
| `frame_step_cap_ns` | 129 | uint64_t (void) | limit_hz |  |
| `speed_report` | 134-147 | static void (uint64_t) | rt_log | MLB_TRACE=perf: every 600 presents, the game time its frame steps added up to against the wall time between the presents' display times. 1.00 is the game at its normal speed; above it the game runs f… |
| `frame_step_present` | 151-176 | void (uint64_t, int) | limit_live, addrs_init, speed_report, limit_hz, rt_log | Every present (nvnQueuePresentTexture, after this frame's pacing): decides the next frame. The game's frame timer runs at the start of the next frame and reads the count then. |

## `runtime/mlb/harness.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `now_s` | 34 | static double (void) | plat_now_ns |  |
| `harness_active` | 36 | int (void) |  |  |
| `harness_scenario` | 37 | const HarnessScenario *(void) |  |  |
| `harness_match_settings_filled` | 38 | int (void) |  |  |
| `harness_frame_tick` | 46-59 | void (void) | _InterlockedIncrement, EnterCriticalSection, plat_now_ns, fprintf, fflush, LeaveCriticalSection |  |
| `harness_framelog_stop` | 61-68 | void (void) | EnterCriticalSection, LeaveCriticalSection, fclose, rt_log |  |
| `framelog_atexit` | 71 | static void (void) | harness_framelog_stop | exit() closes the streams after the atexit handlers while other threads may still present: ours is closed first |
| `harness_framelog_start` | 73-88 | int (const char *) | rt_log, fopen, setvbuf, fprintf, EnterCriticalSection, LeaveCriticalSection, atexit, framelog_atexit (+1) |  |
| `harness_framelog_active` | 90 | int (void) |  |  |
| `trim` | 93-98 | static char *(char *) | isspace, strlen | ---- scenario file |
| `bad` | 101-105 | static int (HarnessScenario *, const char *, const char *, const char *) | rt_log | logs the line and the key; the return ends the caller |
| `num` | 108-115 | static int (const char *, uint64_t, uint64_t, uint64_t *) | strtoull | The whole of val as one number (base 0) from min to max: 1 ok. "-1" wraps to a huge number and fails. |
| `parse_dump` | 119-167 | static int (const char *, HarnessDump *, HarnessScenario *, const char *) | memset, snprintf, strchr, bad, strcmp, trim, num, sscanf (+1) | "texture:fmt=0x25,size=512x512[,count=N]" or "buffer:addr=0x7004651350,size=256[,at=<marker>]" into d. 0 ok; else -1 with the problem logged under where (`<file> line <n>`, or `dump_now`): a bad valu… |
| `team` | 170-175 | static int (const char *, int *) | strtol | "0".."29" or empty into out: 1 when it is a team, 0 (reported) otherwise |
| `harness_parse_file` | 177-228 | int (const char *, HarnessScenario *) | fopen, snprintf, fgets, strncmp, memmove, strlen, trim, strchr (+9) |  |
| `mkdirs` | 231-237 | static void (const char *) | snprintf, CreateDirectoryA | ---- dumps |
| `write_dump` | 240-261 | static void (const void *, uint64_t, char *, const char *) | cfg_get, snprintf, mkdirs, _InterlockedIncrement, sha256, sprintf, fopen, fwrite (+3) | <out>/<name>-<n>.raw and .sha256 (sha256sum format); returns the hex digest in hex[65]. |
| `dump_buffers` | 264-274 | static void (const char *) | strcmp, plat_mem_readable, rt_log, write_dump | g_lock. marker NULL: the dumps without an `at` |
| `harness_request_stop` | 276-284 | void (const char *) | EnterCriticalSection, snprintf, _InterlockedExchange, LeaveCriticalSection |  |
| `harness_marker` | 286-299 | void (const char *) | rt_log, now_s, EnterCriticalSection, fprintf, fflush, LeaveCriticalSection, dump_buffers, strcmp (+1) |  |
| `harness_texture_write` | 301-317 | void (unsigned int, unsigned int, unsigned int, const void *, uint64_t) | EnterCriticalSection, write_dump, LeaveCriticalSection, harness_marker |  |
| `harness_dump_now` | 321-350 | int (const char *) | parse_dump, EnterCriticalSection, plat_mem_readable, write_dump, rt_log, LeaveCriticalSection | One-off dump on demand, in a scenario's dump form: a buffer is written now, a texture form is armed for the next matching write. |
| `write_teams` | 354-359 | static void (uint8_t *) | rt_log | ---- teams Every copy of the team in the match-settings struct; one copy alone gave Dodger Stadium with wrong uniforms. |
| `harness_set_teams` | 361-366 | void (int, int) | write_teams |  |
| `watcher` | 369-396 | static DWORD (void *) | Sleep, plat_mem_readable, _InterlockedExchange, write_teams, harness_marker, now_s, harness_request_stop, rt_log (+6) | ---- watcher thread |
| `harness_init` | 398-433 | void (void) | cfg_get, InitializeCriticalSection, plat_now_ns, harness_parse_file, rt_log, plat_exit, team, harness_marker (+5) |  |

## `runtime/mlb/hdtex.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `cmp_entry` | 37-40 | static int (const void *, const void *) |  |  |
| `cmp_name` | 42-44 | static int (const void *, const void *) | strcmp |  |
| `init` | 46-80 | static void (void *) | cfg_get, strcmp, snprintf, fopen, fgets, strlen, strncmp, sscanf (+9) |  |
| `mlb_hd_on` | 82-85 | int (void) | plat_once, init |  |
| `mlb_hd_shape` | 87-92 | int (uint32_t, uint32_t, uint32_t) | mlb_hd_on |  |
| `mlb_hd_find` | 94-104 | const MlbHdEntry *(const void *, size_t, uint32_t, uint32_t, uint32_t) | mlb_hd_on, bsearch, cmp_entry |  |
| `mlb_hd_hash` | 106 | uint64_t (const MlbHdEntry *) |  |  |
| `mlb_hd_name` | 107 | const char *(const MlbHdEntry *) |  |  |
| `rd32` | 109 | static uint32_t (const uint8_t *, size_t) |  |  |
| `blk4` | 110 | static uint32_t (uint32_t) |  |  |
| `mip` | 111 | static uint32_t (uint32_t, unsigned int) |  |  |
| `level_to_rows` | 114-123 | static void (const uint8_t *, size_t, uint32_t, uint32_t, uint32_t, uint8_t *) | blk4, memset, memcpy | One PS5 level's bytes into plain block rows (lh rows of lw blocks). |
| `fail` | 126-129 | static void (const char *, const char *) | rt_log | A file that cannot be read (the dump's drive gone) is tried again at every upload of its texture: logged a few times. |
| `mlb_hd_load` | 131-194 | int (const MlbHdEntry *, MlbHdTex *) | memset, snprintf, fopen, fail, fseek, ftell, fread, fclose (+11) |  |
| `mlb_hd_free` | 196-199 | void (MlbHdTex *) | free, memset |  |
| `pf_main` | 216-231 | static void (void *) | plat_thread_priority, plat_mutex_lock, plat_cond_wait, plat_mutex_unlock, plat_now_ns, mlb_hd_load, mlb_hd_free, rt_log |  |
| `rt_host_opened` | 233-255 | void (const char *) | mlb_hd_on, cfg_bool, strstr, strncmp, strlen, strcmp, snprintf, bsearch (+6) |  |

## `runtime/mlb/heap.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `allocator` | 25-35 | static uint64_t (void) | ldr_symbol, mem_guest_readable |  |
| `walk_cb` | 49-69 | static void (Cpu *) | mem_guest_readable, ret_x |  |
| `by_growth` | 71-75 | static int (const void *, const void *) |  |  |
| `census` | 77-117 | static void (Cpu *, uint64_t, uint64_t) | calloc, rt_call, rt_log, by_growth, qsort, kern_threads_with_stack_in, snprintf, mem_guest_readable |  |
| `mlb_heap_init` | 119-121 | void (void) | hostfn_register, walk_cb |  |
| `mlb_heap_tick` | 123-148 | void (Cpu *) | kern_now_ns, allocator, ldr_symbol, cfg_bool, ldr_module, rt_log, rt_call, census |  |

## `runtime/mlb/hid.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `xinput_load` | 82-91 | static void (void *) | LoadLibraryA, GetProcAddress, rt_log |  |
| `xinput_read` | 95-112 | static int (XPad *) | plat_once, xinput_load, x_get, rt_log |  |
| `clamp_stick` | 114 | static int32_t (int32_t) |  |  |
| `dead_zone_of` | 121-125 | static double (const char *) | cfg_get, cfg_double |  |
| `knobs` | 127-136 | static void (void) | cfg_version, dead_zone_of, cfg_double, cfg_bool |  |
| `dead_zone` | 140-151 | static void (int32_t *, int32_t *, double) | sqrt, clamp_stick, lrint | A radial dead zone: a stick inside dz of its travel reads as centred; past it, the rest of the travel is spread over the whole range, so a small push still starts at zero and full deflection stays fu… |
| `window_focused` | 153-158 | static int (void) | GetForegroundWindow, GetWindowThreadProcessId, GetCurrentProcessId |  |
| `key` | 160 | static int (int) | GetAsyncKeyState |  |
| `movie_is` | 176-180 | static int (const char *, int, const char *const *) | strlen, memcmp |  |
| `hid_game_log` | 182-206 | void (const char *, int) | memcmp, movie_is, strcmp, cfg_value, rt_log |  |
| `hid_face_position` | 208-218 | int (void) | cfg_version, cfg_value, strcmp |  |
| `face_bits` | 223-240 | static uint64_t (const FaceIn *, int) | hid_face_position, plat_mutex_lock, plat_mutex_unlock | The Switch bits of the held face buttons. When the mapping changes (auto: a screen changed), a button held at that moment is ignored until released: the A that leaves the pause menu would otherwise t… |
| `pad_bits` | 243-259 | static uint64_t (const XPad *, FaceIn *) |  | The Switch buttons of an XInput pad state, but the face buttons (into *face). |
| `pad_family` | 288-297 | static const char *(SDL_GamepadType) |  |  |
| `sdl_load` | 299-343 | static void (void *) | strcmp, cfg_value, rt_log, GetModuleFileNameW, wcscpy, LoadLibraryExW, SDL_SetHint, GetProcAddress (+23) |  |
| `switch_of_label` | 345-353 | static int (SDL_GamepadButtonLabel) |  |  |
| `hid_prompt_kind` | 363 | int (void) |  |  |
| `prompt_kind_set` | 365-368 | static void (int) | rt_log |  |
| `pad_kind` | 370-380 | static int (SDL_Gamepad *) | p_SDL_GetGamepadType, p_SDL_GetGamepadButtonLabel |  |
| `sdl_scan` | 383-414 | static void (void) | p_SDL_GamepadConnected, rt_log, p_SDL_CloseGamepad, prompt_kind_set, plat_now_ns, p_SDL_GetGamepads, p_SDL_OpenGamepad,… | Under sdl_lock: drop the pads that went away; once a second open the ones that arrived. Logs each change. |
| `sdl_bits` | 418-440 | static uint64_t (const SdlPad *, FaceIn *, int *) | p_SDL_GetGamepadButton, p_SDL_GetGamepadAxis | Under sdl_lock: the Switch buttons of one SDL pad but the face buttons (into *face); its guide button (Xbox, PS) ORs into *guide. |
| `take_stick` | 445-447 | static void (int32_t *, int32_t *, int32_t, int32_t) |  |  |
| `pad_read` | 451-495 | static int (PadIn *, int) | memset, plat_once, sdl_load, xinput_read, prompt_kind_set, pad_bits, face_bits, clamp_stick (+9) | 1 when a controller is connected. SDL's y axes grow downwards, the Switch's upwards. overlay: the settings menu's read (face_bits). |
| `pad_rumble` | 498-513 | static void (uint16_t, uint16_t) | plat_once, sdl_load, plat_mutex_lock, p_SDL_RumbleGamepad, plat_mutex_unlock, xinput_load, x_set | Both motors of every controller, 0..65535 each. |
| `hid_menu_pad` | 517-522 | int (uint64_t *, int32_t *, int32_t *) | pad_read | fastball: the in-game settings menu (ui/menu.cpp) reads the pad itself while it is open, in Switch button bits (the same as the game's: A 0, B 1, X 2, Y 3, L 6, R 7, ZL 8, ZR 9, d-pad 12..15). 0 with… |
| `hid_stick_percent` | 526-535 | int (double *) | pad_read, fmin, sqrt | fastball: the settings menu's dead zone rows show how far each stick is pushed now, before the dead zone (a drifting stick's resting value). now[0] left, now[1] right, in percent of full travel; 0 wi… |
| `input_block` | 539 | void (int) |  |  |
| `harness_auto_press` | 544-563 | static uint64_t (void) | cfg_get, atol, strchr, rt_log, kern_now_ns | The merged controller state: buttons and sticks. fastball: MLB_HARNESS_PRESS=<period ms>[,A\\|B\\|X\\|Y\\|PLUS] holds that button (A by default) for 120 ms every period, for unattended test runs: cut… |
| `poll` | 565-620 | static void (NpadState *) | knobs, pad_read, dead_zone, window_focused, key, menu_toggle, menu_is_open, harness_auto_press |  |
| `id_of` | 622-626 | static uint32_t (Cpu *, int, const char *) | arg_p, rt_fatal |  |
| `connected` | 628-633 | static int (uint32_t) | plat_mutex_lock_shared, plat_mutex_unlock_shared |  |
| `ov_initialize_npad` | 637-643 | static void (Cpu *) | plat_mutex_lock, plat_mutex_unlock, rt_log | ---- overrides void InitializeNpad() |
| `ov_supported_ids` | 646-653 | static void (Cpu *) | arg_p, arg_x, rt_fatal, rt_log | void SetSupportedNpadIdType(const NpadIdType *ids, size_t count) |
| `ov_set_supported_styles` | 656-663 | static void (Cpu *) | plat_mutex_lock, arg_x, plat_mutex_unlock, rt_log | void SetSupportedNpadStyleSet(NpadStyleSet styles): a 32-bit flag set in w0 |
| `ov_get_supported_styles` | 666-670 | static void (Cpu *) | plat_mutex_lock_shared, ret_x, plat_mutex_unlock_shared | NpadStyleSet GetSupportedNpadStyleSet() |
| `ov_style_set` | 673 | static void (Cpu *) | ret_x, connected, id_of | NpadStyleSet GetNpadStyleSet(const NpadIdType &id) |
| `repeat_pace` | 691-735 | static void (uint64_t) | strcmp, frame_step_realtime, mem_guest_readable |  |
| `npad_state` | 739-763 | static void (Cpu *, int, const char *) | arg_p, rt_fatal, id_of, memset, kern_now_ns, connected, plat_mutex_lock, poll (+2) | void GetNpadState(NpadXxxState *out, const NpadIdType &id): the latest sample. The full-key state is the controller's; the other styles' states read as disconnected (all zero but the sampling number). |
| `ov_state_full_key` | 764 | static void (Cpu *) | npad_state |  |
| `ov_state_other` | 765 | static void (Cpu *) | npad_state |  |
| `ov_hold_type` | 768 | static void (Cpu *) |  | void SetNpadJoyHoldType(NpadJoyHoldType): only matters for single Joy-Cons |
| `ov_initialize_touch` | 771 | static void (Cpu *) |  | void InitializeTouchScreen(): no touch input on this host |
| `ov_touch_states` | 775-783 | static void (Cpu *) | arg_p, arg_x, ret_x, memset, kern_now_ns, memcpy | int GetTouchScreenStates<1>(TouchScreenState<1> *out, int count): one sample with no touches. TouchScreenState<1> is {u64 sampling number, s32 touch count, u32 reserved, TouchState[1] (0x28 bytes)} (… |
| `ov_controller_support` | 787-792 | static void (Cpu *) | arg_p, rt_log, ret_x | Result ShowControllerSupport(ControllerSupportResultInfo *out, const ControllerSupportArg &): the applet would let the player pick controllers; one is always connected, so it returns at once with pla… |
| `ov_vib_handles` | 799-809 | static void (Cpu *) | arg_p, arg_x, id_of, memcpy, ret_x | int GetVibrationDeviceHandles(VibrationDeviceHandle *out, int n, const NpadIdType &id, NpadStyleSet style) |
| `ov_vib_init` | 812 | static void (Cpu *) |  | void InitializeVibrationDevice(const VibrationDeviceHandle &) |
| `ov_vib_info` | 816-820 | static void (Cpu *) | arg_p | void GetVibrationDeviceInfo(VibrationDeviceInfo *out, const VibrationDeviceHandle &): linear resonant actuators, left and right |
| `ov_vib_send` | 823-835 | static void (Cpu *) | arg_p, knobs, plat_mutex_lock, plat_mutex_unlock, pad_rumble, fminf, fmaxf | void SendVibrationValue(const VibrationDeviceHandle &, const VibrationValue &) |

## `runtime/mlb/main.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `log_time_on` | 46-62 | static int (void) | getenv, plat_now_ns, time, localtime_s, strftime, rt_log |  |
| `rt_log_raw` | 64-82 | void (const char *, size_t) | log_time_on, log_raw_plain, snprintf, plat_now_ns, memcpy |  |
| `log_raw_plain` | 84-94 | static void (const char *, size_t) | fwrite, __acrt_iob_func, memcpy, plat_append_write |  |
| `rt_vlogf` | 96-100 | void (const char *, va_list) | vsnprintf, rt_log_raw |  |
| `rt_logf` | 102-107 | void (const char *, ...) | __va_start, rt_vlogf |  |
| `rt_log` | 109-119 | void (const char *, ...) | snprintf, __va_start, vsnprintf, rt_log_raw |  |
| `rt_log_path` | 121-123 | const char *(void) |  |  |
| `log_open` | 125-168 | static void (void) | plat_exe_path, plat_last_sep, strrchr, cfg_get, snprintf, memcpy, plat_file_mkdir_p, plat_append_open (+3) |  |
| `parse_trace` | 171-186 | static void (void) | cfg_get, strcspn, strlen, strncmp, rt_log | MLB_TRACE (or TOTK_TRACE) = svc,host,ipc,fs,gfx,perf,sched,audio,present,all |
| `rt_sha256` | 188 | void (const void *, size_t, uint8_t *) | sha256 |  |
| `rt_config` | 191 | const RtConfig *(void) |  |  |
| `fn_peek_value` | 205-217 | static int (uint64_t, uint32_t *) | plat_mem_readable |  |
| `fnprof_hit` | 218-273 | void (uint64_t, uint64_t, uint64_t) | rt_log, ldr_describe, fn_peek_value, ldr_module |  |
| `parse_fntrace` | 275-305 | static void (void) | getenv, strtoull, cfg_get, rt_log |  |
| `rt_brk` | 307-310 | void (Cpu *, uint32_t, uint64_t) __attribute__((noreturn)) | rt_fatal, ldr_describe |  |
| `rt_udf` | 312-316 | void (Cpu *, uint64_t) __attribute__((noreturn)) | rt_fatal, ldr_describe |  |
| `tick_scale_init` | 320 | static void (void) | plat_scale, plat_counter_hz |  |
| `rt_ticks` | 321 | uint64_t (void) | plat_scaled, plat_counter |  |
| `by_host` | 328-331 | static int (const void *, const void *) |  |  |
| `lifted_function` | 334-355 | static uint64_t (uintptr_t) | rt_linked_modules, malloc, qsort, by_host |  |
| `crash_handler` | 357-407 | static void (const PlatCrash *) | plat_xchg32, plat_exit, rt_logf, rt_log_raw, lifted_function, ldr_describe, plat_exe_base, kern_cpu (+6) |  |
| `print_settings` | 436-447 | static void (FILE *) | fputs, cfg_meta_at, cfg_meta, tolower, fprintf |  |
| `cli_say` | 451-461 | static void (int, const char *, int) | plat_console_attach, fputs, __acrt_iob_func, print_settings, snprintf, plat_message | Shows text a command-line answer gives: on the console the game was started from, else in a message box (a shortcut with a wrong flag must not end the game without a word). |
| `usage_error` | 463-470 | static int (const char *, const char *) | snprintf, cli_say |  |
| `flag_setting` | 473-478 | static const CfgMeta *(const char *, size_t, char *) | toupper, cfg_meta | "--fps-limit" -> "FPS_LIMIT" (k, 64 bytes); the setting's row, or NULL |
| `cli_set` | 482-492 | static void (const char *, const char *) | snprintf, strncmp, toupper, plat_setenv, cfg_set, rt_log, cfg_meta | A setting from the command line: cfg_set (this run, not saved), and the environment's MLB_X / TOTK_X removed, which would otherwise win over it. |
| `beside_exe` | 496-507 | static const char *(const char *) | plat_exe_path, plat_last_sep, snprintf | A relative default path (an installed folder: tools/build.py --portable bakes game/exefs, game/romfs and profile) is taken beside mlb.exe, so the folder works wherever the player put it and whatever … |
| `main` | 509-614 | int (int, char **) | mem_init, rt_log, setvbuf, __acrt_iob_func, plat_crash_hook, crash_handler, cfg_load_file, strcmp (+22) |  |

## `runtime/mlb/packages.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `packages_on` | 38 | int (void) |  |  |
| `few` | 41-44 | static int (void) |  | The first lines of a kind only: a game that keeps retrying must not fill the log. |
| `read_ready` | 58-73 | static void (void *) | memchr, plat_child_read, plat_mutex_lock, plat_mutex_unlock, plat_child_stop, plat_event_set |  |
| `server_start` | 76-137 | static int (void) | plat_exe_path, plat_last_sep, cfg_get, snprintf, plat_file_exists, rt_log, plat_child_start, rt_config (+11) | Starts tools/packages/server.py and waits for its "ready <port>" line. 1 when it listens. |
| `find_text` | 147-155 | static uint8_t *(uint8_t *, const uint8_t *, const char *) | strlen, memchr, memcmp |  |
| `trusted_certificates` | 157-173 | static uint8_t *(const RtLoaded *, size_t *) | find_text, strnlen |  |
| `trust_local_server` | 176-205 | static int (const RtLoaded *) | plat_file_read, find_text, rt_log, free, trusted_certificates, plat_mem_protect, memcpy, memset | Puts the local server's certificate in place of that list. 1 when the game now trusts it (and nothing else). |
| `roster_is_current` | 214 | static void (Cpu *) | ret_x |  |
| `skip_live_roster_check` | 216-230 | static void (const RtLoaded *) | plat_mem_readable, rt_log, hostfn_register, roster_is_current |  |
| `get` | 248-251 | static Sock *(int) |  |  |
| `fail` | 253-256 | static int (int) |  |  |
| `from_wsa` | 258-269 | static int (int) |  |  |
| `ov_init` | 277 | static void (Cpu *) | ret_x |  |
| `ov_socket` | 279-291 | static void (Cpu *) | arg_x, ret_x, fail, socket, plat_mutex_lock, plat_mutex_unlock, from_wsa, WSAGetLastError (+1) |  |
| `ov_connect` | 293-322 | static void (Cpu *) | arg_x, arg_p, get, ret_x, fail, memcpy, ntohl, few (+9) |  |
| `msg_flags` | 324 | static int (int) |  |  |
| `ov_send` | 326-334 | static void (Cpu *) | arg_p, arg_x, get, ret_x, fail, send, from_wsa, WSAGetLastError |  |
| `ov_recv` | 336-349 | static void (Cpu *) | arg_p, arg_x, get, ret_x, fail, ioctlsocket, kern_core_away, recv (+4) |  |
| `ov_close` | 351-357 | static void (Cpu *) | plat_mutex_lock, get, arg_x, closesocket, plat_mutex_unlock, ret_x, fail |  |
| `ov_shutdown` | 359-363 | static void (Cpu *) | get, arg_x, shutdown, ret_x, fail |  |
| `ov_poll` | 367-387 | static void (Cpu *) | arg_p, arg_x, ret_x, fail, get, kern_core_away, WSAPoll, kern_core_back (+2) |  |
| `ov_select` | 390-418 | static void (Cpu *) | arg_p, kern_core_away, Sleep, kern_core_back, select, __WSAFDIsSet, ret_x, fail (+2) | int Select(int nfds, FdSet *r, FdSet *w, FdSet *e, TimeVal *): FdSet is 1024 bits in u64 words; TimeVal {s64, s64} |
| `ov_fcntl` | 420-432 | static void (Cpu *) | get, arg_x, ret_x, fail, ioctlsocket |  |
| `ov_ioctl` | 434-449 | static void (Cpu *) | get, arg_x, arg_p, ret_x, fail, ioctlsocket |  |
| `ov_setsockopt` | 451-460 | static void (Cpu *) | get, arg_x, arg_p, ret_x, fail, setsockopt |  |
| `ov_getsockname` | 462-466 | static void (Cpu *) | arg_p, memset, htonl, memcpy, ret_x |  |
| `ov_bind` | 468 | static void (Cpu *) | ret_x, get, arg_x, fail |  |
| `ov_sendto` | 469 | static void (Cpu *) | ov_send |  |
| `ov_recvfrom` | 470 | static void (Cpu *) | ov_recv |  |
| `ov_errno` | 471 | static void (Cpu *) | ret_x |  |
| `ours` | 482-488 | static int (const char *) | strlen, _stricmp, strcmp |  |
| `ov_gethostbyname` | 490-507 | static void (Cpu *) | arg_p, ours, few, rt_log, ret_x, snprintf, htonl |  |
| `ov_herror` | 509 | static void (Cpu *) | ret_x |  |
| `ov_hstrerror` | 510 | static void (Cpu *) | ret_x |  |
| `ov_inet_aton` | 512-520 | static void (Cpu *) | arg_p, sscanf, htonl, ret_x |  |
| `ov_inet_ntoa` | 522-527 | static void (Cpu *) | ntohl, arg_x, snprintf, ret_x |  |
| `ov_htons` | 529 | static void (Cpu *) | ret_x, htons, arg_x |  |
| `ov_ntohs` | 530 | static void (Cpu *) | ret_x, ntohs, arg_x |  |
| `local_account` | 539-542 | static void (Cpu *, const char *) | rt_fatal, ret_x |  |
| `ov_nsa_available` | 544-548 | static void (Cpu *) | arg_p, ret_x |  |
| `ov_nsa_id` | 551-555 | static void (Cpu *) | arg_p, local_account | Result GetNetworkServiceAccountId(NetworkServiceAccountId *, const UserHandle &) |
| `ov_nsa_token` | 558-566 | static void (Cpu *) | arg_p, arg_x, memcpy, local_account | Result LoadNetworkServiceAccountIdTokenCache(size_t *out_size, char *buf, size_t cap, const UserHandle &) |
| `ov_nsa_ensure` | 568 | static void (Cpu *) | local_account |  |
| `ov_nsa_token_async` | 569 | static void (Cpu *) | local_account |  |
| `ov_nsa_license` | 570 | static void (Cpu *) | local_account |  |
| `ov_async_ctor` | 573 | static void (Cpu *) |  | nn::account::AsyncContext: the Ensure...Async call above is done at once (the constructors leave the object alone). |
| `ov_async_has_done` | 574-578 | static void (Cpu *) | arg_p, ret_x |  |
| `ov_async_result` | 579 | static void (Cpu *) | ret_x |  |
| `packages_start` | 623-634 | void (void) | cfg_bool, server_start, WSAStartup, rt_log, plat_child_stop, hostfn_add_override |  |
| `packages_loaded` | 636-648 | void (void) | ldr_module, trust_local_server, plat_child_stop, skip_live_roster_check, rt_log |  |

## `runtime/mlb/prompts.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `mlb_prompts_shape` | 34-39 | int (int, uint32_t, uint32_t, uint32_t) |  |  |
| `mlb_prompts_is_icons` | 41-53 | int (uint64_t, const void *, size_t, uint32_t) | rt_log |  |
| `mlb_prompts_set` | 55-70 | int (void) | cfg_version, cfg_value, strcmp, hid_prompt_kind, hid_face_position |  |
| `runs_build` | 76-99 | static void (void *) | calloc, rt_fatal |  |
| `mlb_prompts_runs` | 101-107 | int (int, int, const MlbPromptRun **, int *) | plat_once, runs_build |  |

## `runtime/mlb/resolution.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `dlss_pct` | 45-68 | static const char *(void) | cfg_value, strcmp, plat_ngx_core_path, rt_log, plat_exe_path, plat_last_sep, snprintf, plat_file_exists | MLB_DLSS (vk_dlaa.c): with DLSS on, the mode decides the scene's size in place of MLB_RENDER_SCALE, as a percentage of the 1080p output per side: DLAA 100 (1920x1080), Quality the game's own sizes (7… |
| `fsr_pct` | 73-95 | static const char *(void) | cfg_value, strcmp, plat_exe_path, plat_last_sep, snprintf, plat_file_exists, rt_log | fastball: MLB_FSR (vk_ffx.c), when DLSS does not take the scene: the same sizes per mode as DLSS (Native AA 100, Quality the game's own 75 %, Balanced 58, Performance 50, Ultra Performance 33.3), whe… |
| `res_apply` | 97-139 | void (void) | dlss_pct, fsr_pct, cfg_value, strcmp, strtod, rt_log, memcmp, plat_mem_protect (+2) |  |

## `runtime/mlb/rtts_autosave.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `rd64` | 66 | static uint64_t (uint64_t) | mem_guest_readable |  |
| `tokens` | 69-74 | static int (Cpu *) | rt_call, mem_guest_readable | The player's tokens, or -1 when there is no Road to the Show player. |
| `autosave` | 77-86 | static void (Cpu *, const char *) | memcpy, rt_log, rt_call | The game's career autosave, with every register as it was before. |
| `buy_hook` | 89-117 | static void (Cpu *) | rt_fatal, memcpy, tokens, rt_call, rt_log, autosave | A purchase or refund command: run it, then note that a save is wanted. |
| `screen_hook` | 120-126 | static void (Cpu *) | rt_call, autosave | A screen change: run what the slot held (three arguments, no result), then save if an upgrade is waiting. |
| `poke64` | 128-136 | static int (uint64_t, uint64_t) | plat_mem_state, plat_mem_protect, memcpy |  |
| `rtts_autosave_apply` | 139-179 | void (void) | cfg_bool, strcmp, rt_log, rd64, hostfn_name, hostfn_register, screen_hook, poke64 (+1) | boot.c: after the modules are loaded and after tutorials_apply, before hostfn_seal. |

## `runtime/mlb/services.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `memmem_lite` | 18-23 | static int (const char *, int, const char *) | strlen, memcmp |  |
| `uleb` | 30-38 | static uint64_t (const uint8_t **, const uint8_t *) |  |  |
| `lm_packet` | 40-67 | static void (const uint8_t *, uint64_t) | memcpy, uleb, hid_game_log, memmem_lite, cfg_get, strcmp, gfx_capture_arm, rt_logf |  |
| `lm_logger_handler` | 69-80 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | lm_packet, ipc_guest, ipc_unimplemented |  |
| `lm_handler` | 82-89 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | ipc_session_new, lm_logger_handler, ipc_unimplemented |  |
| `apm_session_handler` | 94-105 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | ipc_out, ipc_unimplemented |  |
| `apm_handler` | 107-124 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | ipc_session_new, apm_session_handler, ipc_out, ipc_unimplemented |  |
| `ectx_registrar_handler` | 128-138 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | rt_log, ipc_arg, ipc_out, ipc_unimplemented | ---- ectx:aw: error context writer for applications (nn::err::InitializeContextWriterApi, SDK init). The error contexts an application attaches to its error reports go nowhere: there is no error repo… |
| `ectx_handler` | 140-147 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | ipc_session_new, ectx_registrar_handler, ipc_unimplemented |  |
| `pctl_event_copy` | 151-154 | static uint32_t (uint32_t *) | kern_event_new, kern_event_readable | ---- pctl: parental controls (nn::pctl::detail::ipc::InitializeIpcSessionIfNeeded, SDK init). No restrictions are set, no smart device is paired and the play timer is off, so every check passes. |
| `pctl_service_handler` | 156-176 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | ipc_out, pctl_event_copy, ipc_unimplemented |  |
| `pctl_handler` | 178-185 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | ipc_session_new, pctl_service_handler, ipc_unimplemented |  |
| `nifm_event` | 191-194 | static uint32_t (uint32_t *) | kern_event_new, kern_event_readable | ---- nifm:u: the network interface manager. Offline: no network is ever available. Only the commands MLB was seen to use are served; the rest stop with a named fatal. IRequest: a request for a networ… |
| `nifm_request_handler` | 196-231 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | packages_on, ipc_out, nifm_event, kern_event_signal, ipc_unimplemented, rt_log |  |
| `nifm_general_handler` | 233-268 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | ipc_session_new, nifm_request_handler, packages_on, ipc_out, ipc_unimplemented, memcpy, ipc_guest, rt_log |  |
| `nifm_handler` | 270-277 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | ipc_session_new, nifm_general_handler, ipc_unimplemented |  |
| `bsd_handler` | 280-290 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | ipc_out, ipc_unimplemented | ---- bsd:u: BSD sockets (nn::socket::Initialize). Offline: the client registers; sockets are not served yet. |
| `ssl_context_handler` | 293-296 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | ipc_unimplemented | ---- ssl: TLS for the online modes (nn::ssl::Initialize). Offline: the service starts; contexts are not served. |
| `ssl_handler` | 298-306 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | ipc_session_new, ssl_context_handler, ipc_unimplemented |  |
| `csrng_handler` | 309-320 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | rt_fatal, plat_random, ipc_guest, ipc_unimplemented | ---- csrng: cryptographically random bytes (nn::crypto::GenerateCryptographicallyRandomBytes), from the OS |
| `ngc_handler` | 323-353 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | ipc_out, rt_fatal, ipc_guest, memcpy, ipc_unimplemented | ---- ngc:u: the profanity filter (nn::ngc::ProfanityFilter). There is no word list on this host: no text is flagged. |
| `set_language_code` | 358-366 | static uint64_t (void) | cfg_value, strlen, rt_fatal, memcpy | ---- set: nn::settings for applications (ISettingsServer). The language is MLB_LANGUAGE, as am's GetDesiredLanguage answers; the region is America. nn::ngc's profanity filter asks for it (GetLanguage… |
| `set_handler` | 368-398 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | set_language_code, ipc_out, memcpy, ipc_guest, ipc_unimplemented |  |
| `friend_service_handler` | 401-427 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | packages_on, ipc_unimplemented, nifm_event, ipc_out, rt_log, kern_event_signal | ---- friend:u: friends (online). The service creator hands out sessions; their commands are served as MLB uses them. |
| `friend_notification_handler` | 432-444 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | nifm_event, ipc_unimplemented |  |
| `friend_handler` | 446-456 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | ipc_session_new, friend_service_handler, friend_notification_handler, ipc_unimplemented |  |
| `eca_server_handler` | 467-477 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | rt_log, ipc_unimplemented | ---- nim:eca: the eShop access server (nn::ec). Online only; the server object is handed out and its commands are served as MLB uses them. IShopServiceAccessServer: 1.0.20 asks the eShop for the game… |
| `eca_handler` | 479-493 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | ipc_session_new, eca_server_handler, ipc_out, ipc_unimplemented |  |
| `nsd_in` | 498-500 | static const IpcBuffer *(const IpcRequest *) |  |  |
| `nsd_out` | 501-503 | static const IpcBuffer *(const IpcRequest *) |  |  |
| `nsd_handler` | 505-538 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | nsd_out, rt_fatal, ipc_guest, memset, memcpy, nsd_in, rt_log, ipc_out (+1) |  |
| `audin_handler` | 542-551 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | ipc_out, ipc_unimplemented | ---- audin:u: audio input (the microphone, for voice chat). No input device is offered: every list is empty, so the SDK never opens one. |
| `ov_nifm_handle_error` | 556 | static void (Cpu *) | ret_x | nn::nifm::HandleNetworkRequestErrorResult(): on the console it shows the network error applet and reports whether the user got a connection; MLB's caller keeps only bit 0 of w0 (main+0x1515f2c) [C, d… |
| `rt_service_handler` | 584-591 | IpcHandler (const char *, const char **) | strcmp |  |

## `runtime/mlb/statedump.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `mlb_state_dump_tick` | 15-47 | void (uint64_t) | cfg_int, GetForegroundWindow, GetWindowThreadProcessId, GetCurrentProcessId, GetAsyncKeyState, ldr_count, ldr_module, s… |  |

## `runtime/mlb/stubs.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `nfp_user_manager_handler` | 12-15 | void (IpcSession *, const IpcRequest *, IpcResponse *) | ipc_unimplemented | ---- services ipc.c lists in its sm: table |
| `res_heap_extra_bytes` | 18 | uint64_t (void) |  | ---- memory.c: TotK grows its texture heap for HD texture packs; MLB adds nothing to the application pool |
| `res_tex_heap_extra_bytes` | 19 | uint64_t (void) |  |  |
| `frame_step_world_us` | 22 | int64_t (void) |  | ---- kernel.c: the frame clock (TOTK_TRACE=sched lines); the main-thread profiler mark is core/perf.c |

## `runtime/mlb/swkbd.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `rd32` | 52 | static uint32_t (const uint8_t *) | memcpy |  |
| `rd64` | 53 | static uint64_t (const uint8_t *) | memcpy |  |
| `wr32` | 54 | static void (uint8_t *, uint32_t) | memcpy |  |
| `u16_len` | 55 | static size_t (const uint16_t *, size_t) |  |  |
| `swkbd_utf16_to_utf8` | 57-77 | size_t (const uint16_t *, size_t, char *, size_t) | memcpy |  |
| `swkbd_utf8_to_utf16` | 79-106 | size_t (const char *, uint16_t *, size_t) |  |  |
| `swkbd_allowed` | 108-115 | int (uint16_t, uint32_t, int) |  |  |
| `clean` | 118-129 | static size_t (uint16_t *, size_t, size_t, uint32_t, int) | swkbd_allowed | Drop disallowed characters and keep at most max units without splitting a surrogate pair. |
| `clamp_len` | 131 | static int (int32_t) |  |  |
| `entry` | 136-155 | static int (const SwkbdRequest *, uint16_t *, size_t, size_t *, int *) | cfg_get, strcmp, u16_len, memcpy, swkbd_utf8_to_utf16, kern_core_away, input_block, text_entry_run (+2) |  |
| `log_entry` | 157-165 | static void (const char *, const SwkbdRequest *, const uint16_t *, size_t, int, int) | swkbd_utf16_to_utf8, u16_len, snprintf, rt_log |  |
| `request_from` | 168-193 | static void (const uint8_t *, SwkbdRequest *) | memset, clamp_len, rd32, u16_len, memcpy, rd64, clean | ---- nn::swkbd::ShowKeyboard |
| `ov_show_keyboard` | 196-228 | static void (Cpu *) | arg_p, rt_fatal, ldr_describe, plat_mutex_lock, request_from, entry, swkbd_utf16_to_utf8, memcpy (+4) | Result ShowKeyboard(String *out, const ShowKeyboardArg &arg); String = {pointer, byte size} |
| `ov_ik_nop` | 243 | static void (Cpu *) |  |  |
| `ov_ik_work_size` | 246 | static void (Cpu *) | ret_x | size_t GetRequiredWorkBufferSize(): the SDK's work buffer is never used here |
| `ov_ik_initialize` | 249-254 | static void (Cpu *) | memset, mem_kernel_alloc | void Initialize(void *work) |
| `ov_ik_finalize` | 256 | static void (Cpu *) |  |  |
| `ov_ik_cb_init` | 258 | static void (Cpu *) |  |  |
| `ov_ik_cb_finished` | 259 | static void (Cpu *) |  |  |
| `ov_ik_cb_changed` | 260 | static void (Cpu *) |  |  |
| `ov_ik_cb_moved` | 261 | static void (Cpu *) |  |  |
| `ov_ik_cb_enter` | 262 | static void (Cpu *) |  |  |
| `ov_ik_cb_cancel` | 263 | static void (Cpu *) |  |  |
| `ov_input_text_set` | 268-274 | static void (Cpu *) | arg_p, swkbd_utf8_to_utf16 | InputText is 0x3f4 bytes (main+0xf4a0 clears that much); both its setter and its reader are here, so it holds the text as UTF-16, NUL-terminated (501 units = 0x3ea bytes). void InputText::SetUtf8(con… |
| `ov_ik_set_input_text` | 277-282 | static void (Cpu *) | arg_p, u16_len, memcpy | void SetInputText(const InputText &) |
| `ov_ik_appear` | 285-302 | static void (Cpu *) | arg_p, memset, clamp_len, rd32, u16_len, memcpy, clean | void Appear(const AppearArg &) |
| `cb_arg` | 305-315 | static uint64_t (const uint16_t *, size_t, int) | memset, swkbd_utf16_to_utf8, wr32 | The callbacks' argument: the text as UTF-8 and its length in bytes; cursor fields after it. |
| `ov_ik_calc` | 318-337 | static void (Cpu *) | rt_call, plat_mutex_lock, entry, log_entry, plat_mutex_unlock, cb_arg | void Calc(): the game's once-a-frame update of the keyboard |
| `ov_ik_image_req` | 340-344 | static void (Cpu *) | arg_p | void GetImageMemoryRequirement(size_t *size, size_t *alignment): one RGBA screen, as the applet's image |
| `ov_ik_get_image` | 347-354 | static void (Cpu *) | memset, ret_x | bool GetImage(void *buffer, size_t size): the keyboard is the host window, so its image is empty (cleared once) |
| `ov_ik_window_size` | 357-361 | static void (Cpu *) | arg_p | void GetWindowSize(int *width, int *height) const |

## `runtime/mlb/swkbd_win.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `finish` | 30-37 | static void (Entry *, int) | GetWindowTextW |  |
| `edit_proc` | 39-47 | static LRESULT (HWND, UINT, WPARAM, LPARAM) | GetWindowLongPtrW, GetParent, swkbd_allowed, MessageBeep, CallWindowProcW |  |
| `entry_proc` | 49-71 | static LRESULT (HWND, UINT, WPARAM, LPARAM) | GetWindowLongPtrW, finish, hid_menu_pad, DefWindowProcW |  |
| `child` | 73-79 | static HWND (HWND, const wchar_t *, const wchar_t *, DWORD, int, int, int, int, int, HFONT) | CreateWindowExW, GetModuleHandleW, SendMessageW |  |
| `text_entry_run` | 81-164 | int (const SwkbdRequest *, uint16_t *, size_t, size_t *) | GetModuleHandleW, entry_proc, LoadCursorW, RegisterClassExW, GetLastError, rt_fatal, gfx_window_handle, GetDpiForWindow… |  |

## `runtime/mlb/time.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `steady_ns` | 43 | static int64_t (void) | rt_ticks |  |
| `steady_s` | 44 | static int64_t (void) | steady_ns |  |
| `shm_put` | 46 | static void (uint64_t, const void *, uint64_t) | mem_shmem_write |  |
| `time_init` | 48-66 | static void (void) | mem_shmem_new, plat_random, rt_fatal, steady_s, time, shm_put, rt_log, cfg_value |  |
| `steady_now` | 68 | static SteadyClockTimePoint (void) | steady_s |  |
| `event_copy` | 70-73 | static uint32_t (uint32_t *) | kern_event_new, kern_event_readable |  |
| `system_clock` | 75-87 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | steady_s, ipc_out, event_copy, ipc_unimplemented |  |
| `steady_clock` | 89-118 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | steady_now, ipc_out, time, ipc_unimplemented |  |
| `tz_local` | 125-130 | static int (void) | cfg_value, strcmp, rt_fatal |  |
| `location_name` | 132 | static const char *(void) | tz_local |  |
| `to_calendar` | 134-149 | static void (int64_t, CalendarTime *, CalendarInfo *) | tz_local, _localtime64_s, _gmtime64_s, rt_fatal, _mkgmtime64, memcpy, snprintf |  |
| `from_calendar` | 151-158 | static int64_t (const CalendarTime *) | tz_local, _mktime64, _mkgmtime64, rt_fatal |  |
| `time_zone` | 160-219 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | memcpy, location_name, strlen, ipc_out, ipc_arg, ipc_guest, memset, rt_log (+5) |  |
| `time_u_handler` | 222-241 | void (IpcSession *, const IpcRequest *, IpcResponse *) | plat_mutex_lock, time_init, plat_mutex_unlock, ipc_session_new, system_clock, steady_clock, time_zone, kern_shmem_handl… | ---- IStaticService |

## `runtime/mlb/tutorials.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `rd64` | 69 | static uint64_t (uint64_t) | mem_guest_readable |  |
| `profile` | 71-75 | static uint64_t (void) | rd64 |  |
| `name_at` | 78-88 | static int (uint64_t, char *) | mem_guest_readable, rd64, memcpy | One libc++ string: short when byte 0 is even (length byte 0 / 2, text from byte 1), else size +8, pointer +0x10. |
| `read_list` | 91-104 | static uint64_t (uint64_t) | mem_guest_readable, rd64, name_at | The game's list into g_cur; its hash, 0 when it cannot be read. A list never used yet is two null pointers. |
| `listed` | 106-110 | static int (char (*)[96], int, const char *) | strcmp |  |
| `plain_name` | 114-121 | static int (const char *) |  | Tutorial names are screen names: letters, digits, '_', '.' and '-'. Anything else (a list read while the game was rebuilding it, a damaged file) is neither saved nor given back. |
| `load_file` | 125-146 | static void (void) | fopen, fgets, strlen, feof, fgetc, strcspn, plain_name, listed (+2) |  |
| `sync` | 150-185 | static void (Cpu *, int) | plat_mutex_trylock, profile, read_list, plain_name, listed, strcpy, fopen, fputc (+5) | Saves names the game's list gained; with give_back, also hands the game the saved names its list lacks (a call into the game, so only before the wrapped function runs). |
| `hook` | 187-202 | static void (Cpu *) | rt_fatal, memcpy, sync, rt_call |  |
| `poke64` | 204-212 | static int (uint64_t, uint64_t) | plat_mem_state, plat_mem_protect, memcpy |  |
| `tutorials_apply` | 215-243 | void (void) | cfg_bool, strcmp, rt_log, rd64, snprintf, rt_config, load_file, hostfn_register (+2) | boot.c: after the modules are loaded, before hostfn_seal. |

---

_Generated by `tools/map_docs.py`; do not edit._
