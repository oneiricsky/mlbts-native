# Functions in `runtime/gfx`

3054 functions in 49 files. Purpose is the comment or docstring directly above the definition, blank when there is none. Calls lists direct callees by name (functions only).

## `runtime/gfx/gfx_null.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `gfx_stats` | 15-25 | GfxStats (void) |  |  |
| `gfx_backend` | 28-36 | const GfxBackend *(void) | rt_config, strcmp | TOTK_GPU=null\\|vulkan, default vulkan (rt_config); chosen once. |
| `null_pool_init` | 40 | static int (pool_t *) |  |  |
| `null_pool_fini` | 41 | static void (pool_t *) |  |  |
| `null_pool_map_virtual` | 42 | static int (pool_t *, int, const void *) |  |  |
| `null_texture_register` | 43 | static void (int, const tex_t *, const view_t *) |  |  |
| `null_sampler_register` | 44 | static void (int, const samp_par *) |  |  |
| `null_texture_release` | 45 | static void (const tex_t *) |  |  |
| `null_program_release` | 46 | static void (const prog_t *) |  |  |
| `null_cpu_addr` | 51-56 | static void *(uint64_t, uint64_t, const char *) | nvn_gpu_only, nvn_pool_find, rt_fatal | The CPU-visible side effects of one op stream, in stream order (MNG nvn_mtl.m mtl_exec and the commit handler: 10618-10642, 1677-1678, 1960-1985). Everything else (draws, dispatches, clears, texture … |
| `null_report` | 60-65 | static void (uint64_t) | null_cpu_addr, kern_now_ns, memcpy | NVNcounterData = {counter, timestamp}. Timestamps are Tegra 19.2 MHz ticks, the base of GetSystemTick; every counter type the null GPU cannot measure (all but the timestamps, samples passed included)… |
| `null_replay` | 67-100 | static void (uint64_t) | nvn_op_first, nvn_op_next, nvn_op_payload, null_report, null_cpu_addr, memmove, memcpy |  |
| `null_submit` | 102-106 | static uint64_t (const uint64_t *, int) | nvn_pins_sweep, nvn_submit_count, null_replay |  |
| `null_fence_wait` | 108-111 | static int (uint64_t, uint64_t) |  |  |
| `null_fence_done` | 113 | static uint64_t (void) |  |  |
| `null_present` | 115-118 | static void (const tex_t *, const int *, uint64_t) |  |  |
| `null_finish` | 120 | static void (void) |  |  |
| `null_read_texels` | 122-127 | static void (const tex_t *, const view_t *, const NVNcopyRegion *, uint8_t *, uint64_t, uint64_t) | memset |  |
| `null_write_texels` | 129-132 | static void (const tex_t *, const view_t *, const NVNcopyRegion *, const uint8_t *, uint64_t, ui… |  |  |
| `null_guest_written` | 134 | static void (uint64_t, uint64_t) |  |  |
| `null_guest_read` | 135 | static void (uint64_t, uint64_t) |  |  |
| `null_cpu_synced` | 136 | static void (uint64_t) |  |  |

## `runtime/gfx/gfx_present.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `vk_queue_lock` | 42-46 | void (void) | rec_wait_submits, plat_rmutex_lock |  |
| `vk_queue_unlock` | 47-50 | void (void) | plat_rmutex_unlock |  |
| `gfx_window_mark_dirty` | 62 | void (void) | plat_xchg32 |  |
| `gfx_window_focus_changed` | 68-77 | void (int) | plat_xchg32, oe_set_focus, oe_push_message, plat_inc32, plat_local_time, rt_log | The window gained or lost the focus: the game hears it as nn::oe's focus state and a notification message. The line carries the local wall time, the only one in the log: when a GPU hang takes the who… |
| `gfx_window_closed` | 83-95 | void (void) | plat_cas32, rt_log, fs_save_flush, vk_pipeline_save, playtime_save, prof_write, plat_setenv, plat_restart (+1) | The window was closed: the process ends with it, as in MNG, once a save Commit still running in the background is done. After gfx_window_request_restart the executable then starts again with the same… |
| `gfx_window_request_restart` | 97-100 | void (void) | plat_xchg32, gfx_window_request_close |  |
| `gfx_cfg_fullscreen` | 104 | int (void) | cfg_bool | TOTK_FULLSCREEN=1: borderless window over the monitor. TOTK_WINDOW_SIZE=<w>x<h>: client area of the window (the swapchain follows the window; the game image is scaled to it). |
| `gfx_cfg_window_size` | 106-112 | void (int *, int *) | sscanf, cfg_value, cfg_meta |  |
| `gfx_window_set_refresh` | 118-121 | void (double) | plat_xchg32, rt_log |  |
| `gfx_window_refresh_hz` | 123 | double (void) | plat_cas32 |  |
| `vsync_main` | 175-203 | static void (void *) | plat_thread_priority, kern_now_ns, plat_wait_ns, plat_xchg64, plat_mutex_lock_shared, memcpy, plat_mutex_unlock_shared,… |  |
| `vsync_ensure` | 205-213 | static void (void) | plat_rmutex_lock, kern_now_ns, plat_thread_spawn, vsync_main, rt_fatal, plat_rmutex_unlock |  |
| `gfx_vsync_bind` | 215-225 | void (uint64_t) | plat_mutex_lock, rt_fatal, plat_mutex_unlock, vsync_ensure |  |
| `gfx_vsync_bind_counter` | 227-233 | void (volatile int32_t *) | plat_mutex_lock, rt_fatal, plat_mutex_unlock, vsync_ensure |  |
| `gfx_vsync_ticks` | 235 | uint64_t (void) | plat_cas64 |  |
| `gfx_vsync_time_ns` | 236 | uint64_t (uint64_t) |  |  |
| `gfx_window_focused` | 239 | int (void) |  | ---- focus |
| `gfx_window_focus_messages` | 240 | unsigned int (void) |  |  |
| `window_settings_live` | 244-259 | static void (void) | cfg_version, res_fov_live, cfg_value, strncmp, snprintf, plat_xchg32, gfx_window_apply_settings | Present path (g_pl held): a settings change (cfg_version) reaches the window thread, which applies a changed size or fullscreen; a changed TOTK_VK_PRESENT rebuilds the swapchain at this present. |
| `pick_present_mode` | 264-283 | static VkPresentModeKHR (VkPhysicalDevice) | cfg_value, strcmp, vkGetPhysicalDeviceSurfacePresentModesKHR, rt_log |  |
| `gfx_window_present_mode` | 285 | const char *(void) |  |  |
| `flip_locked` | 289-301 | static void (void) | vk_queue_lock, vkQueuePresentKHR, vk_ctx, vk_queue_unlock, vk_device_fault_report, plat_xchg32 | Queues the present of a blit vk_present_blit left waiting (g_pl held). A swapchain rebuild and the next blit flush it first; the device release drops it. |
| `free_capture` | 303-310 | static void (void) | vk_ctx, vmaDestroyBuffer |  |
| `build_swapchain` | 312-388 | static int (void) | flip_locked, vk_ctx, vkGetPhysicalDeviceSurfaceCapabilitiesKHR, wsys_client_size, vkGetPhysicalDeviceSurfaceFormatsKHR,… |  |
| `create_swapchain` | 393-398 | static int (void) | plat_xchg32, build_swapchain | Returns 1 with a usable swapchain, 0 when the window has no area (minimised). Called with g_pl held. The stale mark goes before the surface is read: a resize during the build keeps it. The switch to … |
| `sync_barrier` | 400-408 | static void (VkCommandBuffer, VkImage, VkImageLayout, VkImageLayout, VkPipelineStageFlags2, VkAc… | rc_vkCmdPipelineBarrier2 |  |
| `ensure_capture_buffer` | 410-423 | static int (void) | vk_ctx, free_capture, vmaCreateBuffer |  |
| `vk_thumbs_enable` | 425-429 | void (int) | plat_rmutex_lock, calloc, plat_rmutex_unlock |  |
| `vk_thumbs_frame` | 431-435 | void (uint64_t) | plat_rmutex_lock, plat_rmutex_unlock |  |
| `free_thumbs` | 437-444 | static void (void) | vk_ctx, vmaDestroyImage, vmaDestroyBuffer, memset |  |
| `ensure_thumbs` | 448-488 | static int (void) | vk_ctx, vmaCreateBuffer, vmaDestroyBuffer, rt_log, vmaDestroyImage, vmaCreateImage | The ring and the blit target in the swapchain's format; allocated on the first present, the image again when the swapchain format changes. A failure turns the thumbnails off for the session. |
| `record_thumb` | 491-515 | static void (VkCommandBuffer, VkImage, unsigned int) | sync_barrier, rc_vkCmdBlitImage, rc_vkCmdCopyImageToBuffer, rc_vkCmdPipelineBarrier2 | dst (TRANSFER_SRC, the swapchain image just written) -> thumbnail image -> ring slot of g_th_frame. |
| `vk_thumbs_read` | 517-536 | int (uint64_t, uint8_t *) | plat_rmutex_lock, vk_ctx, vmaInvalidateAllocation, memcpy, plat_rmutex_unlock |  |
| `vk_present_capture` | 538-543 | void (int) | plat_rmutex_lock, plat_rmutex_unlock |  |
| `vk_present_captured` | 545-551 | int (const uint8_t **, int *, int *, VkFormat *) | plat_rmutex_lock, plat_rmutex_unlock |  |
| `save_capture` | 554-569 | static void (const char *) | malloc, vk_hdr_to_srgb8, rt_write_png, free, rt_log | The captured swapchain image as a PNG (the menu's test hook), RGBA with opaque alpha. |
| `gfx_picture_rect` | 578-582 | int (float *) | memcpy |  |
| `gfx_fit_rect` | 584-592 | void (int, int, int, int, int *) | strcmp, cfg_value |  |
| `present_image` | 594-780 | static void (VkImage, VkImageLayout, VkFormat, int, int, const int *, int) | gfx_window_start, vk_ctx, plat_rmutex_lock, flip_locked, plat_xchg32, rt_log, plat_cas32, wsys_minimized (+35) |  |
| `vk_present_image` | 782-784 | void (VkImage, VkImageLayout, VkFormat, int, int, const int *) | present_image |  |
| `vk_present_blit` | 786-788 | void (VkImage, VkImageLayout, VkFormat, int, int, const int *) | present_image |  |
| `vk_present_flip` | 790-794 | void (void) | plat_rmutex_lock, flip_locked, plat_rmutex_unlock |  |
| `gfx_window_resize` | 796-802 | void (int, int) | gfx_window_start, wsys_resize, plat_rmutex_lock, create_swapchain, plat_rmutex_unlock |  |
| `gfx_window_release_vk` | 805-837 | void (void) | vk_ctx, plat_rmutex_lock, vk_queue_lock, vkDeviceWaitIdle, vk_queue_unlock, menu_vk_release, vk_fsr_release, vk_color_r… | Called by vk_shutdown before the device goes away; the window and its thread stay. |
| `gfx_window_start` | 839-873 | void (void) | plat_rmutex_lock, vk_init, rt_fatal, vk_ctx, wsys_open, wsys_surface, vkCreateCommandPool, vkAllocateCommandBuffers (+8) |  |

## `runtime/gfx/gfx_shader.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `pack_cmp` | 145-148 | static int (const PackEnt *, uint32_t, const uint8_t *) | memcmp |  |
| `pack_read_at` | 150-152 | static int (uint64_t, void *, uint32_t) | plat_file_pread |  |
| `pack_open` | 155-187 | static void (void) | snprintf, plat_file_open, plat_file_id, pack_read_at, memcmp, memcpy, malloc, pack_cmp (+3) | Opens <cache>/shader-cache.pack and reads its index (init_paths). Nothing happens when there is none. |
| `pack_find` | 189-199 | static const PackEnt *(uint32_t, const uint8_t *) | pack_cmp |  |
| `pack_read` | 202-213 | static uint8_t *(uint32_t, const uint8_t *, uint64_t *) | pack_find, malloc, pack_read_at, free | A packed file as plat_file_read returns a loose one: malloc'd, NUL after the last byte; NULL when absent or empty. |
| `json_esc` | 217-233 | static void (char **, const char *) | sprintf | Appends a UTF-8 string as a JSON string body: ASCII as is, quotes and backslashes escaped, the rest as \uXXXX (UTF-16 units), so the service's stdin encoding does not matter. |
| `hex32` | 237-247 | static int (const char *, uint8_t *) |  |  |
| `xlate_identity` | 251-277 | static void (void) | cfg_get, strlen, strcpy, hex32, rt_sha256, strrchr, plat_last_sep, strcat (+3) | TOTK_XLATE_ID (64 hex digits, or any other text, which is hashed), else <translator>.id next to the exe (tools/build_xlate.py), else the sha256 of the exe. |
| `init_paths` | 284-312 | static void (void *) | plat_exe_path, plat_last_sep, snprintf, plat_file_exists, strcpy, cfg_get, strlen, xlate_identity (+2) |  |
| `paths` | 314 | static void (void) | plat_once, init_paths |  |
| `gfx_shader_set_host` | 319-333 | void (int, uint32_t, const uint32_t *, uint32_t, int) | paths, memcpy, snprintf, rt_sha256, rt_log | Host answers (vk_caps.c, at device creation, before any translation). Answers other than the defaults (Float64, exact storage offsets, 32 lanes, no gather bias, undefined locals) are mixed into the t… |
| `child_stop` | 337-341 | static void (Svc *) | plat_child_stop |  |
| `child_start` | 343-357 | static int (Svc *) | paths, plat_file_exists, rt_log, plat_child_start |  |
| `child_exchange_raw` | 360-382 | static int (Svc *, const char *, char *, size_t) | child_start, plat_inc64, strlen, plat_child_write, memchr, memcpy, memmove, plat_child_read | One line out, one line in (no newline in the reply). 0 when the pipe broke. |
| `child_exchange` | 384-389 | static int (Svc *, const char *, char *, size_t) | perf_begin, child_exchange_raw, perf_end |  |
| `svc_runtime_limit` | 392-400 | static int (void) | cfg_get, atoi, plat_xchg32 | Children allowed at run time: TOTK_XLATE_PROCS, default 2. |
| `svc_used` | 402-406 | static int (void) |  |  |
| `svc_get` | 409-428 | static Svc *(void) | plat_mutex_lock, svc_runtime_limit, svc_used, plat_cond_wait, plat_mutex_unlock | A child for one request: an idle running one, else a new slot while fewer than S.limit are in use, else waits. |
| `svc_put` | 431-443 | static void (Svc *) | plat_mutex_lock, svc_used, plat_mutex_unlock, child_stop, plat_cond_broadcast | Returns a child; one over the limit (svc_set_limit lowered it) is stopped. |
| `svc_set_limit` | 446-459 | static void (int) | plat_mutex_lock, svc_used, plat_mutex_unlock, child_stop, plat_cond_broadcast | Sets the number of children; idle ones over it are stopped now, busy ones when they are returned. |
| `svc_request` | 463-470 | static int (const char *, char *, size_t) | svc_get, child_exchange, child_stop, svc_put | One request on a child; a dead child is restarted once. 0 when the translator is unavailable. The caller has given up its virtual core (kern_core_away): the wait for a child and the translation are h… |
| `flight_enter` | 473-483 | static void (const uint8_t *) | plat_mutex_lock, memcmp, plat_cond_wait, memcpy, plat_mutex_unlock | One translation per id at a time (F); F.id full also waits. |
| `flight_leave` | 485-494 | static void (const uint8_t *) | plat_mutex_lock, memcmp, memcpy, plat_mutex_unlock, plat_cond_broadcast |  |
| `mem_find` | 498-504 | static GfxShader *(const uint8_t *) | plat_mutex_lock_shared, memcmp, plat_mutex_unlock_shared |  |
| `shader_free` | 506-509 | static void (GfxShader *) | free |  |
| `mem_insert` | 514-528 | static GfxShader *(GfxShader *) | plat_mutex_lock, memcmp, shader_free, plat_mutex_unlock | Inserts s, or frees it and returns the entry another thread inserted first. |
| `key_hex` | 530-534 | static void (const uint8_t *, char *) |  |  |
| `reflection_valid` | 539-549 | static int (const char *, uint64_t) | strlen, isspace, strstr, strchr, strncmp | A .res.json the translator wrote: one JSON object that names its stage, no NUL inside. A file an interrupted write left zero-filled (3647 of 21924 in one cache were) fails this; reflect() would take … |
| `spirv_complete` | 553-561 | static int (const uint32_t *, uint64_t) |  | Every instruction after the header has a word count and the last one ends at the module's end: a module with zero-filled clusters fails. |
| `disk_load_from` | 565-597 | static GfxShader *(const uint8_t *, const uint8_t *, int) | key_hex, snprintf, pack_read, plat_file_read, reflection_valid, plat_inc32, rt_log, free (+5) | Reads <key>.spv and <key>.res.json from the pack (packed 1) or the loose files; NULL if either is missing or malformed. iid: the input id, NULL when the caller sets it. |
| `gfx_shader_own` | 599-616 | const GfxShader *(const uint32_t *, uint64_t, const char *) | spirv_complete, reflection_valid, strlen, calloc, malloc, rt_fatal, memcpy, rt_sha256 (+2) |  |
| `disk_load` | 620-623 | static GfxShader *(const uint8_t *, const uint8_t *) | disk_load_from | The pack, then the loose files (a newer translation of a key the pack holds a bad copy of); NULL when neither has a valid pair (the caller translates again and writes loose files). |
| `attr_name` | 638 | static const char *(uint8_t) |  |  |
| `json_key` | 643-653 | static const char *(const char *, const char *, const char *) | snprintf, memcmp | `"name":` inside [o, e): the first byte after the colon and its spaces, NULL when absent. |
| `json_int` | 655-658 | static long (const char *, const char *, const char *, long) | json_key, strtol |  |
| `json_str` | 661-667 | static void (const char *, const char *, const char *, char *, size_t) | json_key | Copies a string value into buf (empty when absent or not a string). |
| `json_objects` | 670-684 | static int (const char *, const char *, void (*)(GfxShader *, int, const char *, const char *), … | strlen, json_key, memchr, fn | The objects of the flat array `"name": [ {...}, ... ]`: calls fn for each object's [start, end). Returns the count. |
| `fmt_code` | 686-690 | static int (const char *) | strcmp |  |
| `sep_tex_slot` | 701 | static int (int) |  | c2 slot of a texture or image handle (Service.cs of MNG's totk_xlate: combined handles at 0x20, 32 slots; images at 0x120; separate textures at 0x168), -1 outside those ranges or for a handle in anot… |
| `sep_samp_slot` | 702 | static int (int) |  |  |
| `handle_slot` | 704-725 | static int (int, int, int, int, int16_t *) | sep_tex_slot, sep_samp_slot |  |
| `table_entry` | 729-733 | static int (int, int, int, int) |  | fastball: a texture array whose handles Ryujinx reads from c2 at a dynamic index (BindlessToArray.RunPass): texture word at c2 byte 0 plus the element index in 8-byte entries. Its first c2 entry, or … |
| `add_res` | 735-772 | static void (GfxShader *, int, const char *, const char *) | json_int, json_str, json_key, fmt_code, handle_slot, table_entry |  |
| `reflect_spirv` | 781-826 | static void (GfxShader *) | calloc, free | Interface Locations and the compute workgroup size from the module. Ids beyond 2^20 are ignored (Ryujinx modules stay far below). |
| `patch_txd_transpose` | 837-887 | static void (GfxShader *) | cfg_get, calloc, malloc, free, plat_inc32, rt_log |  |
| `reflect` | 889-903 | static void (GfxShader *) | json_str, strlen, strcmp, json_int, json_objects, calloc, add_res, reflect_spirv (+1) |  |
| `json_slot_mask` | 908-923 | static uint32_t (const char *, const char *) | strlen, json_key, strtol | The slots of the int array `"name": [...]` below 32 as a mask. |
| `use_of` | 925-930 | static UseMask (const GfxShader *) | json_slot_mask |  |
| `use_name` | 933-937 | static void (const uint8_t *, uint8_t *) | memcpy, rt_sha256 | <sha256("TKSU", translator identity, code hash)>.use: masks are per translator. |
| `use_path_of` | 939-943 | static void (const uint8_t *, char *) | key_hex, snprintf |  |
| `use_path` | 945-949 | static void (const uint8_t *, char *) | use_name, use_path_of |  |
| `use_file_slot` | 960-964 | static UseFile **(const uint8_t *) | memcmp |  |
| `hex_byte` | 966-974 | static int (const char *) | isdigit |  |
| `use_preload_file` | 979-1004 | static int (const char *, void *) | strlen, hex_byte, snprintf, plat_file_read, use_file_slot, malloc, free | One <64 hex digits>.use file of the cache directory into the table. |
| `use_preload` | 1006-1033 | static void (void *) | plat_thread_priority, plat_now_ns, pack_read_at, use_file_slot, malloc, memcpy, plat_file_list, use_preload_file (+2) |  |
| `use_preload_start` | 1035-1038 | static void (void) | plat_thread_spawn, use_preload |  |
| `use_slot` | 1040-1044 | static UseEnt **(const uint8_t *) | memcmp |  |
| `use_put` | 1047-1052 | static void (const uint8_t *, int, const UseMask *) | use_slot, calloc, memcpy | Sets or adds the entry for h. Caller holds cache_lock exclusively. |
| `use_find` | 1055-1081 | static int (const uint8_t *, UseMask *) | plat_mutex_lock_shared, use_slot, plat_mutex_unlock_shared, use_name, plat_cas32, use_file_slot, use_path_of, pack_read… | 1 with *m when the use mask of h is known (memory, then <hash>.use; a disk miss is remembered). |
| `use_store` | 1083-1091 | static void (const uint8_t *, const UseMask *) | use_path, plat_file_write_atomic, plat_mutex_lock, use_put, plat_mutex_unlock |  |
| `put_u32` | 1093 | static void (uint8_t **, uint32_t) | memcpy |  |
| `pack_answers` | 1096-1110 | static size_t (uint8_t *, const GfxShaderAnswers *) | memcpy, put_u32 | Fixed-layout answers for hashing; returns the byte count (at most 256). |
| `build_code_hash` | 1112-1126 | static int (int, const uint8_t *, const uint8_t *, uint64_t, const uint8_t *, uint32_t, uint8_t … | malloc, put_u32, memcpy, rt_sha256, free |  |
| `mask_answers` | 1129-1142 | static void (const GfxShaderAnswers *, const UseMask *, GfxShaderAnswers *) | memset, memcpy | The answers with everything outside the mask zeroed; the alpha test (fragment stage) is always kept. |
| `key_of_input` | 1145-1152 | static void (const uint8_t *, uint8_t *) | memcpy, put_u32, rt_sha256 | The cache key of an input id under the current translator. |
| `build_key` | 1155-1175 | static void (const uint8_t *, const GfxShaderAnswers *, const UseMask *, uint8_t *, uint8_t *) | memcpy, put_u32, mask_answers, pack_answers, rt_sha256, key_of_input | The input id and cache key (m given), or the provisional key (m NULL: full answers; iid untouched). |
| `build_request` | 1177-1233 | static size_t (char *, const char *, const char *, const char *, const uint8_t *, uint32_t, cons… | sprintf, json_esc, attr_name, strcmp, memcpy |  |
| `gfx_shader_raw_request` | 1238-1246 | int (const char *, char *, size_t) | kern_core_away, svc_get, child_exchange, child_stop, svc_put, kern_core_back | Raw line exchange for the probe: one line to the service, its reply in `reply`. Starts the service if needed. |
| `gfx_shader_failures` | 1248 | uint64_t (void) |  |  |
| `gfx_shader_requests` | 1249 | uint64_t (void) |  |  |
| `gfx_shader_cache_hits` | 1250 | uint64_t (void) |  |  |
| `gfx_shader_drop_memory` | 1253-1272 | void (void) | plat_mutex_lock, shader_free, free, plat_xchg32, plat_mutex_unlock | Drops the memory cache (the probe uses it to prove the disk cache). Pointers handed out before are invalid. |
| `fail` | 1274-1278 | static const GfxShader *(const char *, const char *) | plat_inc64, rt_log |  |
| `req_init` | 1291-1308 | static int (Req *, int, const uint8_t *, const uint8_t *, uint64_t, const uint8_t *, const GfxSh… | fail, memcpy, build_code_hash, paths, use_find, build_key |  |
| `get_one` | 1318-1326 | static const GfxShader *(const Req *, int, const uint8_t *, const uint8_t *, const GfxShaderAnsw… | mem_find, plat_inc64, paths, fail, disk_load, mem_insert, translate |  |
| `gfx_shader_get` | 1328-1335 | const GfxShader *(int, const uint8_t *, const uint8_t *, uint64_t, const uint8_t *, const… | req_init, get_one, ans_note |  |
| `in_path` | 1351-1355 | static void (const uint8_t *, char *) | key_hex, snprintf |  |
| `in_store` | 1358-1377 | static void (const uint8_t *, int, const uint8_t *, const uint8_t *, const Req *, const GfxShade… | in_path, pack_find, plat_file_exists, malloc, memcpy, snprintf, plat_file_mkdir_p, plat_file_write_atomic (+1) | Stores the inputs of a translation unless they are stored already; the file appears whole (written, then renamed). |
| `in_load` | 1380-1399 | static int (const uint8_t *, Inputs *) | in_path, pack_read, plat_file_read, free, memcpy | Reads stored inputs into *in (free in->buf); 0 when absent or malformed. |
| `translate_one` | 1403-1469 | static const GfxShader *(const Req *, int, const uint8_t *, const uint8_t *, const GfxShaderAnsw… | use_find, build_key, mem_find, plat_inc64, disk_load, mem_insert, key_hex, plat_file_mkdir_p (+21) |  |
| `translate` | 1473-1482 | static const GfxShader *(const Req *, int, const uint8_t *, const uint8_t *, const GfxShaderAnsw… | kern_core_away, flight_enter, translate_one, flight_leave, kern_core_back | The service round trip for a request that is in neither cache. One translation per cache key (per code hash while the use mask is unknown) runs at a time; different shaders run in parallel on the chi… |
| `wait_slot` | 1513-1517 | static XWait **(const uint8_t *) | memcmp | Caller holds X.lock. |
| `xlate_worker` | 1519-1538 | static void (void *) | plat_mutex_lock, plat_cond_wait, plat_mutex_unlock, translate, wait_slot, free, plat_cond_broadcast, plat_inc64 |  |
| `gfx_shader_get_async` | 1539-1547 | const GfxShader *(int, const uint8_t *, const uint8_t *, uint64_t, const GfxShaderAnswers… | req_init, get_async_one, ans_note |  |
| `get_async_one` | 1549-1594 | static const GfxShader *(Req, int, const uint8_t *, const uint8_t *, const GfxShaderAnswers *, i… | mem_find, plat_inc64, plat_mutex_lock_shared, wait_slot, plat_mutex_unlock_shared, paths, fail, disk_load (+13) |  |
| `gfx_shader_await` | 1596-1620 | const GfxShader *(int, const uint8_t *, const uint8_t *, uint64_t, const GfxShaderAnswers… | gfx_shader_get_async, req_init, perf_begin, plat_mutex_lock, memcmp, wait_slot, plat_cond_wait, plat_mutex_unlock (+1) |  |
| `gfx_shader_async_done` | 1622 | uint64_t (void) |  |  |
| `gfx_shader_counts` | 1624 | void (uint64_t *, uint64_t *) |  |  |
| `gfx_shader_key` | 1626 | const uint8_t *(const GfxShader *) |  |  |
| `gfx_shader_input_id` | 1628 | const uint8_t *(const GfxShader *) |  |  |
| `gfx_shader_load_input` | 1632-1645 | const GfxShader *(const uint8_t *, int) | paths, key_of_input, mem_find, disk_load, mem_insert, in_load, gfx_shader_get, free | By input id: memory, then the disk cache under the current translator, then (xlate 1) a translation from the stored inputs. NULL when none has it; a failed translation is counted as a failure. |
| `gfx_shader_load_private` | 1650-1660 | const GfxShader *(const uint8_t *, int *) | paths, key_of_input, mem_find, disk_load | From the disk cache only, as a shader the caller owns and releases with gfx_shader_release_private (the boot library prebuild warms the driver's pipeline cache with it without keeping 40 KB per shade… |
| `gfx_shader_release_private` | 1662-1664 | void (const GfxShader *) | shader_free |  |
| `warm_worker` | 1678-1697 | static void (void *) | plat_inc64, gfx_shader_load_input, plat_inc32, key_of_input, key_hex, snprintf, pack_find, plat_file_exists |  |
| `iid_cmp` | 1699 | static int (const void *, const void *) | memcmp |  |
| `in_collect` | 1707-1723 | static int (const char *, void *) | strlen, memcpy, hex32, bsearch, iid_cmp, realloc |  |
| `other_inputs` | 1726-1739 | static size_t (const uint8_t (*)[32], size_t, uint8_t (**)[32]) | snprintf, key_hex, memcpy, in_collect, plat_file_list | The stored inputs not in named (sorted): ids parsed from the in/ file names. |
| `gfx_shader_prewarm` | 1741-1771 | void (const uint8_t (*)[32], size_t, const GfxShader **, int, int) | paths, plat_now_ms, memset, malloc, memcpy, qsort, iid_cmp, other_inputs (+7) |  |
| `gfx_shader_spirv` | 1772-1775 | const uint32_t *(const GfxShader *, uint64_t *) |  |  |
| `gfx_shader_stage` | 1777 | int (const GfxShader *) |  |  |
| `gfx_shader_resources` | 1779-1783 | int (const GfxShader *, int, const GfxShaderRes **) |  |  |
| `gfx_shader_slot_mask` | 1787 | uint32_t (const GfxShader *) | use_of | The slots of the use mask: answers outside it select the same translation (mask_answers), so a caller may leave their texture and image types zero. Parses the reflection: callers keep the result. |
| `gfx_shader_inputs` | 1789-1792 | uint32_t (const GfxShader *, GfxShaderIo *) | memcpy |  |
| `gfx_shader_mvprev_banks` | 1794 | uint32_t (const GfxShader *) |  |  |
| `gfx_shader_outputs` | 1796-1799 | uint32_t (const GfxShader *, GfxShaderIo *) | memcpy |  |
| `gfx_shader_local_size` | 1801 | void (const GfxShader *, uint32_t *) | memcpy |  |
| `set_add` | 1836-1855 | static int (Set64 *, uint64_t) | calloc, free |  |
| `bytes_put` | 1857-1868 | static int (Bytes *, const void *, size_t) | realloc, memcpy |  |
| `hash8` | 1870-1874 | static uint64_t (const uint8_t *) | memcpy |  |
| `unpack_answers` | 1876-1891 | static void (const uint8_t *, GfxShaderAnswers *) | memset, memcpy |  |
| `rec_read` | 1894-1914 | static int (const char *, const char *, uint32_t, uint32_t, uint8_t **, size_t *) | fopen, fseek, ftell, fread, memcmp, malloc, fclose, free (+2) | Reads a record file's body (after its header) into *body; 0 when absent, and a file with another header is removed. |
| `prg_walk` | 1917-1928 | static size_t (const uint8_t *, size_t, void (*)(const uint8_t *, void *), void *) | memcpy, fn | Walks shader-programs.bin records; returns the byte length of the whole records. fn may be NULL. |
| `prg_seen` | 1930 | static void (const uint8_t *, void *) | set_add, hash8 |  |
| `truncate_to` | 1932-1935 | static void (const char *, size_t) | plat_file_truncate, rt_log |  |
| `gfx_shader_record_at` | 1937-1961 | void (const char *) | plat_mutex_lock, strrchr, snprintf, rec_read, set_add, hash8, truncate_to, free (+5) |  |
| `ans_note` | 1965-1987 | static void (const Req *, int, const uint8_t *, const uint8_t *, const GfxShaderAnswers *, const… | plat_mutex_lock, set_add, hash8, memcpy, pack_answers, plat_mutex_unlock, bytes_put | A get resolved (r, a) to s: queue the record when its input id is new, and its program when new. Cost: a set lookup under a lock per call; gets happen per (program, answers) change in vk_exec_draw's … |
| `rec_append` | 1989-2001 | static int (const char *, const char *, uint32_t, uint32_t, const Bytes *) | fopen, fseek, ftell, memcpy, fwrite, fclose |  |
| `gfx_shader_record_flush` | 2005-2023 | void (int) | plat_now_ms, plat_mutex_lock, plat_mutex_unlock, rec_append, rt_log, free |  |
| `prg_cmp` | 2039 | static int (const void *, const void *) | memcmp |  |
| `prg_collect` | 2041-2044 | static void (const uint8_t *, void *) |  |  |
| `prep_worker` | 2046-2069 | static void (void *) | plat_inc64, memcpy, bsearch, prg_cmp, unpack_answers, gfx_shader_get |  |
| `prepare_files` | 2074-2112 | static long long (const char *, const char *, int, int, const char *, uint8_t **, uint8_t (**)[3… | paths, plat_now_ms, rec_read, rt_log, free, calloc, prg_walk, prg_collect (+7) | Translates every record of ans_path whose program is in prg_path on `threads` threads with up to `procs` translators. ans_out, *iid_out (optional; free them): the answers records and the input id eac… |
| `gfx_shader_prepare_recorded` | 2114-2120 | void (int, int) | rt_log, prepare_files |  |
| `gfx_shader_prepare_seed` | 2128-2168 | int (const char *, int, int) | snprintf, plat_now_ms, prepare_files, calloc, memcmp, set_add, hash8, memcpy (+5) |  |
| `gfx_shader_warm_list` | 2172-2201 | size_t (GfxWarmEnt **) | snprintf, strlen, plat_mutex_lock, rec_read, plat_mutex_unlock, calloc, set_add, hash8 (+3) | The variants the boot prebuild warms, most likely first: every input id play recorded (shader-answers.bin, priority 0), then the prepared ones (shader-prepared.bin, priority 1 + their list priority).… |

## `runtime/gfx/gfx_stubs.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `res_fov_live` | 24 | void (void) |  | ---- resolution.c: TotK's output/scene size patches and FOV |
| `res_present` | 25 | void (Cpu *) |  |  |
| `movie_tick` | 28 | void (Cpu *) |  | ---- ov_movie.c: TotK's VP9 movie decoder (MLB plays Bink; not ported yet) |
| `vk_crumb` | 34 | void (VkCommandBuffer, int, uint64_t) |  |  |
| `vk_crumbs_init` | 35 | void (VkCtx *) |  |  |
| `vk_crumbs_release` | 36 | void (void) |  |  |
| `vk_crumbs_report` | 37 | void (void) |  |  |
| `vk_dump_init` | 39 | void (void) |  |  |
| `vk_dump_copy` | 40 | void (VkExec *, uint32_t, const void *) |  |  |
| `vk_dump_dispatch` | 41-43 | void (VkExec *, const GfxShader *, VkPipeline, const VkPipeInfo *, const p_dispatch *) |  |  |
| `vk_dump_draw` | 44-46 | void (VkExec *, const VkPipeState *, VkPipeline, const VkPipeInfo *) |  |  |
| `vk_dump_pass_end` | 47 | void (VkExec *) |  |  |
| `vk_dump_present` | 48 | void (uint64_t) |  |  |
| `vk_pass_mark_cmd` | 50 | void (VkCommandBuffer, uint32_t, int) |  | vk_pass_mark_begin / vk_pass_mark_end: vk_passtime.c (GPU time per pass and dispatch, MLB_TRACE=perf) |
| `vk_pass_marks_report` | 51 | void (void) |  |  |
| `vk_pass_marks_want_nv` | 52 | int (void) |  |  |
| `png_crc` | 55-66 | static uint32_t (uint32_t, const uint8_t *, size_t) |  | fastball, our own: an RGBA8 PNG with stored (uncompressed) deflate blocks. Big files, no zlib needed; for test shots only. |
| `png_chunk` | 68-76 | static void (FILE *, const char *, const uint8_t *, uint32_t) | fwrite, png_crc |  |
| `rt_write_png` | 78-115 | void (const char *, const uint8_t *, uint32_t, uint32_t) | malloc, fopen, rt_log, free, fclose, memcpy, fwrite, png_chunk |  |
| `probe_census_dir` | 116 | int (char *, size_t) |  |  |
| `vk_mvprev_on` | 119 | int (void) |  | ---- per-object motion vectors (vk_mvprev.c, vk_mvsurvey.c); DLSS itself is vk_dlaa.c (camera motion only) |
| `vk_mvprev_draw` | 120 | void (VkExec *) |  |  |
| `vk_mvprev_frame` | 121 | void (void) |  |  |
| `vk_mvprev_want` | 122 | void (uint32_t) |  |  |
| `vk_mvprev_find` | 123-126 | int (int, uint64_t, uint64_t, uint64_t *, int *) |  |  |
| `vk_mvprev_step` | 127 | uint64_t (int, int, uint64_t) |  |  |
| `vk_mvsurvey_draw` | 128 | void (VkExec *) |  |  |
| `vk_mvsurvey_frame` | 129 | void (void) |  |  |
| `vk_contact_strength` | 132 | int (void) |  | ---- contact shadows (vk_contact.c) |
| `vk_contact_pass_begin` | 133 | void (VkExec *) |  |  |
| `vk_contact_flush` | 134 | void (VkExec *) |  |  |
| `vk_contact_release` | 135 | void (void) |  |  |
| `vk_hdr_wanted` | 139 | int (void) |  |  |
| `vk_hdr_support` | 140 | void (float *) | memset |  |
| `vk_hdr_surface_format` | 141-144 | int (const VkSurfaceFormatKHR *, uint32_t, VkSurfaceFormatKHR *) |  |  |
| `vk_hdr_set_active` | 145 | void (int) |  |  |
| `vk_hdr_release` | 146 | void (void) |  |  |
| `vk_hdr_metadata` | 147 | void (VkSwapchainKHR, int) |  |  |
| `vk_hdr_shader_swap` | 148 | void (uint32_t **, uint64_t *) |  |  |
| `vk_hdr_draw` | 149 | void (VkExec *, const VkPipeInfo *) |  |  |
| `vk_hdr_image_gone` | 150 | void (VkImage) |  |  |
| `vk_hdr_present_source` | 151 | void (const VkTexImage *, VkImage *, VkFormat *) |  |  |
| `vk_hdr_encode` | 152-155 | VkImage (VkCommandBuffer, unsigned int, VkImage, VkFormat, const int *) |  |  |
| `vk_hdr_ui_target` | 156 | VkImageView (VkCommandBuffer, uint32_t, uint32_t) |  |  |
| `vk_hdr_ui_compose` | 157-159 | void (VkCommandBuffer, VkImageView, VkFormat, uint32_t, uint32_t) |  |  |
| `vk_hdr_to_srgb8` | 160 | void (const uint8_t *, uint8_t *, size_t, int) | memcpy |  |
| `gfx_capture_arm` | 170-175 | void (long) | vk_drawlog_arm_at, rt_log |  |
| `mlb_capture_tick` | 177-237 | int (uint64_t, const char **) | GetModuleHandleA, cfg_int, GlobalMemoryStatusEx, rt_log, GetForegroundWindow, GetWindowThreadProcessId, GetCurrentProce… | Called by ui/menu.cpp menu_overlay_frame at every present: sets *shot when this frame's picture is to be saved. |
| `input_window_msg` | 238 | int (HWND, UINT, WPARAM, LPARAM, LRESULT *) |  |  |
| `input_cursor_suspend` | 239 | void (int) |  |  |
| `rt_frame_presented` | 242-245 | void (const tex_t *, uint64_t) | rt_log | ---- boot.c --frames: every present lands here; log the first and then every 600th |

## `runtime/gfx/gfx_window_win.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `gfx_window_handle` | 36 | HWND (void) |  |  |
| `gfx_window_vk_extensions` | 38-43 | int (const char **, int) |  |  |
| `gfx_window_vk_presentable` | 45-48 | int (VkInstance, VkPhysicalDevice, uint32_t) | vkGetPhysicalDeviceWin32PresentationSupportKHR |  |
| `is_fullscreen` | 57 | static int (HWND) | GetWindowLongW |  |
| `gfx_window_dpi` | 62 | unsigned int (void) | plat_cas32 |  |
| `outer_size` | 67-72 | static void (HWND, int, int, int *, int *) | AdjustWindowRectExForDpi, GetDpiForWindow, GetDpiForSystem | The outer size of a framed window whose client area is cw x ch. The frame is measured at the window's DPI, or the system DPI before the window exists: plain AdjustWindowRect always takes the system D… |
| `keep_awake` | 77-82 | static void (int) | SetThreadExecutionState | Windows turns the display off and sleeps after the idle timeout, and gamepad input does not count as activity. While the window is up and not minimized it holds the display and the system on, as othe… |
| `toggle_fullscreen` | 87-105 | static void (HWND) | GetWindowLongW, GetWindowPlacement, GetMonitorInfoW, MonitorFromWindow, SetWindowLongW, SetWindowPos, SetWindowPlacement | F11: borderless window over the whole monitor, and back to the saved window. The swapchain follows through WM_SIZE. Not Alt+Enter: Enter is the Plus button (input_win.c). A background window (test ru… |
| `note_applied` | 112-115 | static void (void) | snprintf, cfg_value, gfx_cfg_fullscreen |  |
| `apply_settings` | 119-143 | static void (HWND) | strcmp, cfg_value, gfx_cfg_fullscreen, note_applied, gfx_cfg_window_size, outer_size, is_fullscreen, GetClientRect (+5) | Window thread: the window takes the size and fullscreen state of the settings when they changed. In fullscreen the size goes into the placement restored when fullscreen ends. |
| `gfx_window_apply_settings` | 145-147 | void (void) | PostMessageW |  |
| `gfx_window_request_close` | 150-152 | void (void) | PostMessageW |  |
| `monitor_rate_hz` | 159-185 | static double (HMONITOR) | GetMonitorInfoW, GetDisplayConfigBufferSizes, calloc, QueryDisplayConfig, DisplayConfigGetDeviceInfo, wcscmp, free, Enu… |  |
| `refresh_rate_update` | 188-193 | static void (HWND, int) | MonitorFromWindow, gfx_window_set_refresh, monitor_rate_hz | Window thread. force: the display mode changed, measure even on the same monitor. |
| `gfx_window_monitor_size` | 195-201 | int (int *, int *) | GetMonitorInfoW, MonitorFromWindow |  |
| `wnd_proc` | 203-281 | static LRESULT (HWND, UINT, WPARAM, LPARAM) | input_window_msg, menu_window_msg, input_cursor_suspend, toggle_fullscreen, cfg_set_saved, is_fullscreen, cfg_save, not… |  |
| `raise_window` | 286-299 | static void (HWND) | GetForegroundWindow, GetCurrentThreadId, GetWindowThreadProcessId, AttachThreadInput, ShowWindow, IsIconic, BringWindow… | Brings the game window to the front. Windows refuses SetForegroundWindow to a process that was not the last to get input, which is the case for a game started by a frontend; attaching this thread's i… |
| `window_main` | 301-362 | static void (void *) | GetModuleHandleW, wnd_proc, LoadImageW, GetSystemMetrics, LoadCursorW, RegisterClassExW, gfx_cfg_window_size, outer_siz… |  |
| `wsys_open` | 366-372 | int (void) | plat_event_init, plat_thread_spawn, window_main, rt_fatal, plat_event_wait | ---- gfx_wsys.h Makes the window on its thread and waits until it is there. |
| `wsys_surface` | 374-381 | VkSurfaceKHR (VkInstance) | GetModuleHandleW, vkCreateWin32SurfaceKHR, rt_log |  |
| `wsys_client_size` | 383-387 | void (int *, int *) | GetClientRect |  |
| `wsys_minimized` | 389 | int (void) | IsIconic |  |
| `wsys_resize` | 391-395 | void (int, int) | outer_size, SetWindowPos |  |
| `wsys_probe_focus` | 397 | void (int) | SendMessageW |  |
| `wsys_probe_escape` | 399 | void (void) | SendMessageW |  |
| `wsys_probe_click` | 401-405 | int (int) | SendMessageW |  |

## `runtime/gfx/nvn_api.h`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `nvn_arg_bool` | 24 | static int (const Cpu *, int) | arg_x |  |
| `nvn_gpu_only` | 28 | static int (uint64_t) |  |  |
| `nvn_op_first` | 96 | static const op_hdr *(uint64_t) |  |  |
| `nvn_op_next` | 97 | static const op_hdr *(const op_hdr *) |  |  |
| `nvn_op_payload` | 98 | static const void *(const op_hdr *) |  |  |

## `runtime/gfx/nvn_api_cmd.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `cmd_of` | 35 | static cmd_t *(const Cpu *) | arg_p |  |
| `cb_disabled` | 46-51 | static unsigned int (const cmd_t *) | plat_mutex_lock_shared, nvn_hm_get, plat_mutex_unlock_shared |  |
| `cb_set_disabled` | 53-60 | static void (const cmd_t *, unsigned int, int) | plat_mutex_lock, nvn_hm_get, nvn_hm_put, nvn_hm_del, plat_mutex_unlock |  |
| `memory_event` | 62-71 | static void (Cpu *, cmd_t *, int, uint64_t) | cb_disabled, rt_log, rt_call |  |
| `put_hdr` | 74-77 | static void (uint8_t *, uint32_t, uint32_t) | memcpy | ---------- recording buffer |
| `pool_take` | 94-107 | static uint8_t *(size_t *) | plat_mutex_lock, plat_mutex_unlock | The largest pooled buffer and its size, or NULL: the largest, so the big per-frame recordings stop growing once the pool holds enough buffers of their size. |
| `pool_put` | 110-132 | static void (uint8_t *, size_t) | plat_mutex_lock, plat_mutex_unlock, free | Keeps a finalized buffer when the pool has room or holds a smaller one (which is freed instead). |
| `pool_drain` | 134-138 | static void (void) | plat_mutex_lock, free, plat_mutex_unlock |  |
| `realloc_wait` | 146-170 | static void *(void *, size_t, const char *) | realloc, pool_drain, big_drain, plat_commit_info, rt_log, plat_now_ms, plat_sleep_ms |  |
| `cmd_reserve` | 172-197 | static void (cmd_t *, size_t) | pool_take, realloc_wait, rt_fatal |  |
| `cmd_alloc` | 200-210 | static uint8_t *(cmd_t *, uint32_t) | cmd_reserve, put_hdr | Space for one record (header included); the header's op is filled by the caller. |
| `hw_fix` | 216-220 | static void (cmd_t *, size_t) |  | The game sums nvnCommandBufferGetCommandMemoryUsed over recordings to size resource heaps, so usage must be what the real NVN push-buffer encoding takes, not our record size. Known encodings (Maxwell… |
| `rec` | 223-229 | static void *(cmd_t *, uint32_t, size_t) | cmd_alloc, put_hdr, memset | A zeroed payload of one record. |
| `copy_view` | 234-237 | static void (view_t *, uint8_t *, const NVNtextureView *) |  |  |
| `pin_queue` | 270-282 | static void (pin_t *, uint64_t) | memmove, realloc, rt_fatal |  |
| `tex_pin` | 284-307 | static const tex_t *(const NVNtexture *) | rt_fatal, plat_mutex_lock_shared, nvn_hm_get, plat_mutex_unlock_shared, plat_mutex_lock, malloc, nvn_hm_put, pin_queue … |  |
| `op_pins` | 310-336 | static int (uint32_t, const void *, const tex_t **) |  | The pins an op's payload names, into out (at most 9); returns how many. |
| `pin_ref` | 338-349 | static void (const tex_t *, int, uint64_t) | plat_mutex_lock, pin_queue, plat_mutex_unlock |  |
| `pin_refs` | 352-362 | static uint32_t (const uint8_t *, int) | nvn_op_first, nvn_op_next, op_pins, nvn_op_payload, pin_ref | Counts (delta 1) or uncounts (-1) the pins named by the copy at handle, OP_BEGIN to OP_END; returns how many. |
| `nvn_pins_sweep` | 364-399 | void (uint64_t, const tex_t *const *, int) | cfg_get, strcmp, rt_log, plat_mutex_lock, pin_queue, nvn_hm_del, free, plat_mutex_unlock |  |
| `nvn_pins_stats` | 401-405 | void (uint64_t *, uint64_t *) | plat_mutex_lock_shared, plat_mutex_unlock_shared |  |
| `zombie_add` | 428-435 | static void (copy_prefix *) | realloc, rt_fatal |  |
| `big_drain` | 448-452 | static void (void) | plat_mutex_lock, free, plat_mutex_unlock |  |
| `copy_block` | 456-477 | static copy_prefix *(size_t, int, const char *) | plat_mutex_lock, plat_mutex_unlock, realloc_wait, malloc, rt_fatal | A block for a copy of n bytes after its prefix; prefix.cap says where it goes back (copy_block_free). wait: a failed allocation waits for memory (realloc_wait), which is never done with a lock held; … |
| `copy_block_free` | 479-501 | static void (copy_prefix *) | plat_mutex_lock, plat_mutex_unlock, free |  |
| `copy_pins_ref` | 505-513 | static void (const copy_prefix *, int) | pin_refs, pin_ref | Counts (delta 1) or uncounts (-1) the pins a copy names: from its list, without walking its records. A copy of a per-frame recording is 0.5-2 MiB of records naming a few pins; walking them again at e… |
| `copy_free` | 516-520 | static void (copy_prefix *) | copy_pins_ref, free, copy_block_free | A copy in no map and no zombie list: nothing else can reach it, so copy_lock need not be held. |
| `dead_add` | 528-537 | static void (copy_prefix *) | realloc, copy_free |  |
| `dead_free` | 539-542 | static void (void) | copy_free |  |
| `zombie_sweep` | 544-553 | static void (uint64_t) | dead_add |  |
| `copy_find` | 555-557 | static copy_prefix *(uint64_t) | nvn_hm_get |  |
| `nvn_handle_live` | 559-564 | int (uint64_t) | plat_mutex_lock_shared, copy_find, plat_mutex_unlock_shared |  |
| `nvn_handle_bytes` | 566-572 | uint64_t (uint64_t) | plat_mutex_lock_shared, copy_find, plat_mutex_unlock_shared |  |
| `copy_touch` | 575-584 | static uint64_t (uint64_t, uint64_t, const char *) | plat_mutex_lock_shared, copy_find, plat_mutex_unlock_shared, rt_fatal | Marks a live copy used by submission now; its size from OP_BEGIN to OP_END inclusive. |
| `flatten_recording` | 590-626 | static uint8_t *(const uint8_t *, size_t) | copy_block, memcpy, rt_fatal, op_pins, pin_ref, realloc, malloc | The recording [p, p + n), OP_BEGIN to OP_END (the recording buffer is one block: recording emits no OP_JUMP), copied into one host block (copy_block: its exact size, or a kept large block). One alloc… |
| `copy_add` | 628-653 | static void (uintptr_t, uintptr_t, uint8_t *) | plat_mutex_lock, nvn_hm_get, calloc, rt_fatal, nvn_hm_put, realloc, rt_log, plat_mutex_unlock |  |
| `release_copies` | 656-685 | static void (uintptr_t, uintptr_t) | gfx_replayed_submits, plat_mutex_lock, zombie_sweep, nvn_hm_get, nvn_hm_del, zombie_add, dead_add, free (+2) | Adding control memory again retires every recording copy made in it (the driver's handle lived there). |
| `nvnp_nvnCommandBufferInitialize` | 690 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferInitialize | ---------- CommandBuffer: object and memory NVNboolean nvnCommandBufferInitialize(NVNcommandBuffer *cmd, NVNdevice *device): the inline fast-path fields are kept at ~0 / 0 so NVN 55 inline code never… |
| `nvn_impl_nvnCommandBufferInitialize` | 690-705 | static void (Cpu *) | cmd_of, rt_log, memset, arg_p, cb_set_disabled, ret_x | ---------- CommandBuffer: object and memory NVNboolean nvnCommandBufferInitialize(NVNcommandBuffer *cmd, NVNdevice *device): the inline fast-path fields are kept at ~0 / 0 so NVN 55 inline code never… |
| `nvnp_nvnCommandBufferFinalize` | 707 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferFinalize | void nvnCommandBufferFinalize(NVNcommandBuffer *cmd): handles outlive their recorder |
| `nvn_impl_nvnCommandBufferFinalize` | 707-713 | static void (Cpu *) | cmd_of, pool_put, cb_set_disabled | void nvnCommandBufferFinalize(NVNcommandBuffer *cmd): handles outlive their recorder |
| `nvnp_nvnCommandBufferSetMemoryCallback` | 715 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetMemoryCallback | void nvnCommandBufferSetMemoryCallback(NVNcommandBuffer *cmd, PFNNVNCOMMANDBUFFERMEMORYCALLBACKPROC callback) |
| `nvn_impl_nvnCommandBufferSetMemoryCallback` | 715 | static void (Cpu *) | cmd_of, arg_p | void nvnCommandBufferSetMemoryCallback(NVNcommandBuffer *cmd, PFNNVNCOMMANDBUFFERMEMORYCALLBACKPROC callback) |
| `nvnp_nvnCommandBufferSetMemoryCallbackData` | 717 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetMemoryCallbackData | void nvnCommandBufferSetMemoryCallbackData(NVNcommandBuffer *cmd, void *data) |
| `nvn_impl_nvnCommandBufferSetMemoryCallbackData` | 717 | static void (Cpu *) | cmd_of, arg_p | void nvnCommandBufferSetMemoryCallbackData(NVNcommandBuffer *cmd, void *data) |
| `nvnp_nvnCommandBufferGetMemoryCallback` | 719 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferGetMemoryCallback | PFNNVNCOMMANDBUFFERMEMORYCALLBACKPROC nvnCommandBufferGetMemoryCallback(const NVNcommandBuffer *cmd) |
| `nvn_impl_nvnCommandBufferGetMemoryCallback` | 719 | static void (Cpu *) | ret_x, cmd_of | PFNNVNCOMMANDBUFFERMEMORYCALLBACKPROC nvnCommandBufferGetMemoryCallback(const NVNcommandBuffer *cmd) |
| `nvnp_nvnCommandBufferGetMemoryCallbackData` | 721 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferGetMemoryCallbackData | void *nvnCommandBufferGetMemoryCallbackData(const NVNcommandBuffer *cmd) (nvn.h declares it void) |
| `nvn_impl_nvnCommandBufferGetMemoryCallbackData` | 721 | static void (Cpu *) | ret_x, cmd_of | void *nvnCommandBufferGetMemoryCallbackData(const NVNcommandBuffer *cmd) (nvn.h declares it void) |
| `nvnp_nvnCommandBufferSetCommandMemoryCallbackEnabled` | 724 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetCommandMemoryCallbackEnabled | void nvnCommandBufferSetCommandMemoryCallbackEnabled / SetControlMemoryCallbackEnabled(NVNcommandBuffer *cmd, NVNboolean enabled) (NVN 55, no prototype in nvn.h) |
| `nvn_impl_nvnCommandBufferSetCommandMemoryCallbackEnabled` | 724 | static void (Cpu *) | cb_set_disabled, cmd_of, nvn_arg_bool | void nvnCommandBufferSetCommandMemoryCallbackEnabled / SetControlMemoryCallbackEnabled(NVNcommandBuffer *cmd, NVNboolean enabled) (NVN 55, no prototype in nvn.h) |
| `nvnp_nvnCommandBufferSetControlMemoryCallbackEnabled` | 725 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetControlMemoryCallbackEnabled |  |
| `nvn_impl_nvnCommandBufferSetControlMemoryCallbackEnabled` | 725 | static void (Cpu *) | cb_set_disabled, cmd_of, nvn_arg_bool |  |
| `nvnp_nvnCommandBufferAddCommandMemory` | 728 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferAddCommandMemory | void nvnCommandBufferAddCommandMemory(NVNcommandBuffer *cmd, const NVNmemoryPool *pool, ptrdiff_t offset, size_t size): accounting only; command memory can be shared by independent recordings with di… |
| `nvn_impl_nvnCommandBufferAddCommandMemory` | 728-735 | static void (Cpu *) | cmd_of, arg_p, arg_x | void nvnCommandBufferAddCommandMemory(NVNcommandBuffer *cmd, const NVNmemoryPool *pool, ptrdiff_t offset, size_t size): accounting only; command memory can be shared by independent recordings with di… |
| `nvnp_nvnCommandBufferAddControlMemory` | 738 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferAddControlMemory | void nvnCommandBufferAddControlMemory(NVNcommandBuffer *cmd, void *memory, size_t size): the SDK encodes handles in control memory (sdk+0x444530), so reusing that storage retires the copies recorded … |
| `nvn_impl_nvnCommandBufferAddControlMemory` | 738-746 | static void (Cpu *) | cmd_of, arg_p, arg_x, release_copies | void nvnCommandBufferAddControlMemory(NVNcommandBuffer *cmd, void *memory, size_t size): the SDK encodes handles in control memory (sdk+0x444530), so reusing that storage retires the copies recorded … |
| `min_size` | 749 | static size_t (size_t, size_t) |  | size_t nvnCommandBufferGet{Control,Command}Memory{Size,Used,Free}(const NVNcommandBuffer *cmd): usage is bounded by the memory the game gave, so the game never sees more used than it provided |
| `nvnp_nvnCommandBufferGetControlMemorySize` | 750 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferGetControlMemorySize |  |
| `nvn_impl_nvnCommandBufferGetControlMemorySize` | 750 | static void (Cpu *) | ret_x, cmd_of |  |
| `nvnp_nvnCommandBufferGetControlMemoryUsed` | 751 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferGetControlMemoryUsed |  |
| `nvn_impl_nvnCommandBufferGetControlMemoryUsed` | 751 | static void (Cpu *) | cmd_of, ret_x, min_size |  |
| `nvnp_nvnCommandBufferGetControlMemoryFree` | 752 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferGetControlMemoryFree |  |
| `nvn_impl_nvnCommandBufferGetControlMemoryFree` | 752 | static void (Cpu *) | cmd_of, ret_x, min_size |  |
| `nvnp_nvnCommandBufferGetCommandMemorySize` | 753 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferGetCommandMemorySize |  |
| `nvn_impl_nvnCommandBufferGetCommandMemorySize` | 753 | static void (Cpu *) | ret_x, cmd_of |  |
| `nvnp_nvnCommandBufferGetCommandMemoryUsed` | 754 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferGetCommandMemoryUsed |  |
| `nvn_impl_nvnCommandBufferGetCommandMemoryUsed` | 754 | static void (Cpu *) | cmd_of, ret_x, min_size |  |
| `nvnp_nvnCommandBufferGetCommandMemoryFree` | 755 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferGetCommandMemoryFree |  |
| `nvn_impl_nvnCommandBufferGetCommandMemoryFree` | 755 | static void (Cpu *) | cmd_of, ret_x, min_size |  |
| `nvnp_nvnCommandBufferBeginRecording` | 759 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBeginRecording | ---------- CommandBuffer: recording void nvnCommandBufferBeginRecording(NVNcommandBuffer *cmd) |
| `nvn_impl_nvnCommandBufferBeginRecording` | 759-769 | static void (Cpu *) | cmd_of, rt_log, put_hdr, cmd_alloc, memory_event | ---------- CommandBuffer: recording void nvnCommandBufferBeginRecording(NVNcommandBuffer *cmd) |
| `nvnp_nvnCommandBufferEndRecording` | 771 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferEndRecording | NVNcommandHandle nvnCommandBufferEndRecording(NVNcommandBuffer *cmd) |
| `nvn_impl_nvnCommandBufferEndRecording` | 771-785 | static void (Cpu *) | cmd_of, rt_fatal, memory_event, put_hdr, cmd_alloc, flatten_recording, copy_add, ret_x | NVNcommandHandle nvnCommandBufferEndRecording(NVNcommandBuffer *cmd) |
| `nvnp_nvnCommandBufferIsRecording` | 787 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferIsRecording | NVNboolean nvnCommandBufferIsRecording(const NVNcommandBuffer *cmd) |
| `nvn_impl_nvnCommandBufferIsRecording` | 787 | static void (Cpu *) | ret_x, cmd_of | NVNboolean nvnCommandBufferIsRecording(const NVNcommandBuffer *cmd) |
| `inline_recording` | 793-804 | static void (cmd_t *, uint64_t, const char *) | rt_fatal, copy_touch, cmd_reserve, memcpy | The called recording is copied into the caller at the call position: the game recycles command memory in small steps, so a handle may be gone by the time the caller is submitted. Deferred binds stay … |
| `nvnp_nvnCommandBufferCallCommands` | 806 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferCallCommands | void nvnCommandBuffer{Call,Copy}Commands(NVNcommandBuffer *cmd, int n, const NVNcommandHandle *handles) |
| `nvn_impl_nvnCommandBufferCallCommands` | 806-811 | static void (Cpu *) | cmd_of, arg_x, arg_p, inline_recording | void nvnCommandBuffer{Call,Copy}Commands(NVNcommandBuffer *cmd, int n, const NVNcommandHandle *handles) |
| `nvnp_nvnCommandBufferCopyCommands` | 812 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferCopyCommands |  |
| `nvn_impl_nvnCommandBufferCopyCommands` | 812-817 | static void (Cpu *) | cmd_of, arg_x, arg_p, inline_recording |  |
| `nvnp_nvnCommandBufferSignalEvent` | 822 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSignalEvent | ---------- CommandBuffer: commands with CPU-visible results (performed by the back end in GPU order) void nvnCommandBufferSignalEvent(NVNcommandBuffer *cmd, const NVNevent *event, NVNeventSignalMode … |
| `nvn_impl_nvnCommandBufferSignalEvent` | 822-825 | static void (Cpu *) | arg_p, rec, cmd_of, arg_x | ---------- CommandBuffer: commands with CPU-visible results (performed by the back end in GPU order) void nvnCommandBufferSignalEvent(NVNcommandBuffer *cmd, const NVNevent *event, NVNeventSignalMode … |
| `nvnp_nvnCommandBufferResetCounter` | 827 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferResetCounter | void nvnCommandBufferResetCounter(NVNcommandBuffer *cmd, NVNcounterType type) |
| `nvn_impl_nvnCommandBufferResetCounter` | 827 | static void (Cpu *) | rec, cmd_of, arg_x | void nvnCommandBufferResetCounter(NVNcommandBuffer *cmd, NVNcounterType type) |
| `nvnp_nvnCommandBufferReportCounter` | 829 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferReportCounter | void nvnCommandBufferReportCounter(NVNcommandBuffer *cmd, NVNcounterType type, NVNbufferAddress address) |
| `nvn_impl_nvnCommandBufferReportCounter` | 829-831 | static void (Cpu *) | rec, cmd_of, arg_x | void nvnCommandBufferReportCounter(NVNcommandBuffer *cmd, NVNcounterType type, NVNbufferAddress address) |
| `nvnp_nvnCommandBufferCopyBufferToBuffer` | 834 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferCopyBufferToBuffer | void nvnCommandBufferCopyBufferToBuffer(NVNcommandBuffer *cmd, NVNbufferAddress src, NVNbufferAddress dst, size_t size, int flags) |
| `nvn_impl_nvnCommandBufferCopyBufferToBuffer` | 834-836 | static void (Cpu *) | rec, cmd_of, arg_x | void nvnCommandBufferCopyBufferToBuffer(NVNcommandBuffer *cmd, NVNbufferAddress src, NVNbufferAddress dst, size_t size, int flags) |
| `nvnp_nvnCommandBufferUpdateUniformBuffer` | 840 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferUpdateUniformBuffer | void nvnCommandBufferUpdateUniformBuffer(NVNcommandBuffer *cmd, NVNbufferAddress buffer, size_t buffer_size, ptrdiff_t offset, size_t size, const void *data): the data is copied at record time (the c… |
| `nvn_impl_nvnCommandBufferUpdateUniformBuffer` | 840-848 | static void (Cpu *) | arg_x, arg_p, rt_fatal, rec, cmd_of, memcpy | void nvnCommandBufferUpdateUniformBuffer(NVNcommandBuffer *cmd, NVNbufferAddress buffer, size_t buffer_size, ptrdiff_t offset, size_t size, const void *data): the data is copied at record time (the c… |
| `nvnp_nvnCommandBufferSetRenderTargets` | 853 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetRenderTargets | ---------- CommandBuffer: render state, payloads of nvn_obj.h void nvnCommandBufferSetRenderTargets(NVNcommandBuffer *cmd, int n, const NVNtexture *const *colors, const NVNtextureView *const *color_v… |
| `nvn_impl_nvnCommandBufferSetRenderTargets` | 853-871 | static void (Cpu *) | arg_x, arg_p, rt_log, rec, cmd_of, tex_pin, copy_view | ---------- CommandBuffer: render state, payloads of nvn_obj.h void nvnCommandBufferSetRenderTargets(NVNcommandBuffer *cmd, int n, const NVNtexture *const *colors, const NVNtextureView *const *color_v… |
| `nvnp_nvnCommandBufferClearColor` | 873 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferClearColor | void nvnCommandBufferClearColor(NVNcommandBuffer *cmd, int index, const float *rgba, int mask) |
| `nvn_impl_nvnCommandBufferClearColor` | 873-878 | static void (Cpu *) | rec, cmd_of, arg_x, memcpy, arg_p | void nvnCommandBufferClearColor(NVNcommandBuffer *cmd, int index, const float *rgba, int mask) |
| `nvnp_nvnCommandBufferClearDepthStencil` | 881 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferClearDepthStencil | void nvnCommandBufferClearDepthStencil(NVNcommandBuffer *cmd, float depth, NVNboolean depth_mask, int stencil, int stencil_mask) |
| `nvn_impl_nvnCommandBufferClearDepthStencil` | 881-883 | static void (Cpu *) | rec, cmd_of, arg_s, nvn_arg_bool, arg_x | void nvnCommandBufferClearDepthStencil(NVNcommandBuffer *cmd, float depth, NVNboolean depth_mask, int stencil, int stencil_mask) |
| `set_viewports` | 884-893 | static void (cmd_t *, int, int, const float *) | rt_log, rec, memcpy |  |
| `nvnp_nvnCommandBufferSetViewports` | 895 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetViewports | void nvnCommandBufferSetViewports(NVNcommandBuffer *cmd, int first, int n, const float *xywh) |
| `nvn_impl_nvnCommandBufferSetViewports` | 895 | static void (Cpu *) | set_viewports, cmd_of, arg_x, arg_p | void nvnCommandBufferSetViewports(NVNcommandBuffer *cmd, int first, int n, const float *xywh) |
| `nvnp_nvnCommandBufferSetViewport` | 897 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetViewport | void nvnCommandBufferSetViewport(NVNcommandBuffer *cmd, int x, int y, int w, int h) |
| `nvn_impl_nvnCommandBufferSetViewport` | 897-900 | static void (Cpu *) | arg_x, set_viewports, cmd_of | void nvnCommandBufferSetViewport(NVNcommandBuffer *cmd, int x, int y, int w, int h) |
| `set_scissor` | 901 | static void (cmd_t *, int, int, int, int) | rec |  |
| `nvnp_nvnCommandBufferSetScissor` | 903 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetScissor | void nvnCommandBufferSetScissor(NVNcommandBuffer *cmd, int x, int y, int w, int h) |
| `nvn_impl_nvnCommandBufferSetScissor` | 903-905 | static void (Cpu *) | set_scissor, cmd_of, arg_x | void nvnCommandBufferSetScissor(NVNcommandBuffer *cmd, int x, int y, int w, int h) |
| `nvnp_nvnCommandBufferSetScissors` | 908 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetScissors | void nvnCommandBufferSetScissors(NVNcommandBuffer *cmd, int first, int n, const int *xywh): the replay keeps one scissor (index 0); other indices matter only to shaders that select a viewport index, … |
| `nvn_impl_nvnCommandBufferSetScissors` | 908-918 | static void (Cpu *) | arg_x, arg_p, rt_fatal, memcmp, rt_log, set_scissor, cmd_of | void nvnCommandBufferSetScissors(NVNcommandBuffer *cmd, int first, int n, const int *xywh): the replay keeps one scissor (index 0); other indices matter only to shaders that select a viewport index, … |
| `set_depth_range` | 919 | static void (cmd_t *, float, float) | rec |  |
| `nvnp_nvnCommandBufferSetDepthRange` | 921 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetDepthRange | void nvnCommandBufferSetDepthRange(NVNcommandBuffer *cmd, float near, float far) |
| `nvn_impl_nvnCommandBufferSetDepthRange` | 921 | static void (Cpu *) | set_depth_range, cmd_of, arg_s | void nvnCommandBufferSetDepthRange(NVNcommandBuffer *cmd, float near, float far) |
| `nvnp_nvnCommandBufferSetDepthRanges` | 923 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetDepthRanges | void nvnCommandBufferSetDepthRanges(NVNcommandBuffer *cmd, int first, int n, const float *ranges) |
| `nvn_impl_nvnCommandBufferSetDepthRanges` | 923-933 | static void (Cpu *) | arg_x, arg_p, rt_fatal, memcmp, rt_log, set_depth_range, cmd_of | void nvnCommandBufferSetDepthRanges(NVNcommandBuffer *cmd, int first, int n, const float *ranges) |
| `nvnp_nvnCommandBufferSetDepthClamp` | 935 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetDepthClamp | void nvnCommandBufferSetDepthClamp / SetRenderEnable / SetRasterizerDiscard(NVNcommandBuffer *cmd, NVNboolean enable) |
| `nvn_impl_nvnCommandBufferSetDepthClamp` | 935 | static void (Cpu *) | rec, cmd_of, nvn_arg_bool | void nvnCommandBufferSetDepthClamp / SetRenderEnable / SetRasterizerDiscard(NVNcommandBuffer *cmd, NVNboolean enable) |
| `nvnp_nvnCommandBufferSetRenderEnable` | 936 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetRenderEnable |  |
| `nvn_impl_nvnCommandBufferSetRenderEnable` | 936 | static void (Cpu *) | rec, cmd_of, nvn_arg_bool |  |
| `nvnp_nvnCommandBufferSetRasterizerDiscard` | 938 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetRasterizerDiscard | Rasterizer discard runs vertex work without rasterising; with no transform feedback that equals not drawing. |
| `nvn_impl_nvnCommandBufferSetRasterizerDiscard` | 938 | static void (Cpu *) | rec, cmd_of, nvn_arg_bool | Rasterizer discard runs vertex work without rasterising; with no transform feedback that equals not drawing. |
| `nvnp_nvnCommandBufferSetPrimitiveRestart` | 941 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetPrimitiveRestart | void nvnCommandBufferSetPrimitiveRestart(NVNcommandBuffer *cmd, NVNboolean enable, int index): TOTK draws its terrain and cliff strips with 16-bit indices and restart at 0xffff; the replay applies it… |
| `nvn_impl_nvnCommandBufferSetPrimitiveRestart` | 941-943 | static void (Cpu *) | rec, cmd_of, nvn_arg_bool, arg_x | void nvnCommandBufferSetPrimitiveRestart(NVNcommandBuffer *cmd, NVNboolean enable, int index): TOTK draws its terrain and cliff strips with 16-bit indices and restart at 0xffff; the replay applies it… |
| `nvnp_nvnCommandBufferSetRenderEnableConditional` | 948 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetRenderEnableConditional | void nvnCommandBufferSetRenderEnableConditional(NVNcommandBuffer *cmd, NVNconditionalRenderMode mode, NVNbufferAddress counters): rendering is enabled when the two NVNcounterData.counter values at ad… |
| `nvn_impl_nvnCommandBufferSetRenderEnableConditional` | 948-954 | static void (Cpu *) | arg_x, rt_fatal, rec, cmd_of | void nvnCommandBufferSetRenderEnableConditional(NVNcommandBuffer *cmd, NVNconditionalRenderMode mode, NVNbufferAddress counters): rendering is enabled when the two NVNcounterData.counter values at ad… |
| `nvnp_nvnCommandBufferBindProgram` | 956 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindProgram | void nvnCommandBufferBindProgram(NVNcommandBuffer *cmd, const NVNprogram *program, int stages) |
| `nvn_impl_nvnCommandBufferBindProgram` | 956-958 | static void (Cpu *) | rec, cmd_of, arg_p, arg_x | void nvnCommandBufferBindProgram(NVNcommandBuffer *cmd, const NVNprogram *program, int stages) |
| `bind_state` | 961-965 | static void (const Cpu *, int, size_t) | rec, cmd_of, memcpy, arg_p | void nvnCommandBufferBind{Blend,Color,ChannelMask,Multisample,Polygon,DepthStencil}State(NVNcommandBuffer *cmd, const NVN*State *state): the state object's bytes are copied (p_bind_state.kind order) |
| `nvnp_nvnCommandBufferBindBlendState` | 966 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindBlendState |  |
| `nvn_impl_nvnCommandBufferBindBlendState` | 966 | static void (Cpu *) | bind_state |  |
| `nvnp_nvnCommandBufferBindColorState` | 967 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindColorState |  |
| `nvn_impl_nvnCommandBufferBindColorState` | 967 | static void (Cpu *) | bind_state |  |
| `nvnp_nvnCommandBufferBindChannelMaskState` | 968 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindChannelMaskState |  |
| `nvn_impl_nvnCommandBufferBindChannelMaskState` | 968 | static void (Cpu *) | bind_state |  |
| `nvnp_nvnCommandBufferBindMultisampleState` | 969 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindMultisampleState |  |
| `nvn_impl_nvnCommandBufferBindMultisampleState` | 969 | static void (Cpu *) | bind_state |  |
| `nvnp_nvnCommandBufferBindPolygonState` | 970 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindPolygonState |  |
| `nvn_impl_nvnCommandBufferBindPolygonState` | 970 | static void (Cpu *) | bind_state |  |
| `nvnp_nvnCommandBufferBindDepthStencilState` | 971 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindDepthStencilState |  |
| `nvn_impl_nvnCommandBufferBindDepthStencilState` | 971 | static void (Cpu *) | bind_state |  |
| `nvnp_nvnCommandBufferSetPointSize` | 973 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetPointSize | void nvnCommandBufferSetPointSize(NVNcommandBuffer *cmd, float size): recorded as bind-state kind 6 with the float as payload |
| `nvn_impl_nvnCommandBufferSetPointSize` | 973-978 | static void (Cpu *) | rec, cmd_of, arg_s, memcpy | void nvnCommandBufferSetPointSize(NVNcommandBuffer *cmd, float size): recorded as bind-state kind 6 with the float as payload |
| `nvnp_nvnCommandBufferBindVertexAttribState` | 980 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindVertexAttribState | void nvnCommandBufferBindVertexAttribState(NVNcommandBuffer *cmd, int n, const NVNvertexAttribState *states) |
| `nvn_impl_nvnCommandBufferBindVertexAttribState` | 980-989 | static void (Cpu *) | cmd_of, arg_x, rt_log, rec, memcpy, arg_p, hw_fix | void nvnCommandBufferBindVertexAttribState(NVNcommandBuffer *cmd, int n, const NVNvertexAttribState *states) |
| `nvnp_nvnCommandBufferBindVertexStreamState` | 991 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindVertexStreamState | void nvnCommandBufferBindVertexStreamState(NVNcommandBuffer *cmd, int n, const NVNvertexStreamState *states) |
| `nvn_impl_nvnCommandBufferBindVertexStreamState` | 991-1000 | static void (Cpu *) | cmd_of, arg_x, rt_log, rec, memcpy, arg_p, hw_fix | void nvnCommandBufferBindVertexStreamState(NVNcommandBuffer *cmd, int n, const NVNvertexStreamState *states) |
| `bind_vertex_buffers` | 1001-1008 | static void (cmd_t *, int, int, const NVNbufferRange *) | rt_log, rec, memcpy, hw_fix |  |
| `nvnp_nvnCommandBufferBindVertexBuffers` | 1010 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindVertexBuffers | void nvnCommandBufferBindVertexBuffers(NVNcommandBuffer *cmd, int first, int n, const NVNbufferRange *ranges) |
| `nvn_impl_nvnCommandBufferBindVertexBuffers` | 1010 | static void (Cpu *) | bind_vertex_buffers, cmd_of, arg_x, arg_p | void nvnCommandBufferBindVertexBuffers(NVNcommandBuffer *cmd, int first, int n, const NVNbufferRange *ranges) |
| `nvnp_nvnCommandBufferBindVertexBuffer` | 1012 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindVertexBuffer | void nvnCommandBufferBindVertexBuffer(NVNcommandBuffer *cmd, int index, NVNbufferAddress address, size_t size) |
| `nvn_impl_nvnCommandBufferBindVertexBuffer` | 1012-1015 | static void (Cpu *) | arg_x, bind_vertex_buffers, cmd_of | void nvnCommandBufferBindVertexBuffer(NVNcommandBuffer *cmd, int index, NVNbufferAddress address, size_t size) |
| `bind_buffers` | 1017-1025 | static void (const Cpu *, uint32_t) | cmd_of, arg_x, arg_p, rec, hw_fix | Uniform and storage buffers: one record per binding (CB_SIZE/ADDRESS 4 words + CB_BIND 1 on hardware). |
| `bind_buffer` | 1026-1030 | static void (const Cpu *, uint32_t) | cmd_of, rec, arg_x, hw_fix |  |
| `nvnp_nvnCommandBufferBindUniformBuffer` | 1031 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindUniformBuffer |  |
| `nvn_impl_nvnCommandBufferBindUniformBuffer` | 1031 | static void (Cpu *) | bind_buffer |  |
| `nvnp_nvnCommandBufferBindUniformBuffers` | 1032 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindUniformBuffers |  |
| `nvn_impl_nvnCommandBufferBindUniformBuffers` | 1032 | static void (Cpu *) | bind_buffers |  |
| `nvnp_nvnCommandBufferBindStorageBuffer` | 1033 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindStorageBuffer |  |
| `nvn_impl_nvnCommandBufferBindStorageBuffer` | 1033 | static void (Cpu *) | bind_buffer |  |
| `nvnp_nvnCommandBufferBindStorageBuffers` | 1034 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindStorageBuffers |  |
| `nvn_impl_nvnCommandBufferBindStorageBuffers` | 1034 | static void (Cpu *) | bind_buffers |  |
| `bind_handles` | 1039-1050 | static void (cmd_t *, uint32_t, int, int, int, const uint64_t *, int, size_t) | rt_log, rec, memcpy, hw_fix | Texture, image and separate handle binds. A deferred bind (NVN 55 *Deferred entry points, the fallback of the inline fast paths) keeps the pointer to the game's handle array: the original driver (sdk… |
| `bind_handle_array` | 1051-1055 | static void (const Cpu *, uint32_t, int, int) | arg_x, bind_handles, cmd_of, arg_p |  |
| `bind_one_handle` | 1056-1059 | static void (const Cpu *, uint32_t, size_t) | arg_x, bind_handles, cmd_of |  |
| `nvnp_nvnCommandBufferBindTexture` | 1063 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindTexture | Combined texture handles share the texture slots with separate textures (sampler id in bits 20 and up). Images (writable textures): handle = texture pool index; the game does not call RegisterImage, … |
| `nvn_impl_nvnCommandBufferBindTexture` | 1063 | static void (Cpu *) | bind_one_handle | Combined texture handles share the texture slots with separate textures (sampler id in bits 20 and up). Images (writable textures): handle = texture pool index; the game does not call RegisterImage, … |
| `nvnp_nvnCommandBufferBindTextures` | 1064 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindTextures |  |
| `nvn_impl_nvnCommandBufferBindTextures` | 1064 | static void (Cpu *) | bind_handle_array |  |
| `nvnp_nvnCommandBufferBindImage` | 1065 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindImage |  |
| `nvn_impl_nvnCommandBufferBindImage` | 1065 | static void (Cpu *) | bind_one_handle |  |
| `nvnp_nvnCommandBufferBindImages` | 1066 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindImages |  |
| `nvn_impl_nvnCommandBufferBindImages` | 1066 | static void (Cpu *) | bind_handle_array |  |
| `nvnp_nvnCommandBufferBindSeparateTexture` | 1067 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindSeparateTexture |  |
| `nvn_impl_nvnCommandBufferBindSeparateTexture` | 1067 | static void (Cpu *) | bind_one_handle |  |
| `nvnp_nvnCommandBufferBindSeparateTextures` | 1068 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindSeparateTextures |  |
| `nvn_impl_nvnCommandBufferBindSeparateTextures` | 1068 | static void (Cpu *) | bind_handle_array |  |
| `nvnp_nvnCommandBufferBindSeparateSampler` | 1069 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindSeparateSampler |  |
| `nvn_impl_nvnCommandBufferBindSeparateSampler` | 1069 | static void (Cpu *) | bind_one_handle |  |
| `nvnp_nvnCommandBufferBindSeparateSamplers` | 1070 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindSeparateSamplers |  |
| `nvn_impl_nvnCommandBufferBindSeparateSamplers` | 1070 | static void (Cpu *) | bind_handle_array |  |
| `nvnp_nvnCommandBufferBindTexturesDeferred` | 1073 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindTexturesDeferred | void nvnCommandBufferBind{Textures,Images,SeparateTextures,SeparateSamplers}Deferred(NVNcommandBuffer *cmd, NVNshaderStage stage, int first, int n, const T *handles) (NVN 55, no prototype in nvn.h) |
| `nvn_impl_nvnCommandBufferBindTexturesDeferred` | 1073 | static void (Cpu *) | bind_handle_array | void nvnCommandBufferBind{Textures,Images,SeparateTextures,SeparateSamplers}Deferred(NVNcommandBuffer *cmd, NVNshaderStage stage, int first, int n, const T *handles) (NVN 55, no prototype in nvn.h) |
| `nvnp_nvnCommandBufferBindImagesDeferred` | 1074 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindImagesDeferred |  |
| `nvn_impl_nvnCommandBufferBindImagesDeferred` | 1074 | static void (Cpu *) | bind_handle_array |  |
| `nvnp_nvnCommandBufferBindSeparateTexturesDeferred` | 1075 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindSeparateTexturesDeferred |  |
| `nvn_impl_nvnCommandBufferBindSeparateTexturesDeferred` | 1075 | static void (Cpu *) | bind_handle_array |  |
| `nvnp_nvnCommandBufferBindSeparateSamplersDeferred` | 1076 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindSeparateSamplersDeferred |  |
| `nvn_impl_nvnCommandBufferBindSeparateSamplersDeferred` | 1076 | static void (Cpu *) | bind_handle_array |  |
| `nvnp_nvnCommandBufferBindUniformBuffersDeferred` | 1079 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindUniformBuffersDeferred | void nvnCommandBufferBind{Uniform,Storage}BuffersDeferred(NVNcommandBuffer *cmd, NVNshaderStage stage, int first, int n, const NVNbufferRange *ranges): buffer ranges still bind at record time |
| `nvn_impl_nvnCommandBufferBindUniformBuffersDeferred` | 1079-1083 | static void (Cpu *) | rt_log, bind_buffers | void nvnCommandBufferBind{Uniform,Storage}BuffersDeferred(NVNcommandBuffer *cmd, NVNshaderStage stage, int first, int n, const NVNbufferRange *ranges): buffer ranges still bind at record time |
| `nvnp_nvnCommandBufferBindStorageBuffersDeferred` | 1084 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBindStorageBuffersDeferred |  |
| `nvn_impl_nvnCommandBufferBindStorageBuffersDeferred` | 1084-1088 | static void (Cpu *) | rt_log, bind_buffers |  |
| `nvnp_nvnCommandBufferSetStencilValueMask` | 1090 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetStencilValueMask | void nvnCommandBufferSetStencil{ValueMask,Mask,Ref}(NVNcommandBuffer *cmd, NVNface face, int value) |
| `nvn_impl_nvnCommandBufferSetStencilValueMask` | 1090-1092 | static void (Cpu *) | rec, cmd_of, arg_x | void nvnCommandBufferSetStencil{ValueMask,Mask,Ref}(NVNcommandBuffer *cmd, NVNface face, int value) |
| `nvnp_nvnCommandBufferSetStencilMask` | 1093 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetStencilMask |  |
| `nvn_impl_nvnCommandBufferSetStencilMask` | 1093-1095 | static void (Cpu *) | rec, cmd_of, arg_x |  |
| `nvnp_nvnCommandBufferSetStencilRef` | 1096 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetStencilRef |  |
| `nvn_impl_nvnCommandBufferSetStencilRef` | 1096-1098 | static void (Cpu *) | rec, cmd_of, arg_x |  |
| `nvnp_nvnCommandBufferSetAlphaRef` | 1102 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetAlphaRef | void nvnCommandBufferSetAlphaRef(NVNcommandBuffer *cmd, float ref): the alpha test's reference, recorded as an OP_STENCIL with which 3 (the float's bits in ref); the replay compiles the test into the… |
| `nvn_impl_nvnCommandBufferSetAlphaRef` | 1102-1107 | static void (Cpu *) | arg_s, memcpy, rec, cmd_of | void nvnCommandBufferSetAlphaRef(NVNcommandBuffer *cmd, float ref): the alpha test's reference, recorded as an OP_STENCIL with which 3 (the float's bits in ref); the replay compiles the test into the… |
| `nvnp_nvnCommandBufferSetPolygonOffsetClamp` | 1109 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetPolygonOffsetClamp | void nvnCommandBufferSetPolygonOffsetClamp(NVNcommandBuffer *cmd, float factor, float units, float clamp) |
| `nvn_impl_nvnCommandBufferSetPolygonOffsetClamp` | 1109-1111 | static void (Cpu *) | rec, cmd_of, arg_s | void nvnCommandBufferSetPolygonOffsetClamp(NVNcommandBuffer *cmd, float factor, float units, float clamp) |
| `nvnp_nvnCommandBufferDrawArrays` | 1113 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferDrawArrays | void nvnCommandBufferDrawArrays(NVNcommandBuffer *cmd, NVNdrawPrimitive prim, int first, int count) |
| `nvn_impl_nvnCommandBufferDrawArrays` | 1113-1115 | static void (Cpu *) | rec, cmd_of, arg_x | void nvnCommandBufferDrawArrays(NVNcommandBuffer *cmd, NVNdrawPrimitive prim, int first, int count) |
| `nvnp_nvnCommandBufferDrawArraysInstanced` | 1118 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferDrawArraysInstanced | void nvnCommandBufferDrawArraysInstanced(NVNcommandBuffer *cmd, NVNdrawPrimitive prim, int first, int count, int base_instance, int instances): zero instances draw nothing |
| `nvn_impl_nvnCommandBufferDrawArraysInstanced` | 1118-1122 | static void (Cpu *) | arg_x, rec, cmd_of | void nvnCommandBufferDrawArraysInstanced(NVNcommandBuffer *cmd, NVNdrawPrimitive prim, int first, int count, int base_instance, int instances): zero instances draw nothing |
| `nvnp_nvnCommandBufferDrawElements` | 1125 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferDrawElements | void nvnCommandBufferDrawElements(NVNcommandBuffer *cmd, NVNdrawPrimitive prim, NVNindexType type, int count, NVNbufferAddress indices) |
| `nvn_impl_nvnCommandBufferDrawElements` | 1125-1129 | static void (Cpu *) | cmd_of, rec, arg_x, hw_fix | void nvnCommandBufferDrawElements(NVNcommandBuffer *cmd, NVNdrawPrimitive prim, NVNindexType type, int count, NVNbufferAddress indices) |
| `nvnp_nvnCommandBufferDrawElementsBaseVertex` | 1131 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferDrawElementsBaseVertex | void nvnCommandBufferDrawElementsBaseVertex(..., NVNbufferAddress indices, int base_vertex) |
| `nvn_impl_nvnCommandBufferDrawElementsBaseVertex` | 1131-1136 | static void (Cpu *) | cmd_of, rec, arg_x, hw_fix | void nvnCommandBufferDrawElementsBaseVertex(..., NVNbufferAddress indices, int base_vertex) |
| `nvnp_nvnCommandBufferDrawElementsInstanced` | 1139 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferDrawElementsInstanced | void nvnCommandBufferDrawElementsInstanced(..., NVNbufferAddress indices, int base_vertex, int base_instance, int instances): assumed to use the 6-parameter draw macro of the base-vertex form (unveri… |
| `nvn_impl_nvnCommandBufferDrawElementsInstanced` | 1139-1144 | static void (Cpu *) | cmd_of, rec, arg_x, hw_fix | void nvnCommandBufferDrawElementsInstanced(..., NVNbufferAddress indices, int base_vertex, int base_instance, int instances): assumed to use the 6-parameter draw macro of the base-vertex form (unveri… |
| `nvnp_nvnCommandBufferDrawElementsIndirect` | 1148 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferDrawElementsIndirect | void nvnCommandBufferDrawElementsIndirect(NVNcommandBuffer *cmd, NVNdrawPrimitive prim, NVNindexType type, NVNbufferAddress indices, NVNbufferAddress indirect): the arguments at indirect are often GP… |
| `nvn_impl_nvnCommandBufferDrawElementsIndirect` | 1148-1150 | static void (Cpu *) | rec, cmd_of, arg_x | void nvnCommandBufferDrawElementsIndirect(NVNcommandBuffer *cmd, NVNdrawPrimitive prim, NVNindexType type, NVNbufferAddress indices, NVNbufferAddress indirect): the arguments at indirect are often GP… |
| `nvnp_nvnCommandBufferDispatchCompute` | 1152 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferDispatchCompute | void nvnCommandBufferDispatchCompute(NVNcommandBuffer *cmd, int x, int y, int z): caller = the game's return address |
| `nvn_impl_nvnCommandBufferDispatchCompute` | 1152-1154 | static void (Cpu *) | rec, cmd_of, arg_x | void nvnCommandBufferDispatchCompute(NVNcommandBuffer *cmd, int x, int y, int z): caller = the game's return address |
| `nvnp_nvnCommandBufferDispatchComputeIndirect` | 1156 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferDispatchComputeIndirect | void nvnCommandBufferDispatchComputeIndirect(NVNcommandBuffer *cmd, NVNbufferAddress indirect): vkCmdDispatchIndirect |
| `nvn_impl_nvnCommandBufferDispatchComputeIndirect` | 1156-1158 | static void (Cpu *) | rec, cmd_of, arg_x | void nvnCommandBufferDispatchComputeIndirect(NVNcommandBuffer *cmd, NVNbufferAddress indirect): vkCmdDispatchIndirect |
| `nvnp_nvnCommandBufferClearBuffer` | 1160 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferClearBuffer | void nvnCommandBufferClearBuffer(NVNcommandBuffer *cmd, NVNbufferAddress addr, size_t size, uint32_t value) |
| `nvn_impl_nvnCommandBufferClearBuffer` | 1160-1162 | static void (Cpu *) | rec, cmd_of, arg_x | void nvnCommandBufferClearBuffer(NVNcommandBuffer *cmd, NVNbufferAddress addr, size_t size, uint32_t value) |
| `nvnp_nvnCommandBufferReportValue` | 1167 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferReportValue | void nvnCommandBufferReportValue(NVNcommandBuffer *cmd, uint32_t value, NVNbufferAddress addr): the value lands when the GPU reaches this point. Recorded as a 4-byte ClearBuffer, so it stays in GPU o… |
| `nvn_impl_nvnCommandBufferReportValue` | 1167-1169 | static void (Cpu *) | rec, cmd_of, arg_x | void nvnCommandBufferReportValue(NVNcommandBuffer *cmd, uint32_t value, NVNbufferAddress addr): the value lands when the GPU reaches this point. Recorded as a 4-byte ClearBuffer, so it stays in GPU o… |
| `nvnp_nvnCommandBufferSetColorReductionEnable` | 1172 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetColorReductionEnable | Colour reduction is a Maxwell bandwidth hint for blending into compressed targets: no effect on the result. void nvnCommandBufferSetColorReductionEnable(cmd, NVNboolean enable), SetColorReductionThre… |
| `nvn_impl_nvnCommandBufferSetColorReductionEnable` | 1172 | static void (Cpu *) |  | Colour reduction is a Maxwell bandwidth hint for blending into compressed targets: no effect on the result. void nvnCommandBufferSetColorReductionEnable(cmd, NVNboolean enable), SetColorReductionThre… |
| `nvnp_nvnCommandBufferSetColorReductionThresholds` | 1173 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetColorReductionThresholds |  |
| `nvn_impl_nvnCommandBufferSetColorReductionThresholds` | 1173 | static void (Cpu *) |  |  |
| `nvnp_nvnCommandBufferBarrier` | 1175 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferBarrier | void nvnCommandBufferBarrier(NVNcommandBuffer *cmd, int bits) |
| `nvn_impl_nvnCommandBufferBarrier` | 1175 | static void (Cpu *) | rec, cmd_of, arg_x | void nvnCommandBufferBarrier(NVNcommandBuffer *cmd, int bits) |
| `nvnp_nvnCommandBufferSetTexturePool` | 1177 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetTexturePool | void nvnCommandBufferSetTexturePool / SetSamplerPool(NVNcommandBuffer *cmd, const NVNtexturePool / NVNsamplerPool *) |
| `nvn_impl_nvnCommandBufferSetTexturePool` | 1177 | static void (Cpu *) | rec, cmd_of, arg_p | void nvnCommandBufferSetTexturePool / SetSamplerPool(NVNcommandBuffer *cmd, const NVNtexturePool / NVNsamplerPool *) |
| `nvnp_nvnCommandBufferSetSamplerPool` | 1178 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetSamplerPool |  |
| `nvn_impl_nvnCommandBufferSetSamplerPool` | 1178 | static void (Cpu *) | rec, cmd_of, arg_p |  |
| `nvnp_nvnCommandBufferCopyBufferToTexture` | 1181 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferCopyBufferToTexture | void nvnCommandBufferCopyBufferToTexture(NVNcommandBuffer *cmd, NVNbufferAddress src, const NVNtexture *dst, const NVNtextureView *view, const NVNcopyRegion *region, int flags) |
| `nvn_impl_nvnCommandBufferCopyBufferToTexture` | 1181-1188 | static void (Cpu *) | rec, cmd_of, arg_x, tex_pin, arg_p, copy_view | void nvnCommandBufferCopyBufferToTexture(NVNcommandBuffer *cmd, NVNbufferAddress src, const NVNtexture *dst, const NVNtextureView *view, const NVNcopyRegion *region, int flags) |
| `nvnp_nvnCommandBufferCopyTextureToBuffer` | 1191 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferCopyTextureToBuffer | void nvnCommandBufferCopyTextureToBuffer(NVNcommandBuffer *cmd, const NVNtexture *src, const NVNtextureView *view, const NVNcopyRegion *region, NVNbufferAddress dst, int flags): p_copy_b2t with src =… |
| `nvn_impl_nvnCommandBufferCopyTextureToBuffer` | 1191-1198 | static void (Cpu *) | rec, cmd_of, arg_x, tex_pin, arg_p, copy_view | void nvnCommandBufferCopyTextureToBuffer(NVNcommandBuffer *cmd, const NVNtexture *src, const NVNtextureView *view, const NVNcopyRegion *region, NVNbufferAddress dst, int flags): p_copy_b2t with src =… |
| `clear_texture` | 1201-1209 | static void (const Cpu *, int) | rec, cmd_of, tex_pin, arg_p, copy_view, arg_x, memcpy | void nvnCommandBufferClearTexture{,ui}(NVNcommandBuffer *cmd, const NVNtexture *tex, const NVNtextureView *view, const NVNcopyRegion *region, const float / uint32_t *rgba, int mask) |
| `nvnp_nvnCommandBufferClearTexture` | 1210 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferClearTexture |  |
| `nvn_impl_nvnCommandBufferClearTexture` | 1210 | static void (Cpu *) | clear_texture |  |
| `nvnp_nvnCommandBufferClearTextureui` | 1211 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferClearTextureui |  |
| `nvn_impl_nvnCommandBufferClearTextureui` | 1211 | static void (Cpu *) | clear_texture |  |
| `nvnp_nvnCommandBufferCopyTextureToTexture` | 1215 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferCopyTextureToTexture | void nvnCommandBufferCopyTextureToTexture(NVNcommandBuffer *cmd, const NVNtexture *src, const NVNtextureView *src_view, const NVNcopyRegion *src_region, const NVNtexture *dst, const NVNtextureView *d… |
| `nvn_impl_nvnCommandBufferCopyTextureToTexture` | 1215-1231 | static void (Cpu *) | rec, cmd_of, tex_pin, arg_p, copy_view, arg_x, plat_inc32, rt_log | void nvnCommandBufferCopyTextureToTexture(NVNcommandBuffer *cmd, const NVNtexture *src, const NVNtextureView *src_view, const NVNcopyRegion *src_region, const NVNtexture *dst, const NVNtextureView *d… |
| `nvnp_nvnCommandBufferDownsample` | 1236 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferDownsample | void nvnCommandBufferDownsample(NVNcommandBuffer *cmd, const NVNtexture *src, const NVNtexture *dst): level 0 of src into level 0 of dst, whole extents, filtered. Recorded as a linear-filter texture … |
| `nvn_impl_nvnCommandBufferDownsample` | 1236-1243 | static void (Cpu *) | rec, cmd_of, tex_pin, arg_p | void nvnCommandBufferDownsample(NVNcommandBuffer *cmd, const NVNtexture *src, const NVNtexture *dst): level 0 of src into level 0 of dst, whole extents, filtered. Recorded as a linear-filter texture … |
| `nvnp_nvnCommandBufferSetCopyRowStride` | 1245 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetCopyRowStride | void nvnCommandBufferSetCopyRowStride(NVNcommandBuffer *cmd, ptrdiff_t stride) |
| `nvn_impl_nvnCommandBufferSetCopyRowStride` | 1245 | static void (Cpu *) | rec, cmd_of, arg_x | void nvnCommandBufferSetCopyRowStride(NVNcommandBuffer *cmd, ptrdiff_t stride) |
| `nvnp_nvnCommandBufferSetBlendColor` | 1247 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetBlendColor | void nvnCommandBufferSetBlendColor(NVNcommandBuffer *cmd, const float *rgba) |
| `nvn_impl_nvnCommandBufferSetBlendColor` | 1247 | static void (Cpu *) | memcpy, rec, cmd_of, arg_p | void nvnCommandBufferSetBlendColor(NVNcommandBuffer *cmd, const float *rgba) |
| `nvnp_nvnCommandBufferWaitSync` | 1255 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferWaitSync | Commands without an effect on this replay (hle_nvn.c g_nops): WaitSync and WaitEvent order work against other queues or the CPU, and every submit replays in order on one queue; shader scratch memory … |
| `nvn_impl_nvnCommandBufferWaitSync` | 1255 | static void (Cpu *) |  | Commands without an effect on this replay (hle_nvn.c g_nops): WaitSync and WaitEvent order work against other queues or the CPU, and every submit replays in order on one queue; shader scratch memory … |
| `nvnp_nvnCommandBufferWaitEvent` | 1256 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferWaitEvent |  |
| `nvn_impl_nvnCommandBufferWaitEvent` | 1256 | static void (Cpu *) |  |  |
| `nvnp_nvnCommandBufferSetShaderScratchMemory` | 1257 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetShaderScratchMemory |  |
| `nvn_impl_nvnCommandBufferSetShaderScratchMemory` | 1257 | static void (Cpu *) |  |  |
| `nvnp_nvnCommandBufferSetPatchSize` | 1258 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetPatchSize |  |
| `nvn_impl_nvnCommandBufferSetPatchSize` | 1258 | static void (Cpu *) |  |  |
| `resolve_deferred` | 1266-1301 | static int (const uint8_t *, int) | memcpy, rt_fatal, resolve_deferred, memcmp, rt_log |  |
| `nvn_submit_prepare` | 1303-1307 | void (const uint64_t *, int) | copy_touch, resolve_deferred |  |
| `nvn_submit_prepare_async` | 1311-1351 | void (const uint64_t *, uint64_t *, int) | gfx_replayed_submits, plat_mutex_lock, zombie_sweep, copy_find, plat_mutex_unlock, rt_fatal, copy_block, memcpy (+6) | Asynchronous replay. A copy a queued submission still reads keeps that submission's deferred binds: when it holds deferred binds (or is not known to hold none), this submission gets a clone, resolved… |
| `nvn_submit_count` | 1353 | uint64_t (void) |  |  |
| `nvn_op_name` | 1355-1366 | const char *(uint32_t) |  |  |

## `runtime/gfx/nvn_api_core.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `nvn_called` | 30-39 | void (uint8_t *, const char *) | rt_log | ---------- shared helpers (nvn_api.h) The call count goes to the shared counter 1024 at a time: the main thread and the job workers all record command buffers, and one locked add per call kept the co… |
| `nvn_new_serial` | 41-44 | uint64_t (void) |  |  |
| `nvn_fence_last` | 47 | uint64_t (void) |  |  |
| `nvn_depth_minus_w` | 50 | int (void) |  |  |
| `nvn_guest_written` | 52-54 | void (uint64_t, uint64_t) | guest_written, gfx_backend |  |
| `ov_memcpy` | 59-64 | static void (Cpu *) | arg_x, guest_read, gfx_backend, memmove, ret_x | memcpy of pool storage the GPU rendered into must copy what the GPU wrote: TotK moves its generated grass maps between pools with memcpy. Copies below 1 KiB skip the check; the copy itself is memmove… |
| `nvn_submit_prepare` | 67 | void (const uint64_t *, int) |  |  |
| `nvn_submit_prepare_async` | 68-70 | void (const uint64_t *, uint64_t *, int) | memcpy |  |
| `gfx_replay_async` | 71 | int (void) |  |  |
| `gfx_replayed_submits` | 72 | uint64_t (void) | nvn_submit_count |  |
| `gva_alloc` | 83-96 | static uint64_t (uint64_t) | plat_mutex_lock, memmove, plat_mutex_unlock | First fit in [RT_GPU_VA_BASE, +RT_GPU_VA_SIZE); size is a multiple of 64 KiB, so every range stays 64 KiB aligned. |
| `gva_free` | 98-107 | static void (uint64_t) | plat_mutex_lock, memmove, plat_mutex_unlock |  |
| `index_add` | 109-117 | static void (const pool_t *) | plat_mutex_lock, pidx_remove, pidx_insert, plat_mutex_unlock, rt_fatal |  |
| `index_del` | 119-123 | static void (const pool_t *) | plat_mutex_lock, pidx_remove, plat_mutex_unlock |  |
| `nvn_pool_find` | 125-131 | const pool_t *(uint64_t, uint64_t) | plat_mutex_lock_shared, pidx_find, plat_mutex_unlock_shared |  |
| `pool_place` | 136-164 | static int (pool_t *) | rt_log, gva_alloc | Physical and virtual pools (MacNativeGames totk_vpool.c checks). A CPU-invisible one gets a GPU window range. A CPU-visible physical pool (1.4.3: flags 0x18c, GPU_NO_ACCESS) keeps the game's storage … |
| `pool_gpu_visible` | 166 | static int (const pool_t *) |  |  |
| `nvnp_nvnDeviceBuilderSetDefaults` | 186 | void (Cpu *) | nvn_called, nvn_impl_nvnDeviceBuilderSetDefaults | void nvnDeviceBuilderSetDefaults(NVNdeviceBuilder *b) |
| `nvn_impl_nvnDeviceBuilderSetDefaults` | 186 | static void (Cpu *) | memset, arg_p | void nvnDeviceBuilderSetDefaults(NVNdeviceBuilder *b) |
| `nvnp_nvnDeviceBuilderSetFlags` | 188 | void (Cpu *) | nvn_called, nvn_impl_nvnDeviceBuilderSetFlags | void nvnDeviceBuilderSetFlags(NVNdeviceBuilder *b, int flags) |
| `nvn_impl_nvnDeviceBuilderSetFlags` | 188 | static void (Cpu *) | arg_p, arg_x | void nvnDeviceBuilderSetFlags(NVNdeviceBuilder *b, int flags) |
| `nvnp_nvnDeviceInitialize` | 190 | void (Cpu *) | nvn_called, nvn_impl_nvnDeviceInitialize | NVNboolean nvnDeviceInitialize(NVNdevice *d, const NVNdeviceBuilder *b) |
| `nvn_impl_nvnDeviceInitialize` | 190-198 | static void (Cpu *) | arg_p, memset, rt_log, gfx_backend, ret_x | NVNboolean nvnDeviceInitialize(NVNdevice *d, const NVNdeviceBuilder *b) |
| `nvnp_nvnDeviceFinalize` | 200 | void (Cpu *) | nvn_called, nvn_impl_nvnDeviceFinalize | void nvnDeviceFinalize(NVNdevice *d) |
| `nvn_impl_nvnDeviceFinalize` | 200 | static void (Cpu *) | arg_p | void nvnDeviceFinalize(NVNdevice *d) |
| `nvnp_nvnDeviceGetInteger` | 202 | void (Cpu *) | nvn_called, nvn_impl_nvnDeviceGetInteger | void nvnDeviceGetInteger(const NVNdevice *d, NVNdeviceInfo what, int *out) |
| `nvn_impl_nvnDeviceGetInteger` | 202-208 | static void (Cpu *) | arg_x, arg_p, rt_fatal, rt_log | void nvnDeviceGetInteger(const NVNdevice *d, NVNdeviceInfo what, int *out) |
| `nvnp_nvnDeviceRegisterFastClearColor` | 211 | void (Cpu *) | nvn_called, nvn_impl_nvnDeviceRegisterFastClearColor | NVNboolean nvnDeviceRegisterFastClearColor{,i,ui}(NVNdevice *d, const T *color, NVNformat format), ...Depth(d, float): fast-clear registration is an optimisation hint; "not registered" keeps the norm… |
| `nvn_impl_nvnDeviceRegisterFastClearColor` | 211 | static void (Cpu *) | ret_x | NVNboolean nvnDeviceRegisterFastClearColor{,i,ui}(NVNdevice *d, const T *color, NVNformat format), ...Depth(d, float): fast-clear registration is an optimisation hint; "not registered" keeps the norm… |
| `nvnp_nvnDeviceRegisterFastClearColori` | 212 | void (Cpu *) | nvn_called, nvn_impl_nvnDeviceRegisterFastClearColori |  |
| `nvn_impl_nvnDeviceRegisterFastClearColori` | 212 | static void (Cpu *) | ret_x |  |
| `nvnp_nvnDeviceRegisterFastClearColorui` | 213 | void (Cpu *) | nvn_called, nvn_impl_nvnDeviceRegisterFastClearColorui |  |
| `nvn_impl_nvnDeviceRegisterFastClearColorui` | 213 | static void (Cpu *) | ret_x |  |
| `nvnp_nvnDeviceRegisterFastClearDepth` | 214 | void (Cpu *) | nvn_called, nvn_impl_nvnDeviceRegisterFastClearDepth |  |
| `nvn_impl_nvnDeviceRegisterFastClearDepth` | 214 | static void (Cpu *) | ret_x |  |
| `nvnp_nvnDeviceGetImageHandle` | 216 | void (Cpu *) | nvn_called, nvn_impl_nvnDeviceGetImageHandle | NVNimageHandle nvnDeviceGetImageHandle(const NVNdevice *d, int id) |
| `nvn_impl_nvnDeviceGetImageHandle` | 216 | static void (Cpu *) | ret_x, arg_x | NVNimageHandle nvnDeviceGetImageHandle(const NVNdevice *d, int id) |
| `nvnp_nvnDeviceGetTextureHandle` | 219 | void (Cpu *) | nvn_called, nvn_impl_nvnDeviceGetTextureHandle | NVNtextureHandle nvnDeviceGetTextureHandle(const NVNdevice *d, int texture_id, int sampler_id): texture id (20 bits) \\| sampler id << 20, the encoding the replay decodes (NVN_HANDLE_TEX / NVN_HANDLE… |
| `nvn_impl_nvnDeviceGetTextureHandle` | 219-223 | static void (Cpu *) | arg_x, rt_fatal, ret_x | NVNtextureHandle nvnDeviceGetTextureHandle(const NVNdevice *d, int texture_id, int sampler_id): texture id (20 bits) \\| sampler id << 20, the encoding the replay decodes (NVN_HANDLE_TEX / NVN_HANDLE… |
| `nvnp_nvnDeviceGetTexelFetchHandle` | 225 | void (Cpu *) | nvn_called, nvn_impl_nvnDeviceGetTexelFetchHandle | NVNtextureHandle nvnDeviceGetTexelFetchHandle(const NVNdevice *d, int texture_id) |
| `nvn_impl_nvnDeviceGetTexelFetchHandle` | 225-229 | static void (Cpu *) | arg_x, rt_fatal, ret_x | NVNtextureHandle nvnDeviceGetTexelFetchHandle(const NVNdevice *d, int texture_id) |
| `nvnp_nvnDeviceGetSeparateTextureHandle` | 232 | void (Cpu *) | nvn_called, nvn_impl_nvnDeviceGetSeparateTextureHandle | NVNseparateTextureHandle / NVNseparateSamplerHandle nvnDeviceGetSeparate{Texture,Sampler}Handle(const NVNdevice *d, int id): the descriptor index; a sampler index sits at bit 20 as in combined handle… |
| `nvn_impl_nvnDeviceGetSeparateTextureHandle` | 232 | static void (Cpu *) | ret_x, arg_x | NVNseparateTextureHandle / NVNseparateSamplerHandle nvnDeviceGetSeparate{Texture,Sampler}Handle(const NVNdevice *d, int id): the descriptor index; a sampler index sits at bit 20 as in combined handle… |
| `nvnp_nvnDeviceGetSeparateSamplerHandle` | 233 | void (Cpu *) | nvn_called, nvn_impl_nvnDeviceGetSeparateSamplerHandle |  |
| `nvn_impl_nvnDeviceGetSeparateSamplerHandle` | 233 | static void (Cpu *) | ret_x, arg_x |  |
| `nvnp_nvnDeviceInstallDebugCallback` | 235 | void (Cpu *) | nvn_called, nvn_impl_nvnDeviceInstallDebugCallback | void nvnDeviceInstallDebugCallback(NVNdevice *d, PFNNVNDEBUGCALLBACKPROC cb, void *data, NVNboolean enable) |
| `nvn_impl_nvnDeviceInstallDebugCallback` | 235-239 | static void (Cpu *) | arg_p, nvn_arg_bool | void nvnDeviceInstallDebugCallback(NVNdevice *d, PFNNVNDEBUGCALLBACKPROC cb, void *data, NVNboolean enable) |
| `nvnp_nvnDeviceSetWindowOriginMode` | 241 | void (Cpu *) | nvn_called, nvn_impl_nvnDeviceSetWindowOriginMode | void nvnDeviceSetWindowOriginMode(NVNdevice *d, NVNwindowOriginMode mode) |
| `nvn_impl_nvnDeviceSetWindowOriginMode` | 241-245 | static void (Cpu *) | arg_x, arg_p, rt_log | void nvnDeviceSetWindowOriginMode(NVNdevice *d, NVNwindowOriginMode mode) |
| `nvnp_nvnDeviceSetDepthMode` | 247 | void (Cpu *) | nvn_called, nvn_impl_nvnDeviceSetDepthMode | void nvnDeviceSetDepthMode(NVNdevice *d, NVNdepthMode mode) |
| `nvn_impl_nvnDeviceSetDepthMode` | 247-252 | static void (Cpu *) | arg_x, arg_p, rt_log | void nvnDeviceSetDepthMode(NVNdevice *d, NVNdepthMode mode) |
| `nvnp_nvnDeviceFinalizeCommandHandle` | 254 | void (Cpu *) | nvn_called, nvn_impl_nvnDeviceFinalizeCommandHandle | void nvnDeviceFinalizeCommandHandle(NVNdevice *d, NVNcommandHandle h) |
| `nvn_impl_nvnDeviceFinalizeCommandHandle` | 254 | static void (Cpu *) |  | void nvnDeviceFinalizeCommandHandle(NVNdevice *d, NVNcommandHandle h) |
| `nvnp_nvnMemoryPoolBuilderSetDefaults` | 258 | void (Cpu *) | nvn_called, nvn_impl_nvnMemoryPoolBuilderSetDefaults | ---------- Memory pools void nvnMemoryPoolBuilderSetDefaults(NVNmemoryPoolBuilder *b) |
| `nvn_impl_nvnMemoryPoolBuilderSetDefaults` | 258 | static void (Cpu *) | memset, arg_p | ---------- Memory pools void nvnMemoryPoolBuilderSetDefaults(NVNmemoryPoolBuilder *b) |
| `nvnp_nvnMemoryPoolBuilderSetDevice` | 260 | void (Cpu *) | nvn_called, nvn_impl_nvnMemoryPoolBuilderSetDevice | void nvnMemoryPoolBuilderSetDevice(NVNmemoryPoolBuilder *b, NVNdevice *d) |
| `nvn_impl_nvnMemoryPoolBuilderSetDevice` | 260 | static void (Cpu *) | arg_p | void nvnMemoryPoolBuilderSetDevice(NVNmemoryPoolBuilder *b, NVNdevice *d) |
| `nvnp_nvnMemoryPoolBuilderSetStorage` | 262 | void (Cpu *) | nvn_called, nvn_impl_nvnMemoryPoolBuilderSetStorage | void nvnMemoryPoolBuilderSetStorage(NVNmemoryPoolBuilder *b, void *memory, size_t size) |
| `nvn_impl_nvnMemoryPoolBuilderSetStorage` | 262-266 | static void (Cpu *) | arg_p, arg_x | void nvnMemoryPoolBuilderSetStorage(NVNmemoryPoolBuilder *b, void *memory, size_t size) |
| `nvnp_nvnMemoryPoolBuilderSetFlags` | 268 | void (Cpu *) | nvn_called, nvn_impl_nvnMemoryPoolBuilderSetFlags | void nvnMemoryPoolBuilderSetFlags(NVNmemoryPoolBuilder *b, int flags) |
| `nvn_impl_nvnMemoryPoolBuilderSetFlags` | 268 | static void (Cpu *) | arg_p, arg_x | void nvnMemoryPoolBuilderSetFlags(NVNmemoryPoolBuilder *b, int flags) |
| `nvnp_nvnMemoryPoolInitialize` | 273 | void (Cpu *) | nvn_called, nvn_impl_nvnMemoryPoolInitialize | NVNboolean nvnMemoryPoolInitialize(NVNmemoryPool *p, const NVNmemoryPoolBuilder *b) Pool setup imports, mirrors and maps memory in the back end (the driver, VirtualAlloc): up to 20 ms on the game's l… |
| `nvn_impl_nvnMemoryPoolInitialize` | 273-301 | static void (Cpu *) | kern_core_away, arg_p, memset, pool_place, rt_log, pool_init, gfx_backend, pool_gpu_visible (+4) | NVNboolean nvnMemoryPoolInitialize(NVNmemoryPool *p, const NVNmemoryPoolBuilder *b) Pool setup imports, mirrors and maps memory in the back end (the driver, VirtualAlloc): up to 20 ms on the game's l… |
| `nvnp_nvnMemoryPoolFinalize` | 303 | void (Cpu *) | nvn_called, nvn_impl_nvnMemoryPoolFinalize | void nvnMemoryPoolFinalize(NVNmemoryPool *p) |
| `nvn_impl_nvnMemoryPoolFinalize` | 303-313 | static void (Cpu *) | kern_core_away, arg_p, pool_gpu_visible, index_del, pool_fini, gfx_backend, nvn_gpu_only, gva_free | void nvnMemoryPoolFinalize(NVNmemoryPool *p) |
| `flush_note` | 316-322 | static void (int, const pool_t *, uint64_t) |  |  |
| `nvn_flush_stats` | 324-328 | void (uint64_t (*)[3][2]) |  |  |
| `nvnp_nvnMemoryPoolFlushMappedRange` | 332 | void (Cpu *) | nvn_called, nvn_impl_nvnMemoryPoolFlushMappedRange | void nvnMemoryPoolFlushMappedRange(const NVNmemoryPool *p, ptrdiff_t offset, size_t size): storage is coherent; a back end with device-side copies hears of it (nvn_pool_flushed) |
| `nvn_impl_nvnMemoryPoolFlushMappedRange` | 332-338 | static void (Cpu *) | arg_p, arg_x, flush_note, nvn_pool_flushed | void nvnMemoryPoolFlushMappedRange(const NVNmemoryPool *p, ptrdiff_t offset, size_t size): storage is coherent; a back end with device-side copies hears of it (nvn_pool_flushed) |
| `nvnp_nvnMemoryPoolGetFlags` | 340 | void (Cpu *) | nvn_called, nvn_impl_nvnMemoryPoolGetFlags | NVNmemoryPoolFlags nvnMemoryPoolGetFlags(const NVNmemoryPool *p) |
| `nvn_impl_nvnMemoryPoolGetFlags` | 340 | static void (Cpu *) | ret_x, arg_p | NVNmemoryPoolFlags nvnMemoryPoolGetFlags(const NVNmemoryPool *p) |
| `nvnp_nvnMemoryPoolMap` | 342 | void (Cpu *) | nvn_called, nvn_impl_nvnMemoryPoolMap | void *nvnMemoryPoolMap(const NVNmemoryPool *p): NULL for CPU_NO_ACCESS |
| `nvn_impl_nvnMemoryPoolMap` | 342-346 | static void (Cpu *) | arg_p, ret_x | void *nvnMemoryPoolMap(const NVNmemoryPool *p): NULL for CPU_NO_ACCESS |
| `check_request` | 348-377 | static int (const pool_t *, const nvn_mapping_t *, int) | rt_log | MacNativeGames totk_vpool.c: every request is checked before any mapping changes. |
| `nvnp_nvnMemoryPoolMapVirtual` | 379 | void (Cpu *) | nvn_called, nvn_impl_nvnMemoryPoolMapVirtual | NVNboolean nvnMemoryPoolMapVirtual(NVNmemoryPool *p, int n, const NVNmappingRequest *requests) |
| `nvn_impl_nvnMemoryPoolMapVirtual` | 379-396 | static void (Cpu *) | kern_core_away, arg_p, arg_x, rt_log, ret_x, check_request, pool_map_virtual, gfx_backend (+1) | NVNboolean nvnMemoryPoolMapVirtual(NVNmemoryPool *p, int n, const NVNmappingRequest *requests) |
| `nvnp_nvnMemoryPoolGetBufferAddress` | 398 | void (Cpu *) | nvn_called, nvn_impl_nvnMemoryPoolGetBufferAddress | NVNbufferAddress nvnMemoryPoolGetBufferAddress(const NVNmemoryPool *p) |
| `nvn_impl_nvnMemoryPoolGetBufferAddress` | 398 | static void (Cpu *) | ret_x, arg_p | NVNbufferAddress nvnMemoryPoolGetBufferAddress(const NVNmemoryPool *p) |
| `nvnp_nvnBufferBuilderSetDevice` | 402 | void (Cpu *) | nvn_called, nvn_impl_nvnBufferBuilderSetDevice | ---------- Buffers: they reference their pool and own no storage void nvnBufferBuilderSetDevice(NVNbufferBuilder *b, NVNdevice *d) |
| `nvn_impl_nvnBufferBuilderSetDevice` | 402 | static void (Cpu *) | arg_p | ---------- Buffers: they reference their pool and own no storage void nvnBufferBuilderSetDevice(NVNbufferBuilder *b, NVNdevice *d) |
| `nvnp_nvnBufferBuilderSetDefaults` | 404 | void (Cpu *) | nvn_called, nvn_impl_nvnBufferBuilderSetDefaults | void nvnBufferBuilderSetDefaults(NVNbufferBuilder *b): keeps the device |
| `nvn_impl_nvnBufferBuilderSetDefaults` | 404-409 | static void (Cpu *) | arg_p, memset | void nvnBufferBuilderSetDefaults(NVNbufferBuilder *b): keeps the device |
| `nvnp_nvnBufferBuilderSetStorage` | 411 | void (Cpu *) | nvn_called, nvn_impl_nvnBufferBuilderSetStorage | void nvnBufferBuilderSetStorage(NVNbufferBuilder *b, NVNmemoryPool *p, ptrdiff_t offset, size_t size) |
| `nvn_impl_nvnBufferBuilderSetStorage` | 411-416 | static void (Cpu *) | arg_p, arg_x | void nvnBufferBuilderSetStorage(NVNbufferBuilder *b, NVNmemoryPool *p, ptrdiff_t offset, size_t size) |
| `nvnp_nvnBufferInitialize` | 418 | void (Cpu *) | nvn_called, nvn_impl_nvnBufferInitialize | NVNboolean nvnBufferInitialize(NVNbuffer *b, const NVNbufferBuilder *builder) |
| `nvn_impl_nvnBufferInitialize` | 418-428 | static void (Cpu *) | arg_p, ret_x | NVNboolean nvnBufferInitialize(NVNbuffer *b, const NVNbufferBuilder *builder) |
| `nvnp_nvnBufferFinalize` | 430 | void (Cpu *) | nvn_called, nvn_impl_nvnBufferFinalize | void nvnBufferFinalize(NVNbuffer *b) |
| `nvn_impl_nvnBufferFinalize` | 430 | static void (Cpu *) | memset, arg_p | void nvnBufferFinalize(NVNbuffer *b) |
| `buf_address` | 431 | static uint64_t (const buf_t *) |  |  |
| `nvnp_nvnBufferMap` | 433 | void (Cpu *) | nvn_called, nvn_impl_nvnBufferMap | void *nvnBufferMap(const NVNbuffer *b): NULL in a GPU-window pool, which has no CPU view |
| `nvn_impl_nvnBufferMap` | 433-436 | static void (Cpu *) | buf_address, arg_p, ret_x, nvn_gpu_only | void *nvnBufferMap(const NVNbuffer *b): NULL in a GPU-window pool, which has no CPU view |
| `nvnp_nvnBufferGetAddress` | 438 | void (Cpu *) | nvn_called, nvn_impl_nvnBufferGetAddress | NVNbufferAddress nvnBufferGetAddress(const NVNbuffer *b) |
| `nvn_impl_nvnBufferGetAddress` | 438 | static void (Cpu *) | ret_x, buf_address, arg_p | NVNbufferAddress nvnBufferGetAddress(const NVNbuffer *b) |
| `nvnp_nvnBufferGetMemoryPool` | 440 | void (Cpu *) | nvn_called, nvn_impl_nvnBufferGetMemoryPool | NVNmemoryPool *nvnBufferGetMemoryPool(const NVNbuffer *b) |
| `nvn_impl_nvnBufferGetMemoryPool` | 440 | static void (Cpu *) | ret_x, arg_p | NVNmemoryPool *nvnBufferGetMemoryPool(const NVNbuffer *b) |
| `nvnp_nvnBufferGetMemoryOffset` | 442 | void (Cpu *) | nvn_called, nvn_impl_nvnBufferGetMemoryOffset | ptrdiff_t nvnBufferGetMemoryOffset(const NVNbuffer *b) |
| `nvn_impl_nvnBufferGetMemoryOffset` | 442 | static void (Cpu *) | ret_x, arg_p | ptrdiff_t nvnBufferGetMemoryOffset(const NVNbuffer *b) |
| `nvnp_nvnBufferGetSize` | 444 | void (Cpu *) | nvn_called, nvn_impl_nvnBufferGetSize | size_t nvnBufferGetSize(const NVNbuffer *b) |
| `nvn_impl_nvnBufferGetSize` | 444 | static void (Cpu *) | ret_x, arg_p | size_t nvnBufferGetSize(const NVNbuffer *b) |
| `nvnp_nvnBufferFlushMappedRange` | 446 | void (Cpu *) | nvn_called, nvn_impl_nvnBufferFlushMappedRange | void nvnBufferFlushMappedRange(const NVNbuffer *b, ptrdiff_t offset, size_t size): the back end re-reads the range |
| `nvn_impl_nvnBufferFlushMappedRange` | 446-456 | static void (Cpu *) | arg_p, arg_x, rt_fatal, flush_note, buf_address, nvn_gpu_only, nvn_guest_written | void nvnBufferFlushMappedRange(const NVNbuffer *b, ptrdiff_t offset, size_t size): the back end re-reads the range |
| `nvnp_nvnSyncInitialize` | 461 | void (Cpu *) | nvn_called, nvn_impl_nvnSyncInitialize | ---------- Sync and events A sync is a fence value: fenced = 1 after QueueFenceSync (the newest submit), 3 after WindowAcquireTexture (fence 0). NVNboolean nvnSyncInitialize(NVNsync *s, NVNdevice *d) |
| `nvn_impl_nvnSyncInitialize` | 461-464 | static void (Cpu *) | arg_p, ret_x | ---------- Sync and events A sync is a fence value: fenced = 1 after QueueFenceSync (the newest submit), 3 after WindowAcquireTexture (fence 0). NVNboolean nvnSyncInitialize(NVNsync *s, NVNdevice *d) |
| `nvnp_nvnSyncFinalize` | 466 | void (Cpu *) | nvn_called, nvn_impl_nvnSyncFinalize | void nvnSyncFinalize(NVNsync *s) |
| `nvn_impl_nvnSyncFinalize` | 466 | static void (Cpu *) | arg_p | void nvnSyncFinalize(NVNsync *s) |
| `nvnp_nvnQueueFenceSync` | 469 | void (Cpu *) | nvn_called, nvn_impl_nvnQueueFenceSync | void nvnQueueFenceSync(NVNqueue *q, NVNsync *s, NVNsyncCondition condition, int flags): "every command submitted to the queue so far has completed" |
| `nvn_impl_nvnQueueFenceSync` | 469-473 | static void (Cpu *) | arg_p, nvn_fence_last | void nvnQueueFenceSync(NVNqueue *q, NVNsync *s, NVNsyncCondition condition, int flags): "every command submitted to the queue so far has completed" |
| `gfx_fence_story` | 478 | void (uint64_t, uint64_t, char *, size_t) | snprintf | NVNsyncWaitResult nvnSyncWait(const NVNsync *s, uint64_t timeout_ns): a sync never fenced reports a timeout at once; a fenced one is released only after the back end completed that fence value fastba… |
| `sw_lr_note` | 490-496 | static void (uint64_t) |  |  |
| `sync_wait_window` | 498-545 | static void (uint64_t, uint64_t, uint64_t) | plat_mutex_lock, gfx_fence_story, rt_guest_name, snprintf, memset, rt_log, plat_mutex_unlock |  |
| `sync_wait_note` | 546-571 | static void (const sync_t *, int) | sync_wait_window, kern_now_ns, fence_done, gfx_backend, nvn_fence_last, gfx_fence_story, rt_log |  |
| `nvnp_nvnSyncWait` | 572 | void (Cpu *) | nvn_called, nvn_impl_nvnSyncWait |  |
| `nvn_impl_nvnSyncWait` | 572-599 | static void (Cpu *) | arg_p, arg_x, sw_lr_note, ret_x, gfx_backend, fence_done, sync_wait_note, cpu_synced (+2) |  |
| `nvnp_nvnEventBuilderSetDefaults` | 601 | void (Cpu *) | nvn_called, nvn_impl_nvnEventBuilderSetDefaults | void nvnEventBuilderSetDefaults(NVNeventBuilder *b) |
| `nvn_impl_nvnEventBuilderSetDefaults` | 601 | static void (Cpu *) | memset, arg_p | void nvnEventBuilderSetDefaults(NVNeventBuilder *b) |
| `nvnp_nvnEventBuilderSetStorage` | 603 | void (Cpu *) | nvn_called, nvn_impl_nvnEventBuilderSetStorage | void nvnEventBuilderSetStorage(NVNeventBuilder *b, const NVNmemoryPool *p, int64_t offset) |
| `nvn_impl_nvnEventBuilderSetStorage` | 603 | static void (Cpu *) | arg_p, arg_x | void nvnEventBuilderSetStorage(NVNeventBuilder *b, const NVNmemoryPool *p, int64_t offset) |
| `nvnp_nvnEventInitialize` | 605 | void (Cpu *) | nvn_called, nvn_impl_nvnEventInitialize | NVNboolean nvnEventInitialize(NVNevent *e, const NVNeventBuilder *b): the value lives in pool storage |
| `nvn_impl_nvnEventInitialize` | 605-614 | static void (Cpu *) | arg_p, nvn_gpu_only, rt_log, ret_x | NVNboolean nvnEventInitialize(NVNevent *e, const NVNeventBuilder *b): the value lives in pool storage |
| `nvnp_nvnEventFinalize` | 616 | void (Cpu *) | nvn_called, nvn_impl_nvnEventFinalize | void nvnEventFinalize(NVNevent *e) |
| `nvn_impl_nvnEventFinalize` | 616 | static void (Cpu *) | arg_p | void nvnEventFinalize(NVNevent *e) |
| `gfx_event_poll` | 619 | void (void) |  | uint32_t nvnEventGetValue(const NVNevent *e) fastball: the back end first applies the event signals the GPU has reached (vk_exec_xfer.c gfx_event_poll) |
| `gfx_event_story` | 626-628 | void (const volatile uint32_t *, uint64_t, char *, size_t) | snprintf | fastball diagnosis (MLB_TRACE=perf): a thread polling one event word that stays at one value. At each batter walk-up of 1.0.20 the main thread spins about half a second in its GPU wait (f_70005a1a90:… |
| `gfx_event_wait_end` | 635-637 | void (const volatile uint32_t *, uint64_t, uint64_t, uint64_t) |  | vk_exec_xfer.c: a wait ended (bursts of short waits get one line there) |
| `event_wait_note` | 638-657 | static void (const volatile uint32_t *, uint32_t) | kern_now_ns, gfx_event_wait_end, rt_log, gfx_event_story |  |
| `nvnp_nvnEventGetValue` | 658 | void (Cpu *) | nvn_called, nvn_impl_nvnEventGetValue |  |
| `nvn_impl_nvnEventGetValue` | 658-664 | static void (Cpu *) | gfx_event_poll, arg_p, event_wait_note, ret_x |  |
| `nvnp_nvnEventSignal` | 666 | void (Cpu *) | nvn_called, nvn_impl_nvnEventSignal | void nvnEventSignal(NVNevent *e, NVNeventSignalMode mode, uint32_t value) |
| `nvn_impl_nvnEventSignal` | 666-671 | static void (Cpu *) | arg_p, arg_x | void nvnEventSignal(NVNevent *e, NVNeventSignalMode mode, uint32_t value) |
| `nvnp_nvnQueueBuilderSetDefaults` | 675 | void (Cpu *) | nvn_called, nvn_impl_nvnQueueBuilderSetDefaults | ---------- Queue void nvnQueueBuilderSetDefaults(NVNqueueBuilder *b): keeps the device; the device's default memory sizes |
| `nvn_impl_nvnQueueBuilderSetDefaults` | 675-684 | static void (Cpu *) | arg_p, memset | ---------- Queue void nvnQueueBuilderSetDefaults(NVNqueueBuilder *b): keeps the device; the device's default memory sizes |
| `nvnp_nvnQueueBuilderSetDevice` | 686 | void (Cpu *) | nvn_called, nvn_impl_nvnQueueBuilderSetDevice | void nvnQueueBuilderSetDevice(NVNqueueBuilder *b, NVNdevice *d) |
| `nvn_impl_nvnQueueBuilderSetDevice` | 686 | static void (Cpu *) | arg_p | void nvnQueueBuilderSetDevice(NVNqueueBuilder *b, NVNdevice *d) |
| `nvnp_nvnQueueBuilderSetFlags` | 688 | void (Cpu *) | nvn_called, nvn_impl_nvnQueueBuilderSetFlags | void nvnQueueBuilderSetFlags(NVNqueueBuilder *b, int flags) |
| `nvn_impl_nvnQueueBuilderSetFlags` | 688 | static void (Cpu *) | arg_p, arg_x | void nvnQueueBuilderSetFlags(NVNqueueBuilder *b, int flags) |
| `nvnp_nvnQueueBuilderSetCommandMemorySize` | 690 | void (Cpu *) | nvn_called, nvn_impl_nvnQueueBuilderSetCommandMemorySize | void nvnQueueBuilderSet{Command,Compute,Control}MemorySize / SetCommandFlushThreshold(NVNqueueBuilder *b, size_t n) |
| `nvn_impl_nvnQueueBuilderSetCommandMemorySize` | 690 | static void (Cpu *) | arg_p, arg_x | void nvnQueueBuilderSet{Command,Compute,Control}MemorySize / SetCommandFlushThreshold(NVNqueueBuilder *b, size_t n) |
| `nvnp_nvnQueueBuilderSetComputeMemorySize` | 691 | void (Cpu *) | nvn_called, nvn_impl_nvnQueueBuilderSetComputeMemorySize |  |
| `nvn_impl_nvnQueueBuilderSetComputeMemorySize` | 691 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnQueueBuilderSetControlMemorySize` | 692 | void (Cpu *) | nvn_called, nvn_impl_nvnQueueBuilderSetControlMemorySize |  |
| `nvn_impl_nvnQueueBuilderSetControlMemorySize` | 692 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnQueueBuilderSetCommandFlushThreshold` | 693 | void (Cpu *) | nvn_called, nvn_impl_nvnQueueBuilderSetCommandFlushThreshold |  |
| `nvn_impl_nvnQueueBuilderSetCommandFlushThreshold` | 693 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnQueueBuilderGetQueueMemorySize` | 696 | void (Cpu *) | nvn_called, nvn_impl_nvnQueueBuilderGetQueueMemorySize | size_t nvnQueueBuilderGetQueueMemorySize(const NVNqueueBuilder *b): command + compute + control rounded to 4 KiB (the host does not use it; the game only allocates it) |
| `nvn_impl_nvnQueueBuilderGetQueueMemorySize` | 696-699 | static void (Cpu *) | arg_p, ret_x | size_t nvnQueueBuilderGetQueueMemorySize(const NVNqueueBuilder *b): command + compute + control rounded to 4 KiB (the host does not use it; the game only allocates it) |
| `nvnp_nvnQueueBuilderSetQueueMemory` | 701 | void (Cpu *) | nvn_called, nvn_impl_nvnQueueBuilderSetQueueMemory | void nvnQueueBuilderSetQueueMemory(NVNqueueBuilder *b, void *memory, size_t size) |
| `nvn_impl_nvnQueueBuilderSetQueueMemory` | 701-705 | static void (Cpu *) | arg_p, arg_x | void nvnQueueBuilderSetQueueMemory(NVNqueueBuilder *b, void *memory, size_t size) |
| `nvnp_nvnQueueInitialize` | 707 | void (Cpu *) | nvn_called, nvn_impl_nvnQueueInitialize | NVNboolean nvnQueueInitialize(NVNqueue *q, const NVNqueueBuilder *b) |
| `nvn_impl_nvnQueueInitialize` | 707-712 | static void (Cpu *) | arg_p, rt_log, ret_x | NVNboolean nvnQueueInitialize(NVNqueue *q, const NVNqueueBuilder *b) |
| `nvnp_nvnQueueFinalize` | 714 | void (Cpu *) | nvn_called, nvn_impl_nvnQueueFinalize | void nvnQueueFinalize(NVNqueue *q) |
| `nvn_impl_nvnQueueFinalize` | 714 | static void (Cpu *) | arg_p | void nvnQueueFinalize(NVNqueue *q) |
| `nvnp_nvnQueueGetError` | 716 | void (Cpu *) | nvn_called, nvn_impl_nvnQueueGetError | NVNqueueGetErrorResult nvnQueueGetError(NVNqueue *q, NVNqueueErrorInfo *info) |
| `nvn_impl_nvnQueueGetError` | 716-720 | static void (Cpu *) | arg_p, memset, ret_x | NVNqueueGetErrorResult nvnQueueGetError(NVNqueue *q, NVNqueueErrorInfo *info) |
| `nvnp_nvnQueueFlush` | 722 | void (Cpu *) | nvn_called, nvn_impl_nvnQueueFlush | void nvnQueueFlush(NVNqueue *q): submits are already handed to the back end |
| `nvn_impl_nvnQueueFlush` | 722 | static void (Cpu *) |  | void nvnQueueFlush(NVNqueue *q): submits are already handed to the back end |
| `nvnp_nvnQueueFinish` | 724 | void (Cpu *) | nvn_called, nvn_impl_nvnQueueFinish | void nvnQueueFinish(NVNqueue *q) |
| `nvn_impl_nvnQueueFinish` | 724-730 | static void (Cpu *) | kern_core_away, finish, gfx_backend, cpu_synced, fence_done | void nvnQueueFinish(NVNqueue *q) |
| `nvnp_nvnQueueSubmitCommands` | 747 | void (Cpu *) | nvn_called, nvn_impl_nvnQueueSubmitCommands | void nvnQueueSubmitCommands(NVNqueue *q, int n, const NVNcommandHandle *handles): replayed on this thread with its core given up (section 2.2), or queued for the replay thread (TOTK_REPLAY_ASYNC, vk_… |
| `nvn_impl_nvnQueueSubmitCommands` | 747-774 | static void (Cpu *) | arg_p, arg_x, rt_fatal, kern_core_away, gfx_replay_async, malloc, plat_mutex_lock, nvn_submit_prepare_async (+5) | void nvnQueueSubmitCommands(NVNqueue *q, int n, const NVNcommandHandle *handles): replayed on this thread with its core given up (section 2.2), or queued for the replay thread (TOTK_REPLAY_ASYNC, vk_… |
| `obs_release_read` | 778-793 | static void (Cpu *) | rt_original, cfg_bool, kern_core_away, plat_sleep_ms, fence_done, gfx_backend, fence_wait | The producer (1.2.1 main f_70008c6460) releases the read lock on obj+0x538 at lr 0x70008c70c8; when [obj+0x529] == [obj+0x528] (x19 = obj) it goes on to rewrite the back half. Waits off the core, at … |

## `runtime/gfx/nvn_api_more.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `nvnp_nvnSamplerPoolRegisterSamplerBuilder` | 12 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerPoolRegisterSamplerBuilder | void nvnSamplerPoolRegisterSamplerBuilder(const NVNsamplerPool *sp, int id, const NVNsamplerBuilder *b): registers the sampler the builder describes, without an NVNsampler object in between |
| `nvn_impl_nvnSamplerPoolRegisterSamplerBuilder` | 12-14 | static void (Cpu *) | sampler_register, gfx_backend, arg_x, arg_p | void nvnSamplerPoolRegisterSamplerBuilder(const NVNsamplerPool *sp, int id, const NVNsamplerBuilder *b): registers the sampler the builder describes, without an NVNsampler object in between |
| `nvnp_nvnQueueWaitSync` | 21 | void (Cpu *) | nvn_called, nvn_impl_nvnQueueWaitSync | void nvnQueueWaitSync(NVNqueue *q, const NVNsync *s): later commands on q wait until s is signalled. The back end replays every queue's submissions in submission order on one Vulkan queue (vk_backend… |
| `nvn_impl_nvnQueueWaitSync` | 21-24 | static void (Cpu *) | arg_p, rt_log | void nvnQueueWaitSync(NVNqueue *q, const NVNsync *s): later commands on q wait until s is signalled. The back end replays every queue's submissions in submission order on one Vulkan queue (vk_backend… |
| `nvnp_nvnTexturePoolRegisterImage` | 30 | void (Cpu *) | nvn_called, nvn_impl_nvnTexturePoolRegisterImage | void nvnTexturePoolRegisterImage(const NVNtexturePool *tp, int id, const NVNtexture *t, const NVNtextureView *v): an image descriptor at pool index id. Image handles are texture pool indices here (nv… |
| `nvn_impl_nvnTexturePoolRegisterImage` | 30-32 | static void (Cpu *) | texture_register, gfx_backend, arg_x, arg_p | void nvnTexturePoolRegisterImage(const NVNtexturePool *tp, int id, const NVNtexture *t, const NVNtextureView *v): an image descriptor at pool index id. Image handles are texture pool indices here (nv… |

## `runtime/gfx/nvn_api_obj.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `nvnp_nvnTexturePoolInitialize` | 25 | void (Cpu *) | nvn_called, nvn_impl_nvnTexturePoolInitialize | ---------- Descriptor pools NVNboolean nvnTexturePoolInitialize(NVNtexturePool *tp, const NVNmemoryPool *p, ptrdiff_t offset, int n) |
| `nvn_impl_nvnTexturePoolInitialize` | 25-29 | static void (Cpu *) | arg_p, arg_x, rt_log, ret_x | ---------- Descriptor pools NVNboolean nvnTexturePoolInitialize(NVNtexturePool *tp, const NVNmemoryPool *p, ptrdiff_t offset, int n) |
| `nvnp_nvnTexturePoolFinalize` | 31 | void (Cpu *) | nvn_called, nvn_impl_nvnTexturePoolFinalize | void nvnTexturePoolFinalize(NVNtexturePool *tp) |
| `nvn_impl_nvnTexturePoolFinalize` | 31 | static void (Cpu *) |  | void nvnTexturePoolFinalize(NVNtexturePool *tp) |
| `nvnp_nvnTexturePoolRegisterTexture` | 33 | void (Cpu *) | nvn_called, nvn_impl_nvnTexturePoolRegisterTexture | void nvnTexturePoolRegisterTexture(const NVNtexturePool *tp, int id, const NVNtexture *t, const NVNtextureView *v) |
| `nvn_impl_nvnTexturePoolRegisterTexture` | 33-35 | static void (Cpu *) | texture_register, gfx_backend, arg_x, arg_p | void nvnTexturePoolRegisterTexture(const NVNtexturePool *tp, int id, const NVNtexture *t, const NVNtextureView *v) |
| `nvnp_nvnSamplerPoolInitialize` | 37 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerPoolInitialize | NVNboolean nvnSamplerPoolInitialize(NVNsamplerPool *sp, const NVNmemoryPool *p, ptrdiff_t offset, int n) |
| `nvn_impl_nvnSamplerPoolInitialize` | 37-41 | static void (Cpu *) | arg_p, arg_x, rt_log, ret_x | NVNboolean nvnSamplerPoolInitialize(NVNsamplerPool *sp, const NVNmemoryPool *p, ptrdiff_t offset, int n) |
| `nvnp_nvnSamplerPoolFinalize` | 43 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerPoolFinalize | void nvnSamplerPoolFinalize(NVNsamplerPool *sp) |
| `nvn_impl_nvnSamplerPoolFinalize` | 43 | static void (Cpu *) |  | void nvnSamplerPoolFinalize(NVNsamplerPool *sp) |
| `nvnp_nvnSamplerPoolRegisterSampler` | 45 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerPoolRegisterSampler | void nvnSamplerPoolRegisterSampler(const NVNsamplerPool *sp, int id, const NVNsampler *s) |
| `nvn_impl_nvnSamplerPoolRegisterSampler` | 45-47 | static void (Cpu *) | sampler_register, gfx_backend, arg_x, arg_p | void nvnSamplerPoolRegisterSampler(const NVNsamplerPool *sp, int id, const NVNsampler *s) |
| `nvnp_nvnTextureBuilderSetDefaults` | 52 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderSetDefaults | void nvnTextureBuilderSetDefaults(NVNtextureBuilder *b): keeps the device |
| `nvn_impl_nvnTextureBuilderSetDefaults` | 52-63 | static void (Cpu *) | arg_p, memset | void nvnTextureBuilderSetDefaults(NVNtextureBuilder *b): keeps the device |
| `nvnp_nvnTextureBuilderSetDevice` | 64 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderSetDevice |  |
| `nvn_impl_nvnTextureBuilderSetDevice` | 64 | static void (Cpu *) | arg_p |  |
| `nvnp_nvnTextureBuilderSetFlags` | 65 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderSetFlags |  |
| `nvn_impl_nvnTextureBuilderSetFlags` | 65 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnTextureBuilderSetTarget` | 66 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderSetTarget |  |
| `nvn_impl_nvnTextureBuilderSetTarget` | 66 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnTextureBuilderSetWidth` | 67 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderSetWidth |  |
| `nvn_impl_nvnTextureBuilderSetWidth` | 67 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnTextureBuilderSetHeight` | 68 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderSetHeight |  |
| `nvn_impl_nvnTextureBuilderSetHeight` | 68 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnTextureBuilderSetDepth` | 69 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderSetDepth |  |
| `nvn_impl_nvnTextureBuilderSetDepth` | 69 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnTextureBuilderSetSize1D` | 70 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderSetSize1D |  |
| `nvn_impl_nvnTextureBuilderSetSize1D` | 70-74 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnTextureBuilderSetSize2D` | 75 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderSetSize2D |  |
| `nvn_impl_nvnTextureBuilderSetSize2D` | 75-80 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnTextureBuilderSetSize3D` | 81 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderSetSize3D |  |
| `nvn_impl_nvnTextureBuilderSetSize3D` | 81-86 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnTextureBuilderSetLevels` | 87 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderSetLevels |  |
| `nvn_impl_nvnTextureBuilderSetLevels` | 87 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnTextureBuilderSetFormat` | 88 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderSetFormat |  |
| `nvn_impl_nvnTextureBuilderSetFormat` | 88 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnTextureBuilderSetDepthStencilMode` | 90 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderSetDepthStencilMode | The back end samples the depth plane; stencil-plane sampling stops. |
| `nvn_impl_nvnTextureBuilderSetDepthStencilMode` | 90-93 | static void (Cpu *) | arg_x, rt_fatal | The back end samples the depth plane; stencil-plane sampling stops. |
| `nvnp_nvnTextureBuilderSetSwizzle` | 94 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderSetSwizzle |  |
| `nvn_impl_nvnTextureBuilderSetSwizzle` | 94-103 | static void (Cpu *) | arg_x, rt_fatal, arg_p |  |
| `nvnp_nvnTextureBuilderSetSamples` | 104 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderSetSamples |  |
| `nvn_impl_nvnTextureBuilderSetSamples` | 104 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnTextureBuilderSetStride` | 105 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderSetStride |  |
| `nvn_impl_nvnTextureBuilderSetStride` | 105 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnTextureBuilderSetStorage` | 107 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderSetStorage | void nvnTextureBuilderSetStorage(NVNtextureBuilder *b, NVNmemoryPool *p, ptrdiff_t offset) |
| `nvn_impl_nvnTextureBuilderSetStorage` | 107-111 | static void (Cpu *) | arg_p, arg_x | void nvnTextureBuilderSetStorage(NVNtextureBuilder *b, NVNmemoryPool *p, ptrdiff_t offset) |
| `nvnp_nvnTextureBuilderSetPackagedTextureLayout` | 113 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderSetPackagedTextureLayout | void nvnTextureBuilderSetPackagedTextureLayout(NVNtextureBuilder *b, const NVNpackagedTextureLayout *l) |
| `nvn_impl_nvnTextureBuilderSetPackagedTextureLayout` | 113-119 | static void (Cpu *) | arg_p, memcpy | void nvnTextureBuilderSetPackagedTextureLayout(NVNtextureBuilder *b, const NVNpackagedTextureLayout *l) |
| `nvnp_nvnTextureBuilderSetPackagedTextureData` | 122 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderSetPackagedTextureData | void nvnTextureBuilderSetPackagedTextureData(NVNtextureBuilder *b, const void *data): packaged (already GPU-laid-out) data, copied into the texture's pool storage at Initialize |
| `nvn_impl_nvnTextureBuilderSetPackagedTextureData` | 122 | static void (Cpu *) | arg_p | void nvnTextureBuilderSetPackagedTextureData(NVNtextureBuilder *b, const void *data): packaged (already GPU-laid-out) data, copied into the texture's pool storage at Initialize |
| `nvnp_nvnTextureBuilderGetPackagedTextureData` | 123 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderGetPackagedTextureData |  |
| `nvn_impl_nvnTextureBuilderGetPackagedTextureData` | 123 | static void (Cpu *) | ret_x, arg_p |  |
| `storage_class` | 126 | static uint64_t (const nvn_texdesc *) |  | Storage classes are opaque compatibility identifiers: all texture storage lives in byte-addressed pools and is decoded per texture description, so class 1 names that convention; buffer textures use c… |
| `nvnp_nvnTextureBuilderGetStorageClass` | 127 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderGetStorageClass |  |
| `nvn_impl_nvnTextureBuilderGetStorageClass` | 127 | static void (Cpu *) | ret_x, storage_class, arg_p |  |
| `nvnp_nvnTextureBuilderGetFlags` | 128 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderGetFlags |  |
| `nvn_impl_nvnTextureBuilderGetFlags` | 128 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnTextureBuilderGetStorageSize` | 130 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderGetStorageSize | size_t nvnTextureBuilderGetStorageSize(const NVNtextureBuilder *b) |
| `nvn_impl_nvnTextureBuilderGetStorageSize` | 130-135 | static void (Cpu *) | nvn_tex_layout, arg_p, rt_log, ret_x | size_t nvnTextureBuilderGetStorageSize(const NVNtextureBuilder *b) |
| `nvnp_nvnTextureBuilderGetStorageAlignment` | 137 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderGetStorageAlignment | size_t nvnTextureBuilderGetStorageAlignment(const NVNtextureBuilder *b) |
| `nvn_impl_nvnTextureBuilderGetStorageAlignment` | 137-141 | static void (Cpu *) | nvn_tex_layout, arg_p, ret_x | size_t nvnTextureBuilderGetStorageAlignment(const NVNtextureBuilder *b) |
| `live_put` | 150-160 | static void (const tex_t *) | malloc, rt_fatal, plat_mutex_lock, nvn_hm_put, plat_mutex_unlock, free |  |
| `live_del` | 162-171 | static void (const tex_t *) | plat_mutex_lock, nvn_hm_get, nvn_hm_del, plat_mutex_unlock, free |  |
| `nvn_tex_live_at` | 173-181 | int (const void *, tex_t *) | plat_mutex_lock_shared, nvn_hm_get, plat_mutex_unlock_shared |  |
| `tex_release` | 184-187 | static void (tex_t *) | live_del, texture_release, gfx_backend | Releases the back end's texture and the live entry of an initialized texture object. |
| `nvnp_nvnTextureInitialize` | 190 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureInitialize | NVNboolean nvnTextureInitialize(NVNtexture *t, const NVNtextureBuilder *b) |
| `nvn_impl_nvnTextureInitialize` | 190-219 | static void (Cpu *) | arg_p, rt_log, tex_release, memset, memcpy, nvn_tex_layout, nvn_gpu_only, rt_fatal (+4) | NVNboolean nvnTextureInitialize(NVNtexture *t, const NVNtextureBuilder *b) |
| `nvnp_nvnTextureFinalize` | 221 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureFinalize | void nvnTextureFinalize(NVNtexture *t) |
| `nvn_impl_nvnTextureFinalize` | 221-225 | static void (Cpu *) | arg_p, tex_release | void nvnTextureFinalize(NVNtexture *t) |
| `nvnp_nvnTextureGetStorageClass` | 227 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureGetStorageClass |  |
| `nvn_impl_nvnTextureGetStorageClass` | 227 | static void (Cpu *) | ret_x, storage_class, arg_p |  |
| `nvnp_nvnTextureGetFlags` | 228 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureGetFlags |  |
| `nvn_impl_nvnTextureGetFlags` | 228 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnTextureGetWidth` | 229 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureGetWidth |  |
| `nvn_impl_nvnTextureGetWidth` | 229 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnTextureGetHeight` | 230 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureGetHeight |  |
| `nvn_impl_nvnTextureGetHeight` | 230 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnTextureGetDepth` | 231 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureGetDepth |  |
| `nvn_impl_nvnTextureGetDepth` | 231 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnTextureGetStorageSize` | 232 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureGetStorageSize |  |
| `nvn_impl_nvnTextureGetStorageSize` | 232 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnTextureCompare` | 234 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureCompare | NVNboolean nvnTextureCompare(const NVNtexture *a, const NVNtexture *b) |
| `nvn_impl_nvnTextureCompare` | 234-237 | static void (Cpu *) | arg_p, ret_x, memcmp | NVNboolean nvnTextureCompare(const NVNtexture *a, const NVNtexture *b) |
| `nvnp_nvnTextureGetRawStorageClass` | 240 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureGetRawStorageClass | int nvnTextureGetRawStorageClass(const NVNtexture *t): no prototype in nvn.h. Call sites compare the result with 1 and set a status bit when it differs; the meaning is unverified, so 1. |
| `nvn_impl_nvnTextureGetRawStorageClass` | 240 | static void (Cpu *) | ret_x | int nvnTextureGetRawStorageClass(const NVNtexture *t): no prototype in nvn.h. Call sites compare the result with 1 and set a status bit when it differs; the meaning is unverified, so 1. |
| `nvnp_nvnTextureViewSetDefaults` | 244 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureViewSetDefaults |  |
| `nvn_impl_nvnTextureViewSetDefaults` | 244 | static void (Cpu *) | memset, arg_p |  |
| `nvnp_nvnTextureViewSetLevels` | 245 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureViewSetLevels |  |
| `nvn_impl_nvnTextureViewSetLevels` | 245-252 | static void (Cpu *) | arg_x, rt_fatal, arg_p |  |
| `nvnp_nvnTextureViewSetLayers` | 253 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureViewSetLayers |  |
| `nvn_impl_nvnTextureViewSetLayers` | 253-260 | static void (Cpu *) | arg_x, rt_fatal, arg_p |  |
| `nvnp_nvnTextureViewSetFormat` | 261 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureViewSetFormat |  |
| `nvn_impl_nvnTextureViewSetFormat` | 261-267 | static void (Cpu *) | arg_x, rt_fatal, arg_p |  |
| `nvnp_nvnTextureViewSetTarget` | 268 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureViewSetTarget |  |
| `nvn_impl_nvnTextureViewSetTarget` | 268-274 | static void (Cpu *) | arg_x, rt_fatal, arg_p |  |
| `nvnp_nvnTextureViewGetLayers` | 276 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureViewGetLayers | NVNboolean nvnTextureViewGetLayers(const NVNtextureView *v, int *min, int *n) |
| `nvn_impl_nvnTextureViewGetLayers` | 276-281 | static void (Cpu *) | arg_p, ret_x | NVNboolean nvnTextureViewGetLayers(const NVNtextureView *v, int *min, int *n) |
| `nvn_tex_view_offset` | 283-288 | uint64_t (const tex_t *, const view_t *) | nvn_tex_level_offset |  |
| `nvnp_nvnTextureGetViewOffset` | 290 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureGetViewOffset | ptrdiff_t nvnTextureGetViewOffset(const NVNtexture *t, const NVNtextureView *v) |
| `nvn_impl_nvnTextureGetViewOffset` | 290 | static void (Cpu *) | ret_x, nvn_tex_view_offset, arg_p | ptrdiff_t nvnTextureGetViewOffset(const NVNtexture *t, const NVNtextureView *v) |
| `texel_strides` | 294-301 | static void (const tex_t *, const NVNcopyRegion *, uint64_t *, uint64_t *, const char *) | nvn_fmt_bpb, rt_fatal | ---------- Texel access: the back end decodes the view's level and layer row / img: 0 means tightly packed |
| `texels_log` | 304-315 | static void (const char *, const tex_t *, const NVNcopyRegion *, const uint8_t *, uint64_t, uint… | plat_inc32, rt_log | fastball diagnosis (black faces): ReadTexels / WriteTexels calls, the first 400 of each kind: texture storage, format and size, region, and the byte sum of the texels moved. |
| `read_texels` | 318-326 | static void (Cpu *, int) | arg_p, arg_x, texel_strides, kern_core_away, read_texels, gfx_backend, texels_log | void nvnTextureReadTexels[Strided](const NVNtexture *t, const NVNtextureView *v, const NVNcopyRegion *r, void *dst [, ptrdiff_t row, ptrdiff_t img]) |
| `write_texels` | 329-342 | static void (Cpu *, int) | arg_p, arg_x, texel_strides, rt_fatal, kern_core_away, texels_log, harness_texture_write, write_texels (+1) | void nvnTextureWriteTexels[Strided](const NVNtexture *t, const NVNtextureView *v, const NVNcopyRegion *r, const void src[, ptrdiff_t row, ptrdiff_t img]) |
| `nvnp_nvnTextureReadTexels` | 343 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureReadTexels |  |
| `nvn_impl_nvnTextureReadTexels` | 343 | static void (Cpu *) | read_texels |  |
| `nvnp_nvnTextureReadTexelsStrided` | 344 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureReadTexelsStrided |  |
| `nvn_impl_nvnTextureReadTexelsStrided` | 344 | static void (Cpu *) | read_texels |  |
| `nvnp_nvnTextureWriteTexels` | 345 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureWriteTexels |  |
| `nvn_impl_nvnTextureWriteTexels` | 345 | static void (Cpu *) | write_texels |  |
| `nvnp_nvnTextureWriteTexelsStrided` | 346 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureWriteTexelsStrided |  |
| `nvn_impl_nvnTextureWriteTexelsStrided` | 346 | static void (Cpu *) | write_texels |  |
| `nvnp_nvnTextureFlushTexels` | 349 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureFlushTexels | void nvnTexture{Flush,Invalidate}Texels(const NVNtexture *t, const NVNtextureView *v, const NVNcopyRegion *r): texel access is coherent; flush marks the storage as written for re-upload |
| `nvn_impl_nvnTextureFlushTexels` | 349-352 | static void (Cpu *) | arg_p, nvn_gpu_only, nvn_guest_written | void nvnTexture{Flush,Invalidate}Texels(const NVNtexture *t, const NVNtextureView *v, const NVNcopyRegion *r): texel access is coherent; flush marks the storage as written for re-upload |
| `nvnp_nvnTextureInvalidateTexels` | 353 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureInvalidateTexels |  |
| `nvn_impl_nvnTextureInvalidateTexels` | 353 | static void (Cpu *) |  |  |
| `nvnp_nvnSamplerBuilderSetDefaults` | 358 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderSetDefaults | void nvnSamplerBuilderSetDefaults(NVNsamplerBuilder *b): keeps the device; GL defaults |
| `nvn_impl_nvnSamplerBuilderSetDefaults` | 358-371 | static void (Cpu *) | arg_p, memset | void nvnSamplerBuilderSetDefaults(NVNsamplerBuilder *b): keeps the device; GL defaults |
| `nvnp_nvnSamplerBuilderSetDevice` | 372 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderSetDevice |  |
| `nvn_impl_nvnSamplerBuilderSetDevice` | 372 | static void (Cpu *) | arg_p |  |
| `nvnp_nvnSamplerBuilderSetMinMagFilter` | 373 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderSetMinMagFilter |  |
| `nvn_impl_nvnSamplerBuilderSetMinMagFilter` | 373-377 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnSamplerBuilderSetWrapMode` | 378 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderSetWrapMode |  |
| `nvn_impl_nvnSamplerBuilderSetWrapMode` | 378-383 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnSamplerBuilderSetLodClamp` | 385 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderSetLodClamp | void nvnSamplerBuilderSetLodClamp(NVNsamplerBuilder *b, float min, float max): the floats arrive in v0, v1 |
| `nvn_impl_nvnSamplerBuilderSetLodClamp` | 385-389 | static void (Cpu *) | arg_p, arg_s | void nvnSamplerBuilderSetLodClamp(NVNsamplerBuilder *b, float min, float max): the floats arrive in v0, v1 |
| `nvnp_nvnSamplerBuilderSetLodBias` | 390 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderSetLodBias |  |
| `nvn_impl_nvnSamplerBuilderSetLodBias` | 390 | static void (Cpu *) | arg_p, arg_s |  |
| `nvnp_nvnSamplerBuilderSetCompare` | 391 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderSetCompare |  |
| `nvn_impl_nvnSamplerBuilderSetCompare` | 391-395 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnSamplerBuilderSetBorderColor` | 396 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderSetBorderColor |  |
| `nvn_impl_nvnSamplerBuilderSetBorderColor` | 396 | static void (Cpu *) | memcpy, arg_p |  |
| `nvnp_nvnSamplerBuilderSetMaxAnisotropy` | 397 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderSetMaxAnisotropy |  |
| `nvn_impl_nvnSamplerBuilderSetMaxAnisotropy` | 397 | static void (Cpu *) | arg_p, arg_s |  |
| `nvnp_nvnSamplerBuilderSetLodSnap` | 398 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderSetLodSnap |  |
| `nvn_impl_nvnSamplerBuilderSetLodSnap` | 398 | static void (Cpu *) | arg_p, arg_s |  |
| `nvnp_nvnSamplerBuilderGetMinMagFilter` | 400 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderGetMinMagFilter | void nvnSamplerBuilderGetMinMagFilter(const NVNsamplerBuilder *b, NVNminFilter *min, NVNmagFilter *mag) |
| `nvn_impl_nvnSamplerBuilderGetMinMagFilter` | 400-404 | static void (Cpu *) | arg_p | void nvnSamplerBuilderGetMinMagFilter(const NVNsamplerBuilder *b, NVNminFilter *min, NVNmagFilter *mag) |
| `nvnp_nvnSamplerBuilderGetWrapMode` | 406 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderGetWrapMode | void nvnSamplerBuilderGetWrapMode(const NVNsamplerBuilder *b, NVNwrapMode *s, NVNwrapMode *t, NVNwrapMode *r) |
| `nvn_impl_nvnSamplerBuilderGetWrapMode` | 406-411 | static void (Cpu *) | arg_p | void nvnSamplerBuilderGetWrapMode(const NVNsamplerBuilder *b, NVNwrapMode *s, NVNwrapMode *t, NVNwrapMode *r) |
| `nvnp_nvnSamplerBuilderSetReductionFilter` | 412 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderSetReductionFilter |  |
| `nvn_impl_nvnSamplerBuilderSetReductionFilter` | 412-416 | static void (Cpu *) | arg_x, rt_fatal, arg_p |  |
| `nvnp_nvnSamplerBuilderGetReductionFilter` | 417 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderGetReductionFilter |  |
| `nvn_impl_nvnSamplerBuilderGetReductionFilter` | 417 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnSamplerGetReductionFilter` | 418 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerGetReductionFilter |  |
| `nvn_impl_nvnSamplerGetReductionFilter` | 418 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnSamplerInitialize` | 420 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerInitialize | NVNboolean nvnSamplerInitialize(NVNsampler *s, const NVNsamplerBuilder *b) |
| `nvn_impl_nvnSamplerInitialize` | 420-425 | static void (Cpu *) | arg_p, ret_x | NVNboolean nvnSamplerInitialize(NVNsampler *s, const NVNsamplerBuilder *b) |
| `nvnp_nvnSamplerFinalize` | 426 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerFinalize |  |
| `nvn_impl_nvnSamplerFinalize` | 426 | static void (Cpu *) | arg_p |  |
| `nvnp_nvnProgramInitialize` | 430 | void (Cpu *) | nvn_called, nvn_impl_nvnProgramInitialize | ---------- Programs NVNboolean nvnProgramInitialize(NVNprogram *p, NVNdevice *d) |
| `nvn_impl_nvnProgramInitialize` | 430-435 | static void (Cpu *) | arg_p, memset, ret_x | ---------- Programs NVNboolean nvnProgramInitialize(NVNprogram *p, NVNdevice *d) |
| `prog_release` | 436-439 | static void (prog_t *) | program_release, gfx_backend |  |
| `nvnp_nvnProgramFinalize` | 441 | void (Cpu *) | nvn_called, nvn_impl_nvnProgramFinalize | void nvnProgramFinalize(NVNprogram *p) |
| `nvn_impl_nvnProgramFinalize` | 441-445 | static void (Cpu *) | arg_p, prog_release | void nvnProgramFinalize(NVNprogram *p) |
| `prog_set_shaders` | 446-457 | static int (prog_t *, int, const NVNshaderData *) | rt_log, prog_release, memcpy, nvn_new_serial |  |
| `nvnp_nvnProgramSetShaders` | 459 | void (Cpu *) | nvn_called, nvn_impl_nvnProgramSetShaders | NVNboolean nvnProgramSetShaders(NVNprogram *p, int n, const NVNshaderData *sd) |
| `nvn_impl_nvnProgramSetShaders` | 459-462 | static void (Cpu *) | kern_core_away, ret_x, prog_set_shaders, arg_p, arg_x | NVNboolean nvnProgramSetShaders(NVNprogram *p, int n, const NVNshaderData *sd) |
| `nvnp_nvnProgramSetShadersExt` | 467 | void (Cpu *) | nvn_called, nvn_impl_nvnProgramSetShadersExt |  |
| `nvn_impl_nvnProgramSetShadersExt` | 467-484 | static void (Cpu *) | kern_core_away, arg_p, arg_x, rt_log, ret_x, rt_fatal, prog_set_shaders |  |
| `nvnp_nvnBlendStateSetDefaults` | 488 | void (Cpu *) | nvn_called, nvn_impl_nvnBlendStateSetDefaults |  |
| `nvn_impl_nvnBlendStateSetDefaults` | 488-491 | static void (Cpu *) | arg_p |  |
| `nvnp_nvnBlendStateSetBlendTarget` | 492 | void (Cpu *) | nvn_called, nvn_impl_nvnBlendStateSetBlendTarget |  |
| `nvn_impl_nvnBlendStateSetBlendTarget` | 492 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnBlendStateSetBlendFunc` | 493 | void (Cpu *) | nvn_called, nvn_impl_nvnBlendStateSetBlendFunc |  |
| `nvn_impl_nvnBlendStateSetBlendFunc` | 493-499 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnBlendStateSetBlendEquation` | 500 | void (Cpu *) | nvn_called, nvn_impl_nvnBlendStateSetBlendEquation |  |
| `nvn_impl_nvnBlendStateSetBlendEquation` | 500-504 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnColorStateSetDefaults` | 505 | void (Cpu *) | nvn_called, nvn_impl_nvnColorStateSetDefaults |  |
| `nvn_impl_nvnColorStateSetDefaults` | 505 | static void (Cpu *) | arg_p |  |
| `nvnp_nvnColorStateSetBlendEnable` | 507 | void (Cpu *) | nvn_called, nvn_impl_nvnColorStateSetBlendEnable | void nvnColorStateSetBlendEnable(NVNcolorState *s, int index, NVNboolean enable) |
| `nvn_impl_nvnColorStateSetBlendEnable` | 507-512 | static void (Cpu *) | arg_p, arg_x, nvn_arg_bool | void nvnColorStateSetBlendEnable(NVNcolorState *s, int index, NVNboolean enable) |
| `nvnp_nvnChannelMaskStateSetDefaults` | 513 | void (Cpu *) | nvn_called, nvn_impl_nvnChannelMaskStateSetDefaults |  |
| `nvn_impl_nvnChannelMaskStateSetDefaults` | 513 | static void (Cpu *) | arg_p |  |
| `nvnp_nvnChannelMaskStateSetChannelMask` | 515 | void (Cpu *) | nvn_called, nvn_impl_nvnChannelMaskStateSetChannelMask | void nvnChannelMaskStateSetChannelMask(NVNchannelMaskState *s, int index, NVNboolean r, g, b, a) |
| `nvn_impl_nvnChannelMaskStateSetChannelMask` | 515-522 | static void (Cpu *) | arg_x, nvn_arg_bool, arg_p | void nvnChannelMaskStateSetChannelMask(NVNchannelMaskState *s, int index, NVNboolean r, g, b, a) |
| `nvnp_nvnMultisampleStateSetDefaults` | 523 | void (Cpu *) | nvn_called, nvn_impl_nvnMultisampleStateSetDefaults |  |
| `nvn_impl_nvnMultisampleStateSetDefaults` | 523-526 | static void (Cpu *) | memset, arg_p |  |
| `nvnp_nvnMultisampleStateSetMultisampleEnable` | 527 | void (Cpu *) | nvn_called, nvn_impl_nvnMultisampleStateSetMultisampleEnable |  |
| `nvn_impl_nvnMultisampleStateSetMultisampleEnable` | 527 | static void (Cpu *) | arg_p, nvn_arg_bool |  |
| `nvnp_nvnMultisampleStateSetSamples` | 528 | void (Cpu *) | nvn_called, nvn_impl_nvnMultisampleStateSetSamples |  |
| `nvn_impl_nvnMultisampleStateSetSamples` | 528 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnMultisampleStateSetAlphaToCoverageEnable` | 529 | void (Cpu *) | nvn_called, nvn_impl_nvnMultisampleStateSetAlphaToCoverageEnable |  |
| `nvn_impl_nvnMultisampleStateSetAlphaToCoverageEnable` | 529 | static void (Cpu *) | arg_p, nvn_arg_bool |  |
| `nvnp_nvnMultisampleStateSetSampleLocationsEnable` | 530 | void (Cpu *) | nvn_called, nvn_impl_nvnMultisampleStateSetSampleLocationsEnable |  |
| `nvn_impl_nvnMultisampleStateSetSampleLocationsEnable` | 530 | static void (Cpu *) | arg_p, nvn_arg_bool |  |
| `nvnp_nvnMultisampleStateSetSampleLocations` | 533 | void (Cpu *) | nvn_called, nvn_impl_nvnMultisampleStateSetSampleLocations | void nvnMultisampleStateSetSampleLocations(NVNmultisampleState *s, int start, int n, const float *v): programmable sample positions are not replayed |
| `nvn_impl_nvnMultisampleStateSetSampleLocations` | 533 | static void (Cpu *) |  | void nvnMultisampleStateSetSampleLocations(NVNmultisampleState *s, int start, int n, const float *v): programmable sample positions are not replayed |
| `nvnp_nvnPolygonStateSetDefaults` | 534 | void (Cpu *) | nvn_called, nvn_impl_nvnPolygonStateSetDefaults |  |
| `nvn_impl_nvnPolygonStateSetDefaults` | 534-536 | static void (Cpu *) | arg_p |  |
| `nvnp_nvnPolygonStateSetCullFace` | 537 | void (Cpu *) | nvn_called, nvn_impl_nvnPolygonStateSetCullFace |  |
| `nvn_impl_nvnPolygonStateSetCullFace` | 537 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnPolygonStateSetFrontFace` | 538 | void (Cpu *) | nvn_called, nvn_impl_nvnPolygonStateSetFrontFace |  |
| `nvn_impl_nvnPolygonStateSetFrontFace` | 538 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnPolygonStateSetPolygonMode` | 539 | void (Cpu *) | nvn_called, nvn_impl_nvnPolygonStateSetPolygonMode |  |
| `nvn_impl_nvnPolygonStateSetPolygonMode` | 539 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnPolygonStateSetPolygonOffsetEnables` | 540 | void (Cpu *) | nvn_called, nvn_impl_nvnPolygonStateSetPolygonOffsetEnables |  |
| `nvn_impl_nvnPolygonStateSetPolygonOffsetEnables` | 540 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnDepthStencilStateSetDefaults` | 541 | void (Cpu *) | nvn_called, nvn_impl_nvnDepthStencilStateSetDefaults |  |
| `nvn_impl_nvnDepthStencilStateSetDefaults` | 541-545 | static void (Cpu *) | arg_p |  |
| `nvnp_nvnDepthStencilStateSetDepthTestEnable` | 546 | void (Cpu *) | nvn_called, nvn_impl_nvnDepthStencilStateSetDepthTestEnable |  |
| `nvn_impl_nvnDepthStencilStateSetDepthTestEnable` | 546 | static void (Cpu *) | arg_p, nvn_arg_bool |  |
| `nvnp_nvnDepthStencilStateSetDepthWriteEnable` | 547 | void (Cpu *) | nvn_called, nvn_impl_nvnDepthStencilStateSetDepthWriteEnable |  |
| `nvn_impl_nvnDepthStencilStateSetDepthWriteEnable` | 547 | static void (Cpu *) | arg_p, nvn_arg_bool |  |
| `nvnp_nvnDepthStencilStateSetDepthFunc` | 548 | void (Cpu *) | nvn_called, nvn_impl_nvnDepthStencilStateSetDepthFunc |  |
| `nvn_impl_nvnDepthStencilStateSetDepthFunc` | 548 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnDepthStencilStateSetStencilTestEnable` | 549 | void (Cpu *) | nvn_called, nvn_impl_nvnDepthStencilStateSetStencilTestEnable |  |
| `nvn_impl_nvnDepthStencilStateSetStencilTestEnable` | 549 | static void (Cpu *) | arg_p, nvn_arg_bool |  |
| `nvnp_nvnDepthStencilStateSetStencilFunc` | 551 | void (Cpu *) | nvn_called, nvn_impl_nvnDepthStencilStateSetStencilFunc | void nvnDepthStencilStateSetStencilFunc(NVNdepthStencilState *s, NVNface face, NVNstencilFunc func) |
| `nvn_impl_nvnDepthStencilStateSetStencilFunc` | 551-556 | static void (Cpu *) | arg_p, arg_x | void nvnDepthStencilStateSetStencilFunc(NVNdepthStencilState *s, NVNface face, NVNstencilFunc func) |
| `nvnp_nvnDepthStencilStateSetStencilOp` | 558 | void (Cpu *) | nvn_called, nvn_impl_nvnDepthStencilStateSetStencilOp | void nvnDepthStencilStateSetStencilOp(NVNdepthStencilState *s, NVNface face, NVNstencilOp fail, zfail, zpass) |
| `nvn_impl_nvnDepthStencilStateSetStencilOp` | 558-564 | static void (Cpu *) | arg_p, arg_x | void nvnDepthStencilStateSetStencilOp(NVNdepthStencilState *s, NVNface face, NVNstencilOp fail, zfail, zpass) |
| `nvnp_nvnVertexAttribStateSetDefaults` | 565 | void (Cpu *) | nvn_called, nvn_impl_nvnVertexAttribStateSetDefaults |  |
| `nvn_impl_nvnVertexAttribStateSetDefaults` | 565 | static void (Cpu *) | arg_p |  |
| `nvnp_nvnVertexAttribStateSetFormat` | 567 | void (Cpu *) | nvn_called, nvn_impl_nvnVertexAttribStateSetFormat | void nvnVertexAttribStateSetFormat(NVNvertexAttribState *s, NVNformat format, ptrdiff_t offset) |
| `nvn_impl_nvnVertexAttribStateSetFormat` | 567-573 | static void (Cpu *) | arg_x, rt_fatal, arg_p | void nvnVertexAttribStateSetFormat(NVNvertexAttribState *s, NVNformat format, ptrdiff_t offset) |
| `nvnp_nvnVertexAttribStateSetStreamIndex` | 574 | void (Cpu *) | nvn_called, nvn_impl_nvnVertexAttribStateSetStreamIndex |  |
| `nvn_impl_nvnVertexAttribStateSetStreamIndex` | 574 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnVertexStreamStateSetDefaults` | 575 | void (Cpu *) | nvn_called, nvn_impl_nvnVertexStreamStateSetDefaults |  |
| `nvn_impl_nvnVertexStreamStateSetDefaults` | 575 | static void (Cpu *) | arg_p |  |
| `nvnp_nvnVertexStreamStateSetStride` | 576 | void (Cpu *) | nvn_called, nvn_impl_nvnVertexStreamStateSetStride |  |
| `nvn_impl_nvnVertexStreamStateSetStride` | 576 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnVertexStreamStateSetDivisor` | 577 | void (Cpu *) | nvn_called, nvn_impl_nvnVertexStreamStateSetDivisor |  |
| `nvn_impl_nvnVertexStreamStateSetDivisor` | 577 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnWindowBuilderSetDefaults` | 582 | void (Cpu *) | nvn_called, nvn_impl_nvnWindowBuilderSetDefaults |  |
| `nvn_impl_nvnWindowBuilderSetDefaults` | 582-588 | static void (Cpu *) | arg_p, memset |  |
| `nvnp_nvnWindowBuilderSetDevice` | 589 | void (Cpu *) | nvn_called, nvn_impl_nvnWindowBuilderSetDevice |  |
| `nvn_impl_nvnWindowBuilderSetDevice` | 589 | static void (Cpu *) | arg_p |  |
| `nvnp_nvnWindowBuilderSetNativeWindow` | 590 | void (Cpu *) | nvn_called, nvn_impl_nvnWindowBuilderSetNativeWindow |  |
| `nvn_impl_nvnWindowBuilderSetNativeWindow` | 590 | static void (Cpu *) | arg_p |  |
| `nvnp_nvnWindowBuilderSetTextures` | 592 | void (Cpu *) | nvn_called, nvn_impl_nvnWindowBuilderSetTextures | void nvnWindowBuilderSetTextures(NVNwindowBuilder *b, int n, NVNtexture *const *textures) |
| `nvn_impl_nvnWindowBuilderSetTextures` | 592-599 | static void (Cpu *) | arg_p, arg_x, rt_fatal | void nvnWindowBuilderSetTextures(NVNwindowBuilder *b, int n, NVNtexture *const *textures) |
| `nvnp_nvnWindowBuilderSetNumActiveTextures` | 601 | void (Cpu *) | nvn_called, nvn_impl_nvnWindowBuilderSetNumActiveTextures | TOTK sets two active images; the limit bounds what WindowAcquireTexture hands out. No prototype in nvn.h. |
| `nvn_impl_nvnWindowBuilderSetNumActiveTextures` | 601-605 | static void (Cpu *) | arg_x, rt_fatal, arg_p | TOTK sets two active images; the limit bounds what WindowAcquireTexture hands out. No prototype in nvn.h. |
| `nvnp_nvnWindowBuilderGetNumActiveTextures` | 606 | void (Cpu *) | nvn_called, nvn_impl_nvnWindowBuilderGetNumActiveTextures |  |
| `nvn_impl_nvnWindowBuilderGetNumActiveTextures` | 606-609 | static void (Cpu *) | arg_p, ret_x |  |
| `nvnp_nvnWindowSetNumActiveTextures` | 610 | void (Cpu *) | nvn_called, nvn_impl_nvnWindowSetNumActiveTextures |  |
| `nvn_impl_nvnWindowSetNumActiveTextures` | 610-615 | static void (Cpu *) | arg_p, arg_x, rt_fatal |  |
| `nvnp_nvnWindowGetNumActiveTextures` | 616 | void (Cpu *) | nvn_called, nvn_impl_nvnWindowGetNumActiveTextures |  |
| `nvn_impl_nvnWindowGetNumActiveTextures` | 616-619 | static void (Cpu *) | arg_p, ret_x |  |
| `nvnp_nvnWindowBuilderSetPresentInterval` | 620 | void (Cpu *) | nvn_called, nvn_impl_nvnWindowBuilderSetPresentInterval |  |
| `nvn_impl_nvnWindowBuilderSetPresentInterval` | 620 | static void (Cpu *) | arg_p, arg_x |  |
| `nvnp_nvnWindowInitialize` | 622 | void (Cpu *) | nvn_called, nvn_impl_nvnWindowInitialize | NVNboolean nvnWindowInitialize(NVNwindow *w, const NVNwindowBuilder *b) |
| `nvn_impl_nvnWindowInitialize` | 622-641 | static void (Cpu *) | arg_p, memset, rt_log, ret_x, memcpy | NVNboolean nvnWindowInitialize(NVNwindow *w, const NVNwindowBuilder *b) |
| `nvnp_nvnWindowFinalize` | 643 | void (Cpu *) | nvn_called, nvn_impl_nvnWindowFinalize | void nvnWindowFinalize(NVNwindow *w): nothing to release (MNG lists it in g_nops) |
| `nvn_impl_nvnWindowFinalize` | 643 | static void (Cpu *) |  | void nvnWindowFinalize(NVNwindow *w): nothing to release (MNG lists it in g_nops) |
| `nvnp_nvnWindowSetPresentInterval` | 644 | void (Cpu *) | nvn_called, nvn_impl_nvnWindowSetPresentInterval |  |
| `nvn_impl_nvnWindowSetPresentInterval` | 644-649 | static void (Cpu *) | arg_p, arg_x, rt_log |  |
| `nvnp_nvnWindowSetCrop` | 651 | void (Cpu *) | nvn_called, nvn_impl_nvnWindowSetCrop | void nvnWindowSetCrop(NVNwindow *w, int x, int y, int w, int h) |
| `nvn_impl_nvnWindowSetCrop` | 651-656 | static void (Cpu *) | arg_p, arg_x, memcmp, rt_log, memcpy | void nvnWindowSetCrop(NVNwindow *w, int x, int y, int w, int h) |
| `present_period` | 664-667 | static uint64_t (const win_t *) | frame_step_realtime, frame_step_cap_ns |  |
| `gfx_present_lag_ns` | 682 | uint64_t (void) |  | MacNativeGames nvn_pace.h: the present slot is the previous slot plus one period. Early: wait for the slot. Late by less than a period: present at once and keep the phase. Behind by a period or more:… |
| `pace` | 683-706 | static uint64_t (uint64_t *, uint64_t, uint64_t) | cfg_get, strcmp, rt_log, gfx_present_lag_ns |  |
| `sleep_until` | 710-730 | static void (uint64_t) | kern_now_ns, rt_log, plat_wait_ns, plat_yield | fastball: the high-resolution timer to 1 ms before the deadline, then yields (as vk_backend.c wait_until); the millisecond Sleep woke up to a millisecond or more late. MLB_TRACE=perf: how late the wa… |
| `nvnp_nvnWindowAcquireTexture` | 739 | void (Cpu *) | nvn_called, nvn_impl_nvnWindowAcquireTexture | NVNwindowAcquireTextureResult nvnWindowAcquireTexture(NVNwindow *w, NVNsync *s, int *index): blocks here, not in the present, until the image is free (the game often presents with a lock held). Witho… |
| `nvn_impl_nvnWindowAcquireTexture` | 739-759 | static void (Cpu *) | arg_p, kern_core_away, perf_begin, sleep_until, perf_end, ret_x | NVNwindowAcquireTextureResult nvnWindowAcquireTexture(NVNwindow *w, NVNsync *s, int *index): blocks here, not in the present, until the image is free (the game often presents with a lock held). Witho… |
| `nvnp_nvnQueuePresentTexture` | 766 | void (Cpu *) | nvn_called, nvn_impl_nvnQueuePresentTexture | void nvnQueuePresentTexture(NVNqueue *q, NVNwindow *w, int index): queues the copy and returns at once. The display time comes from the pacer: the back end's present thread holds the host present unt… |
| `nvn_impl_nvnQueuePresentTexture` | 766-790 | static void (Cpu *) | arg_p, arg_x, movie_tick, res_present, mlb_heap_tick, kern_core_away, rt_fatal, present_period (+8) | void nvnQueuePresentTexture(NVNqueue *q, NVNwindow *w, int index): queues the copy and returns at once. The display time comes from the pacer: the back end's present thread holds the host present unt… |

## `runtime/gfx/nvn_ext.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `nvn_pool_invalidate` | 17-21 | void (const pool_t *, uint64_t, uint64_t) | nvn_gpu_only, guest_read, gfx_backend | The CPU is about to read what the GPU wrote into pool storage: the back end writes its host-side copies (the Vulkan back end's images) back first. TotK invalidates its 260x260 R16 grass maps and 1x1 … |
| `nvn_pool_flushed` | 23 | void (const pool_t *, uint64_t, uint64_t) |  |  |
| `nvnp_nvnDeviceSetDebugLabel` | 27 | void (Cpu *) | nvn_called, nvn_impl_nvnDeviceSetDebugLabel | ---------- debug labels, markers, groups, checkpoints: meaningful only to NVN debugging tools void nvn<Object>SetDebugLabel(NVN<object> *o, const char *label) |
| `nvn_impl_nvnDeviceSetDebugLabel` | 27 | static void (Cpu *) |  | ---------- debug labels, markers, groups, checkpoints: meaningful only to NVN debugging tools void nvn<Object>SetDebugLabel(NVN<object> *o, const char *label) |
| `nvnp_nvnQueueSetDebugLabel` | 28 | void (Cpu *) | nvn_called, nvn_impl_nvnQueueSetDebugLabel |  |
| `nvn_impl_nvnQueueSetDebugLabel` | 28 | static void (Cpu *) |  |  |
| `nvnp_nvnWindowSetDebugLabel` | 29 | void (Cpu *) | nvn_called, nvn_impl_nvnWindowSetDebugLabel |  |
| `nvn_impl_nvnWindowSetDebugLabel` | 29 | static void (Cpu *) |  |  |
| `nvnp_nvnProgramSetDebugLabel` | 30 | void (Cpu *) | nvn_called, nvn_impl_nvnProgramSetDebugLabel |  |
| `nvn_impl_nvnProgramSetDebugLabel` | 30 | static void (Cpu *) |  |  |
| `nvnp_nvnMemoryPoolSetDebugLabel` | 31 | void (Cpu *) | nvn_called, nvn_impl_nvnMemoryPoolSetDebugLabel |  |
| `nvn_impl_nvnMemoryPoolSetDebugLabel` | 31 | static void (Cpu *) |  |  |
| `nvnp_nvnTexturePoolSetDebugLabel` | 32 | void (Cpu *) | nvn_called, nvn_impl_nvnTexturePoolSetDebugLabel |  |
| `nvn_impl_nvnTexturePoolSetDebugLabel` | 32 | static void (Cpu *) |  |  |
| `nvnp_nvnSamplerPoolSetDebugLabel` | 33 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerPoolSetDebugLabel |  |
| `nvn_impl_nvnSamplerPoolSetDebugLabel` | 33 | static void (Cpu *) |  |  |
| `nvnp_nvnBufferSetDebugLabel` | 34 | void (Cpu *) | nvn_called, nvn_impl_nvnBufferSetDebugLabel |  |
| `nvn_impl_nvnBufferSetDebugLabel` | 34 | static void (Cpu *) |  |  |
| `nvnp_nvnTextureSetDebugLabel` | 35 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureSetDebugLabel |  |
| `nvn_impl_nvnTextureSetDebugLabel` | 35 | static void (Cpu *) |  |  |
| `nvnp_nvnSamplerSetDebugLabel` | 36 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerSetDebugLabel |  |
| `nvn_impl_nvnSamplerSetDebugLabel` | 36 | static void (Cpu *) |  |  |
| `nvnp_nvnCommandBufferSetDebugLabel` | 37 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetDebugLabel |  |
| `nvn_impl_nvnCommandBufferSetDebugLabel` | 37 | static void (Cpu *) |  |  |
| `nvnp_nvnSyncSetDebugLabel` | 38 | void (Cpu *) | nvn_called, nvn_impl_nvnSyncSetDebugLabel |  |
| `nvn_impl_nvnSyncSetDebugLabel` | 38 | static void (Cpu *) |  |  |
| `nvnp_nvnCommandBufferPushDebugGroupStatic` | 43 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferPushDebugGroupStatic | void nvnCommandBufferPushDebugGroup{Static,Dynamic,}(NVNcommandBuffer *cmd, uint32_t domain_id, const char *text), PopDebugGroup(cmd), PopDebugGroupId(cmd, uint32_t id), InsertDebugMarker{Static,Dyna… |
| `nvn_impl_nvnCommandBufferPushDebugGroupStatic` | 43 | static void (Cpu *) |  | void nvnCommandBufferPushDebugGroup{Static,Dynamic,}(NVNcommandBuffer *cmd, uint32_t domain_id, const char *text), PopDebugGroup(cmd), PopDebugGroupId(cmd, uint32_t id), InsertDebugMarker{Static,Dyna… |
| `nvnp_nvnCommandBufferPushDebugGroupDynamic` | 44 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferPushDebugGroupDynamic |  |
| `nvn_impl_nvnCommandBufferPushDebugGroupDynamic` | 44 | static void (Cpu *) |  |  |
| `nvnp_nvnCommandBufferPushDebugGroup` | 45 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferPushDebugGroup |  |
| `nvn_impl_nvnCommandBufferPushDebugGroup` | 45 | static void (Cpu *) |  |  |
| `nvnp_nvnCommandBufferPopDebugGroup` | 46 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferPopDebugGroup |  |
| `nvn_impl_nvnCommandBufferPopDebugGroup` | 46 | static void (Cpu *) |  |  |
| `nvnp_nvnCommandBufferPopDebugGroupId` | 47 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferPopDebugGroupId |  |
| `nvn_impl_nvnCommandBufferPopDebugGroupId` | 47 | static void (Cpu *) |  |  |
| `nvnp_nvnCommandBufferInsertDebugMarkerStatic` | 48 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferInsertDebugMarkerStatic |  |
| `nvn_impl_nvnCommandBufferInsertDebugMarkerStatic` | 48 | static void (Cpu *) |  |  |
| `nvnp_nvnCommandBufferInsertDebugMarkerDynamic` | 49 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferInsertDebugMarkerDynamic |  |
| `nvn_impl_nvnCommandBufferInsertDebugMarkerDynamic` | 49 | static void (Cpu *) |  |  |
| `nvnp_nvnCommandBufferInsertDebugMarker` | 50 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferInsertDebugMarker |  |
| `nvn_impl_nvnCommandBufferInsertDebugMarker` | 50 | static void (Cpu *) |  |  |
| `nvnp_nvnCommandBufferInsertCheckpointStatic` | 51 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferInsertCheckpointStatic |  |
| `nvn_impl_nvnCommandBufferInsertCheckpointStatic` | 51 | static void (Cpu *) |  |  |
| `nvnp_nvnCommandBufferInsertCheckpointDynamic` | 52 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferInsertCheckpointDynamic |  |
| `nvn_impl_nvnCommandBufferInsertCheckpointDynamic` | 52 | static void (Cpu *) |  |  |
| `nvnp_nvnDeviceIsExternalDebuggerAttached` | 54 | void (Cpu *) | nvn_called, nvn_impl_nvnDeviceIsExternalDebuggerAttached | NVNboolean nvnDeviceIsExternalDebuggerAttached(const NVNdevice *d) |
| `nvn_impl_nvnDeviceIsExternalDebuggerAttached` | 54 | static void (Cpu *) | ret_x | NVNboolean nvnDeviceIsExternalDebuggerAttached(const NVNdevice *d) |
| `nvnp_nvnDeviceSetAutomaticCheckpointsMask` | 56 | void (Cpu *) | nvn_called, nvn_impl_nvnDeviceSetAutomaticCheckpointsMask | void nvnDeviceSetAutomaticCheckpointsMask(NVNdevice *d, uint32_t mask) (NVN 55, no prototype in nvn.h) |
| `nvn_impl_nvnDeviceSetAutomaticCheckpointsMask` | 56 | static void (Cpu *) |  | void nvnDeviceSetAutomaticCheckpointsMask(NVNdevice *d, uint32_t mask) (NVN 55, no prototype in nvn.h) |
| `ticks_to_ns` | 59 | static uint64_t (uint64_t) |  | ---------- timestamps: counters are written in Tegra 19.2 MHz ticks, the base of GetSystemTick (rt_ticks) |
| `nvnp_nvnDeviceGetCurrentTimestampInNanoseconds` | 61 | void (Cpu *) | nvn_called, nvn_impl_nvnDeviceGetCurrentTimestampInNanoseconds | uint64_t nvnDeviceGetCurrentTimestampInNanoseconds(const NVNdevice *d) |
| `nvn_impl_nvnDeviceGetCurrentTimestampInNanoseconds` | 61 | static void (Cpu *) | ret_x, ticks_to_ns, rt_ticks | uint64_t nvnDeviceGetCurrentTimestampInNanoseconds(const NVNdevice *d) |
| `nvnp_nvnDeviceGetTimestampInNanoseconds` | 63 | void (Cpu *) | nvn_called, nvn_impl_nvnDeviceGetTimestampInNanoseconds | uint64_t nvnDeviceGetTimestampInNanoseconds(const NVNdevice *d, const NVNcounterData *counter) |
| `nvn_impl_nvnDeviceGetTimestampInNanoseconds` | 63 | static void (Cpu *) | ret_x, ticks_to_ns, arg_p | uint64_t nvnDeviceGetTimestampInNanoseconds(const NVNdevice *d, const NVNcounterData *counter) |
| `nvnp_nvnMemoryPoolGetSize` | 67 | void (Cpu *) | nvn_called, nvn_impl_nvnMemoryPoolGetSize | ---------- memory pools and buffers size_t nvnMemoryPoolGetSize(const NVNmemoryPool *p) |
| `nvn_impl_nvnMemoryPoolGetSize` | 67 | static void (Cpu *) | ret_x, arg_p | ---------- memory pools and buffers size_t nvnMemoryPoolGetSize(const NVNmemoryPool *p) |
| `nvnp_nvnMemoryPoolInvalidateMappedRange` | 69 | void (Cpu *) | nvn_called, nvn_impl_nvnMemoryPoolInvalidateMappedRange | void nvnMemoryPoolInvalidateMappedRange(const NVNmemoryPool *p, ptrdiff_t offset, size_t size) |
| `nvn_impl_nvnMemoryPoolInvalidateMappedRange` | 69-72 | static void (Cpu *) | arg_x, nvn_pool_invalidate, arg_p | void nvnMemoryPoolInvalidateMappedRange(const NVNmemoryPool *p, ptrdiff_t offset, size_t size) |
| `nvnp_nvnBufferInvalidateMappedRange` | 75 | void (Cpu *) | nvn_called, nvn_impl_nvnBufferInvalidateMappedRange | void nvnBufferInvalidateMappedRange(const NVNbuffer *b, ptrdiff_t offset, size_t size): buffers are pool storage, which the GPU writes directly |
| `nvn_impl_nvnBufferInvalidateMappedRange` | 75 | static void (Cpu *) |  | void nvnBufferInvalidateMappedRange(const NVNbuffer *b, ptrdiff_t offset, size_t size): buffers are pool storage, which the GPU writes directly |
| `tb_of` | 78 | static const tex_builder_t *(const Cpu *) | arg_p | ---------- texture builder and texture queries |
| `tex_of` | 79 | static const tex_t *(const Cpu *) | arg_p |  |
| `get_swizzle` | 81-86 | static void (const Cpu *, const nvn_texdesc *) | arg_p | void ...GetSwizzle(const T *o, NVNtextureSwizzle *r, *g, *b, *a) |
| `nvnp_nvnTextureBuilderGetDevice` | 87 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderGetDevice |  |
| `nvn_impl_nvnTextureBuilderGetDevice` | 87 | static void (Cpu *) | ret_x, tb_of |  |
| `nvnp_nvnTextureBuilderGetTarget` | 88 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderGetTarget |  |
| `nvn_impl_nvnTextureBuilderGetTarget` | 88 | static void (Cpu *) | ret_x, tb_of |  |
| `nvnp_nvnTextureBuilderGetWidth` | 89 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderGetWidth |  |
| `nvn_impl_nvnTextureBuilderGetWidth` | 89 | static void (Cpu *) | ret_x, tb_of |  |
| `nvnp_nvnTextureBuilderGetHeight` | 90 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderGetHeight |  |
| `nvn_impl_nvnTextureBuilderGetHeight` | 90 | static void (Cpu *) | ret_x, tb_of |  |
| `nvnp_nvnTextureBuilderGetDepth` | 91 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderGetDepth |  |
| `nvn_impl_nvnTextureBuilderGetDepth` | 91 | static void (Cpu *) | ret_x, tb_of |  |
| `nvnp_nvnTextureBuilderGetLevels` | 92 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderGetLevels |  |
| `nvn_impl_nvnTextureBuilderGetLevels` | 92 | static void (Cpu *) | ret_x, tb_of |  |
| `nvnp_nvnTextureBuilderGetFormat` | 93 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderGetFormat |  |
| `nvn_impl_nvnTextureBuilderGetFormat` | 93 | static void (Cpu *) | ret_x, tb_of |  |
| `nvnp_nvnTextureBuilderGetSamples` | 94 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderGetSamples |  |
| `nvn_impl_nvnTextureBuilderGetSamples` | 94 | static void (Cpu *) | ret_x, tb_of |  |
| `nvnp_nvnTextureBuilderGetSwizzle` | 95 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderGetSwizzle |  |
| `nvn_impl_nvnTextureBuilderGetSwizzle` | 95 | static void (Cpu *) | get_swizzle, tb_of |  |
| `nvnp_nvnTextureBuilderGetDepthStencilMode` | 96 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderGetDepthStencilMode |  |
| `nvn_impl_nvnTextureBuilderGetDepthStencilMode` | 96 | static void (Cpu *) | ret_x |  |
| `nvnp_nvnTextureBuilderGetStride` | 97 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderGetStride |  |
| `nvn_impl_nvnTextureBuilderGetStride` | 97 | static void (Cpu *) | ret_x, tb_of |  |
| `nvnp_nvnTextureBuilderGetMemoryPool` | 98 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderGetMemoryPool |  |
| `nvn_impl_nvnTextureBuilderGetMemoryPool` | 98 | static void (Cpu *) | ret_x, tb_of |  |
| `nvnp_nvnTextureBuilderGetMemoryOffset` | 99 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderGetMemoryOffset |  |
| `nvn_impl_nvnTextureBuilderGetMemoryOffset` | 99 | static void (Cpu *) | ret_x, tb_of |  |
| `nvnp_nvnTextureGetTarget` | 100 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureGetTarget |  |
| `nvn_impl_nvnTextureGetTarget` | 100 | static void (Cpu *) | ret_x, tex_of |  |
| `nvnp_nvnTextureGetLevels` | 101 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureGetLevels |  |
| `nvn_impl_nvnTextureGetLevels` | 101 | static void (Cpu *) | ret_x, tex_of |  |
| `nvnp_nvnTextureGetFormat` | 102 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureGetFormat |  |
| `nvn_impl_nvnTextureGetFormat` | 102 | static void (Cpu *) | ret_x, tex_of |  |
| `nvnp_nvnTextureGetSamples` | 103 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureGetSamples |  |
| `nvn_impl_nvnTextureGetSamples` | 103 | static void (Cpu *) | ret_x, tex_of |  |
| `nvnp_nvnTextureGetSwizzle` | 104 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureGetSwizzle |  |
| `nvn_impl_nvnTextureGetSwizzle` | 104 | static void (Cpu *) | get_swizzle, tex_of |  |
| `nvnp_nvnTextureGetDepthStencilMode` | 105 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureGetDepthStencilMode |  |
| `nvn_impl_nvnTextureGetDepthStencilMode` | 105 | static void (Cpu *) | ret_x |  |
| `nvnp_nvnTextureGetStride` | 106 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureGetStride |  |
| `nvn_impl_nvnTextureGetStride` | 106 | static void (Cpu *) | ret_x, tex_of |  |
| `nvnp_nvnTextureGetTextureAddress` | 107 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureGetTextureAddress |  |
| `nvn_impl_nvnTextureGetTextureAddress` | 107 | static void (Cpu *) | ret_x, tex_of |  |
| `nvnp_nvnTextureGetMemoryPool` | 108 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureGetMemoryPool |  |
| `nvn_impl_nvnTextureGetMemoryPool` | 108 | static void (Cpu *) | ret_x, tex_of |  |
| `nvnp_nvnTextureGetMemoryOffset` | 109 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureGetMemoryOffset |  |
| `nvn_impl_nvnTextureGetMemoryOffset` | 109 | static void (Cpu *) | ret_x, tex_of |  |
| `nvnp_nvnTextureGetDebugID` | 110 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureGetDebugID |  |
| `nvn_impl_nvnTextureGetDebugID` | 110 | static void (Cpu *) | ret_x, tex_of |  |
| `nvnp_nvnTextureBuilderGetViewOffset` | 112 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderGetViewOffset | ptrdiff_t nvnTextureBuilderGetViewOffset(const NVNtextureBuilder *b, const NVNtextureView *view) (NVN 55) |
| `nvn_impl_nvnTextureBuilderGetViewOffset` | 112-121 | static void (Cpu *) | tb_of, arg_p, ret_x, nvn_tex_layout, nvn_tex_level_offset | ptrdiff_t nvnTextureBuilderGetViewOffset(const NVNtextureBuilder *b, const NVNtextureView *view) (NVN 55) |
| `nvnp_nvnTextureBuilderGetZCullStorageSize` | 123 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureBuilderGetZCullStorageSize | size_t nvnTextureBuilderGetZCullStorageSize / nvnTextureGetZCullStorageSize: the depth-cull cache needs no storage |
| `nvn_impl_nvnTextureBuilderGetZCullStorageSize` | 123 | static void (Cpu *) | ret_x | size_t nvnTextureBuilderGetZCullStorageSize / nvnTextureGetZCullStorageSize: the depth-cull cache needs no storage |
| `nvnp_nvnTextureGetZCullStorageSize` | 124 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureGetZCullStorageSize |  |
| `nvn_impl_nvnTextureGetZCullStorageSize` | 124 | static void (Cpu *) | ret_x |  |
| `wb_of` | 127 | static const win_builder_t *(const Cpu *) | arg_p | ---------- window queries |
| `win_of` | 128 | static const win_t *(const Cpu *) | arg_p |  |
| `nvnp_nvnWindowBuilderGetDevice` | 129 | void (Cpu *) | nvn_called, nvn_impl_nvnWindowBuilderGetDevice |  |
| `nvn_impl_nvnWindowBuilderGetDevice` | 129 | static void (Cpu *) | ret_x, wb_of |  |
| `nvnp_nvnWindowBuilderGetNativeWindow` | 130 | void (Cpu *) | nvn_called, nvn_impl_nvnWindowBuilderGetNativeWindow |  |
| `nvn_impl_nvnWindowBuilderGetNativeWindow` | 130 | static void (Cpu *) | ret_x, wb_of |  |
| `nvnp_nvnWindowBuilderGetPresentInterval` | 131 | void (Cpu *) | nvn_called, nvn_impl_nvnWindowBuilderGetPresentInterval |  |
| `nvn_impl_nvnWindowBuilderGetPresentInterval` | 131 | static void (Cpu *) | ret_x, wb_of |  |
| `nvnp_nvnWindowBuilderGetNumTextures` | 132 | void (Cpu *) | nvn_called, nvn_impl_nvnWindowBuilderGetNumTextures |  |
| `nvn_impl_nvnWindowBuilderGetNumTextures` | 132 | static void (Cpu *) | ret_x, wb_of |  |
| `nvnp_nvnWindowBuilderGetTexture` | 134 | void (Cpu *) | nvn_called, nvn_impl_nvnWindowBuilderGetTexture | NVNtexture *nvnWindowBuilderGetTexture(const NVNwindowBuilder *b, int i) |
| `nvn_impl_nvnWindowBuilderGetTexture` | 134-138 | static void (Cpu *) | wb_of, arg_x, ret_x | NVNtexture *nvnWindowBuilderGetTexture(const NVNwindowBuilder *b, int i) |
| `nvnp_nvnWindowGetNativeWindow` | 139 | void (Cpu *) | nvn_called, nvn_impl_nvnWindowGetNativeWindow |  |
| `nvn_impl_nvnWindowGetNativeWindow` | 139 | static void (Cpu *) | ret_x, win_of |  |
| `nvnp_nvnWindowGetPresentInterval` | 140 | void (Cpu *) | nvn_called, nvn_impl_nvnWindowGetPresentInterval |  |
| `nvn_impl_nvnWindowGetPresentInterval` | 140 | static void (Cpu *) | ret_x, win_of |  |
| `nvnp_nvnWindowGetNumTextures` | 141 | void (Cpu *) | nvn_called, nvn_impl_nvnWindowGetNumTextures |  |
| `nvn_impl_nvnWindowGetNumTextures` | 141 | static void (Cpu *) | ret_x, win_of |  |
| `nvnp_nvnWindowGetCrop` | 143 | void (Cpu *) | nvn_called, nvn_impl_nvnWindowGetCrop | void nvnWindowGetCrop(const NVNwindow *w, NVNrectangle *rect): the default crop is the whole image |
| `nvn_impl_nvnWindowGetCrop` | 143-152 | static void (Cpu *) | win_of, arg_p | void nvnWindowGetCrop(const NVNwindow *w, NVNrectangle *rect): the default crop is the whole image |
| `view_of` | 155 | static view_t *(const Cpu *, int) | arg_p | ---------- texture views |
| `nvnp_nvnTextureViewSetSwizzle` | 157 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureViewSetSwizzle | void nvnTextureViewSetSwizzle(NVNtextureView *v, NVNtextureSwizzle r, g, b, a) |
| `nvn_impl_nvnTextureViewSetSwizzle` | 157-165 | static void (Cpu *) | view_of, arg_x, rt_fatal | void nvnTextureViewSetSwizzle(NVNtextureView *v, NVNtextureSwizzle r, g, b, a) |
| `nvnp_nvnTextureViewSetDepthStencilMode` | 168 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureViewSetDepthStencilMode | void nvnTextureViewSetDepthStencilMode(NVNtextureView *v, NVNtextureDepthStencilMode mode): STENCIL makes the replay sample a depth-stencil texture through a stencil-aspect view (vk_exec_draw.c get_v… |
| `nvn_impl_nvnTextureViewSetDepthStencilMode` | 168-174 | static void (Cpu *) | arg_x, rt_fatal, view_of | void nvnTextureViewSetDepthStencilMode(NVNtextureView *v, NVNtextureDepthStencilMode mode): STENCIL makes the replay sample a depth-stencil texture through a stencil-aspect view (vk_exec_draw.c get_v… |
| `nvnp_nvnTextureViewGetLevels` | 176 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureViewGetLevels | NVNboolean nvnTextureViewGetLevels(const NVNtextureView *v, int *base, int *n) |
| `nvn_impl_nvnTextureViewGetLevels` | 176-181 | static void (Cpu *) | view_of, arg_p, ret_x | NVNboolean nvnTextureViewGetLevels(const NVNtextureView *v, int *base, int *n) |
| `nvnp_nvnTextureViewGetFormat` | 183 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureViewGetFormat | NVNboolean nvnTextureViewGetFormat(const NVNtextureView *v, NVNformat *format) |
| `nvn_impl_nvnTextureViewGetFormat` | 183-187 | static void (Cpu *) | view_of, arg_p, ret_x | NVNboolean nvnTextureViewGetFormat(const NVNtextureView *v, NVNformat *format) |
| `nvnp_nvnTextureViewGetTarget` | 189 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureViewGetTarget | NVNboolean nvnTextureViewGetTarget(const NVNtextureView *v, NVNtextureTarget *target) |
| `nvn_impl_nvnTextureViewGetTarget` | 189-193 | static void (Cpu *) | view_of, arg_p, ret_x | NVNboolean nvnTextureViewGetTarget(const NVNtextureView *v, NVNtextureTarget *target) |
| `nvnp_nvnTextureViewGetSwizzle` | 195 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureViewGetSwizzle | NVNboolean nvnTextureViewGetSwizzle(const NVNtextureView *v, NVNtextureSwizzle *r, *g, *b, *a) |
| `nvn_impl_nvnTextureViewGetSwizzle` | 195-199 | static void (Cpu *) | view_of, arg_p, ret_x | NVNboolean nvnTextureViewGetSwizzle(const NVNtextureView *v, NVNtextureSwizzle *r, *g, *b, *a) |
| `nvnp_nvnTextureViewGetDepthStencilMode` | 201 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureViewGetDepthStencilMode | NVNboolean nvnTextureViewGetDepthStencilMode(const NVNtextureView *v, NVNtextureDepthStencilMode *mode) |
| `nvn_impl_nvnTextureViewGetDepthStencilMode` | 201-205 | static void (Cpu *) | view_of, arg_p, ret_x | NVNboolean nvnTextureViewGetDepthStencilMode(const NVNtextureView *v, NVNtextureDepthStencilMode *mode) |
| `nvnp_nvnTextureViewCompare` | 207 | void (Cpu *) | nvn_called, nvn_impl_nvnTextureViewCompare | NVNboolean nvnTextureViewCompare(const NVNtextureView *a, const NVNtextureView *b) |
| `nvn_impl_nvnTextureViewCompare` | 207-218 | static void (Cpu *) | view_of, memcmp, ret_x | NVNboolean nvnTextureViewCompare(const NVNtextureView *a, const NVNtextureView *b) |
| `sbp_of` | 221 | static const samp_par *(const Cpu *) | arg_p | ---------- sampler queries |
| `sp_of` | 222 | static const samp_par *(const Cpu *) | arg_p |  |
| `border_from_int` | 224-228 | static void (const Cpu *, int) | arg_p | void nvnSamplerBuilderSetBorderColor{i,ui}(NVNsamplerBuilder *b, const int / uint32_t *rgba) |
| `nvnp_nvnSamplerBuilderSetBorderColori` | 229 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderSetBorderColori |  |
| `nvn_impl_nvnSamplerBuilderSetBorderColori` | 229 | static void (Cpu *) | border_from_int |  |
| `nvnp_nvnSamplerBuilderSetBorderColorui` | 230 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderSetBorderColorui |  |
| `nvn_impl_nvnSamplerBuilderSetBorderColorui` | 230 | static void (Cpu *) | border_from_int |  |
| `nvnp_nvnSamplerBuilderGetDevice` | 231 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderGetDevice |  |
| `nvn_impl_nvnSamplerBuilderGetDevice` | 231 | static void (Cpu *) | ret_x, arg_p |  |
| `lod_clamp` | 233-236 | static void (const Cpu *, const samp_par *) | arg_p | Shared shapes: (o, float *lo, float *hi), (o, NVNcompareMode *, NVNcompareFunc *), (o, float / int / uint32_t *rgba) |
| `compare` | 237-240 | static void (const Cpu *, const samp_par *) | arg_p |  |
| `border_f` | 241 | static void (const Cpu *, const samp_par *) | memcpy, arg_p |  |
| `border_i` | 242-244 | static void (const Cpu *, const samp_par *) | arg_p |  |
| `border_ui` | 245-247 | static void (const Cpu *, const samp_par *) | arg_p |  |
| `nvnp_nvnSamplerBuilderGetLodClamp` | 248 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderGetLodClamp |  |
| `nvn_impl_nvnSamplerBuilderGetLodClamp` | 248 | static void (Cpu *) | lod_clamp, sbp_of |  |
| `nvnp_nvnSamplerBuilderGetLodBias` | 249 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderGetLodBias |  |
| `nvn_impl_nvnSamplerBuilderGetLodBias` | 249 | static void (Cpu *) | ret_s, sbp_of |  |
| `nvnp_nvnSamplerBuilderGetCompare` | 250 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderGetCompare |  |
| `nvn_impl_nvnSamplerBuilderGetCompare` | 250 | static void (Cpu *) | compare, sbp_of |  |
| `nvnp_nvnSamplerBuilderGetBorderColor` | 251 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderGetBorderColor |  |
| `nvn_impl_nvnSamplerBuilderGetBorderColor` | 251 | static void (Cpu *) | border_f, sbp_of |  |
| `nvnp_nvnSamplerBuilderGetBorderColori` | 252 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderGetBorderColori |  |
| `nvn_impl_nvnSamplerBuilderGetBorderColori` | 252 | static void (Cpu *) | border_i, sbp_of |  |
| `nvnp_nvnSamplerBuilderGetBorderColorui` | 253 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderGetBorderColorui |  |
| `nvn_impl_nvnSamplerBuilderGetBorderColorui` | 253 | static void (Cpu *) | border_ui, sbp_of |  |
| `nvnp_nvnSamplerBuilderGetMaxAnisotropy` | 254 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderGetMaxAnisotropy |  |
| `nvn_impl_nvnSamplerBuilderGetMaxAnisotropy` | 254 | static void (Cpu *) | ret_s, sbp_of |  |
| `nvnp_nvnSamplerBuilderGetLodSnap` | 255 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerBuilderGetLodSnap |  |
| `nvn_impl_nvnSamplerBuilderGetLodSnap` | 255 | static void (Cpu *) | ret_s, sbp_of |  |
| `nvnp_nvnSamplerGetMinMagFilter` | 257 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerGetMinMagFilter | void nvnSamplerGetMinMagFilter(const NVNsampler *s, NVNminFilter *min, NVNmagFilter *mag) |
| `nvn_impl_nvnSamplerGetMinMagFilter` | 257-261 | static void (Cpu *) | sp_of, arg_p | void nvnSamplerGetMinMagFilter(const NVNsampler *s, NVNminFilter *min, NVNmagFilter *mag) |
| `nvnp_nvnSamplerGetWrapMode` | 263 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerGetWrapMode | void nvnSamplerGetWrapMode(const NVNsampler *s, NVNwrapMode *s, *t, *r) |
| `nvn_impl_nvnSamplerGetWrapMode` | 263-268 | static void (Cpu *) | sp_of, arg_p | void nvnSamplerGetWrapMode(const NVNsampler *s, NVNwrapMode *s, *t, *r) |
| `nvnp_nvnSamplerGetLodClamp` | 269 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerGetLodClamp |  |
| `nvn_impl_nvnSamplerGetLodClamp` | 269 | static void (Cpu *) | lod_clamp, sp_of |  |
| `nvnp_nvnSamplerGetLodBias` | 270 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerGetLodBias |  |
| `nvn_impl_nvnSamplerGetLodBias` | 270 | static void (Cpu *) | ret_s, sp_of |  |
| `nvnp_nvnSamplerGetCompare` | 271 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerGetCompare |  |
| `nvn_impl_nvnSamplerGetCompare` | 271 | static void (Cpu *) | compare, sp_of |  |
| `nvnp_nvnSamplerGetBorderColor` | 272 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerGetBorderColor |  |
| `nvn_impl_nvnSamplerGetBorderColor` | 272 | static void (Cpu *) | border_f, sp_of |  |
| `nvnp_nvnSamplerGetBorderColori` | 273 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerGetBorderColori |  |
| `nvn_impl_nvnSamplerGetBorderColori` | 273 | static void (Cpu *) | border_i, sp_of |  |
| `nvnp_nvnSamplerGetBorderColorui` | 274 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerGetBorderColorui |  |
| `nvn_impl_nvnSamplerGetBorderColorui` | 274 | static void (Cpu *) | border_ui, sp_of |  |
| `nvnp_nvnSamplerGetMaxAnisotropy` | 275 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerGetMaxAnisotropy |  |
| `nvn_impl_nvnSamplerGetMaxAnisotropy` | 275 | static void (Cpu *) | ret_s, sp_of |  |
| `nvnp_nvnSamplerCompare` | 277 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerCompare | NVNboolean nvnSamplerCompare(const NVNsampler *a, const NVNsampler *b) |
| `nvn_impl_nvnSamplerCompare` | 277 | static void (Cpu *) | ret_x, memcmp, sp_of, arg_p | NVNboolean nvnSamplerCompare(const NVNsampler *a, const NVNsampler *b) |
| `nvnp_nvnSamplerGetDebugID` | 279 | void (Cpu *) | nvn_called, nvn_impl_nvnSamplerGetDebugID | uint64_t nvnSamplerGetDebugID(const NVNsampler *s) |
| `nvn_impl_nvnSamplerGetDebugID` | 279 | static void (Cpu *) | ret_x, arg_x | uint64_t nvnSamplerGetDebugID(const NVNsampler *s) |
| `nvnp_nvnColorStateSetLogicOp` | 285 | void (Cpu *) | nvn_called, nvn_impl_nvnColorStateSetLogicOp | void nvnColorStateSetLogicOp(NVNcolorState *s, NVNlogicOp op) / SetAlphaTest(NVNcolorState *s, NVNalphaFunc f) |
| `nvn_impl_nvnColorStateSetLogicOp` | 285-289 | static void (Cpu *) | arg_x, rt_fatal, arg_p | void nvnColorStateSetLogicOp(NVNcolorState *s, NVNlogicOp op) / SetAlphaTest(NVNcolorState *s, NVNalphaFunc f) |
| `nvnp_nvnColorStateSetAlphaTest` | 290 | void (Cpu *) | nvn_called, nvn_impl_nvnColorStateSetAlphaTest |  |
| `nvn_impl_nvnColorStateSetAlphaTest` | 290-294 | static void (Cpu *) | arg_x, rt_fatal, arg_p |  |
| `nvnp_nvnColorStateGetBlendEnable` | 296 | void (Cpu *) | nvn_called, nvn_impl_nvnColorStateGetBlendEnable | NVNboolean nvnColorStateGetBlendEnable(const NVNcolorState *s, int index) |
| `nvn_impl_nvnColorStateGetBlendEnable` | 296-299 | static void (Cpu *) | arg_x, ret_x, arg_p | NVNboolean nvnColorStateGetBlendEnable(const NVNcolorState *s, int index) |
| `nvnp_nvnColorStateGetLogicOp` | 300 | void (Cpu *) | nvn_called, nvn_impl_nvnColorStateGetLogicOp |  |
| `nvn_impl_nvnColorStateGetLogicOp` | 300 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnColorStateGetAlphaTest` | 301 | void (Cpu *) | nvn_called, nvn_impl_nvnColorStateGetAlphaTest |  |
| `nvn_impl_nvnColorStateGetAlphaTest` | 301 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnChannelMaskStateGetChannelMask` | 303 | void (Cpu *) | nvn_called, nvn_impl_nvnChannelMaskStateGetChannelMask | void nvnChannelMaskStateGetChannelMask(const NVNchannelMaskState *s, int index, NVNboolean *r, *g, *b, *a) |
| `nvn_impl_nvnChannelMaskStateGetChannelMask` | 303-307 | static void (Cpu *) | arg_x, arg_p | void nvnChannelMaskStateGetChannelMask(const NVNchannelMaskState *s, int index, NVNboolean *r, *g, *b, *a) |
| `nvnp_nvnBlendStateGetBlendTarget` | 308 | void (Cpu *) | nvn_called, nvn_impl_nvnBlendStateGetBlendTarget |  |
| `nvn_impl_nvnBlendStateGetBlendTarget` | 308 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnBlendStateGetBlendFunc` | 310 | void (Cpu *) | nvn_called, nvn_impl_nvnBlendStateGetBlendFunc | void nvnBlendStateGetBlendFunc(const NVNblendState *s, NVNblendFunc *src_rgb, *dst_rgb, *src_a, *dst_a) |
| `nvn_impl_nvnBlendStateGetBlendFunc` | 310-316 | static void (Cpu *) | arg_p | void nvnBlendStateGetBlendFunc(const NVNblendState *s, NVNblendFunc *src_rgb, *dst_rgb, *src_a, *dst_a) |
| `nvnp_nvnBlendStateGetBlendEquation` | 318 | void (Cpu *) | nvn_called, nvn_impl_nvnBlendStateGetBlendEquation | void nvnBlendStateGetBlendEquation(const NVNblendState *s, NVNblendEquation *rgb, NVNblendEquation *alpha) |
| `nvn_impl_nvnBlendStateGetBlendEquation` | 318-321 | static void (Cpu *) | arg_p | void nvnBlendStateGetBlendEquation(const NVNblendState *s, NVNblendEquation *rgb, NVNblendEquation *alpha) |
| `nvnp_nvnBlendStateSetAdvancedMode` | 324 | void (Cpu *) | nvn_called, nvn_impl_nvnBlendStateSetAdvancedMode | void nvnBlendStateSetAdvancedMode(NVNblendState *s, NVNblendAdvancedMode mode): only "none" is implemented; overlap, premultiplied source and normalized destination only matter with an advanced mode |
| `nvn_impl_nvnBlendStateSetAdvancedMode` | 324-327 | static void (Cpu *) | arg_x, rt_fatal | void nvnBlendStateSetAdvancedMode(NVNblendState *s, NVNblendAdvancedMode mode): only "none" is implemented; overlap, premultiplied source and normalized destination only matter with an advanced mode |
| `nvnp_nvnBlendStateSetAdvancedOverlap` | 328 | void (Cpu *) | nvn_called, nvn_impl_nvnBlendStateSetAdvancedOverlap |  |
| `nvn_impl_nvnBlendStateSetAdvancedOverlap` | 328 | static void (Cpu *) |  |  |
| `nvnp_nvnBlendStateSetAdvancedPremultipliedSrc` | 329 | void (Cpu *) | nvn_called, nvn_impl_nvnBlendStateSetAdvancedPremultipliedSrc |  |
| `nvn_impl_nvnBlendStateSetAdvancedPremultipliedSrc` | 329 | static void (Cpu *) |  |  |
| `nvnp_nvnBlendStateSetAdvancedNormalizedDst` | 330 | void (Cpu *) | nvn_called, nvn_impl_nvnBlendStateSetAdvancedNormalizedDst |  |
| `nvn_impl_nvnBlendStateSetAdvancedNormalizedDst` | 330 | static void (Cpu *) |  |  |
| `nvnp_nvnMultisampleStateGetMultisampleEnable` | 331 | void (Cpu *) | nvn_called, nvn_impl_nvnMultisampleStateGetMultisampleEnable |  |
| `nvn_impl_nvnMultisampleStateGetMultisampleEnable` | 331 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnMultisampleStateGetSamples` | 332 | void (Cpu *) | nvn_called, nvn_impl_nvnMultisampleStateGetSamples |  |
| `nvn_impl_nvnMultisampleStateGetSamples` | 332 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnMultisampleStateGetAlphaToCoverageEnable` | 333 | void (Cpu *) | nvn_called, nvn_impl_nvnMultisampleStateGetAlphaToCoverageEnable |  |
| `nvn_impl_nvnMultisampleStateGetAlphaToCoverageEnable` | 333 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnMultisampleStateGetRasterSamples` | 334 | void (Cpu *) | nvn_called, nvn_impl_nvnMultisampleStateGetRasterSamples |  |
| `nvn_impl_nvnMultisampleStateGetRasterSamples` | 334 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnMultisampleStateSetRasterSamples` | 336 | void (Cpu *) | nvn_called, nvn_impl_nvnMultisampleStateSetRasterSamples | void nvnMultisampleStateSetRasterSamples(NVNmultisampleState *s, int n) |
| `nvn_impl_nvnMultisampleStateSetRasterSamples` | 336-340 | static void (Cpu *) | arg_x, rt_fatal, arg_p | void nvnMultisampleStateSetRasterSamples(NVNmultisampleState *s, int n) |
| `nvnp_nvnMultisampleStateSetAlphaToCoverageDither` | 342 | void (Cpu *) | nvn_called, nvn_impl_nvnMultisampleStateSetAlphaToCoverageDither | void nvnMultisampleStateSetAlphaToCoverageDither(NVNmultisampleState *s, NVNboolean enable) |
| `nvn_impl_nvnMultisampleStateSetAlphaToCoverageDither` | 342 | static void (Cpu *) | arg_p, nvn_arg_bool | void nvnMultisampleStateSetAlphaToCoverageDither(NVNmultisampleState *s, NVNboolean enable) |
| `nvnp_nvnPolygonStateGetCullFace` | 343 | void (Cpu *) | nvn_called, nvn_impl_nvnPolygonStateGetCullFace |  |
| `nvn_impl_nvnPolygonStateGetCullFace` | 343 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnPolygonStateGetFrontFace` | 344 | void (Cpu *) | nvn_called, nvn_impl_nvnPolygonStateGetFrontFace |  |
| `nvn_impl_nvnPolygonStateGetFrontFace` | 344 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnPolygonStateGetPolygonMode` | 345 | void (Cpu *) | nvn_called, nvn_impl_nvnPolygonStateGetPolygonMode |  |
| `nvn_impl_nvnPolygonStateGetPolygonMode` | 345 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnPolygonStateGetPolygonOffsetEnables` | 346 | void (Cpu *) | nvn_called, nvn_impl_nvnPolygonStateGetPolygonOffsetEnables |  |
| `nvn_impl_nvnPolygonStateGetPolygonOffsetEnables` | 346 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnDepthStencilStateGetDepthTestEnable` | 347 | void (Cpu *) | nvn_called, nvn_impl_nvnDepthStencilStateGetDepthTestEnable |  |
| `nvn_impl_nvnDepthStencilStateGetDepthTestEnable` | 347 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnDepthStencilStateGetDepthWriteEnable` | 348 | void (Cpu *) | nvn_called, nvn_impl_nvnDepthStencilStateGetDepthWriteEnable |  |
| `nvn_impl_nvnDepthStencilStateGetDepthWriteEnable` | 348 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnDepthStencilStateGetDepthFunc` | 349 | void (Cpu *) | nvn_called, nvn_impl_nvnDepthStencilStateGetDepthFunc |  |
| `nvn_impl_nvnDepthStencilStateGetDepthFunc` | 349 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnDepthStencilStateGetStencilTestEnable` | 350 | void (Cpu *) | nvn_called, nvn_impl_nvnDepthStencilStateGetStencilTestEnable |  |
| `nvn_impl_nvnDepthStencilStateGetStencilTestEnable` | 350 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnDepthStencilStateGetStencilFunc` | 352 | void (Cpu *) | nvn_called, nvn_impl_nvnDepthStencilStateGetStencilFunc | NVNstencilFunc nvnDepthStencilStateGetStencilFunc(const NVNdepthStencilState *s, NVNface face) |
| `nvn_impl_nvnDepthStencilStateGetStencilFunc` | 352-355 | static void (Cpu *) | arg_p, ret_x, arg_x | NVNstencilFunc nvnDepthStencilStateGetStencilFunc(const NVNdepthStencilState *s, NVNface face) |
| `nvnp_nvnDepthStencilStateGetStencilOp` | 358 | void (Cpu *) | nvn_called, nvn_impl_nvnDepthStencilStateGetStencilOp | void nvnDepthStencilStateGetStencilOp(const NVNdepthStencilState *s, NVNface face, NVNstencilOp *fail, NVNstencilOp *depth_fail, NVNstencilOp *depth_pass) |
| `nvn_impl_nvnDepthStencilStateGetStencilOp` | 358-364 | static void (Cpu *) | arg_p, arg_x | void nvnDepthStencilStateGetStencilOp(const NVNdepthStencilState *s, NVNface face, NVNstencilOp *fail, NVNstencilOp *depth_fail, NVNstencilOp *depth_pass) |
| `nvnp_nvnVertexAttribStateGetFormat` | 366 | void (Cpu *) | nvn_called, nvn_impl_nvnVertexAttribStateGetFormat | void nvnVertexAttribStateGetFormat(const NVNvertexAttribState *s, NVNformat *format, ptrdiff_t *offset) |
| `nvn_impl_nvnVertexAttribStateGetFormat` | 366-369 | static void (Cpu *) | arg_p | void nvnVertexAttribStateGetFormat(const NVNvertexAttribState *s, NVNformat *format, ptrdiff_t *offset) |
| `nvnp_nvnVertexAttribStateGetStreamIndex` | 370 | void (Cpu *) | nvn_called, nvn_impl_nvnVertexAttribStateGetStreamIndex |  |
| `nvn_impl_nvnVertexAttribStateGetStreamIndex` | 370 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnVertexStreamStateGetStride` | 371 | void (Cpu *) | nvn_called, nvn_impl_nvnVertexStreamStateGetStride |  |
| `nvn_impl_nvnVertexStreamStateGetStride` | 371 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnVertexStreamStateGetDivisor` | 372 | void (Cpu *) | nvn_called, nvn_impl_nvnVertexStreamStateGetDivisor |  |
| `nvn_impl_nvnVertexStreamStateGetDivisor` | 372 | static void (Cpu *) | ret_x, arg_p |  |
| `nvnp_nvnCommandBufferSetLineWidth` | 379 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetLineWidth | void nvnCommandBufferSetLineWidth / SetPointSize(NVNcommandBuffer *cmd, float value) |
| `nvn_impl_nvnCommandBufferSetLineWidth` | 379-382 | static void (Cpu *) | arg_s, rt_log | void nvnCommandBufferSetLineWidth / SetPointSize(NVNcommandBuffer *cmd, float value) |
| `nvnp_nvnCommandBufferSetConservativeRasterEnable` | 386 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetConservativeRasterEnable | SetPointSize is recorded in nvn_api_cmd.c (OP_BIND_STATE kind 6): the replay feeds it to the vertex shaders through the support buffer (translator patch 0008). void nvnCommandBufferSetConservativeRas… |
| `nvn_impl_nvnCommandBufferSetConservativeRasterEnable` | 386-388 | static void (Cpu *) | nvn_arg_bool, rt_log | SetPointSize is recorded in nvn_api_cmd.c (OP_BIND_STATE kind 6): the replay feeds it to the vertex shaders through the support buffer (translator patch 0008). void nvnCommandBufferSetConservativeRas… |
| `nvnp_nvnCommandBufferSetConservativeRasterDilate` | 390 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetConservativeRasterDilate | void nvnCommandBufferSetConservativeRasterDilate(NVNcommandBuffer *cmd, float dilate) |
| `nvn_impl_nvnCommandBufferSetConservativeRasterDilate` | 390 | static void (Cpu *) |  | void nvnCommandBufferSetConservativeRasterDilate(NVNcommandBuffer *cmd, float dilate) |
| `nvnp_nvnCommandBufferSetSampleMask` | 392 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetSampleMask | void nvnCommandBufferSetSampleMask(NVNcommandBuffer *cmd, int mask) |
| `nvn_impl_nvnCommandBufferSetSampleMask` | 392-395 | static void (Cpu *) | arg_x, rt_log | void nvnCommandBufferSetSampleMask(NVNcommandBuffer *cmd, int mask) |
| `nvnp_nvnCommandBufferSetDepthBounds` | 398 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetDepthBounds | void nvnCommandBufferSetDepthBounds(NVNcommandBuffer *cmd, NVNboolean enable, float min, float max): disabling is exact; an enabled range is drawn without the test and reported |
| `nvn_impl_nvnCommandBufferSetDepthBounds` | 398-402 | static void (Cpu *) | arg_s, nvn_arg_bool, rt_log | void nvnCommandBufferSetDepthBounds(NVNcommandBuffer *cmd, NVNboolean enable, float min, float max): disabling is exact; an enabled range is drawn without the test and reported |
| `nvnp_nvnCommandBufferSetProvokingVertexMode` | 405 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetProvokingVertexMode | void nvnCommandBufferSetProvokingVertexMode(NVNcommandBuffer *cmd, int mode) (NVN 55): the NVN default is the last vertex (GL convention); only the default is accepted |
| `nvn_impl_nvnCommandBufferSetProvokingVertexMode` | 405-408 | static void (Cpu *) | arg_x, rt_log | void nvnCommandBufferSetProvokingVertexMode(NVNcommandBuffer *cmd, int mode) (NVN 55): the NVN default is the last vertex (GL convention); only the default is accepted |
| `nvnp_nvnCommandBufferSetTiledCacheAction` | 412 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetTiledCacheAction | ---------- Tegra tiled-cache, ZCull and rasterisation hints |
| `nvn_impl_nvnCommandBufferSetTiledCacheAction` | 412 | static void (Cpu *) |  | ---------- Tegra tiled-cache, ZCull and rasterisation hints |
| `nvnp_nvnCommandBufferSetTiledCacheTileSize` | 413 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetTiledCacheTileSize |  |
| `nvn_impl_nvnCommandBufferSetTiledCacheTileSize` | 413 | static void (Cpu *) |  |  |
| `nvnp_nvnCommandBufferSetSubpixelPrecisionBias` | 414 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetSubpixelPrecisionBias |  |
| `nvn_impl_nvnCommandBufferSetSubpixelPrecisionBias` | 414 | static void (Cpu *) |  |  |
| `nvnp_nvnCommandBufferDiscardColor` | 415 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferDiscardColor |  |
| `nvn_impl_nvnCommandBufferDiscardColor` | 415 | static void (Cpu *) |  |  |
| `nvnp_nvnCommandBufferDiscardDepthStencil` | 416 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferDiscardDepthStencil |  |
| `nvn_impl_nvnCommandBufferDiscardDepthStencil` | 416 | static void (Cpu *) |  |  |
| `nvnp_nvnCommandBufferSaveZCullData` | 417 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSaveZCullData |  |
| `nvn_impl_nvnCommandBufferSaveZCullData` | 417 | static void (Cpu *) |  |  |
| `nvnp_nvnCommandBufferRestoreZCullData` | 418 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferRestoreZCullData |  |
| `nvn_impl_nvnCommandBufferRestoreZCullData` | 418 | static void (Cpu *) |  |  |
| `nvnp_nvnCommandBufferOverrideSubtileSize` | 419 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferOverrideSubtileSize |  |
| `nvn_impl_nvnCommandBufferOverrideSubtileSize` | 419 | static void (Cpu *) |  |  |
| `nvnp_nvnCommandBufferSetZCullZF32CompressionEnable` | 420 | void (Cpu *) | nvn_called, nvn_impl_nvnCommandBufferSetZCullZF32CompressionEnable |  |
| `nvn_impl_nvnCommandBufferSetZCullZF32CompressionEnable` | 420 | static void (Cpu *) |  |  |
| `nvnp_nvnProgramGetSubtileSize` | 422 | void (Cpu *) | nvn_called, nvn_impl_nvnProgramGetSubtileSize | nvnProgramGetSubtileSize (NVN 55): its signature is not identified |
| `nvn_impl_nvnProgramGetSubtileSize` | 422 | static void (Cpu *) | rt_fatal | nvnProgramGetSubtileSize (NVN 55): its signature is not identified |

## `runtime/gfx/nvn_hmap.h`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `nvn_hm_hash` | 16-22 | static uint64_t (const void *, uint32_t) | memcpy |  |
| `nvn_hm_init` | 23 | static void (nvn_hmap *, uint32_t) | memset |  |
| `nvn_hm_get` | 24-30 | static void *(const nvn_hmap *, const void *) | nvn_hm_hash, memcmp |  |
| `nvn_hm_grow` | 32-39 | static void (nvn_hmap *) | malloc, calloc, abort, nvn_hm_put, free |  |
| `nvn_hm_put` | 41-48 | static void *(nvn_hmap *, const void *, void *) | nvn_hm_grow, nvn_hm_hash, memcpy, memcmp | v must not be NULL; returns the old value for the same key (NULL if none) |
| `nvn_hm_del` | 51-71 | static void *(nvn_hmap *, const void *) | nvn_hm_hash, memcmp, memcpy | After deletion, shift back later entries on the same probe chain to fill the hole, so that a lookup can stop at the first empty slot |
| `nvn_hm_clear` | 73-76 | static void (nvn_hmap *, void (*)(void *)) | rel | Clear; when rel is non-null, call it once for each value (releasing ownership) |

## `runtime/gfx/nvn_pool_index.h`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `pidx_fix_maxhi` | 17-22 | static void (pidx *, int) |  |  |
| `pidx_upper` | 24-28 | static int (const pidx *, uintptr_t) |  | Number of entries whose range starts at or below addr (index of the first start above it). |
| `pidx_insert` | 30-42 | static int (pidx *, const pidx_ent *) | realloc, pidx_upper, memmove, pidx_fix_maxhi | Returns 0 when memory runs out (the index is left unchanged). |
| `pidx_remove` | 44-53 | static int (pidx *, const void *, pidx_ent *) | memmove, pidx_fix_maxhi | Removes the entry registered for key; returns 0 when there is none. |
| `pidx_find` | 55-61 | static const pidx_ent *(const pidx *, uintptr_t, uint64_t) | pidx_upper | A pool whose range [lo, hi] contains [addr, addr + len], or NULL (same containment test as the old linear scan). |
| `pidx_find_mut` | 63 | static pidx_ent *(pidx *, uintptr_t, uint64_t) | pidx_find | The same lookup for callers that update the entry they find (they hold the pool mutex as well). |
| `pidx_overlaps` | 65-69 | static int (const pidx *, uintptr_t, uintptr_t) | pidx_upper | 1 when [lo, hi) overlaps a registered range (diagnostic: real NVN pools do not normally overlap). |
| `pidx_query_invalidate` | 78-80 | static void (pidx_query_cache *) | memset |  |
| `pidx_find_cached` | 81-93 | static pidx_ent *(pidx *, pidx_query_cache *, uintptr_t, uint64_t) | pidx_find_mut |  |

## `runtime/gfx/nvn_procs.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `by_name` | 41 | static int (const void *, const void *) | strcmp |  |
| `nvn_procs_register` | 43-49 | void (void) | hostfn_register, nvnp_nvnBlendStateGetAdvancedMode, nvnp_nvnBlendStateGetAdvancedNormalizedDst, nvnp_nvnBlendStateGetAd… |  |
| `nvn_proc_address` | 51-72 | uint64_t (const char *) | bsearch, by_name, plat_mutex_lock, strncmp, strncpy, plat_mutex_unlock, rt_log |  |
| `nvnp_nvnDeviceGetProcAddress` | 75-78 | void (Cpu *) | arg_p, ret_x, nvn_proc_address | PFNNVNGENERICFUNC nvnDeviceGetProcAddress(const NVNdevice *device, const char *name) |

## `runtime/gfx/nvn_procs.inc`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `nvnp_nvnBlendStateGetAdvancedMode` | 2 | void (Cpu *) | rt_fatal | Generated by tools/gen_nvn_procs.py: the NVN proc names of TotK 1.2.1. |
| `nvnp_nvnBlendStateGetAdvancedNormalizedDst` | 3 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBlendStateGetAdvancedOverlap` | 4 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBlendStateGetAdvancedPremultipliedSrc` | 5 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBlendStateGetBlendEquation` | 6 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBlendStateGetBlendFunc` | 7 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBlendStateGetBlendTarget` | 8 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBlendStateSetAdvancedMode` | 9 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBlendStateSetAdvancedNormalizedDst` | 10 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBlendStateSetAdvancedOverlap` | 11 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBlendStateSetAdvancedPremultipliedSrc` | 12 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBlendStateSetBlendEquation` | 13 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBlendStateSetBlendFunc` | 14 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBlendStateSetBlendTarget` | 15 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBlendStateSetDefaults` | 16 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBufferBuilderGetDevice` | 17 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBufferBuilderGetMemoryOffset` | 18 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBufferBuilderGetMemoryPool` | 19 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBufferBuilderGetSize` | 20 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBufferBuilderSetDefaults` | 21 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBufferBuilderSetDevice` | 22 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBufferBuilderSetStorage` | 23 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBufferFinalize` | 24 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBufferFlushMappedRange` | 25 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBufferGetAddress` | 26 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBufferGetDebugID` | 27 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBufferGetMemoryOffset` | 28 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBufferGetMemoryPool` | 29 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBufferGetSize` | 30 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBufferInitialize` | 31 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBufferInvalidateMappedRange` | 32 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBufferMap` | 33 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnBufferSetDebugLabel` | 34 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnChannelMaskStateGetChannelMask` | 35 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnChannelMaskStateSetChannelMask` | 36 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnChannelMaskStateSetDefaults` | 37 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnColorStateGetAlphaTest` | 38 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnColorStateGetBlendEnable` | 39 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnColorStateGetLogicOp` | 40 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnColorStateSetAlphaTest` | 41 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnColorStateSetBlendEnable` | 42 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnColorStateSetDefaults` | 43 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnColorStateSetLogicOp` | 44 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferAddCommandMemory` | 45 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferAddControlMemory` | 46 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBarrier` | 47 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBeginRecording` | 48 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBeginTransformFeedback` | 49 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindBlendState` | 50 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindChannelMaskState` | 51 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindColorState` | 52 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindCoverageModulationTable` | 53 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindDepthStencilState` | 54 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindImage` | 55 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindImages` | 56 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindImagesDeferred` | 57 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindMultisampleState` | 58 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindPolygonState` | 59 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindProgram` | 60 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindSeparateSampler` | 61 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindSeparateSamplers` | 62 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindSeparateSamplersDeferred` | 63 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindSeparateTexture` | 64 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindSeparateTextures` | 65 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindSeparateTexturesDeferred` | 66 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindStorageBuffer` | 67 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindStorageBuffers` | 68 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindStorageBuffersDeferred` | 69 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindTexture` | 70 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindTextures` | 71 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindTexturesDeferred` | 72 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindTransformFeedbackBuffer` | 73 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindTransformFeedbackBuffers` | 74 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindUniformBuffer` | 75 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindUniformBuffers` | 76 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindUniformBuffersDeferred` | 77 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindVertexAttribState` | 78 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindVertexBuffer` | 79 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindVertexBuffers` | 80 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferBindVertexStreamState` | 81 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferCallCommands` | 82 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferClearBuffer` | 83 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferClearColor` | 84 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferClearColori` | 85 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferClearColorui` | 86 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferClearDepthStencil` | 87 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferClearTexture` | 88 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferClearTexturei` | 89 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferClearTextureui` | 90 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferCopyBufferToBuffer` | 91 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferCopyBufferToTexture` | 92 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferCopyCommands` | 93 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferCopyTextureToBuffer` | 94 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferCopyTextureToTexture` | 95 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferDiscardColor` | 96 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferDiscardDepthStencil` | 97 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferDispatchCompute` | 98 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferDispatchComputeIndirect` | 99 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferDownsample` | 100 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferDownsampleTextureView` | 101 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferDrawArrays` | 102 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferDrawArraysIndirect` | 103 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferDrawArraysInstanced` | 104 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferDrawElements` | 105 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferDrawElementsBaseVertex` | 106 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferDrawElementsIndirect` | 107 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferDrawElementsInstanced` | 108 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferDrawTexture` | 109 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferDrawTransformFeedback` | 110 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferEndRecording` | 111 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferEndTransformFeedback` | 112 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferFenceSync` | 113 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferFinalize` | 114 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferGetCommandMemoryFree` | 115 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferGetCommandMemorySize` | 116 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferGetCommandMemoryUsed` | 117 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferGetControlMemoryFree` | 118 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferGetControlMemorySize` | 119 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferGetControlMemoryUsed` | 120 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferGetCopyImageStride` | 121 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferGetCopyRowStride` | 122 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferGetMemoryCallback` | 123 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferGetMemoryCallbackData` | 124 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferInitialize` | 125 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferInsertCheckpointDynamic` | 126 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferInsertCheckpointStatic` | 127 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferInsertDebugMarker` | 128 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferInsertDebugMarkerDynamic` | 129 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferInsertDebugMarkerStatic` | 130 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferIsRecording` | 131 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferMultiDrawArraysIndirectCount` | 132 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferMultiDrawElementsIndirectCount` | 133 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferOverrideSubtileSize` | 134 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferPauseTransformFeedback` | 135 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferPopDebugGroup` | 136 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferPopDebugGroupId` | 137 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferPushDebugGroup` | 138 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferPushDebugGroupDynamic` | 139 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferPushDebugGroupStatic` | 140 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferReportCounter` | 141 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferReportValue` | 142 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferResetCounter` | 143 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferResolveDepthBuffer` | 144 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferRestoreZCullData` | 145 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferResumeTransformFeedback` | 146 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSaveZCullData` | 147 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetAlphaRef` | 148 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetBlendColor` | 149 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetColorReductionEnable` | 150 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetColorReductionThresholds` | 151 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetCommandMemoryCallbackEnabled` | 152 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetConservativeRasterDilate` | 153 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetConservativeRasterEnable` | 154 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetControlMemoryCallbackEnabled` | 155 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetCopyImageStride` | 156 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetCopyRowStride` | 157 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetDebugLabel` | 158 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetDepthBounds` | 159 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetDepthClamp` | 160 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetDepthRange` | 161 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetDepthRanges` | 162 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetInnerTessellationLevels` | 163 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetLineWidth` | 164 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetMemoryCallback` | 165 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetMemoryCallbackData` | 166 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetOuterTessellationLevels` | 167 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetPatchSize` | 168 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetPointSize` | 169 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetPolygonOffsetClamp` | 170 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetPrimitiveRestart` | 171 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetProgramSubroutines` | 172 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetProvokingVertexMode` | 173 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetRasterizerDiscard` | 174 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetRenderEnable` | 175 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetRenderEnableConditional` | 176 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetRenderTargets` | 177 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetSampleMask` | 178 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetSamplerPool` | 179 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetScissor` | 180 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetScissors` | 181 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetShaderScratchMemory` | 182 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetStencilCullCriteria` | 183 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetStencilMask` | 184 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetStencilRef` | 185 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetStencilValueMask` | 186 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetSubpixelPrecisionBias` | 187 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetTexturePool` | 188 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetTiledCacheAction` | 189 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetTiledCacheTileSize` | 190 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetViewport` | 191 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetViewportSwizzles` | 192 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetViewports` | 193 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSetZCullZF32CompressionEnable` | 194 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferSignalEvent` | 195 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferTiledDownsample` | 196 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferTiledDownsampleTextureView` | 197 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferUpdateUniformBuffer` | 198 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferWaitEvent` | 199 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnCommandBufferWaitSync` | 200 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDepthStencilStateGetDepthFunc` | 201 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDepthStencilStateGetDepthTestEnable` | 202 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDepthStencilStateGetDepthWriteEnable` | 203 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDepthStencilStateGetStencilFunc` | 204 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDepthStencilStateGetStencilOp` | 205 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDepthStencilStateGetStencilTestEnable` | 206 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDepthStencilStateSetDefaults` | 207 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDepthStencilStateSetDepthFunc` | 208 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDepthStencilStateSetDepthTestEnable` | 209 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDepthStencilStateSetDepthWriteEnable` | 210 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDepthStencilStateSetStencilFunc` | 211 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDepthStencilStateSetStencilOp` | 212 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDepthStencilStateSetStencilTestEnable` | 213 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceBuilderGetFlags` | 214 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceBuilderSetDefaults` | 215 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceBuilderSetFlags` | 216 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceFinalize` | 217 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceFinalizeCommandHandle` | 218 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceGenerateDebugDomainId` | 219 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceGetCurrentTimestampInNanoseconds` | 220 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceGetDepthMode` | 221 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceGetImageHandle` | 222 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceGetInteger` | 223 | void (Cpu *) | rt_fatal |  |
| `nvnp_stub_nvnDeviceGetProcAddress` | 224 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceGetSeparateSamplerHandle` | 225 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceGetSeparateTextureHandle` | 226 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceGetTexelFetchHandle` | 227 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceGetTextureHandle` | 228 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceGetTimestampInNanoseconds` | 229 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceGetWindowOriginMode` | 230 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceInitialize` | 231 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceInstallDebugCallback` | 232 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceIsExternalDebuggerAttached` | 233 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceRegisterFastClearColor` | 234 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceRegisterFastClearColori` | 235 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceRegisterFastClearColorui` | 236 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceRegisterFastClearDepth` | 237 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceSetAutomaticCheckpointsByDebugGroup` | 238 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceSetAutomaticCheckpointsEnable` | 239 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceSetAutomaticCheckpointsMask` | 240 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceSetAutomaticCheckpointsSamplingInterval` | 241 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceSetCheckpointCallStacksEnable` | 242 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceSetCheckpointMaxCallStacksDepth` | 243 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceSetDebugLabel` | 244 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceSetDepthMode` | 245 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceSetIntermediateShaderCache` | 246 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceSetWindowOriginMode` | 247 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnDeviceWalkDebugDatabase` | 248 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnEventBuilderGetMemoryOffset` | 249 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnEventBuilderGetMemoryPool` | 250 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnEventBuilderGetStorage` | 251 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnEventBuilderSetDefaults` | 252 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnEventBuilderSetStorage` | 253 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnEventFinalize` | 254 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnEventGetMemoryOffset` | 255 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnEventGetMemoryPool` | 256 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnEventGetValue` | 257 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnEventInitialize` | 258 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnEventSignal` | 259 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMemoryPoolBuilderGetDevice` | 260 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMemoryPoolBuilderGetFlags` | 261 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMemoryPoolBuilderGetMemory` | 262 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMemoryPoolBuilderGetSize` | 263 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMemoryPoolBuilderSetDefaults` | 264 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMemoryPoolBuilderSetDevice` | 265 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMemoryPoolBuilderSetFlags` | 266 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMemoryPoolBuilderSetStorage` | 267 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMemoryPoolFinalize` | 268 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMemoryPoolFlushMappedRange` | 269 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMemoryPoolGetBufferAddress` | 270 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMemoryPoolGetFlags` | 271 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMemoryPoolGetSize` | 272 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMemoryPoolInitialize` | 273 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMemoryPoolInvalidateMappedRange` | 274 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMemoryPoolMap` | 275 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMemoryPoolMapVirtual` | 276 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMemoryPoolSetDebugLabel` | 277 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMultisampleStateGetAlphaToCoverageDither` | 278 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMultisampleStateGetAlphaToCoverageEnable` | 279 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMultisampleStateGetCoverageModulationMode` | 280 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMultisampleStateGetCoverageToColorEnable` | 281 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMultisampleStateGetCoverageToColorOutput` | 282 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMultisampleStateGetMultisampleEnable` | 283 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMultisampleStateGetRasterSamples` | 284 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMultisampleStateGetSampleLocationsEnable` | 285 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMultisampleStateGetSampleLocationsGrid` | 286 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMultisampleStateGetSampleLocationsGridEnable` | 287 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMultisampleStateGetSamples` | 288 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMultisampleStateSetAlphaToCoverageDither` | 289 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMultisampleStateSetAlphaToCoverageEnable` | 290 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMultisampleStateSetCoverageModulationMode` | 291 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMultisampleStateSetCoverageToColorEnable` | 292 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMultisampleStateSetCoverageToColorOutput` | 293 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMultisampleStateSetDefaults` | 294 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMultisampleStateSetMultisampleEnable` | 295 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMultisampleStateSetRasterSamples` | 296 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMultisampleStateSetSampleLocations` | 297 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMultisampleStateSetSampleLocationsEnable` | 298 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMultisampleStateSetSampleLocationsGridEnable` | 299 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnMultisampleStateSetSamples` | 300 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnPolygonStateGetCullFace` | 301 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnPolygonStateGetFrontFace` | 302 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnPolygonStateGetPolygonMode` | 303 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnPolygonStateGetPolygonOffsetEnables` | 304 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnPolygonStateSetCullFace` | 305 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnPolygonStateSetDefaults` | 306 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnPolygonStateSetFrontFace` | 307 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnPolygonStateSetPolygonMode` | 308 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnPolygonStateSetPolygonOffsetEnables` | 309 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnProgramFinalize` | 310 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnProgramGetSubtileSize` | 311 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnProgramInitialize` | 312 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnProgramSetDebugLabel` | 313 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnProgramSetSampleShading` | 314 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnProgramSetShaders` | 315 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnProgramSetShadersExt` | 316 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnProgramSetSubroutineLinkage` | 317 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueBuilderGetCommandFlushThreshold` | 318 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueBuilderGetCommandMemorySize` | 319 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueBuilderGetComputeMemorySize` | 320 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueBuilderGetControlMemorySize` | 321 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueBuilderGetDevice` | 322 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueBuilderGetFlags` | 323 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueBuilderGetMemory` | 324 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueBuilderGetMemorySize` | 325 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueBuilderGetQueueMemorySize` | 326 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueBuilderGetQueuePriority` | 327 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueBuilderSetCommandFlushThreshold` | 328 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueBuilderSetCommandMemorySize` | 329 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueBuilderSetComputeMemorySize` | 330 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueBuilderSetControlMemorySize` | 331 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueBuilderSetDefaults` | 332 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueBuilderSetDevice` | 333 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueBuilderSetFlags` | 334 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueBuilderSetQueueMemory` | 335 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueBuilderSetQueuePriority` | 336 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueFenceSync` | 337 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueFinalize` | 338 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueFinish` | 339 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueFlush` | 340 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueGetError` | 341 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueGetTotalCommandMemoryUsed` | 342 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueGetTotalComputeMemoryUsed` | 343 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueGetTotalControlMemoryUsed` | 344 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueInitialize` | 345 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueuePresentTexture` | 346 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueResetMemoryUsageCounts` | 347 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueSetDebugLabel` | 348 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueSubmitCommands` | 349 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnQueueWaitSync` | 350 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderGetBorderColor` | 351 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderGetBorderColori` | 352 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderGetBorderColorui` | 353 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderGetCompare` | 354 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderGetDevice` | 355 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderGetLodBias` | 356 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderGetLodClamp` | 357 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderGetLodSnap` | 358 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderGetMaxAnisotropy` | 359 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderGetMinMagFilter` | 360 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderGetReductionFilter` | 361 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderGetWrapMode` | 362 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderSetBorderColor` | 363 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderSetBorderColori` | 364 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderSetBorderColorui` | 365 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderSetCompare` | 366 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderSetDefaults` | 367 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderSetDevice` | 368 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderSetLodBias` | 369 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderSetLodClamp` | 370 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderSetLodSnap` | 371 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderSetMaxAnisotropy` | 372 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderSetMinMagFilter` | 373 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderSetReductionFilter` | 374 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerBuilderSetWrapMode` | 375 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerCompare` | 376 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerFinalize` | 377 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerGetBorderColor` | 378 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerGetBorderColori` | 379 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerGetBorderColorui` | 380 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerGetCompare` | 381 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerGetDebugID` | 382 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerGetLodBias` | 383 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerGetLodClamp` | 384 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerGetMaxAnisotropy` | 385 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerGetMinMagFilter` | 386 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerGetReductionFilter` | 387 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerGetWrapMode` | 388 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerInitialize` | 389 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerPoolFinalize` | 390 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerPoolGetMemoryOffset` | 391 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerPoolGetMemoryPool` | 392 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerPoolGetSize` | 393 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerPoolInitialize` | 394 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerPoolRegisterSampler` | 395 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerPoolRegisterSamplerBuilder` | 396 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerPoolSetDebugLabel` | 397 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSamplerSetDebugLabel` | 398 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSyncCreateGLSync` | 399 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSyncFinalize` | 400 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSyncInitialize` | 401 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSyncInitializeFromFencedGLSync` | 402 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSyncSetDebugLabel` | 403 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSyncWait` | 404 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderGetDepth` | 405 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderGetDepthStencilMode` | 406 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderGetDevice` | 407 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderGetFlags` | 408 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderGetFormat` | 409 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderGetGLTextureName` | 410 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderGetHeight` | 411 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderGetLevels` | 412 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderGetMemoryOffset` | 413 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderGetMemoryPool` | 414 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderGetPackagedTextureData` | 415 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderGetPackagedTextureLayout` | 416 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderGetRawStorageClass` | 417 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderGetSamples` | 418 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderGetSparseTileLayout` | 419 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderGetStorageAlignment` | 420 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderGetStorageClass` | 421 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderGetStorageSize` | 422 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderGetStride` | 423 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderGetSwizzle` | 424 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderGetTarget` | 425 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderGetViewOffset` | 426 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderGetWidth` | 427 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderGetZCullStorageSize` | 428 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderSetDefaults` | 429 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderSetDepth` | 430 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderSetDepthStencilMode` | 431 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderSetDevice` | 432 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderSetFlags` | 433 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderSetFormat` | 434 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderSetGLTextureName` | 435 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderSetHeight` | 436 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderSetLevels` | 437 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderSetPackagedTextureData` | 438 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderSetPackagedTextureLayout` | 439 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderSetSamples` | 440 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderSetSize1D` | 441 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderSetSize2D` | 442 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderSetSize3D` | 443 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderSetStorage` | 444 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderSetStride` | 445 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderSetSwizzle` | 446 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderSetTarget` | 447 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureBuilderSetWidth` | 448 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureCompare` | 449 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureFinalize` | 450 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureFlushTexels` | 451 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureGetDebugID` | 452 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureGetDepth` | 453 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureGetDepthStencilMode` | 454 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureGetFlags` | 455 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureGetFormat` | 456 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureGetHeight` | 457 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureGetLevels` | 458 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureGetMemoryOffset` | 459 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureGetMemoryPool` | 460 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureGetRawStorageClass` | 461 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureGetSamples` | 462 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureGetSparseTileLayout` | 463 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureGetStorageClass` | 464 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureGetStorageSize` | 465 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureGetStride` | 466 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureGetSwizzle` | 467 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureGetTarget` | 468 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureGetTextureAddress` | 469 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureGetViewOffset` | 470 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureGetWidth` | 471 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureGetZCullStorageSize` | 472 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureInitialize` | 473 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureInvalidateTexels` | 474 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTexturePoolFinalize` | 475 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTexturePoolGetMemoryOffset` | 476 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTexturePoolGetMemoryPool` | 477 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTexturePoolGetSize` | 478 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTexturePoolInitialize` | 479 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTexturePoolRegisterImage` | 480 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTexturePoolRegisterTexture` | 481 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTexturePoolSetDebugLabel` | 482 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureReadTexels` | 483 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureReadTexelsStrided` | 484 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureSetDebugLabel` | 485 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureViewCompare` | 486 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureViewGetDepthStencilMode` | 487 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureViewGetFormat` | 488 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureViewGetLayers` | 489 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureViewGetLevels` | 490 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureViewGetSwizzle` | 491 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureViewGetTarget` | 492 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureViewSetDefaults` | 493 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureViewSetDepthStencilMode` | 494 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureViewSetFormat` | 495 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureViewSetLayers` | 496 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureViewSetLevels` | 497 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureViewSetSwizzle` | 498 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureViewSetTarget` | 499 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureWriteTexels` | 500 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureWriteTexelsStrided` | 501 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnVertexAttribStateGetFormat` | 502 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnVertexAttribStateGetStreamIndex` | 503 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnVertexAttribStateSetDefaults` | 504 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnVertexAttribStateSetFormat` | 505 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnVertexAttribStateSetStreamIndex` | 506 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnVertexStreamStateGetDivisor` | 507 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnVertexStreamStateGetStride` | 508 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnVertexStreamStateSetDefaults` | 509 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnVertexStreamStateSetDivisor` | 510 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnVertexStreamStateSetStride` | 511 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnWindowAcquireTexture` | 512 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnWindowBuilderGetDevice` | 513 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnWindowBuilderGetNativeWindow` | 514 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnWindowBuilderGetNumActiveTextures` | 515 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnWindowBuilderGetNumTextures` | 516 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnWindowBuilderGetPresentInterval` | 517 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnWindowBuilderGetTexture` | 518 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnWindowBuilderSetDefaults` | 519 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnWindowBuilderSetDevice` | 520 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnWindowBuilderSetNativeWindow` | 521 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnWindowBuilderSetNumActiveTextures` | 522 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnWindowBuilderSetPresentInterval` | 523 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnWindowBuilderSetTextures` | 524 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnWindowFinalize` | 525 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnWindowGetCrop` | 526 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnWindowGetNativeWindow` | 527 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnWindowGetNumActiveTextures` | 528 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnWindowGetNumTextures` | 529 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnWindowGetPresentInterval` | 530 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnWindowInitialize` | 531 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnWindowSetCrop` | 532 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnWindowSetDebugLabel` | 533 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnWindowSetNumActiveTextures` | 534 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnWindowSetPresentInterval` | 535 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSyncGetNvRmSyncNVX` | 536 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnSyncInitializeFromNvRmSyncNVX` | 537 | void (Cpu *) | rt_fatal |  |
| `nvnp_nvnTextureGetNvRmSurfaceNVX` | 538 | void (Cpu *) | rt_fatal |  |

## `runtime/gfx/nvn_tex.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `fmt_of` | 37-55 | static fmt_t (int) |  |  |
| `nvn_fmt_bpb` | 57 | int (int, int *, int *) | fmt_of |  |
| `mip` | 59 | static uint32_t (uint32_t, unsigned int) |  |  |
| `blk` | 60 | static uint32_t (uint32_t, uint32_t) |  |  |
| `pick_tile` | 61 | static unsigned int (uint32_t) |  |  |
| `adj_tile` | 62-67 | static unsigned int (unsigned int, uint32_t, uint32_t) |  |  |
| `shape` | 70-82 | static void (const nvn_texdesc *, unsigned int *, int *, uint32_t *, uint32_t *, uint32_t *) |  | target: NVNtextureTarget; the number of dims and whether it is layered are determined by target |
| `samples_xy` | 84-87 | static void (int, uint32_t *, uint32_t *) |  |  |
| `level_offset` | 89-104 | static uint64_t (const nvn_texdesc *, unsigned int, unsigned int, uint32_t, uint32_t, uint32_t, … | samples_xy, blk, mip, adj_tile |  |
| `minimal_layout_on` | 110-115 | static int (void) | cfg_get, strcmp | resources: the startup-only knob is a negative control for fresh sessions. |
| `layer_bytes` | 116-127 | static uint64_t (const nvn_texdesc *, unsigned int, int, uint32_t, uint32_t, uint32_t, unsigned … | level_offset, blk |  |
| `nvn_tex_layout` | 129-165 | void (const nvn_texdesc *, nvn_texlayout *) | fmt_of, shape, samples_xy, nvn_tex_is_linear, nvn_tex_linear_stride, blk, pick_tile, layer_bytes (+1) |  |
| `nvn_tex_level_offset` | 167-174 | uint64_t (const nvn_texdesc *, unsigned int) | fmt_of, shape, nvn_tex_is_linear, nvn_tex_layout, level_offset |  |
| `nvn_tex_level_tiles` | 176-186 | void (const nvn_texdesc *, unsigned int, unsigned int *, unsigned int *) | fmt_of, shape, samples_xy, nvn_tex_layout, blk, mip, adj_tile |  |

## `runtime/gfx/nvn_tex.h`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `nvn_tex_is_linear` | 16 | static int (const nvn_texdesc *) |  | LINEAR_RENDER_TARGET (0x40) uses pitch storage even without LINEAR (0x10). TOTK's CPU-loaded water height/mask textures use that flag alone. |
| `nvn_tex_linear_stride` | 17-22 | static uint32_t (const nvn_texdesc *) | nvn_fmt_bpb |  |

## `runtime/gfx/ov_gfx.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ov_nv_state` | 20 | const OvNvState *(void) |  |  |
| `set_allocator` | 22-26 | static void (Cpu *, OvNvAllocator *) | plat_mutex_lock, arg_x, plat_mutex_unlock |  |
| `ov_graphics_allocator` | 29 | static void (Cpu *) | set_allocator | void nv::SetGraphicsAllocator(AllocateFunction, FreeFunction, ReallocateFunction, void *user) |
| `ov_devtools_allocator` | 31 | static void (Cpu *) | set_allocator | void nv::SetGraphicsDevtoolsAllocator(AllocateFunction, FreeFunction, ReallocateFunction, void *user) |
| `ov_initialize_graphics` | 34-45 | static void (Cpu *) | arg_x, rt_fatal, plat_mutex_lock, plat_mutex_unlock, rt_log | void nv::InitializeGraphics(void *memory, size_t size) |
| `ov_vi_initialize` | 52-62 | static void (Cpu *) | plat_mutex_lock, mem_kernel_alloc, plat_mutex_unlock | void nn::vi::Initialize() |
| `vi_up` | 64-69 | static int (void) | plat_mutex_lock_shared, plat_mutex_unlock_shared |  |
| `ov_open_display` | 72-77 | static void (Cpu *) | arg_p, vi_up, ret_x | Result nn::vi::OpenDefaultDisplay(Display **out) |
| `ov_create_layer` | 80-85 | static void (Cpu *) | arg_p, vi_up, ret_x | Result nn::vi::CreateLayer(Layer **out, Display *display) |
| `ov_native_window` | 88-93 | static void (Cpu *) | arg_p, vi_up, ret_x | Result nn::vi::GetNativeWindow(void **out, Layer *layer): a placeholder the NVN layer recognises |
| `ov_vsync_event` | 96-102 | static void (Cpu *) | arg_x, vi_up, arg_p, ret_x, kern_bind_system_event, gfx_vsync_bind | Result nn::vi::GetDisplayVsyncEvent(os::SystemEventType *event, Display *display): auto-clear system event |
| `ov_nvn_bootstrap` | 105-112 | static void (Cpu *) | arg_p, rt_config, plat_xchg32, rt_boot_event, ret_x, nvn_proc_address | void *nvnBootstrapLoader(const char *name): the first NVN call |
| `ov_nvn_procs_register` | 116 | static void (void) | nvn_procs_register | The NVN procs need their synthetic addresses before hostfn_seal; the loader seals at the end of rt_boot, so the registration runs at start-up instead of through boot.c. |

## `runtime/gfx/rdoc.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `rdoc_init` | 28-42 | void (void) | GetModuleHandleA, GetProcAddress, get, rt_log, SetCaptureKeys, GetAPIVersion |  |
| `rdoc_active` | 44 | int (void) |  |  |
| `f12_pressed` | 46-55 | static int (void) | GetForegroundWindow, GetWindowThreadProcessId, GetCurrentProcessId, GetAsyncKeyState |  |
| `rdoc_after_present` | 58-106 | void (uint64_t) | cfg_get, atol, f12_pressed, GetCaptureFilePathTemplate, snprintf, SetCaptureFilePathTemplate, vk_queue_lock, StartFrame… | After the present of `frame` was handed over and submitted (vk_backend.c present_image, the replay thread). |

## `runtime/gfx/sysinfo.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `sysinfo_cpu_name` | 18-32 | void (char *, size_t) | __get_cpuid_max, __get_cpuid, memcpy, snprintf, strlen |  |
| `sysinfo_log_folder` | 34-43 | int (char *, size_t) | rt_log_path, snprintf, plat_stderr_path, plat_exe_path, strrchr |  |
| `put` | 48-55 | static void (Out *, const char *, ...) | __va_start, vsnprintf |  |
| `put_setting` | 57-59 | static void (const char *, const char *, int, void *) | put |  |
| `sysinfo_text` | 61-95 | int (char *, size_t) | put, plat_os_version, sysinfo_cpu_name, plat_cpu_count, plat_mem_info, vk_ctx, vkGetPhysicalDeviceProperties2, cfg_each… |  |

## `runtime/gfx/tex_astc.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `load64` | 101-105 | static uint64_t (const uint8_t *) |  |  |
| `rbits` | 108-115 | static uint32_t (const Bits128 *, int, int) |  | n (<= 32) bits at pos; bits past 127 read as zero. |
| `bitrev64` | 117-124 | static uint64_t (uint64_t) |  |  |
| `ise_bitcount` | 128-133 | static int (int, int) |  |  |
| `trits_of` | 135-154 | static void (uint32_t, int *) |  |  |
| `quints_of` | 156-168 | static void (uint32_t, int *) |  |  |
| `ise_decode` | 171-200 | static void (const Bits128 *, int, int, int, uint8_t *) | rbits, trits_of, quints_of | Decodes count raw ISE values (tq << bits \\| bits) starting at bit pos. |
| `block_mode_2d` | 206-242 | static _Bool (uint32_t, uint32_t, uint32_t, BlockMode *) | ise_bitcount |  |
| `hash52` | 246-251 | static uint32_t (uint32_t) |  |  |
| `part_init` | 255-266 | static void (PartSel *, int, int) | hash52 |  |
| `part_of` | 268-278 | static int (const PartSel *, int, int) |  |  |
| `clamp255` | 282 | static int (int) |  |  |
| `unpack_endpoints` | 285-363 | static _Bool (int, const uint8_t *, int *, int *) | clamp255 | e[0..3] endpoint 0, e[4..7] endpoint 1 (8-bit). Returns false for an HDR mode. |
| `fill_error` | 367-371 | static void (uint8_t *, int) |  |  |
| `astc_decode_block` | 373-504 | _Bool (const uint8_t *, uint32_t, uint32_t, _Bool, uint8_t *) | load64, rbits, memcpy, block_mode_2d, bitrev64, ise_decode, memset, ise_bitcount (+4) |  |
| `astc_decode_ldr` | 506-525 | void (const uint8_t *, uint32_t, uint32_t, uint32_t, uint32_t, _Bool, uint8_t *) | astc_decode_block, memcpy |  |

## `runtime/gfx/tex_astc_mt.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `decode_rows` | 32-47 | static void (uint32_t, uint32_t) | astc_decode_block, memcpy | Block rows [j0, j1) of the current image, as astc_decode_ldr's loop does them. |
| `claim_rows` | 49-56 | static void (void) | plat_xadd32, decode_rows |  |
| `worker` | 58-71 | static void (void *) | plat_mutex_lock, plat_cond_wait, plat_mutex_unlock, claim_rows, plat_cond_broadcast |  |
| `pool_init` | 74-84 | static void (void *) | plat_cpu_usable, plat_thread_spawn, worker, rt_log | Hardware threads minus 2 (the render and the main guest thread), 1 to MT_MAX_THREADS; the caller is one of them. |
| `astc_decode_ldr_mt` | 86-114 | void (const uint8_t *, uint32_t, uint32_t, uint32_t, uint32_t, _Bool, uint8_t *) | astc_decode_ldr, plat_once, pool_init, plat_mutex_trylock, plat_mutex_lock, plat_cond_broadcast, plat_mutex_unlock, cla… |  |

## `runtime/gfx/tex_deswizzle.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `gob_off` | 14-16 | static uint32_t (uint32_t, uint32_t) |  |  |
| `nvn_bl_offset` | 18-27 | uint64_t (uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, unsigned int, unsigned int) | gob_off |  |
| `mip` | 29 | static uint32_t (uint32_t, unsigned int) |  |  |
| `nvn_deswizzle_geom` | 33-47 | int (const nvn_texdesc *, unsigned int, unsigned int, uint32_t *, uint32_t *, uint32_t *,… | nvn_tex_is_linear, nvn_fmt_bpb, nvn_tex_layout, mip, nvn_tex_level_offset, nvn_tex_level_tiles | Geometry of one level: bytes per row of blocks, block rows, slices, where the level and layer start in the storage, and the level's block height and depth. -1 for textures the copy does not handle. |
| `tex_bl_copy` | 51-70 | void (uint8_t *, uint8_t *, size_t, uint32_t, uint32_t, uint32_t, unsigned int, unsigned … | nvn_bl_offset, memcpy | nvn_bl_offset per row instead of per 16 bytes: within a row, GOB column k starts k blocks further, and the four 16-byte segments of a GOB row (x % 64 = 0, 16, 32, 48) sit at 0, 32, 256 and 288 of it. |
| `move` | 72-91 | static int (const nvn_texdesc *, unsigned int, unsigned int, uint8_t *, uint8_t *, size_t, int) | nvn_tex_is_linear, nvn_fmt_bpb, nvn_tex_linear_stride, memcpy, nvn_deswizzle_geom, tex_bl_copy |  |
| `nvn_texels_box` | 93-123 | int (const nvn_texdesc *, unsigned int, unsigned int, uint32_t, uint32_t, uint32_t, uint3… | nvn_tex_is_linear, nvn_fmt_bpb, nvn_tex_linear_stride, memcpy, nvn_deswizzle_geom, nvn_bl_offset |  |
| `nvn_deswizzle` | 125-127 | int (const nvn_texdesc *, unsigned int, unsigned int, const void *, void *, size_t) | move |  |
| `nvn_swizzle` | 128-130 | int (const nvn_texdesc *, unsigned int, unsigned int, const void *, size_t, void *) | move |  |

## `runtime/gfx/ui/menu.cpp`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `change_open` | 68-78 | static int (int) | plat_mutex_lock, load, store, rt_log, plat_mutex_unlock | want 0 or 1 sets the state; -1 flips it. Returns the new state. |
| `push` | 92-98 | static void (Ev) | menu_is_open, plat_mutex_lock, operator=, plat_mutex_unlock |  |
| `drain_events` | 106-123 | static void (ImGuiIO &) | Ev, plat_mutex_lock, operator=, plat_mutex_unlock, AddKeyEvent, AddMousePosEvent, AddMouseButtonEvent, AddMouseWheelEve… |  |
| `stick_to_dpad` | 140-146 | static int (int32_t, int32_t) | fmaxf, fabsf | The left stick moves the cursor as the D-pad does (ImGui's own stick handling only scrolls the page): past half way it holds the D-pad direction of its larger axis, kept until that axis falls under 0… |
| `pad_events` | 148-165 | static void (ImGuiIO &, int) | hid_menu_pad, stick_to_dpad, AddKeyEvent |  |
| `menu_scale` | 177-180 | static float (uint32_t) | gfx_window_dpi | Sizes are tuned for 1080 lines and follow the window's height, at least the 720-line size scaled by the display's DPI. |
| `style_init` | 182-202 | static void (ImGuiStyle &) | StyleColorsDark, operator=, ImVec2, ImVec4 |  |
| `make_context` | 204-214 | static void () | CreateContext, GetIO, style_init, operator=, GetStyle |  |
| `vk_down` | 216-221 | static void () | ImGui_ImplVulkan_Shutdown |  |
| `vk_up` | 223-250 | static int (const MenuTarget *) | vk_queue_lock, vkQueueWaitIdle, vk_queue_unlock, vk_down, ImGui_ImplVulkan_Init |  |
| `fonts_up` | 254-269 | static int (float) | GetIO, Clear, ImFontConfig, AddFontFromMemoryTTF, vk_queue_lock, ImGui_ImplVulkan_CreateFontsTexture, vk_queue_unlock, … | Roboto Medium (Latin) at 26 px per 1080 lines. Made again when the window height changes; the old texture goes after the queue is idle (CreateFontsTexture). |
| `note_start_values` | 302-310 | static void () | cfg_meta, snprintf, cfg_value |  |
| `restart_pending` | 312-316 | static bool () | strcmp, cfg_value |  |
| `set_on` | 331 | static bool (const char *) | strcmp, cfg_value |  |
| `replaced_why` | 334-338 | static const char *() | set_on, vk_dlaa_missing, vk_ffx_missing | The temporal upscaler the settings choose (DLSS wins), when this PC can run it: it replaces the internal resolution, the upscaling and FXAA. From the settings, not the running one: a change waiting f… |
| `aa_note` | 341-349 | static const char *() | replaced_why, vk_aa_status | What the antialiasing pass did lately (vk_aa_status), under its value. |
| `rows_color` | 353-377 | static void () | opt_group, opt_choice, cfg_value, strcmp, cfg_set_saved, opt_slider | Colour adjustment (vk_color.c): a profile writes the four values (TotK Recomp's presets); moving one of them makes the profile Custom. |
| `upscaler_note` | 380-384 | static const char *() | replaced_why, strcmp, cfg_value | "in use: ..." under the upscaler while FSR has nothing to do (the scene is as large as the picture or larger). |
| `tab_graphics` | 386-500 | static void (float) | opt_begin, opt_group, replaced_why, opt_unavailable, opt_choice_list, opt_choice, upscaler_note, strcmp (+13) |  |
| `list_gpus` | 508-519 | static void (VkInstance) | vkEnumeratePhysicalDevices, VkPhysicalDeviceProperties, vkGetPhysicalDeviceProperties, snprintf | The Vulkan devices in vkEnumeratePhysicalDevices order, which MLB_GPU_INDEX counts in (vk_device.c pick_device). |
| `row_gpu` | 521-533 | static void () | snprintf, opt_choice_list |  |
| `row_window_size` | 540-569 | static void () | gfx_window_monitor_size, sscanf, cfg_value, memmove, snprintf, opt_choice_list | The common 16:9 sizes up to the monitor's (1920 x 1080 always), and the current one when it is another. |
| `present_name` | 572-575 | static const char *(const char *) | strcmp | The menu's name of an MLB_VK_PRESENT mode; NULL for another. |
| `present_note` | 579-585 | static const char *() | gfx_window_present_mode, present_name, strcmp, cfg_value, snprintf | "in use: VSync" under the Presentation value when the swapchain got another mode than the setting (a driver without mailbox gets fifo); NULL when they agree or before the first swapchain. |
| `tab_display` | 589-621 | static void (float) | opt_begin, opt_toggle, row_window_size, opt_choice, present_note, opt_choice_list, frame_rate_note, row_gpu (+1) |  |
| `row_play_time` | 625-635 | static void () | playtime_get, snprintf, opt_button | ---- Game Play time across runs (playtime.c), read only. Hidden while it is not counted (no profile directory). |
| `tab_game` | 640-674 | static void (float) | opt_begin, opt_toggle, opt_unavailable, rt_patch_set, row_play_time, opt_end |  |
| `tab_sound` | 676-681 | static void (float) | opt_begin, opt_slider, opt_end |  |
| `tab_controls` | 684-727 | static void (float) | opt_begin, opt_choice, opt_toggle, opt_slider, opt_group, hid_stick_percent, snprintf, opt_text (+1) | ---- Controls |
| `row_threads` | 730-734 | static void (const char *, const char *, const char *) | opt_choice_list | ---- Advanced: the testing and troubleshooting switches MLB reads, the bug report helpers and the reset |
| `row_auto` | 737-740 | static void (const char *, const char *, const char *) | opt_choice_list | Automatic (unset) / Off / On, for the keys whose default depends on the machine. |
| `validation_layer_present` | 742-754 | static bool () | vkEnumerateInstanceLayerProperties, calloc, strcmp, free |  |
| `action_value` | 759-762 | static const char *(const ActionNote &, const char *) | plat_now_ns |  |
| `action_done` | 764 | static void (ActionNote &, bool) | operator=, plat_now_ns |  |
| `confirm_popup` | 767-793 | static bool (const char *, const char *, const char *, const char *, bool, const char *) | SetNextWindowPos, GetCenter, GetMainViewport, ImVec2, BeginPopupModal, TextUnformatted, TextColored, ImVec4 (+14) | A confirmation over the menu: Cancel has the cursor first; B and Esc cancel. True when yes was chosen. |
| `restart_confirm` | 798-807 | static void () | fs_save_busy, cfg_last_save_ok, confirm_popup, opt_save_tick, gfx_window_request_restart | "Restart now": writes mlb.cfg, then closes the game as Quit does and starts it again (gfx_window_request_restart). It waits while the game writes a save, and the game stays when mlb.cfg cannot be wri… |
| `reset_all` | 809-813 | static void () | cfg_reset, opt_save_soon, rt_log |  |
| `tab_advanced` | 815-912 | static void (float) | ActionNote, opt_begin, opt_text, opt_group, opt_choice, opt_toggle, row_threads, opt_slider (+13) |  |
| `layout_menu` | 916-995 | static void (uint32_t, uint32_t, float) | AddRectFilled, GetBackgroundDrawList, ImVec2, fminf, SetNextWindowPos, SetNextWindowSize, Begin, TextColored (+36) | ---- the window: title, tabs (L / R or Q / E switch), the page, and the bottom row with "Restart now" (once a setting read at start changed), "Continue" and "Quit game". B on the gamepad and Esc clos… |
| `perf_mode_of` | 1010 | static int (const char *) | strcmp |  |
| `perf_gpu_once` | 1020-1042 | static void (const MenuTarget *) | vkEnumerateDeviceExtensionProperties, calloc, strcmp, free, vkGetPhysicalDeviceProperties2, VkPhysicalDeviceMemoryPrope… | The device the game renders on, for perfmon's GPU counters (by LUID), NVML (by name) and ADL (by PCI bus, else name); once, before full mode. |
| `perf_tick` | 1044-1070 | static void (uint64_t, const MenuTarget *) | cfg_version, perf_mode_of, cfg_value, perf_gpu_once, perfmon_mode, snprintf |  |
| `perf_text_w` | 1076-1080 | static float (const char *, float) | snprintf, CalcTextSize |  |
| `perf_column` | 1082-1087 | static void (const char *, const PerfCol *, int, const char *const *, int) | CalcTextSize, fmaxf, perf_text_w, TableSetupColumn |  |
| `perf_right` | 1089-1094 | static void (const char *, bool) | GetContentRegionAvail, CalcTextSize, SetCursorPosX, GetCursorPosX, TextDisabled, TextUnformatted |  |
| `perf_cell` | 1097-1103 | static void (const char *, float) | TableNextColumn, perf_right, snprintf | One cell of the full panel's table: fmt (one number) with v, or "-" when the machine gives none. |
| `perf_label` | 1105-1108 | static void (const char *, const ImVec4 &) | TableNextColumn, TextColored |  |
| `perf_gb` | 1110 | static float (float) |  |  |
| `perf_picture` | 1114-1133 | static void (const MenuTarget *, const ImVec4 &) | snprintf, present_name, gfx_window_present_mode, BeginTable, fmaxf, CalcTextSize, TableSetupColumn, perf_label (+3) | The picture lines: the window, the game image the present shows, how the present scaled it and the presentation mode in use. |
| `perf_full_draw` | 1137-1219 | static void (const MenuTarget *, float) | PerfStats, perfmon_snapshot, SetNextWindowPos, ImVec2, SetNextWindowBgAlpha, Begin, load, BringWindowToDisplayBack (+17) |  |
| `perf_draw` | 1221-1232 | static void (const MenuTarget *, float) | perf_full_draw, load, GetBackgroundDrawList, GetForegroundDrawList, CalcTextSize, ImVec2, AddRectFilled, AddText |  |
| `srgb_format` | 1238-1240 | static bool (VkFormat) |  | fastball: MLB presents sRGB images, so the swapchain is sRGB (gfx_present.c create_swapchain) and the hardware encodes what the menu writes. ImGui's colours are already sRGB values: written as they a… |
| `linear_colours` | 1242-1254 | static void (ImDrawData *) | powf, lrintf |  |

## `runtime/gfx/ui/menu_win.cpp`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `key_of` | 15-36 | static ImGuiKey (WPARAM) |  |  |

## `runtime/gfx/ui/option_rows.cpp`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `opt_unavailable` | 46 | void (const char *) |  |  |
| `desc_set` | 48-59 | static void (Desc &, const char *, const char *, const CfgMeta *, const char *) | snprintf, cfg_from_env |  |
| `opt_focus_first` | 61 | void () |  |  |
| `opt_focus_key` | 62 | void (const char *) | snprintf |  |
| `opt_reserve_bottom` | 63 | void (float) |  |  |
| `opt_begin` | 65-76 | void (const char *, float) | NavMoveRequestCancel, GetContentRegionAvail, PushID, BeginChild, ImVec2, PushStyleVar, GetStyle |  |
| `opt_end` | 78-106 | void () | PopStyleVar, EndChild, operator=, SameLine, GetCursorScreenPos, GetContentRegionAvail, AddLine, GetWindowDrawList (+12) |  |
| `row` | 119-209 | static int (const char *, const char *, const char *, const RowView &) | cfg_meta, cfg_from_env, PushID, GetCursorScreenPos, GetFontSize, GetContentRegionAvail, floorf, PushStyleColor (+28) | One row: draws it, handles A / click and left / right while selected. Returns 2 (A / click), -1 / +1 (left / right) or 0; always 0 for a row the environment fixes or opt_unavailable marked (greyed ou… |
| `opt_save_soon` | 215 | void () | plat_now_ns |  |
| `apply` | 217-220 | static void (const char *, const char *) | cfg_set_saved, opt_save_soon |  |
| `opt_save_tick` | 222-230 | int (int) | plat_now_ns, cfg_save, rt_log |  |
| `opt_toggle` | 234-241 | bool (const char *, const char *, const char *) | cfg_meta, cfg_bool, strcmp, row, apply |  |
| `opt_button` | 243-246 | bool (const char *, const char *, const char *, const char *) | row |  |
| `opt_group` | 248-251 | void (const char *) | Dummy, ImVec2, TextColored, ImVec4 |  |
| `opt_text` | 253-258 | void (const char *, bool) | PushTextWrapPos, TextColored, ImVec4, TextUnformatted, PopTextWrapPos |  |
| `opt_choice_list` | 260-280 | bool (const char *, const char *, const char *const *, const char *const *, int, const ch… | cfg_meta, cfg_value, strcmp, row, apply |  |
| `opt_choice` | 282-298 | bool (const char *, const char *, const char *const *, int, const char *, const char *) | cfg_meta, snprintf, strchr, strlen, opt_choice_list |  |
| `opt_slider` | 300-325 | bool (const char *, const char *, float, float, const char *, float, const char *, const … | cfg_get, cfg_meta, cfg_double, strtod, snprintf, fabs, row, round (+2) |  |

## `runtime/gfx/vk_aa.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `init` | 45-86 | static int (VkCtx *) | vkGetDeviceProcAddr, vkCreateDescriptorSetLayout, vkCreatePipelineLayout, vkCreateSampler, vkCreateShaderModule, rt_log… |  |
| `free_image` | 88-92 | static void (VkCtx *, AaImage *) | vkDestroyImageView, vmaDestroyImage, memset |  |
| `free_pair` | 94-100 | static void (void *) | vk_ctx, free_image, free |  |
| `make_image` | 102-120 | static int (VkCtx *, AaImage *, VkFormat, uint32_t, uint32_t, VkImageUsageFlags) | vmaCreateImage, vkCreateImageView, free_image |  |
| `image_barrier` | 122-132 | static void (VkCommandBuffer, VkImage, VkImageLayout) | rc_vkCmdPipelineBarrier2 |  |
| `memory_barrier` | 134-140 | static void (VkCommandBuffer, VkPipelineStageFlags2, VkAccessFlags2, VkPipelineStageFlags2, VkAc… | rc_vkCmdPipelineBarrier2 |  |
| `ensure_images` | 143-169 | static int (VkCtx *, VkCommandBuffer, uint64_t, VkFormat, uint32_t, uint32_t) | vkGetPhysicalDeviceFormatProperties, rt_log, vk_completion_add, free_pair, calloc, make_image, image_barrier | The work images for this scene; new ones (made GENERAL in cb) when its size or format changed. 0: none. |
| `read_settings` | 171-177 | static void (void) | cfg_version, strcmp, cfg_value, cfg_double |  |
| `vk_aa_on` | 179-182 | int (void) | read_settings |  |
| `vk_aa_record` | 184-226 | int (VkCommandBuffer, uint64_t, VkImage, VkFormat, uint32_t, uint32_t) | vk_ctx, init, ensure_images, rc_vkCmdCopyImage, memory_barrier, rc_vkCmdBindPipeline, rec_push, rc_vkCmdPushConstants (… |  |
| `vk_aa_status` | 230-236 | int (void) | read_settings, plat_now_ns | For the menu: 0 off, 1 smoothing (a scene in the last 2 seconds), 2 on but no 3D scene lately (loading screens, video), 3 the device cannot run it. |
| `vk_aa_release` | 238-249 | void (void) | vk_ctx, free_pair, vkDestroyPipeline, vkDestroyPipelineLayout, vkDestroyDescriptorSetLayout, vkDestroySampler |  |

## `runtime/gfx/vk_astc.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `time_init` | 138-167 | static void (VkCtx *) | cfg_get, memset, vkGetPhysicalDeviceFeatures2, vkGetPhysicalDeviceQueueFamilyProperties, calloc, free, vkCreateQueryPoo… |  |
| `time_poll_locked` | 170-197 | static void (VkCtx *) | vkGetQueryPoolResults, rt_log, vkResetQueryPool | Takes in the slots whose timestamps are available; t_lock held. |
| `time_slot` | 200-210 | static int (uint32_t, uint8_t, uint64_t, int) |  | A free slot for a call's id (t_lock held); -1 when the ring is full. |
| `vk_astc_time_enable` | 212-216 | void (int) | plat_mutex_lock, plat_mutex_unlock |  |
| `vk_astc_time_get` | 218-227 | int (uint32_t, uint32_t, uint64_t *, uint64_t *, double *) | vk_ctx, plat_mutex_lock, time_poll_locked, plat_mutex_unlock |  |
| `vk_astc_time_summary` | 229-245 | void (void) | vk_ctx, plat_mutex_lock, time_poll_locked, rt_log, plat_mutex_unlock |  |
| `fill_tables` | 247-255 | static void (uint8_t *) | memset, memcpy |  |
| `reset_for` | 258-264 | static void (VkCtx *) | memset | Objects of the current device; under g_lock (exclusive). |
| `create_pipeline` | 266-298 | static int (VkCtx *) | vkGetDeviceProcAddr, vkCreateDescriptorSetLayout, vkCreatePipelineLayout, vkCreateShaderModule, plat_now_ns, vkCreateCo… |  |
| `create_bc_pipeline` | 304-339 | static int (VkCtx *) | cfg_get, rt_log, vkGetPhysicalDeviceFormatProperties, vkCreateShaderModule, vkCreateComputePipelines, vkDestroyShaderMo… | TOTK_ASTC_BC=1: the BC3 encoder, when the device samples BC3 (every desktop GPU does); 0 leaves ASTC as RGBA8. Unset: on when the largest device-local heap is under 5 GiB. There RGBA8 ASTC, four time… |
| `native_device` | 341 | static int (VkCtx *) |  |  |
| `mode_name` | 343-345 | static const char *(int) |  |  |
| `vk_astc_mode` | 347-379 | int (void) | vk_ctx, plat_mutex_lock_shared, plat_mutex_unlock_shared, plat_mutex_lock, reset_for, cfg_value, strcmp, rt_log (+5) |  |
| `vk_astc_native` | 381-389 | int (VkFormat) | vk_ctx, vk_astc_mode, vkGetPhysicalDeviceFormatProperties |  |
| `vk_astc_gpu` | 391-399 | int (void) | vk_astc_mode, plat_mutex_lock_shared, plat_mutex_unlock_shared |  |
| `vk_astc_bc` | 401-408 | int (void) | vk_ctx, vk_astc_mode, plat_mutex_lock_shared, plat_mutex_unlock_shared |  |
| `mem_barrier` | 410-416 | static void (VkCommandBuffer, VkPipelineStageFlags2, VkAccessFlags2, VkPipelineStageFlags2, VkAc… | rc_vkCmdPipelineBarrier2 |  |
| `region_out` | 422 | static VkDeviceSize (const VkAstcRegion *) |  |  |
| `region_in` | 423-425 | static VkDeviceSize (const VkAstcRegion *, uint32_t, uint32_t) |  |  |
| `region_bc` | 426 | static VkDeviceSize (const VkAstcRegion *) | region_in |  |
| `vk_astc_record` | 430-608 | int (VkCommandBuffer, VkBuffer, VkDeviceSize, const VkAstcRegion *, int, uint32_t, uint32… | vk_ctx, vk_astc_gpu, plat_mutex_lock_shared, plat_mutex_unlock_shared, plat_inc32, rt_log, region_out, region_in (+23) |  |
| `vk_astc_release` | 610-630 | void (void) | vk_ctx, vk_astc_time_summary, plat_mutex_lock, vkDestroyQueryPool, plat_mutex_unlock, vkDestroyPipeline, vkDestroyPipel… |  |
| `vk_astc_stats` | 632-635 | void (uint64_t *, uint64_t *) |  |  |

## `runtime/gfx/vk_backend.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `wait_until` | 44-48 | static void (uint64_t) | kern_now_ns, plat_wait_ns, plat_yield | Sleeps on a high-resolution timer to 1 ms before at, then yields until at: the timer alone wakes up to ~0.5 ms late. |
| `gfx_present_lag_ns` | 53 | uint64_t (void) |  |  |
| `present_stats` | 57-73 | static void (uint64_t, uint64_t, uint64_t, uint64_t, uint64_t) | rt_log, __builtin_sqrt, gfx_present_lag_ns, memset |  |
| `present_main` | 75-120 | static void (void *) | plat_mutex_lock, plat_cond_wait, plat_cond_broadcast, plat_mutex_unlock, vk_thumbs_frame, vk_present_blit, vk_sync_subm… |  |
| `vk_present_drain` | 122-128 | void (void) | perf_begin, plat_mutex_lock, plat_cond_wait, plat_mutex_unlock, perf_end |  |
| `present_image` | 132-175 | static void (const tex_t *, const int *, uint64_t, uint64_t, uint64_t, uint64_t) | vk_exec_frame_log, vk_dlaa_frame, vk_mvsurvey_frame, vk_mvprev_frame, vk_mem_census, vk_dump_present, vk_validation_err… | The present after the frame count: resolves the image and hands the blit to the present thread. queued: when the game presented; value: the timeline value queued for this present (asynchronous replay… |
| `vk_replay_async` | 207-219 | int (void) | cfg_bool, rt_log |  |
| `gfx_replay_async` | 222 | int (void) | gfx_backend, vk_replay_async | The front end's view (nvn_api_core.c, nvn_api_cmd.c): replay is asynchronous only on this back end. |
| `gfx_replayed_submits` | 225-231 | uint64_t (void) | gfx_replay_async, nvn_submit_count, plat_mutex_lock_shared, plat_mutex_unlock_shared | The newest submit number (nvn_submit_count) whose replay is done: recording copies it used may be freed. |
| `submit_sync` | 233-240 | static uint64_t (const uint64_t *, int) | vk_sync_start, vk_present_drain, vk_texture_new_submit, vk_sync_submit |  |
| `replay_main` | 242-277 | static void (void *) | perf_replay_thread, plat_mutex_lock, plat_cond_wait, kern_now_ns, plat_cond_broadcast, plat_mutex_unlock, submit_sync, … |  |
| `gfx_fence_times` | 281-288 | int (uint64_t, uint64_t *, uint64_t *, uint64_t *) | gfx_replay_async, plat_mutex_lock, plat_mutex_unlock | fastball diagnosis (the game's GPU waits, vk_exec_xfer.c): when value v's item was queued for the replay and when its replay started and ended (0: not yet); 0 when v is not in the table. |
| `gfx_fence_story` | 292-311 | void (uint64_t, uint64_t, char *, size_t) | gfx_replay_async, snprintf, vk_sync_fence_done, plat_mutex_lock, plat_mutex_unlock | One line on timeline value v for a long sync wait that began at t0: its queueing and replay relative to t0, the GPU's completed value now, and the replay queue. |
| `wait_counted` | 313-318 | static void (int, uint64_t) | kern_now_ns, perf_end |  |
| `core_away_unlocked` | 323-328 | static int (void) | plat_mutex_unlock, kern_core_away, plat_mutex_lock | A guest thread waiting for the replay gives its virtual core up, as around any blocking host wait (NVN_BLOCKING): guest_read (memcpy, pool invalidate), pool and texture finalize run without it, and a… |
| `core_back_unlocked` | 329-334 | static void (int *) | plat_mutex_unlock, kern_core_back, plat_mutex_lock |  |
| `replay_enqueue` | 337-360 | static uint64_t (ReplayItem *) | plat_mutex_lock, plat_thread_spawn, replay_main, rt_fatal, perf_begin, core_away_unlocked, plat_cond_wait, wait_counted… | Queues an item (waits while the queue is full) and returns its value, reserved under rl so values follow queue order. |
| `replay_drain` | 363-375 | static void (int) | gfx_replay_async, plat_mutex_lock, perf_begin, core_away_unlocked, plat_cond_wait, wait_counted, core_back_unlocked, pl… | Returns once every queued item was replayed and submitted. Back-end entries only: the replay thread never calls them. |
| `replay_log` | 378-397 | static void (uint64_t, int) | plat_mutex_lock, snprintf, memset, plat_mutex_unlock, rt_log | What made the game wait for the replay: since the last line (every 1800 game frames), or over the run (at exit). |
| `gfx_exit_log` | 401-405 | void (void) | rec_check_log, gfx_replay_async, plat_xchg32, replay_log | The run total, once: the game exits through prof_write (boot.c _exit, the window close), probes through vk_backend_shutdown. |
| `vk_be_present` | 407-434 | static void (const tex_t *, const int *, uint64_t) | vk_sync_start, gfx_replay_async, perf_present, present_image, kern_now_ns, plat_mutex_lock, perf_begin, plat_cond_wait … |  |
| `vk_program_release` | 437 | void (const prog_t *) |  | vk_pipeline.c drops a released program's pipelines here. |
| `vk_be_pool_init` | 439 | static int (pool_t *) | vk_sync_start, vk_pool_init |  |
| `vk_be_pool_fini` | 440 | static void (pool_t *) | vk_sync_start, replay_drain, vk_present_drain, vk_pool_fini |  |
| `vk_be_pool_map_virtual` | 441-446 | static int (pool_t *, int, const void *) | vk_sync_start, replay_drain, vk_present_drain, vk_pool_map_virtual |  |
| `vk_be_texture_register` | 447 | static void (int, const tex_t *, const view_t *) | vk_sync_start, vk_texture_register |  |
| `vk_be_sampler_register` | 448 | static void (int, const samp_par *) | vk_sync_start, vk_sampler_register |  |
| `vk_be_texture_release` | 452-468 | static void (const tex_t *) | vk_sync_start, gfx_replay_async, vk_present_drain, vk_texture_release, malloc, rt_fatal, plat_mutex_lock, plat_mutex_un… | Asynchronous: the release is queued behind the submissions before it, so their replay still resolves the texture's slots to its image (a released slot follows another live texture at the storage), an… |
| `vk_be_program_release` | 469 | static void (const prog_t *) | replay_drain, vk_program_release |  |
| `vk_be_submit` | 472-482 | static uint64_t (const uint64_t *, int) | gfx_replay_async, submit_sync, vk_sync_start, nvn_submit_count, malloc, rt_fatal, memcpy, replay_enqueue | Asynchronous: the handles (nvn_submit_prepare_async ran under the front end's submit lock) are copied and queued; the value returned is the one the replay will signal. |
| `vk_be_finish` | 483 | static void (void) | vk_sync_start, replay_drain, vk_present_drain, vk_sync_finish |  |
| `replay_check` | 484-492 | static int (void) | cfg_get, strcmp, rt_log |  |
| `vk_be_read_texels` | 499-549 | static void (const tex_t *, const view_t *, const NVNcopyRegion *, uint8_t *, uint64_t, uint64_t) | vk_sync_start, gfx_replay_async, vk_read_texels, vk_texture_last_write, plat_mutex_lock, plat_mutex_unlock, vk_sync_fen… | ReadTexels with the replay queued: waits for the newest submission recorded to write the texture (replayed and completed), not for the whole queue. The readback copy goes through the upload batch on … |
| `vk_be_write_texels` | 550-556 | static void (const tex_t *, const view_t *, const NVNcopyRegion *, const uint8_t *, uint64_t, ui… | vk_sync_start, replay_drain, vk_present_drain, vk_write_texels |  |
| `vk_be_guest_written` | 557 | static void (uint64_t, uint64_t) | vk_sync_start, vk_guest_written |  |
| `vk_be_guest_read` | 562-583 | static void (uint64_t, uint64_t) | vk_texture_cpu_stale, vk_sync_start, gfx_replay_async, vk_texture_dirty_fence, plat_mutex_lock, plat_mutex_unlock, vk_s… | A CPU read of GPU-written mirrored storage (memcpy, pool invalidate). With the replay queued it waits for the newest submission recorded to write the textures there, not for the whole queue: the writ… |
| `vk_be_cpu_synced` | 593-604 | static void (uint64_t) | plat_add64, rt_log, vk_texture_small_dirty, vk_sync_start, vk_present_drain, vk_texture_write_back_small |  |
| `vk_backend_shutdown` | 627-634 | void (void) | replay_drain, gfx_exit_log, vk_present_drain, vk_sync_shutdown, vk_mem_shutdown, vk_shutdown |  |

## `runtime/gfx/vk_caps.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `env_u32` | 27-30 | static uint32_t (const char *, uint32_t) | cfg_get, strtoul |  |
| `vk_caps_features` | 32-36 | void (VkPhysicalDeviceFeatures *) | env_u32 |  |
| `vk_caps_driver` | 38-48 | void (VkPhysicalDevice) | vkGetPhysicalDeviceProperties2, strstr |  |
| `vk_caps_gpl` | 56-63 | int (const VkPhysicalDeviceGraphicsPipelineLibraryFeaturesEXT *, const VkPhysicalDeviceGr… | cfg_get, strcmp | TOTK_GPL=0 turns graphics pipeline libraries off; they are on wherever the driver has fast linking. AMD's RDNA 1/2 driver branch had them off for a while: its device losses at boot (issue #5) came wi… |
| `vk_caps_texel_align` | 67-74 | VkDeviceSize (int, int) |  | Vulkan's rule for a texel buffer view's offset: the byte alignment, or with the single-texel flag the size of one texel when smaller (one component for 3-component formats, whose texel size is a mult… |
| `has_ext` | 76-80 | static int (const VkExtensionProperties *, uint32_t, const char *) | strcmp |  |
| `depth_ok` | 82-86 | static char (VkPhysicalDevice, VkFormat) | vkGetPhysicalDeviceFormatProperties |  |
| `driver_version` | 88-92 | static void (char *, size_t, uint32_t, uint32_t) | snprintf |  |
| `vk_caps_init` | 94-180 | void (VkCtx *) | vkGetPhysicalDeviceProperties2, vkGetPhysicalDeviceFeatures2, vkEnumerateDeviceExtensionProperties, calloc, env_u32, cf… |  |

## `runtime/gfx/vk_capture.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `blit_src_ok` | 18-22 | static int (VkPhysicalDevice, VkFormat) | vkGetPhysicalDeviceFormatProperties |  |
| `save_one` | 24-87 | static void (VkCtx *, VkCommandPool, const VkTexImage *, const char *, uint32_t) | vmaCreateImage, vmaCreateBuffer, rt_log, vkAllocateCommandBuffers, vkBeginCommandBuffer, vkCmdPipelineBarrier, rc_vkCmd… |  |
| `vk_capture_image_sum` | 93-144 | int (const VkTexImage *, uint64_t *, uint64_t *, uint64_t *) | vk_ctx, vmaCreateBuffer, memset, vkCreateCommandPool, vkAllocateCommandBuffers, vkBeginCommandBuffer, rc_vkCmdCopyImage… | The GPU's bytes of [addr, addr+n) (a mirror's device-local copy when the pool has one), copied through a host buffer. The queue must be idle (vk_drawq_report runs after vk_capture_targets). 0 when th… |
| `vk_capture_read` | 146-187 | int (uint64_t, void *, uint32_t) | vk_ctx, vk_mem_resolve, vmaCreateBuffer, vkCreateCommandPool, vkAllocateCommandBuffers, vkBeginCommandBuffer, rc_vkCmdC… |  |
| `vk_watch_note_tex` | 193-202 | void (const tex_t *) |  |  |
| `vk_watch_capture` | 204-216 | void (uint64_t) | rt_log, vk_capture_targets |  |
| `vk_watch_keep` | 226-230 | void (const tex_t *, int, int) |  |  |
| `vk_watch_frame` | 231-240 | void (uint64_t) | rt_log, vk_capture_targets |  |
| `save_depth` | 244-306 | static void (VkCtx *, VkCommandPool, const VkTexImage *, const char *) | vmaCreateBuffer, vkAllocateCommandBuffers, vkBeginCommandBuffer, rc_vkCmdCopyImageToBuffer, vkEndCommandBuffer, vk_queu… | fastball: layer 0, level 0 of a D16 / D32 / X8_D24 depth image as a grayscale PNG, stretched from the smallest depth to the largest below 1 (a cleared 1.0 is white); the range goes to the log. |
| `half_to_float` | 308-312 | static float (uint16_t) | ldexpf |  |
| `uf` | 313-316 | static float (uint32_t, int) | ldexpf |  |
| `cmpf_cap` | 317-320 | static int (const void *, const void *) |  |  |
| `save_hdr` | 325-332 | static void (VkCtx *, VkCommandPool, const VkTexImage *, const char *) | snprintf, strlen, save_hdr_layer |  |
| `save_hdr_layer` | 333-409 | static void (VkCtx *, VkCommandPool, const VkTexImage *, const char *, uint32_t) | vmaCreateBuffer, vkAllocateCommandBuffers, vkBeginCommandBuffer, rc_vkCmdCopyImageToBuffer, vkEndCommandBuffer, vk_queu… |  |
| `save_bc6h` | 413-459 | static void (VkCtx *, VkCommandPool, const VkTexImage *, const char *) | vmaCreateImage, vkAllocateCommandBuffers, vkBeginCommandBuffer, vkCmdPipelineBarrier, rc_vkCmdBlitImage, vkEndCommandBu… | fastball: a BC6H image's real values: each layer (up to 8) of level 0 blitted into an RGBA16F image (no clamp) and decoded by save_hdr_layer. |
| `vk_capture_targets` | 461-512 | void (const tex_t *const *, int, uint64_t) | vk_ctx, vkCreateCommandPool, vk_queue_lock, vkQueueWaitIdle, vk_queue_unlock, vk_texture_get, snprintf, rt_config (+6) |  |

## `runtime/gfx/vk_color.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `init` | 38-78 | static int (VkCtx *) | vkGetDeviceProcAddr, vkCreateDescriptorSetLayout, vkCreatePipelineLayout, vkCreateSampler, vkCreateShaderModule, rt_log… |  |
| `free_image` | 80-84 | static void (VkCtx *) | vkDestroyImageView, vmaDestroyImage |  |
| `ensure_image` | 86-112 | static int (VkCtx *, uint32_t, uint32_t) | vk_queue_lock, vkDeviceWaitIdle, vk_queue_unlock, free_image, vmaCreateImage, vkCreateImageView |  |
| `adjusting` | 115-125 | static int (void) | cfg_version, cfg_double | The four values from the settings, re-read when they change. 1 when any differs from "unchanged". |
| `barrier` | 127-137 | static void (VkCommandBuffer, VkImage, VkImageLayout, VkPipelineStageFlags2, VkAccessFlags2, VkP… | rc_vkCmdPipelineBarrier2 |  |
| `vk_color_record` | 139-175 | VkImage (VkCommandBuffer, unsigned int, VkImage, VkFormat, const int *) | adjusting, vk_ctx, init, ensure_image, vkDestroyImageView, vkCreateImageView, barrier, rc_vkCmdBindPipeline (+3) |  |
| `vk_color_release` | 177-188 | void (void) | vk_ctx, vkDestroyImageView, free_image, vkDestroyPipeline, vkDestroySampler, vkDestroyPipelineLayout, vkDestroyDescript… |  |

## `runtime/gfx/vk_deswizzle.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `create_pipeline` | 35-62 | static int (VkCtx *) | vkGetDeviceProcAddr, vkCreateDescriptorSetLayout, vkCreatePipelineLayout, vkCreateShaderModule, vkCreateComputePipeline… |  |
| `vk_deswz_mode` | 64-95 | int (void) | vk_ctx, plat_mutex_lock_shared, plat_mutex_unlock_shared, plat_mutex_lock, memset, cfg_get, strcmp, rt_log (+2) |  |
| `max_groups_x` | 97-100 | static uint32_t (const VkCtx *) |  |  |
| `src_lo` | 103-107 | static VkDeviceSize (const VkCtx *, VkDeviceSize) |  | The bound source range starts at the alignment below src_off. |
| `vk_deswz_fits` | 109-123 | int (VkDeviceSize, VkDeviceSize, const VkDeswzRegion *, int, VkDeviceSize) | vk_ctx, vk_deswz_mode, src_lo, max_groups_x |  |
| `vk_deswz_record` | 125-163 | int (VkCommandBuffer, VkBuffer, VkDeviceSize, VkDeviceSize, VkBuffer, VkDeviceSize, const… | vk_ctx, vk_deswz_fits, plat_mutex_lock_shared, plat_mutex_unlock_shared, src_lo, max_groups_x, rc_vkCmdBindPipeline, re… |  |
| `vk_deswz_release` | 165-176 | void (void) | vk_ctx, plat_mutex_lock, vkDestroyPipeline, vkDestroyPipelineLayout, vkDestroyDescriptorSetLayout, memset, plat_mutex_u… |  |

## `runtime/gfx/vk_device.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ab_live_slot` | 48-51 | static uint32_t (uint64_t, int32_t, uint64_t) |  |  |
| `ab_live_grow` | 53-67 | static int (void) | calloc, ab_live_slot, free |  |
| `ab_live_note` | 70-89 | static void (const AbEvent *) | ab_live_grow, ab_live_slot | ab_live_lock held. Open addressing with linear probing; a removal shifts the entries after it back, so no tombstones. |
| `ab_record` | 91-109 | static void (const VkDebugUtilsMessengerCallbackDataEXT *) | vk_sync_issued, vk_sync_fence_done, plat_mutex_lock, ab_live_note, plat_mutex_unlock |  |
| `ab_type_name` | 111-118 | static const char *(int32_t, char *, size_t) | snprintf |  |
| `ab_report` | 122-178 | static void (uint64_t, uint64_t, int) | rt_log, ab_type_name, plat_mutex_lock, vk_sync_issued, plat_mutex_unlock | The newest events whose range meets the precision-aligned range around a fault address, newest first. data: an address the shader read or wrote, not an instruction pointer. |
| `debug_cb` | 180-190 | static VkBool32 (VkDebugUtilsMessageSeverityFlagBitsEXT, VkDebugUtilsMessageTypeFlagsEXT, const … | ab_record, plat_inc32, rt_log |  |
| `has_ext` | 192-195 | static int (const VkExtensionProperties *, uint32_t, const char *) | strcmp |  |
| `layer_present` | 197-206 | static int (const char *) | vkEnumerateInstanceLayerProperties, calloc, strcmp, free |  |
| `instance_ext_present` | 208-217 | static int (const char *) | vkEnumerateInstanceExtensionProperties, calloc, strcmp, free |  |
| `mesa_cache_beside_exe` | 222-230 | static void (void) | plat_getenv, plat_exe_path, plat_last_sep, strcpy, plat_setenv | Mesa's drivers (RADV on Linux and the Steam Deck) keep a shader cache of their own beside our pipeline cache, by default in ~/.cache and up to 1 GB: about 35 MB in a minute of the title screen. A Dec… |
| `create_instance` | 232-272 | static int (void) | mesa_cache_beside_exe, gfx_window_vk_extensions, cfg_bool, layer_present, rt_log, cfg_get, strcmp, instance_ext_present… |  |
| `missing_required` | 278-288 | static const char *(VkPhysicalDevice) | vkEnumerateDeviceExtensionProperties, calloc, has_ext, free | Name of the first missing required extension, or NULL. |
| `find_gfx_family` | 291-297 | static uint32_t (VkPhysicalDevice, const VkQueueFamilyProperties *, uint32_t) | gfx_window_vk_presentable | Graphics+compute family that can present to the window. |
| `name_has` | 299-303 | static int (const char *, const char *) | strlen, _strnicmp |  |
| `pick_device` | 307-376 | static int (void) | vkEnumeratePhysicalDevices, rt_log, calloc, cfg_get, atoi, vkGetPhysicalDeviceProperties, name_has, missing_required (+… | First discrete GPU with Vulkan 1.3, the required extensions and a graphics+present queue; TOTK_GPU_INDEX (index) or TOTK_GPU_NAME (case-insensitive part of the name) overrides. |
| `create_device` | 404-584 | static int (void) | vkEnumerateDeviceExtensionProperties, calloc, has_ext, vk_dlaa_device_exts, vk_ffx_wanted, rt_log, vk_hdr_wanted, vk_pa… |  |
| `destroy_all` | 588-606 | static void (void) | gfx_window_release_vk, vkDeviceWaitIdle, vk_astc_release, vk_deswz_release, vk_crumbs_release, vkDestroySemaphore, vk_h… |  |
| `vk_validation_errors_total` | 608 | long (void) |  |  |
| `vk_init` | 610-620 | int (void) | plat_mutex_lock, memset, create_instance, pick_device, create_device, vk_upload_pools_init, vk_headroom_start, vk_dlaa_… |  |
| `vk_shutdown` | 622-626 | void (void) | plat_mutex_lock, destroy_all, plat_mutex_unlock |  |
| `vk_ctx` | 628 | VkCtx *(void) |  |  |
| `vk_debug_names_on` | 633-646 | int (void) | GetModuleHandleA, vkGetDeviceProcAddr, rt_log |  |
| `vk_debug_label_cmd` | 648-653 | void (VkCommandBuffer, const char *) | vkGetDeviceProcAddr, p_label |  |
| `vk_debug_name` | 654-664 | void (VkObjectType, uint64_t, const char *, ...) | vk_debug_names_on, __va_start, vsnprintf, p_set_name |  |
| `fault_address_type` | 666-677 | static const char *(VkDeviceFaultAddressTypeEXT) |  |  |
| `vk_device_fault_report` | 681-730 | void (VkResult) | plat_mutex_lock, plat_mutex_unlock, vk_crumbs_report, vk_pass_marks_report, vk_mem_fault_log, vk_ctx, vkGetDeviceProcAd… | The query runs once per process. Threads that hit the loss at the same time wait on the lock until it is logged, so none of them reaches its rt_fatal and ends the process before the report is written. |
| `vk_selftest` | 732-754 | int (void) | vk_init, vmaCreateBuffer, rt_log, vmaDestroyBuffer, vkSignalSemaphore, vkWaitSemaphores, vkGetSemaphoreCounterValue |  |
| `probe_vkdevice` | 757-774 | int (void) | vk_selftest, vk_ctx, printf, vk_shutdown | --probe-vkdevice (host.h) |

## `runtime/gfx/vk_dlaa.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `p_seti` | 94 | static void (NgxParam *, const char *, int) |  |  |
| `p_setu` | 95 | static void (NgxParam *, const char *, unsigned int) |  |  |
| `p_setf` | 96 | static void (NgxParam *, const char *, float) |  |  |
| `p_setp` | 97 | static void (NgxParam *, const char *, void *) |  |  |
| `p_geti` | 98 | static int (const NgxParam *, const char *, int *) |  |  |
| `p_getu` | 99 | static int (const NgxParam *, const char *, unsigned int *) |  |  |
| `p_getf` | 100 | static int (const NgxParam *, const char *, float *) |  |  |
| `p_getp` | 101 | static int (const NgxParam *, const char *, void **) |  |  |
| `vk_dlaa_wanted` | 107-111 | int (void) | strcmp, cfg_value | NGX is brought up only when MLB_DLSS is on at start: its device extensions can only be asked for at device creation, the scene's size is set before the game starts (resolution.c), and loading the dri… |
| `core_load` | 113-145 | static int (void) | plat_ngx_core_path, rt_log, plat_lib_open, plat_lib_error, plat_lib_sym |  |
| `listed` | 147-151 | static int (const char *const *, uint32_t, const char *) | strcmp |  |
| `vk_dlaa_instance_exts` | 153-159 | void (const char **, uint32_t *, uint32_t) | vk_dlaa_wanted, core_load, req_ext, listed |  |
| `vk_dlaa_device_exts` | 161-172 | void (const VkExtensionProperties *, uint32_t, const char **, uint32_t *, uint32_t) | vk_dlaa_wanted, core_load, req_ext, strcmp, rt_log, listed |  |
| `vtable_ok` | 174-190 | static int (void) | alloc_params, p_seti, p_setu, p_setf, p_setp, p_geti, p_getu, p_getf (+3) |  |
| `vk_dlaa_init` | 192-219 | void (void) | vk_dlaa_wanted, core_load, plat_exe_dir_wide, rt_log, vk_ctx, init, vkGetInstanceProcAddr, vkGetDeviceProcAddr (+3) |  |
| `vk_dlaa_available` | 221 | int (void) | vk_dlaa_wanted |  |
| `vk_dlaa_missing` | 225-240 | const char *(void) | vk_ctx, plat_exe_path, plat_last_sep, snprintf, strstr, plat_ngx_core_path, plat_file_exists | fastball: why DLSS cannot run on this PC, whatever MLB_DLSS says (the settings menu greys its rows): NULL when it can (an NVIDIA RTX card, the driver's NGX core, nvngx_dlss.dll next to mlb.exe). Look… |
| `use_fsr` | 326 | static int (void) | vk_ffx_available | fastball: FSR is the backend when DLSS is not there and AMD's runtime is (vk_ffx_init runs only without DLSS) |
| `tag` | 327 | static const char *(void) | use_fsr |  |
| `dl_active` | 328 | static int (void) | vk_ffx_available |  |
| `dl_fail` | 330-334 | static void (const char *, NgxResult) | rt_log, tag, use_fsr |  |
| `vk_dlaa_status` | 336-346 | const char *(void) | vk_dlaa_wanted, plat_now_ns |  |
| `image2d` | 348-361 | static int (uint32_t, uint32_t, VkFormat, VkImageUsageFlags, VkImage *, VmaAllocation *, VkImage… | vk_ctx, vmaCreateImage, vkCreateImageView |  |
| `free_size` | 363-380 | static void (struct Size *) | vk_ctx, rec_wait_submits, vkDeviceWaitIdle, vkDestroyImageView, vmaDestroyImage, release, vk_ffx_destroy, memset |  |
| `to_general` | 383-397 | static void (VkCommandBuffer, const VkImage *, uint32_t) | rc_vkCmdPipelineBarrier2 | New images (up to 4) from UNDEFINED to GENERAL, where the back end keeps every image. |
| `size_for` | 402-425 | static struct Size *(VkCommandBuffer, uint32_t, uint32_t, uint32_t, uint32_t) | free_size, image2d, to_general | The entry for a scene and output size: its output (RGBA16F at the output size, written by DLSS and sampled by the composite) and motion vectors (RG16F at the scene size, render pixels), both kept in … |
| `mask_images` | 428-450 | static int (VkCommandBuffer, struct Size *) | image2d, vk_ctx, vkDestroyImageView, vmaDestroyImage, memset, to_general | fastball: the mask pass's images of e, at its first FSR frame (DLSS never needs them). 0: not made (no mask). |
| `full_barrier` | 452-460 | static void (VkCommandBuffer) | rc_vkCmdPipelineBarrier2 |  |
| `res_image` | 462-470 | static NgxResourceVK (VkImageView, VkImage, VkFormat, uint32_t, uint32_t, VkImageAspectFlags, in… | memset |  |
| `times_mark` | 488-514 | static void (VkCommandBuffer, int) | rt_knob, vkCreateQueryPool, vk_ctx, vkGetQueryPoolResults, rt_log, tag, use_fsr, rc_vkCmdResetQueryPool (+1) |  |
| `compute_pipe` | 519-547 | static int (const uint32_t *, size_t, uint32_t, uint32_t, VkDescriptorSetLayout *, VkPipelineLay… | vk_ctx, vkCreateDescriptorSetLayout, vkCreatePipelineLayout, vkCreateShaderModule, vkCreateComputePipelines, vkDestroyS… | ---------------------------------------------------------------- motion vectors (fastball) A compute pipeline whose bindings (b[0] a combined image sampler, the others storage images) are pushed with… |
| `mv_init` | 549-563 | static int (void) | compute_pipe, vkCreateSampler, vk_ctx, rt_log, tag |  |
| `inv4` | 566-587 | static int (const double *, double *) | fabs | Inverse of a row-major 4x4 in double precision (Gauss-Jordan); 0 when singular. From TotK Recomp's vk_dlaa.c inv4. |
| `len3` | 589 | static double (const double *) | sqrt |  |
| `camera_cut` | 596-602 | static int (const double *, const double *) | len3 | A camera cut between last frame's view-projection p and this frame's c (row-major): the view turned by more than about 10 degrees or the field of view changed by more than 10 %. MLB cuts between broa… |
| `frame_camera` | 605-613 | static int (double *) |  | The camera this frame's scene draws used most (vk_dlaa_draw), row-major into vp. 0: none seen. |
| `mv_pass` | 617-659 | static int (VkExec *, struct Size *, VkImageView, float, float) | mv_init, frame_camera, camera_cut, inv4, memcpy, nvn_depth_minus_w, rc_vkCmdBindPipeline, rec_push (+4) | The motion vectors into e->mv, recorded through the recorder like the replay's own commands. 0: no history to move along (no camera this frame or last, or a camera cut): the caller clears the vectors… |
| `mask_pass` | 664-708 | static int (VkExec *, struct Size *, VkImageView, float, float) | rt_knob, compute_pipe, rt_log, mask_images, memcpy, nvn_depth_minus_w, rc_vkCmdBindPipeline, rec_push (+4) | fastball: FSR's reactive mask for what moves on its own (runtime/shaders/fsr_mask.comp says why FSR needs it and DLSS does not) into e->mask, after mv_pass, FSR only. It also keeps the scene depth fo… |
| `halton` | 715-719 | static float (uint32_t, uint32_t) |  | ---------------------------------------------------------------- jitter The scene's draws (every pass drawing with the scene depth, until DLSS ran) have their viewport moved by a sub-pixel Halton(2,3… |
| `vk_dlaa_viewport` | 721-725 | void (VkExec *, VkViewport *) |  |  |
| `next_jitter` | 729-739 | static void (uint32_t, uint32_t) | rt_knob, ceil, halton | The sequence is as long as NVIDIA's DLSS guide asks for the upscaling ratio, 8 x (output / scene)^2 phases (18 in Quality, 24 in Balanced, 32 in Performance, 72 in Ultra Performance), and 16 at least. |
| `frame_end` | 745-754 | static void (void) |  | ---------------------------------------------------------------- the frame (fastball) The end of a frame, at the begin of the next frame's scene: a frame that armed but never reached the composite (a… |
| `scene_depth` | 756-758 | static int (VkFormat) |  |  |
| `vk_dlaa_pass` | 760-772 | void (VkExec *) | dl_active, scene_depth, frame_end |  |
| `vk_dlaa_draw` | 776-795 | void (VkExec *) | vk_usnap_bytes, plat_mem_readable, memcpy, __builtin_fpclassify | Each scene draw that tests depth notes its vertex c3 block, the camera's view-projection (see above); the bytes are the ones of the submit call (vk_usnap.c), else guest memory as it is now. |
| `preset_value` | 800-804 | static int (void) | cfg_get | The DLSS model (MLB_DLSS_PRESET, live): default takes NVIDIA's model per mode (evaluate: K for DLAA, Quality and Balanced, M for Performance, L for Ultra Performance), 0 here. A letter a..m takes tha… |
| `perf_quality` | 807-811 | static int (uint32_t, uint32_t) |  | The quality setting DLSS is created with, from the scene's share of the output width. |
| `evaluate` | 817-883 | static VkImageView (VkExec *, uint32_t, uint32_t) | vk_exec_barrier, free_size, size_for, dl_fail, vk_exec_target_view, rt_knob, times_mark, mv_pass (+11) | DLSS (or FSR) on the armed scene into an image of ow x oh; its view, VK_NULL_HANDLE when it did not run. |
| `dlss_eval` | 886-947 | static int (VkExec *, struct Size *, VkImageView, float, float, float) | alloc_params, dl_fail, rec_drain, p_setu, p_seti, perf_quality, create, rt_log (+5) | NGX's DLSS on the armed scene into e->out. 0: it failed (DLSS off for the run). |
| `camera_planes` | 956-973 | static void (float *, float *, float *) | len3, nvn_depth_minus_w, __builtin_fpclassify, atan | fastball: the camera's near and far distances and vertical field of view, which FSR weighs disocclusion with, from this frame's view-projection (mv_pass left it in prev_vp). With w = row 3 . x (the v… |
| `fsr_eval` | 977-1008 | static int (VkExec *, struct Size *, VkImageView, float, float, float) | mask_pass, camera_planes, rt_log, vk_ffx_dispatch, vk_ffx_available, vk_ffx_ran, rt_knob, full_barrier (+1) | fastball: AMD FSR 3.1 / 4 (vk_ffx.c) on the armed scene into e->out. 0: not run (FSR off for the run when AMD's runtime failed; a scene it cannot take is only skipped). With the reactive mask (mask_p… |
| `vk_dlaa_on` | 1010 | int (void) | dl_active |  |
| `vk_dlaa_scene` | 1012-1030 | int (VkExec *, const VkTexImage *, uint32_t, uint32_t, VkImageView *) | dl_active, evaluate |  |
| `vk_dlaa_name` | 1032 | const char *(void) | use_fsr |  |
| `preset_check` | 1036-1048 | static void (void) | cfg_version, use_fsr, vk_ffx_ml_wanted, preset_value, rt_log | The preset, read again when a setting changed (the menu); a different one recreates the features at the next run. fastball: with FSR, the version instead (MLB_FSR_VERSION: 2 FSR 4, 1 FSR 3.1); a chan… |
| `vk_dlaa_frame` | 1054-1066 | void (void) | dl_active, preset_check, use_fsr, log2, vk_sampler_dlss_bias, rt_log, tag | Each present: the preset, and the texture LOD bias for the scene DLSS scales up (NVIDIA's guide: log2 of the scene's share of the output), so the scene's material textures are sampled for the output'… |
| `vk_dlaa_skip_draw` | 1069-1072 | int (VkExec *, const GfxShader *) |  | MLB has no FXAA of its own to switch (TotK's fxaa setting): nothing is skipped. |
| `vk_dlaa_prev_camera` | 1076-1079 | int (VkDescriptorBufferInfo *, float *) |  | Per-object motion (TotK's vk_mvprev.c and the motion draws of its vk_exec_draw.c) is not ported: DLSS gets the camera's motion only. |

## `runtime/gfx/vk_exec.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `vk_exec_recording_fence` | 54 | uint64_t (void) |  |  |
| `vk_exec_frame_written` | 57-66 | void (const tex_t *) | vk_drawlog_frame |  |
| `vk_exec_frame_log` | 72-112 | void (const tex_t *, uint64_t) | vk_watch_frame, vk_texture_verify_frame, vk_watch_queries_report, vk_drawlog_frame, vk_capture_targets, vk_drawq_report… |  |
| `vk_exec_ub_flush` | 114 | void (VkExec *) |  |  |
| `vk_exec_ub_foreign` | 115 | void (VkExec *, uint64_t, uint64_t) |  |  |
| `vk_exec_ub_perf` | 116 | void (void) |  |  |
| `vk_exec_op_draw` | 118-121 | void (VkExec *, uint32_t, const void *) | rt_fatal, nvn_op_name |  |
| `vk_exec_op_xfer` | 123-126 | void (VkExec *, uint32_t, const void *) | rt_fatal, nvn_op_name |  |
| `warn_once` | 130-139 | static void (int, const char *, ...) | __va_start, vsnprintf, rt_log |  |
| `state_reset` | 142-148 | static void (VkExec *) | memset, vk_pipe_state_defaults | NVN defaults of the replay state (nvn_mtl.m). |
| `level_extent` | 152-155 | static uint32_t (uint32_t, uint32_t) |  |  |
| `view_format` | 160-173 | static int (const tex_t *, const view_t *, int, VkFormat *) | tex_vk_format, nvn_fmt_bpb, vkGetPhysicalDeviceFormatProperties, vk_ctx | A view format other than the texture's is used when both map directly and have the same texel size (the image is created MUTABLE_FORMAT for colour formats). blocks: t is a BC texture with block_views… |
| `image_barrier` | 188-197 | static void (VkCommandBuffer, VkImage, VkImageLayout, uint32_t) | rc_vkCmdPipelineBarrier2 |  |
| `memory_barrier` | 199-205 | static void (VkCommandBuffer, VkPipelineStageFlags2, VkAccessFlags2, VkPipelineStageFlags2, VkAc… | rc_vkCmdPipelineBarrier2 |  |
| `bc_standin` | 209-258 | static int (const VkTexImage *, uint32_t, VkFormat, BcStandIn *) | plat_mutex_lock, plat_mutex_unlock, rt_log, level_extent, vmaCreateImage, vk_ctx, vk_upload_begin, image_barrier (+3) | The stand-in of level level of a 3D BC image for draws through view format fmt, made on first use; 0 when none can be made (logged). Replay thread. |
| `vk_exec_bc_gone` | 261-269 | void (VkImage) | plat_mutex_lock, vk_defer_image, plat_mutex_unlock | vk_exec_draw.c vk_exec_image_gone: the stand-in of a BC image that goes, freed once the GPU is done with it. |
| `bc_copy_back` | 272-289 | static void (VkExec *, const VkExecTarget *) | plat_mutex_lock, memory_barrier, rc_vkCmdCopyImage, plat_mutex_unlock | At a pass end: the planes the pass drew into a stand-in go to its texture. |
| `bc_target` | 293-325 | static int (const tex_t *, const view_t *, int, const VkTexImage *, VkExecTarget *) | nvn_fmt_bpb, warn_once, view_format, bc_standin | A draw into a 3D BC image without block views through an uncompressed view of its blocks: the target is the image's stand-in (bc_standin). 1 when o is filled (target or left out), 0 for any other tar… |
| `resolve_target` | 327-392 | static void (const tex_t *, const view_t *, int, int, VkExecTarget *) | memset, vk_texture_get, bc_target, warn_once, level_extent, view_format |  |
| `vk_exec_noatt_dims` | 398-407 | void (const VkExec *, uint32_t *, uint32_t *) | ceil, fmax | loses its ambient light. |
| `resolve_rt` | 410-454 | static void (VkExec *) | resolve_target, vk_exec_noatt_dims, rt_log | Resolves ex->rt to this command buffer's images and derives the pass parameters and the pipeline's target formats. |
| `view_of` | 458-483 | static VkImageView (VkExec *, const VkExecTarget *) | vk_exec_target_view, vkCreateImageView, vk_ctx, rt_fatal, realloc | The attachment view of a target. A registered texture's view lives as long as its image (vk_exec_target_view); any other image's view is made for this command buffer and freed at its fence. |
| `free_views` | 487-492 | static void (void *) | vk_ctx, vkDestroyImageView, free |  |
| `tfr_slot` | 503-507 | static TargetFrames *(const VkExecTarget *) |  |  |
| `tfr_match` | 509-511 | static int (const TargetFrames *, const VkExecTarget *) |  |  |
| `tfr_note` | 513-517 | static void (const VkExecTarget *, uint64_t) | tfr_slot, tfr_match |  |
| `tfr_recent` | 519-522 | static int (const VkExecTarget *, uint64_t) | tfr_slot, tfr_match |  |
| `tfr_first` | 525-528 | static int (const VkExecTarget *, uint64_t) | tfr_slot, tfr_match | No frame before the current one rendered the target (a slot another subresource took reads the same). |
| `vk_exec_targets_recent` | 533-546 | int (VkExec *, int) | resolve_rt, tfr_recent, tfr_first | With any, a recent depth target alone does not make the pass per-frame when a colour target is rendered for the first time: the game's item icon capture (an inventory or Fuse icon) draws into a new c… |
| `vk_exec_targets_watched` | 550-557 | int (VkExec *) | resolve_rt, vk_watch_hit |  |
| `vk_exec_targets_describe` | 561-577 | void (VkExec *, char *, size_t) | resolve_rt, tfr_slot, tfr_match, snprintf | One line naming each target of the current pass: format, extent, layer and the two frames it was last rendered in (prepare_draw's pipeline wait log). |
| `has_image` | 581-585 | static int (const VkImage *, int, VkImage) |  |  |
| `layout_barrier` | 587-595 | static VkImageMemoryBarrier2 (VkImage, VkImageAspectFlags, VkImageLayout, VkImageLayout) |  |  |
| `barrier_to` | 600-626 | static void (VkExec *, const VkImage *, const VkImageAspectFlags *, int) | vk_exec_dispatch_run_close, vk_exec_pass_end, vk_exec_ub_flush, has_image, layout_barrier, rc_vkCmdPipelineBarrier2 |  |
| `vk_exec_barrier` | 628 | void (VkExec *) | barrier_to |  |
| `vk_exec_pass_begin` | 632-709 | void (VkExec *) | vk_texture_cube_pending, vk_texture_cube_flush, resolve_rt, vk_contact_pass_begin, vk_dlaa_pass, has_image, vk_exec_lig… |  |
| `vk_exec_pass_end` | 711-734 | void (VkExec *) | vk_exec_dq_end, vk_exec_oq_pass_end, rc_vkCmdEndRendering, vk_exec_draw_shaders, vk_pass_mark_end, bc_copy_back, vk_dum… |  |
| `vk_exec_inline_begin` | 736-743 | VkCommandBuffer (int *) | vk_exec_barrier |  |
| `vk_exec_inline_end` | 745-748 | void (int) | vk_exec_pass_begin |  |
| `free_inline_buf` | 751-755 | static void (void *) | vmaDestroyBuffer, vk_ctx, free |  |
| `vk_exec_inline_buffer` | 757-766 | VkBuffer (VkDeviceSize) | calloc, vmaCreateBuffer, vk_ctx, free, vk_completion_add, free_inline_buf |  |
| `vk_exec_scissor` | 768-780 | VkRect2D (const VkExec *) |  |  |
| `whole_target` | 786-793 | static int (const VkExec *, const VkExecTarget *) |  | Outside a pass, a clear of a whole target (no narrower scissor, the target as large as the render area) clears the image directly instead of opening a pass for it. |
| `clear_attachment` | 795-802 | static void (VkExec *, const VkClearAttachment *) | vk_exec_pass_begin, vk_exec_scissor, rc_vkCmdClearAttachments |  |
| `clear_color` | 804-836 | static void (VkExec *, const p_clear_color *) | resolve_rt, warn_once, memcpy, vk_watch_hit, rt_log, whole_target, vk_exec_barrier, rc_vkCmdClearColorImage (+2) |  |
| `clear_ds` | 838-869 | static void (VkExec *, const p_clear_ds *) | resolve_rt, warn_once, vk_drawlog_now, rt_log, whole_target, vk_exec_barrier, rc_vkCmdClearDepthStencilImage, vk_textur… |  |
| `set_rt` | 873-878 | static void (VkExec *, const p_set_rt *) | memcmp, vk_exec_pass_end |  |
| `maybe_split` | 895-922 | static void (VkExec *) | cfg_int, rt_log, kern_now_ns, vk_exec_dispatch_run_close, vk_sync_split, vk_exec_draw_new_cb |  |
| `op_mark` | 929-933 | static void (int) | __builtin_ia32_rdtsc |  |
| `op_cmp` | 934-937 | static int (const void *, const void *) |  |  |
| `op_report` | 938-971 | static void (void) | __builtin_ia32_rdtsc, kern_now_ns, qsort, op_cmp, vk_exec_dispatches_chained, snprintf, nvn_op_name, rt_log (+3) |  |
| `vk_exec_light_flush_report` | 993-1008 | void (double) | snprintf, nvn_op_name, rt_log, memset |  |
| `walk` | 1010-1106 | static void (VkExec *, const op_hdr *, int) | rt_fatal, nvn_op_payload, op_mark, memcmp, vk_exec_light_flush, walk, nvn_op_first, set_rt (+10) |  |
| `vk_exec_record` | 1108-1166 | int (VkCommandBuffer, const uint64_t *, int, uint64_t) | op_mark, op_report, state_reset, vk_dump_init, memcpy, nvn_pins_sweep, nvn_submit_count, kern_now_ns (+15) |  |

## `runtime/gfx/vk_exec_draw.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `warn_once` | 49-58 | static void (int, const char *, ...) | __va_start, vsnprintf, rt_log |  |
| `grow` | 60-65 | static void *(void *, int *, size_t) | realloc, rt_fatal |  |
| `ov_rest` | 195 | static uint64_t (uint64_t) |  | A binding without a size reaches to the end of its backing: as far as the overlays go, for ov_at. |
| `ov_at` | 198-203 | static uint64_t (const VkExec *, uint64_t, uint64_t) |  | The serial of the newest overlay a binding of [addr, addr+n) reads from, 0 for none (bind_sig). |
| `cb_done` | 221-241 | static void (void *) | vk_ctx, vk_gpu_written, vkResetDescriptorPool, plat_mutex_lock, plat_mutex_unlock, vkDestroyDescriptorPool, vmaDestroyB… |  |
| `vk_exec_draw_new_cb` | 243 | void (void) | memset |  |
| `vk_exec_draw_shaders` | 245-248 | void (const GfxShader **, const GfxShader **) |  |  |
| `dispatch_mark` | 251-258 | static VkPassMark *(VkExec *, const GfxShader *, uint32_t, uint32_t, uint32_t) | vk_pass_mark_begin | Marks a dispatch about to be recorded (vk.h vk_pass_mark_begin); the caller ends it after the dispatch. |
| `vk_exec_dispatch_run_close` | 267-271 | void (VkExec *) | vk_pass_mark_end |  |
| `dispatch_run_mark` | 272-286 | static void (VkExec *, const GfxShader *, int, uint32_t, uint32_t, uint32_t) | vk_exec_dispatch_run_close, dispatch_mark |  |
| `cb_res` | 288-296 | static CbRes *(VkExec *) | calloc, rt_fatal, memset, vk_completion_add, cb_done |  |
| `scratch` | 298-343 | static uint8_t *(VkExec *, uint64_t, VkBuffer *, VkDeviceSize *) | cb_res, grow, plat_mutex_lock, plat_mutex_unlock, vmaCreateBuffer, vk_ctx, rt_fatal |  |
| `nw_put` | 355-365 | static int (uint64_t, uint64_t) |  |  |
| `nw_grow` | 366-373 | static void (const CbRes *) | calloc, rt_fatal, free, nw_put |  |
| `note_written` | 374-388 | static void (VkExec *, uint64_t, uint64_t) | vk_watch_hit, rt_log, cb_res, nw_grow, memset, nw_put, grow, vk_mem_gpu_pending |  |
| `make_dummy` | 416-445 | static void (int, VkFormat, VkImage *, VmaAllocation *, VkImageView *, VkImageView *) | vk_ctx, vmaCreateImage, rt_fatal, vkCreateImageView, vk_upload_begin, rc_vkCmdPipelineBarrier2, vk_upload_end | A 1x1 stand-in image of view type dinfo[i] in `fmt`, moved to GENERAL by the upload batch (which reaches the queue before the submission that uses it). *sview is the view a storage descriptor takes (… |
| `storage_dummy` | 461-473 | static VkImageView (int, int) | make_dummy |  |
| `dummies_init` | 475-501 | static void (void) | vk_ctx, vmaCreateBuffer, rt_fatal, memset, vkCreateBufferView, vk_sampler_for, make_dummy |  |
| `vk_exec_draw_shutdown` | 507-531 | void (void) | vk_ctx, twins_release, vkDestroyImageView, vmaDestroyImage, memset, nvn_hm_clear, free, vkDestroyDescriptorPool (+3) | Releases the stand-ins and the depth twins. The device must be idle; the game path leaves them to process exit like the pipelines. |
| `res_view_type` | 535-543 | static VkImageViewType (uint16_t) |  |  |
| `dummy_index` | 545-555 | static int (VkImageViewType, int) |  |  |
| `gfx_type_of` | 558-570 | static int (const VkTexImage *, const view_t *, int) | vk_pipeline_tex_type | GFX_TEX_* of a bound texture slot (the translator's tex_type / img_type answers). |
| `swz_of` | 572-581 | static VkComponentSwizzle (uint8_t) |  |  |
| `vk_exec_view_aspect` | 586-592 | VkImageAspectFlags (const VkTexImage *, const view_t *, int) |  | A view in STENCIL mode samples the stencil plane (TextureViewSetDepthStencilMode); otherwise depth wins. The translator declares every sampled image float and the shader takes the raw bits, as for in… |
| `srgb_twin` | 608-621 | static VkFormat (VkFormat) |  | An image view of a registered texture for a shader resource of type `rtype` (GfxShaderRes.type); VK_NULL_HANDLE when the image cannot serve it (the caller binds a stand-in). Texture lock held. fastba… |
| `sampled_view_format` | 623-631 | static VkFormat (const VkTexImage *, const view_t *, int) | tex_vk_format, srgb_twin |  |
| `get_view` | 639-712 | static VkImageView (VkExec *, const VkTexImage *, const view_t *, int, uint16_t, int) | res_view_type, vk_exec_view_aspect, memcpy, sampled_view_format, nvn_hm_init, nvn_hm_get, swz_of, vkCreateImageView (+5) |  |
| `vk_exec_target_view` | 718-744 | VkImageView (const VkTexImage *, VkFormat, VkImageViewType, uint32_t, uint32_t, uint32_t,… | vk_texture_lock, nvn_hm_init, nvn_hm_get, vkCreateImageView, vk_ctx, rt_fatal, vk_defer_view, malloc (+2) | An attachment view of a registered texture, kept with its sampled views for the image's lifetime: made per command buffer, every render target's views were created again each frame (vkCreateImageView… |
| `vk_exec_image_gone` | 746-756 | void (VkImage) | vk_exec_bc_gone, vk_hdr_image_gone, nvn_hm_del, vk_defer_view, free |  |
| `find_stage_scan` | 768-780 | static int (const prog_t *, int, const uint8_t **, const uint8_t **, uint32_t *) | memcpy |  |
| `find_stage` | 788-806 | static int (const prog_t *, int, const uint8_t **, const uint8_t **, uint32_t *) | find_stage_scan, memset, memcpy |  |
| `token_of` | 814 | static uint64_t (uint64_t) | vk_texture_slot_token | vk_texture_slot_token of the slot a texture or image handle names; an empty handle always resolves to nothing. |
| `slot_still` | 819-825 | static int (uint32_t *, uint64_t, uint64_t, uint32_t) | token_of | Whether what handle h resolved to under the global generation *egen and its slot token etok (both read before that lookup) still holds at global generation gen: nothing at all changed since, or not i… |
| `slotm_idx` | 834 | static uint32_t (uint64_t, int) |  |  |
| `slot_mask_of` | 836-839 | static uint32_t (uint64_t, int) | slotm_idx |  |
| `slot_mask_learn` | 841-844 | static void (uint64_t, int, const GfxShader *) | slot_mask_of, slotm_idx, gfx_shader_slot_mask |  |
| `type_of_handle` | 852-858 | static uint8_t (uint64_t) | vk_texture_slot_is_buffer_locked, vk_texture_by_id_locked, gfx_type_of | fastball: a buffer texture has no image, so its type was left unanswered and the translator took the texture for 2D: a texel fetch from it (MLB's face skinning reads the base positions that way, comp… |
| `answers_for` | 861-908 | static void (VkExec *, int, const uint8_t *, uint32_t, GfxShaderAnswers *) | memset, vk_pipeline_answers, memcpy, vk_texture_slots_gen, shader_memo_on, __builtin_ctz, slot_still, token_of (+4) | The answers of stage st for the slots in mask; the types of other slots stay zero. |
| `shader_for` | 915-954 | static const GfxShader *(VkExec *, int, int *, int *, int) | find_stage, answers_for, slot_mask_of, nvn_hm_hash, memcmp, memmove, gfx_shader_await, vk_pipeline_async_on (+4) |  |
| `nvn_stage_of` | 958-960 | static int (int) |  |  |
| `zero_info` | 962-964 | static VkDescriptorBufferInfo (uint64_t) |  |  |
| `count_use` | 967-977 | static void (int, int, uint64_t) | vk_mem_count | vk_mem_count, also kept per (class, use) while a graphics build runs (RS). |
| `lt_on` | 1040-1048 | static int (void) | cfg_get, strcmp, rt_log |  |
| `lt_sync` | 1050-1056 | static void (const VkExec *) | memset |  |
| `lt_bits` | 1058-1065 | static void (uint64_t *, uint64_t, uint64_t) | memset |  |
| `lt_bits_hit` | 1067-1073 | static int (const uint64_t *, uint64_t, uint64_t) |  |  |
| `lt_add` | 1075-1087 | static void (uint64_t, uint64_t, int) | lt_bits |  |
| `lt_draw` | 1090-1094 | static void (const VkExec *, uint64_t, uint64_t) | lt_sync, lt_add | A guest range a draw reads (vertex, index and indirect buffers) |
| `lt_bind` | 1097-1109 | static void (const VkExec *, uint64_t, uint64_t, int) | lt_sync, lt_add | A guest range bound by a draw's descriptor build or by the dispatch being bound (bind_range, texel_view) |
| `lt_image` | 1113-1124 | static void (const VkExec *, uint64_t, int) | lt_sync | An image binding (bind_resources): a storage image keeps the full barriers; the dispatch's sampled textures are resolved to their guest ranges after the texture lock (lt_end). |
| `lt_build_again` | 1126-1131 | static void (const VkExec *) | lt_sync, lt_add |  |
| `lt_sig` | 1133-1143 | static void (const VkExec *, LtSig *) | memset |  |
| `bind_range` | 1148-1178 | static int (VkExec *, uint64_t, uint64_t, uint64_t, uint64_t, int, int, VkDescriptorBufferInfo *) | vk_mem_resolve, lt_bind, ub_bind, count_use, vk_mem_use, ub_written, vk_mem_gpu_wrote_shader, vk_usnap_drop (+5) | A buffer descriptor for [addr, addr+size) of guest memory: its backing (a pool's VRAM mirror when it has one) when aligned, a copy in transient memory when the backing is host memory with an unaligne… |
| `c0_table` | 1180-1187 | static void (uint8_t *, const p_bind_buf *) | memcpy |  |
| `vk_c0_fill` | 1195-1209 | void (uint8_t *, int, const p_bind_buf *, const p_bind_buf *, const uint32_t *, uint32_t) | memset, c0_table, memcpy | The driver constant bank c0 as GLSLC-compiled shaders read it. Storage-buffer tables {u64 address, u32 size} every 16 bytes at 0x110 (vertex), 0x510 (fragment), 0x310 (compute): Ryujinx's GlobalToSto… |
| `c0_on` | 1211-1217 | static int (void) | cfg_bool |  |
| `c0_info` | 1220-1240 | static VkDescriptorBufferInfo (VkExec *, int) | memset, memcpy, memcmp, vk_c0_fill, scratch | c0 from replay scratch; a bank equal to the stage's previous one reuses its range, so it costs no copy. |
| `limits_init` | 1245-1250 | static void (void) | vk_ctx |  |
| `ubo_info` | 1257-1285 | static VkDescriptorBufferInfo (VkExec *, int, int) | limits_init, c0_on, c0_info, find_stage, memcpy, bind_range, ub_bind, count_use (+2) |  |
| `ssbo_slot` | 1293-1302 | static int (const GfxShaderRes *, int, int *) |  | The NVN slot of a storage binding. Ryujinx numbers a shader's storage buffers in the order it meets them (GfxShaderRes.slot); the NVN slot is the entry of the driver constant buffer c0 that holds the… |
| `ubo_ptr_res` | 1308-1310 | static int (const GfxShaderRes *) |  | 1 when the shader loads the storage buffer's address from a user uniform block (cbuf_slot 3.., NVN uniform slot cbuf_slot - 3, byte offset handle * 4). The Depths terrain reads its vertices through o… |
| `upd_note` | 1323-1326 | static void (const VkExec *, const p_update_ub *) |  |  |
| `upd_read` | 1329-1339 | static int (const VkExec *, uint64_t, void *, size_t) | memcpy | 1 when an update of this submission supplied [a, a+n). |
| `upd_apply` | 1342-1349 | static void (const VkExec *, uint64_t, uint8_t *, size_t) | memcpy | Applies the updates of this submission that touch [a, a+n) onto out, oldest first (ub_bind's merged copies). |
| `vk_exec_dispatches_chained` | 1363 | uint64_t (void) |  |  |
| `dispatch_chain_on` | 1364-1372 | static int (void) | cfg_get, strcmp, rt_log |  |
| `dispatch_copy_guard` | 1375-1378 | static void (VkExec *) | vk_exec_barrier | A GPU copy recorded while binding, out of a pass: a dispatch recorded since the last barrier may still read the copy's destination or write its source, so the copy waits for it. |
| `lt_begin` | 1383-1405 | static int (VkExec *) | lt_on, lt_sig, vk_exec_dispatch_run_close, vk_exec_pass_end | Compute between draws (LT above). A dispatch with a pass open: the pass ends here, and the dispatch is bound without the full barrier when nothing else is recorded with the pass end; lt_end decides a… |
| `lt_chain` | 1408-1411 | static void (VkExec *) |  | A dispatch chained after one that went without the full barrier: the same check |
| `lt_hit` | 1414-1420 | static int (uint64_t, uint64_t, int) | lt_bits_hit |  |
| `lt_end` | 1423-1445 | static void (VkExec *, int) | lt_sync, lt_hit, vk_texture_slot_desc, vk_exec_barrier | After the dispatch's binding (expect: ex->recorded with only the pipeline and descriptor binds since lt_begin) |
| `lt_after_light` | 1448-1451 | static int (const VkExec *) |  | Nothing but light dispatches (and the narrowed game barrier after them) recorded since the pass they ended |
| `lt_deferred` | 1454-1457 | static int (const VkExec *) |  | A game barrier put off in this pass with nothing recorded since (op_dispatch: the dispatch takes its place) |
| `vk_exec_game_barrier` | 1460-1489 | void (VkExec *, int) | drawlog_now_l, rt_log, lt_sync, lt_deferred, lt_after_light, vk_exec_dispatch_run_close, rc_vkCmdPipelineBarrier2, vk_e… | vk_exec.c walk: OP_BARRIER (NVNbarrierBits) |
| `vk_exec_light_flush` | 1493-1498 | void (VkExec *) | vk_exec_barrier | vk_exec.c walk, before a command other than a bind, a state change, a uniform update, a dispatch or a barrier: the game barrier put off goes in now |
| `vk_exec_light_restart` | 1503-1534 | int (VkExec *, int) | lt_after_light, lt_sig, memcmp, vk_exec_dispatch_run_close, rc_vkCmdPipelineBarrier2 | vk_exec.c pass_begin, before its barrier: 1 when the pass restarts after dispatches that went without the full barrier, on the targets of the pass they ended, with nothing else recorded since; then o… |
| `vk_exec_light_pass` | 1537-1544 | void (VkExec *) | lt_sync, lt_add | vk_exec.c pass_begin, after its barrier: the pass's targets are written by its draws |
| `vk_exec_light_report` | 1547-1562 | void (double) | rt_log, memcpy | vk_exec.c op_report (MLB_TRACE=perf), every 600 frames |
| `ubo_ptr` | 1566-1573 | static uint64_t (const VkExec *, int, const GfxShaderRes *) | upd_read, vk_mem_resolve, memcpy | That address as the bound block holds it at this point of the replay; 0 when the block is unbound or too short. The block has no size field. |
| `ssbo_info` | 1575-1599 | static VkDescriptorBufferInfo (VkExec *, int, const GfxShaderRes *, int) | limits_init, ssbo_slot, ubo_ptr_res, ubo_ptr, bind_range, note_written, warn_once, zero_info |  |
| `in_fbl` | 1612-1616 | static int (const VkExec *, VkImage) |  | ---- feedback loops (maxwell.md 1.9, vk.h VkCtx.feedback) TotK's G-buffer and terrain shaders sample targets of the pass that renders them, at their own pixel, after earlier draws of the pass wrote t… |
| `sub_of` | 1621-1626 | static SubRange (const VkTexImage *, const view_t *, int) |  |  |
| `attached_as` | 1629-1640 | static uint32_t (const VkExec *, const SubRange *) |  | Attachment slots of the open pass (bit 8 depth) whose subresource r covers. |
| `td_mode` | 1643-1650 | static int (void) | cfg_value, strcmp | TOTK_TEX_MEMO (tex_info, feedback_scan): 0 off, 1 on, 2 (=check) computes every hit again and stops on a difference. |
| `sampled_sub` | 1658-1663 | static SubRange (uint64_t) | vk_texture_by_id_locked, sub_of |  |
| `feedback_scan` | 1667-1705 | static uint32_t (VkExec *, const GfxShader *) | gfx_shader_resources, vk_texture_slots_gen, td_mode, __builtin_prefetch, slot_still, vk_texture_lock, sampled_sub, memc… | Attachments of the open pass the fragment shader fs samples; kept while the shader, the texture bindings and the pass stay the same. |
| `feedback_prepare` | 1709-1726 | static uint32_t (VkExec *, const GfxShader *) | vk_ctx, feedback_scan, vk_exec_pass_end, vk_exec_pass_begin | Before the pipeline lookup of a draw with fragment shader fs: learns and restarts as the mode says. Returns the sampled attachments in the feedback layout (the pipeline's feedback flag and feedback_b… |
| `feedback_barrier` | 1729-1742 | static void (VkExec *) | rc_vkCmdPipelineBarrier2 | By-region barrier inside the pass: earlier attachment writes become visible to this draw's fragment shader reads. |
| `feedback_written` | 1746-1751 | static void (VkExec *, const VkPipeState *) | vk_ctx, vk_pipeline_target_wmask | Marks the attachments the draw with state s writes: colour targets with a nonzero effective write mask, depth with depth writes or the stencil test on. |
| `texel_view` | 1763-1822 | static VkBufferView (VkExec *, uint64_t, int) | vk_ctx, vk_texture_slot_desc, nvn_fmt_bpb, tex_vk_format, warn_once, vk_caps_texel_align, vk_mem_resolve, lt_bind (+14) |  |
| `tex_slot_of` | 1829-1834 | static int (const GfxShaderRes *, int) |  | fastball: the texture handle a TEX resource reads, as the shader would form it: the texture word, ORed with the sampler word bound at its separate sampler slot when it has one (gfx.h samp_type; Ryuji… |
| `res_tex_handle` | 1836-1845 | static uint64_t (const VkExec *, int, const GfxShaderRes *, int) | tex_slot_of |  |
| `td_index` | 1868-1870 | static uint32_t (uint64_t, uint32_t, int) |  |  |
| `tex_info_lookup` | 1872-1901 | static void (VkExec *, const GfxShaderRes *, uint64_t, int, int, VkDescriptorImageInfo *) | td_mode, tex_info_full, vk_texture_slots_gen, vk_texture_epoch, vk_sampler_gen, td_index, slot_still, vk_texture_by_id_… |  |
| `tex_info_full` | 1904-1963 | static void (VkExec *, const GfxShaderRes *, uint64_t, int, int, VkDescriptorImageInfo *, VkImag… | vk_texture_by_id_locked, get_view, vk_texture_storage_bound_locked, vk_watch_hit, rt_log, in_fbl, vk_exec_view_aspect, … |  |
| `twin_free` | 1982-1989 | static void (void *) | vk_ctx, vkDestroyImageView, vmaDestroyImage, free |  |
| `twin_buf_free` | 1992-1996 | static void (void *) | vmaDestroyBuffer, vk_ctx, free |  |
| `twin_format` | 1998-2016 | static VkFormat (const VkTexImage *) | rt_knob, vkGetPhysicalDeviceFormatProperties2, vk_ctx, rt_log |  |
| `twins_release` | 2018-2027 | static void (VkCtx *) | vkDestroyImageView, vmaDestroyImage, memset, vmaDestroyBuffer |  |
| `twin_update` | 2031-2122 | static Twin *(VkExec *, const VkTexImage *) | twin_format, vk_ctx, vmaCreateBuffer, malloc, rt_fatal, vk_completion_add, vk_sync_issued, twin_buf_free (+7) | The twin of img holding img's current texels, the copies recorded into ex->cb; NULL when img needs none or it cannot be made. |
| `tex_info` | 2130-2142 | static void (VkExec *, const GfxShaderRes *, uint64_t, int, int, VkDescriptorImageInfo *) | tex_info_lookup, vk_texture_by_id_locked, res_view_type, twin_update |  |
| `alloc_set` | 2144-2174 | static VkDescriptorSet (VkExec *, VkDescriptorSetLayout) | cb_res, vk_ctx, vkAllocateDescriptorSets, rt_fatal, grow, plat_mutex_lock, plat_mutex_unlock, vkCreateDescriptorPool |  |
| `support_in` | 2176-2181 | static void (const VkExec *, float *) |  |  |
| `pcss_params` | 2188-2200 | static const float *(void) | cfg_int, cfg_get, atof, rt_log | TOTK_PCSS (percent, 0 = off): the pcss field of the support buffer, which translator patch 0010 reads in every explicit-LOD compare on a 2D array texture (the sun cascades). x: penumbra width in UV p… |
| `shadow_spread_params` | 2208-2216 | static const float *(void) | cfg_int | The shadow_spread field of the support buffer: the factor translator patch 0011 applies to the lighting shaders' sun shadow filter offset (element 56 .xy of their lighting block), 1 / TOTK_SHADOW_SCA… |
| `support_fill` | 2218-2233 | static void (uint8_t *, float, float, float) | memset, memcpy, pcss_params, shadow_spread_params, vk_hdr_wanted, vk_hdr_support |  |
| `bind_stats_on` | 2240-2246 | static int (void) | cfg_get, strcmp | TOTK_BIND_STATS=1: bindings and descriptors per draw of each stage (Task 2.2's choice of the pushed stage), and how often a draw repeats the previous one, logged every 20000 draws: pushes recorded an… |
| `bind_stats` | 2248-2264 | static void (const VkPipeInfo *) | bind_stats_on, rt_log |  |
| `repeat_stats` | 2267-2291 | static void (const VkExec *, const VkPipeInfo *) | bind_stats_on, memset, memcpy, memcmp | The bound state a draw reads, compared with the previous draw's (TOTK_BIND_STATS only). |
| `push_skip_on` | 2293-2299 | static int (void) | cfg_bool |  |
| `bind_skip_on` | 2320-2327 | static int (void) | cfg_value, strcmp, rt_log | A graphics draw whose descriptor inputs equal the previous graphics draw's in this command buffer skips building its sets: every write would be the same, the push would be skipped and the allocated s… |
| `rs_add` | 2329-2333 | static void (RsRange *, uint32_t *, const VkExec *, const void *, size_t) |  |  |
| `rs_list` | 2335-2396 | static const RsList *(const VkExec *, const VkPipeInfo *) | nvn_hm_init, nvn_hm_get, nvn_stage_of, c0_on, rs_add, ssbo_slot, ubo_ptr_res, tex_slot_of (+4) |  |
| `bind_sig` | 2401-2466 | static int (const VkExec *, const VkPipeInfo *) | rs_list, vk_texture_slots_gen, vk_texture_epoch, vk_sampler_gen, vk_mem_gen, vk_usnap_gen, support_in, memcpy (+5) | The signature of a graphics draw's descriptor inputs into RS; 1 when it equals the stored one. The bound-slot bytes are compared only when a bind op ran since they were stored or the pipeline changed… |
| `write_set` | 2470-2479 | static void (const VkPipeInfo *, uint32_t, VkDescriptorSet, const VkDescSlot *, VkWriteDescripto… | vk_pipeline_update_tpl_fn, vk_ctx, vkUpdateDescriptorSets | Writes allocated set s from its packed descriptors d: through the layout's update template, or with the write structs w[i0..i1) when it has none. |
| `bind_resources` | 2487-2686 | static void (VkExec *, const VkPipeInfo *) | rt_fatal, bind_stats, bind_skip_on, bind_sig, vk_mem_count, lt_build_again, memcpy, lt_on (+24) | Writes the pipeline's sets from the bound state: set 0, and set 1 with independent layouts. Each is pushed into the command buffer, or allocated, written and bound; a graphics set whose contents equa… |
| `bind_pipeline` | 2690-2697 | static void (VkExec *, VkPipelineBindPoint, VkPipeline) | rc_vkCmdBindPipeline |  |
| `draw_viewport` | 2699-2710 | static VkViewport (VkExec *) | vk_dlaa_viewport |  |
| `record_fixed` | 2712-2742 | static void (VkExec *) | draw_viewport, rc_vkCmdSetViewportWithCount, vk_exec_scissor, rc_vkCmdSetScissorWithCount, rc_vkCmdSetDepthBias, rc_vkC… |  |
| `vb_used_on` | 2745-2749 | static int (void) | cfg_bool | TOTK_VB_USED=0: every bound stream is resolved and bound, also those the draw's vertex input does not read. |
| `bind_vertex_buffers` | 2751-2798 | static void (VkExec *) | vk_pipeline_vertex_input_dynamic, vb_used_on, vk_mem_gen, lt_draw, vk_mem_resolve, vk_mem_use, memcpy, memcmp (+3) |  |
| `pipe_skip_mode` | 2811-2822 | static int (void) | cfg_value, strcmp, rt_log | TOTK_PIPE_SKIP: which draws are skipped, rather than waited for, while their shaders or pipeline build. strict (0): only draws whose pass targets were all rendered in the previous presented frame; a … |
| `memo_key` | 2841-2846 | static void (const VkExec *, uint32_t, MemoKey *) | memcpy |  |
| `memo_match` | 2848-2857 | static int (const VkExec *, uint32_t, MemoKey *) | memcmp |  |
| `shader_memo_on` | 2859-2865 | static int (void) | cfg_value, strcmp |  |
| `pipe_memo_on` | 2869-2872 | static int (void) | cfg_bool |  |
| `aa_composite` | 2880-2906 | static int (VkExec *, const GfxShader *) | cfg_get, strtoul, find_stage, rt_log | fastball: antialiasing of the 3D scene (vk_aa.c, MLB_AA). MLB's frame ends with one full-screen draw that tone-maps its 3D scene (texture 0 of that draw: 1440x810 B10G11R11 at 0x154ea0000), scales it… |
| `aa_before_draw` | 2909-2955 | static void (VkExec *, const GfxShader *) | vk_aa_on, vk_fsr_scene_on, vk_dlaa_on, aa_composite, gfx_shader_resources, res_tex_handle, vk_texture_by_id, vk_exec_ba… | fsr_swapped (above tex_info): aa_before_draw set vk_dlaa_swap_img for this draw; prepare_draw clears it after |
| `prepare_draw` | 2963-3000 | static int (VkExec *, int, int32_t, int) | vk_exec_dq_end, prepare_draw_inner, drawlog_now_l, vk_exec_targets_watched, find_stage, vk_exec_targets_describe, rt_lo… |  |
| `prepare_draw_inner` | 3001-3146 | static int (VkExec *, int, int32_t, int) | cb_res, dummies_init, vk_exec_noatt_dims, vk_exec_pass_end, vk_exec_pass_begin, vk_exec_scissor, warn_once, shader_memo… |  |
| `mo_grow` | 3219-3226 | static void *(void *, int *, int, size_t) | realloc, rt_fatal |  |
| `mo_mask_note` | 3230-3241 | static void (uint32_t, const GfxShader *) | gfx_shader_resources |  |
| `mo_drop` | 3243-3246 | static void (void) |  |  |
| `mo_begin` | 3253-3261 | static void (VkExec *, uint64_t) | mo_drop, memset | Starts this frame's list (the old one, never executed, is dropped). |
| `mo_fs` | 3263-3273 | static const GfxShader *(int) | memcpy, gfx_shader_own, rt_log |  |
| `mo_write` | 3276-3285 | static VkWriteDescriptorSet (const VkPipeBinding *, const VkDescSlot *) |  | The write of binding b from its packed descriptors. |
| `mo_desc` | 3292-3361 | static int (VkExec *, const VkPipeInfo *, MoDraw *) | mo_grow, memset, nvn_stage_of, support_in, memcmp, support_fill, scratch, memcpy (+10) | The descriptors of a motion draw, packed into MQ.desc at q->desc without the binding caches of the command buffer being replayed (B, DS, RS), which then stay true for its next draw: uniform buffers (… |
| `mo_vertex_buffers` | 3365-3388 | static uint32_t (VkExec *) | vk_mem_gen, memcmp, vk_pipeline_vertex_input_dynamic, mo_grow, vk_mem_resolve, vk_mem_use, memcpy | The draw's vertex buffers as bind_vertex_buffers resolves them, into MQ.vb; the previous entry again while the ranges and vk_mem_gen are the same (most motion draws in a row are one model's parts). |
| `mo_emit` | 3392-3446 | static void (VkCommandBuffer) | vk_pipeline_vertex_input_dynamic, rc_vkCmdBindPipeline, vk_pipeline_set_dynamic, memcmp, rc_vkCmdSetViewportWithCount, … | Records the list into cb (the replay's command buffer, inside the motion pass's rendering), skipping what the draw before already set. |
| `mvobj_draw` | 3449-3457 | static void (VkExec *, const p_draw_idx *, VkBuffer, VkDeviceSize) | vk_mvprev_on, rt_knob, mvobj_draw_, kern_now_ns |  |
| `mvobj_banks` | 3461-3492 | static void (VkExec *) | rt_knob, gfx_shader_resources, vk_usnap_bytes, memcpy, memcmp, snprintf, rt_log | TOTK_MVOBJ_BANKS=1 (test): for scene draws, the words of each other uniform bank (c3, c6, c8-c16) that changed since the same shader's draw last frame, logged at frame 3000: where the time that moves… |
| `mo_similar` | 3497-3514 | static int (const uint8_t *, const uint8_t *, uint64_t, int *) | memcmp, memcpy, fabsf | 1: old is cur a little changed or the same (every float within 10 %, at least 1.0 and at most 4.0); *changed: not the same. The cap: TotK's world positions are in the thousands, and 10 % of them let … |
| `mo_prev_block` | 3519-3562 | static int (int, const p_bind_buf *, VkDescriptorBufferInfo *, int *) | cfg_get, strtol, __builtin_ia32_rdtsc, vk_mvprev_find, vk_usnap_find, vk_usnap_map, vk_usnap_bytes, memcmp (+1) | Last frame's copy of a block, accepted when it is this frame's block a little changed (mo_similar, which see): a block of another object the address rule found would make motion up. 1 and *out: found… |
| `mo_prev_cached` | 3566-3577 | static int (int, const p_bind_buf *, VkDescriptorBufferInfo *, int *) | mo_prev_block | mo_prev_block once per block and list: many draws share their blocks (the scene's c14, a model's c7 and c9 across its parts), and the lookup with its comparison was most of the checks' time. |
| `mvobj_draw_` | 3579-3800 | static void (VkExec *, const p_draw_idx *, VkBuffer, VkDeviceSize, uint64_t) | mvobj_banks, gfx_shader_resources, kern_now_ns, mo_begin, limits_init, shader_for, gfx_shader_outputs, gfx_shader_mvpre… |  |
| `vk_mvobj_execute` | 3802-3900 | int (VkExec *, uint64_t, VkImageView, VkImageView, VkFormat, uint32_t, uint32_t) | rt_log, snprintf, rt_knob, mo_drop, kern_now_ns, rc_vkCmdBeginRendering, mo_emit, rc_vkCmdEndRendering (+1) |  |
| `bind_index` | 3902-3908 | static void (VkExec *, const void *, uint64_t, VkIndexType) | memcpy, scratch, rc_vkCmdBindIndexBuffer |  |
| `vk_drawlog_arm_at` | 3916-3919 | void (long) | vk_drawlog_frame |  |
| `vk_drawlog_frame` | 3920-3928 | long (void) | cfg_get, strcmp, atol |  |
| `drawlog_now_l` | 3930 | static long (void) | drawlog_now |  |
| `drawlog_now` | 3931-3934 | static int (void) | vk_drawlog_frame |  |
| `dq_cb_now` | 3955-3963 | static void (const VkExec *, const p_bind_buf *, float *) | memset, vk_usnap_bytes, memcpy, plat_mem_readable, upd_apply |  |
| `dq_ready` | 3965-3975 | static int (void) | vk_ctx, vkCreateQueryPool, vkResetQueryPool |  |
| `wq_begin` | 3985-4003 | static void (VkExec *, uint32_t, uint32_t, uint64_t, uint32_t, int) | vk_exec_oq_active, vkCreateQueryPool, vk_ctx, vkResetQueryPool, rc_vkCmdBeginQuery |  |
| `vk_watch_queries_report` | 4004-4017 | void (void) | vkGetQueryPoolResults, vk_ctx, rt_log |  |
| `vk_exec_dq_end` | 4019-4029 | void (VkExec *) | rc_vkCmdEndQuery |  |
| `dq_begin` | 4031-4046 | static int (VkExec *) | vk_exec_oq_active, dq_ready, rc_vkCmdBeginQuery, memcpy, dq_cb_now |  |
| `vk_drawlog_now` | 4048 | int (void) | drawlog_now |  |
| `vk_drawlog_near` | 4051-4055 | int (void) | vk_drawlog_frame | fastball diagnosis: 1 in the drawlog frame, 2-3 in the two frames after it (their copies and pass targets are logged too, so a texture another frame fills shows where it comes from); 0 otherwise. |
| `cmpf` | 4059-4062 | int (const void *, const void *) |  | The first four vertices' attribute 0 of a draw that wrote no pixel: as floats (RGBA32F 0x2e, RGB32F 0x22, RGBA16F 0x29) and the first words raw. |
| `dq_peek` | 4064-4094 | static void (uint32_t) | vk_capture_read, rt_log, snprintf, memcpy |  |
| `dq_vs_log` | 4098-4118 | static void (uint32_t, uint64_t) | snprintf, rt_log, vk_capture_read | A draw's vertex constants c3..c5, and the translations of the first 16 matrices (64 bytes each, column 3) of its storage buffer 1 (the bone palette of MLB's skinned shaders) once per buffer. |
| `vk_drawq_report` | 4120-4274 | void (void) | vk_ctx, memset, rt_log, snprintf, vkGetQueryPoolResults, dq_peek, vk_capture_read, vk_texture_by_id (+13) |  |
| `dump_draw_buffers` | 4278-4320 | static void (VkExec *, uint32_t, uint32_t, const char *) | snprintf, rt_config, fopen, fprintf, vk_mem_resolve, memcpy, fclose, rt_log | fastball diagnosis: every uniform buffer (up to 0x1000 bytes) and the first bytes of every storage buffer bound to the vertex and fragment stages, as floats and hex, into <profile>/drawdump-<frame>-<… |
| `watch_draw` | 4324-4413 | static void (VkExec *, const char *, int) | vk_watch_hit, find_stage, drawlog_now, wq_begin, dump_draw_buffers, rt_log, gfx_shader_resources, res_tex_handle (+7) | fastball diagnosis (black heads): a draw into a watched render target (vk_watch_hit), with what its fragment shader reads; the textures of the first such draw are kept for the watch's PNGs (vk_captur… |
| `drawtex_match` | 4417-4433 | static int (uint32_t) | cfg_get, strtoul | fastball: MLB_DRAWTEX=<fs hash>[,<fs hash>...] (hex, as drawlog prints them): draws of the drawlog frame with one of those fragment shaders list their textures, and the capture saves those textures a… |
| `draw_label` | 4438-4452 | static void (VkExec *, const char *, int) | snprintf, gfx_shader_resources, res_tex_handle, vk_texture_by_id, rec_label | fastball: under RenderDoc each draw is preceded by a label naming its colour target and the guest address of every texture its fragment shader reads (by binding), so a capture shows what a draw sampl… |
| `draw_note` | 4454-4660 | static void (VkExec *, const char *, int, int) | watch_draw, vk_debug_names_on, draw_label, drawlog_now, dq_begin, find_stage, vk_mem_resolve, snprintf (+11) |  |
| `op_draw` | 4662-4691 | static void (VkExec *, const p_draw *) | prepare_draw, draw_note, malloc, rt_fatal, bind_index, free, rc_vkCmdDrawIndexed, rc_vkCmdDraw |  |
| `restart_for` | 4698-4710 | static int (const VkExec *, int, int) | vk_pipeline_topology, warn_once | Primitive restart of an indexed draw. NVN restarts strips wherever an index equals the SetPrimitiveRestart value; Vulkan restarts only at the all-ones value of the bound index type, and only strips a… |
| `op_draw_idx` | 4712-4749 | static void (VkExec *, const p_draw_idx *) | warn_once, restart_for, prepare_draw, draw_note, lt_draw, vk_mem_resolve, vk_mem_count, malloc (+8) |  |
| `op_draw_idx_ind` | 4754-4776 | static void (VkExec *, const p_draw_idx_ind *) | warn_once, vk_mem_resolve, prepare_draw, restart_for, draw_note, lt_draw, vk_mem_use, rc_vkCmdBindIndexBuffer (+3) | DrawElementsIndirect: the arguments are read by the GPU from the pool buffer (they are often written by an earlier dispatch), as nxnative nvn_mtl.m does. The base instance stays out of c0 (0x644): c0… |
| `op_dispatch` | 4782-4989 | static void (VkExec *, const p_dispatch *) | vk_texture_cube_pending, vk_texture_cube_flush, warn_once, drawlog_now_l, find_stage, vk_texture_slot_desc, rt_log, nvn… |  |
| `op_dispatch_ind` | 4993-5032 | static void (VkExec *, const p_dispatch_ind *) | warn_once, vk_mem_resolve, cb_res, dummies_init, shader_for, vk_pipeline_compute, vk_exec_barrier, vk_mem_use (+11) | DispatchComputeIndirect: vkCmdDispatchIndirect from the pool buffer. The shader reads the group counts from c0 0x200, so they are copied there on the GPU, into a c0 range no other dispatch uses, befo… |
| `ov_on` | 5054-5057 | static int (void) | rt_knob, rt_ab |  |
| `ov_out_on` | 5063-5067 | static int (void) | rt_knob, rt_ab | TOTK_UB_OVERLAY_OUT: updates between passes become overlays too. Copied at once, each needs a full barrier of its own, and the copy it records makes the next update or pass begin need another: a run … |
| `ovh_clear` | 5079-5081 | static void (OvHash *) | memset |  |
| `ovh_find` | 5082-5086 | static uint32_t (OvHash *, uint64_t, uint64_t) |  |  |
| `ovh_get` | 5087-5090 | static int (OvHash *, uint64_t, uint64_t) | ovh_find |  |
| `ovh_put` | 5091-5094 | static void (OvHash *, uint64_t, uint64_t, uint32_t) | ovh_find |  |
| `ovh_reset` | 5095 | static void (void) | ovh_clear |  |
| `ov_sub` | 5097-5104 | static void (const VkExec *) | rt_log, ovh_reset |  |
| `ov_span` | 5106-5113 | static void (void) |  |  |
| `ov_compact` | 5116-5125 | static void (void) | ovh_reset, ovh_put | Drops the dead entries of both lists, in order, and indexes the rest again: when one list is full. |
| `ov_add` | 5129-5140 | static void (uint64_t, uint64_t, VkBuffer, VkDeviceSize, const VkMemSpan *) | ovh_get, ovh_put | A new overlay of [lo, hi), and its copy. An older overlay or pending copy of exactly that range is dropped: the new one covers it, and the terrain rewrites one block before each draw, so the lists st… |
| `ovf_first` | 5146-5154 | static uint32_t (uint64_t) |  | fastball: OV.f holds the submission's GPU writes of other kinds as disjoint ranges sorted by address, merged where they overlap or touch, so a lookup is a binary search. It was a list in arrival orde… |
| `ovf_add` | 5155-5179 | static void (uint64_t, uint64_t) | memmove |  |
| `ov_foreign_hits` | 5180-5184 | static int (uint64_t, uint64_t) | ovf_first |  |
| `ov_retire` | 5188-5194 | static void (uint64_t, uint64_t) | ov_span | The overlays over [lo, hi) no longer hold the newest bytes: the real buffer does. Their copies were recorded already (the write came after a barrier, or ub_written brought them forward), so they only… |
| `vk_exec_ub_foreign` | 5197-5202 | void (VkExec *, uint64_t, uint64_t) | ov_sub, ovf_add, ov_retire | A GPU write of another kind into [addr, addr+n) in this submission (vk_exec_xfer.c note_gpu_write, storage bindings). |
| `ovg_clear` | 5213-5216 | static void (void) | memset |  |
| `ovg_slot` | 5217 | static uint32_t (uint64_t) |  |  |
| `ovg_has` | 5218-5223 | static int (uint64_t) | ovg_slot |  |
| `ovg_add` | 5224-5232 | static void (uint64_t) | ovg_slot |  |
| `vk_exec_ub_flush` | 5235-5291 | void (VkExec *) | rc_vkCmdPipelineBarrier2, ovg_clear, ovg_has, ovg_add, rc_vkCmdCopyBuffer, ovh_reset, ov_span | Records the copies of the updates overlaid so far, behind a barrier against the draws that read the old bytes. |
| `vk_exec_ub_perf` | 5294-5314 | void (void) | rt_log | TOTK_TRACE=perf, every 600 submissions: per submission, the updates and how many stayed in their pass. |
| `ub_bind` | 5318-5363 | static int (VkExec *, uint64_t, uint64_t, uint64_t, VkDescriptorBufferInfo *) | vk_mem_resolve, vk_exec_barrier, vk_exec_pass_begin, scratch, vk_usnap_bytes, memcpy, memset, ov_foreign_hits (+1) | The scratch bytes of a uniform or storage binding [addr, addr+n) an overlay of this submission touches: 1 with *out set, 0 when none does. |
| `ub_written` | 5368-5378 | static void (VkExec *, uint64_t, uint64_t) | vk_exec_barrier, vk_exec_pass_begin | Before a binding the shader writes: overlaid updates whose copies are still pending go to the buffer first, behind a barrier, and the pass restarts, so the shader's writes land after them as they did… |
| `op_update_ub` | 5380-5421 | static void (VkExec *, const p_update_ub *) | vk_mem_resolve, warn_once, cb_res, ov_on, ov_sub, ov_out_on, ov_compact, ov_foreign_hits (+12) |  |
| `bind_handles` | 5425-5431 | static void (uint64_t *, int, const p_bind_handles *) | warn_once, memcpy |  |
| `graphics_program` | 5444-5506 | static const prog_t *(const VkExec *) | plat_mutex_lock, calloc, rt_fatal, find_stage_scan, nvn_new_serial, rt_log, plat_mutex_unlock |  |
| `vk_exec_op_draw` | 5508-5599 | void (VkExec *, uint32_t, const void *) | graphics_program, memcpy, memset, bind_handles, op_update_ub, op_draw, op_draw_idx, op_dispatch (+4) |  |
| `vk_mvobj_frame_masks` | 5602 | const char *(void) |  | The last executed list's draws as " <position banks>/<changed banks>:<draws>" (bit n: cn), for TOTK_MV_CHECK's lines. |

## `runtime/gfx/vk_exec_xfer.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `warn_once` | 52-61 | static void (int, const char *, ...) | __va_start, vsnprintf, rt_log |  |
| `max1` | 63 | static uint32_t (uint32_t) |  |  |
| `guest_written_cb` | 70-74 | static void (void *) | vk_gpu_written, free |  |
| `note_gpu_write` | 77-86 | static void (VkExec *, uint64_t, uint64_t) | vk_usnap_drop, vk_exec_ub_foreign, nvn_gpu_only, malloc, rt_fatal, vk_mem_gpu_pending, vk_completion_add, guest_written… | The GPU wrote [addr, addr+size) of CPU-visible memory: tell the texture cache once the fence is reached. |
| `evs_find` | 97-108 | static int (const volatile uint32_t *, int) |  |  |
| `evs_recorded` | 109-113 | static void (const volatile uint32_t *, uint64_t) | evs_find, kern_now_ns |  |
| `evs_applied` | 114-118 | static void (const volatile uint32_t *, uint64_t) | evs_find, kern_now_ns |  |
| `gfx_event_story` | 122-136 | void (const volatile uint32_t *, uint64_t, char *, size_t) | vk_completion_story, evs_find, snprintf, gfx_fence_story | One line for a long wait on the event word val that began at t0 (nvn_api_core.c): its newest signal, that signal's submission (queued, replayed), and the timeline with the completion queue. |
| `eb_flush` | 152-172 | static void (void) | rt_log, memset |  |
| `gfx_event_wait_end` | 173-202 | void (const volatile uint32_t *, uint64_t, uint64_t, uint64_t) | eb_flush, evs_find, gfx_fence_times, vk_sync_value_times, vk_sync_phase_times, vk_sync_submit_h0 |  |
| `event_cb` | 204-210 | static void (void *) | evs_applied, free |  |
| `write_counter` | 213-216 | static void (uint64_t, uint64_t) | kern_now_ns, memcpy | NVNcounterData = {counter, timestamp}; timestamps are Tegra 19.2 MHz ticks (the base of GetSystemTick). |
| `oq_force_on` | 221-229 | static int (void) | cfg_get, strcmp, rt_log |  |
| `counter_cb` | 232-237 | static void (void *) | write_counter, oq_force_on, free |  |
| `oq_ready` | 276-299 | static int (void) | vk_ctx, vkGetPhysicalDeviceFeatures2, rt_log, vkCreateQueryPool, vkResetQueryPool |  |
| `oq_close` | 301-312 | static void (VkExec *) | rc_vkCmdEndQuery, realloc, rt_fatal |  |
| `vk_exec_oq_draw` | 314-327 | void (VkExec *) | warn_once, rc_vkCmdBeginQuery |  |
| `vk_exec_oq_pass_end` | 329 | void (VkExec *) | oq_close |  |
| `vk_exec_oq_active` | 331 | int (void) |  |  |
| `vk_exec_xfer_shutdown` | 333-338 | void (void) | vkDestroyQueryPool, vk_ctx, memset |  |
| `oq_cb` | 340-377 | static void (void *) | vk_ctx, vkGetQueryPoolResults, vk_device_fault_report, rt_fatal, vkResetQueryPool, rt_log, plat_inc32, write_counter (+… |  |
| `oq_segment` | 380-388 | static void (VkExec *, uint64_t, int) | oq_close, malloc, rt_fatal, memcpy, vk_completion_add, oq_cb | Hands the segment to the completion thread with a report (addr; 0: no CPU-visible memory) or a reset. |
| `reset_counter` | 390-394 | static void (VkExec *, const p_reset_counter *) | oq_ready, oq_segment |  |
| `oq_report` | 398-406 | static void (VkExec *, uint64_t) | oq_segment, rt_log | A samples-passed report: the segment goes with it (addr 0: no CPU-visible memory) and counting stops until the next reset, unless reports came without resets before. |
| `ev_apply` | 429-435 | static void (EvRec *) | evs_applied |  |
| `ev_cb` | 436-453 | static void (void *) | plat_mutex_lock, ev_apply, plat_mutex_unlock |  |
| `gfx_event_poll` | 454-471 | void (void) | plat_mutex_lock, ev_apply, plat_mutex_unlock |  |
| `ev_init` | 472-495 | static int (void) | cfg_get, strcmp, vk_ctx, vmaCreateBuffer, memset, rt_log |  |
| `signal_event` | 497-533 | static void (VkExec *, const p_signal_event *) | evs_recorded, ev_init, malloc, rt_fatal, vk_completion_add, event_cb, plat_mutex_lock, plat_mutex_unlock (+5) |  |
| `report_counter` | 535-568 | static void (VkExec *, const p_report_counter *) | plat_inc32, rt_log, nvn_gpu_only, snprintf, oq_ready, oq_report, vk_mem_resolve, rt_fatal (+4) |  |
| `counter_word` | 573-584 | static int (uint64_t, uint64_t *) | vk_sync_fence_done, nvn_gpu_only, vk_mem_resolve, memcpy, vk_mem_count | 1: *v read, 0: not readable, 2: a samples-passed report not done yet (unknown) |
| `cond_enabled` | 586-595 | static int (const p_render_cond *) | counter_word, warn_once |  |
| `sub_resolve` | 609-649 | static int (const tex_t *, const view_t *, int, const NVNcopyRegion *, int, Sub *) | memset, tex_vk_format, warn_once, nvn_fmt_bpb, vk_texture_get, max1 | Resolves tex, its view and a copy region to image coordinates. 0 (warned) when the copy cannot be replayed. |
| `sub_layers` | 651-654 | static VkImageSubresourceLayers (const Sub *) |  |  |
| `sub_offset` | 656-658 | static VkOffset3D (const Sub *) |  |  |
| `sub_extent` | 660-662 | static VkExtent3D (const Sub *) |  |  |
| `buffer_side` | 666-689 | static int (const VkExec *, const Sub *, uint64_t, uint64_t *, VkBufferImageCopy *, VkMemSpan *) | warn_once, vk_mem_resolve, vk_mem_pick, sub_layers, sub_offset, sub_extent | Buffer side of a texture <-> buffer copy: bytes covered, pitches, Vulkan buffer span (a VRAM mirror when the pool has one). |
| `copy_buffer_image` | 691-725 | static void (VkExec *, const p_copy_b2t *, int) | vk_drawlog_near, rt_log, sub_resolve, warn_once, buffer_side, vk_mem_count, vk_exec_pass_end, vk_exec_barrier (+7) |  |
| `copy_t2t` | 728-791 | static void (VkExec *, const p_copy_t2t *) | vk_drawlog_near, rt_log, sub_resolve, warn_once, sub_layers, vk_watch_hit, vk_exec_pass_end, vk_exec_barrier (+6) |  |
| `copy_b2b` | 795-833 | static void (VkExec *, const p_copy_b2b *) | vk_drawlog_now, rt_log, vk_watch_hit, vk_mem_resolve, warn_once, vk_mem_pick, vk_exec_pass_end, vk_exec_barrier (+4) |  |
| `clear_buf` | 839-868 | static void (VkExec *, const p_clear_buf *) | vk_drawlog_now, rt_log, warn_once, vk_mem_resolve, vk_exec_pass_end, vk_exec_barrier, vk_mem_pick, rc_vkCmdFillBuffer (… |  |
| `int_format` | 872-883 | static int (VkFormat) |  |  |
| `clear_tex` | 887-928 | static void (VkExec *, const p_clear_tex *) | sub_resolve, max1, warn_once, int_format, memcpy, vk_exec_pass_end, vk_exec_barrier, rc_vkCmdClearColorImage (+4) | Whole levels only (vkCmdClear*Image has no rectangle); partial regions, channel masks and a view that reinterprets the format are skipped (MacNativeGames does not replay them either, nvn_mtl.m). |
| `vk_exec_op_xfer` | 930-950 | void (VkExec *, uint32_t, const void *) | vk_contact_flush, copy_b2b, copy_buffer_image, copy_t2t, clear_tex, signal_event, report_counter, reset_counter (+4) |  |

## `runtime/gfx/vk_ffx.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `vk_ffx_wanted` | 63-67 | int (void) | strcmp, cfg_value |  |
| `vk_ffx_available` | 69 | int (void) |  |  |
| `vk_ffx_ml_wanted` | 71 | int (void) | strcmp, cfg_value |  |
| `vk_ffx_ran` | 73 | void (void) | plat_now_ns |  |
| `vk_ffx_missing` | 75-90 | const char *(void) | plat_exe_path, plat_last_sep, snprintf, plat_file_exists |  |
| `vk_ffx_has4` | 92 | int (void) |  |  |
| `vk_ffx_status` | 94-110 | const char *(void) | vk_ffx_wanted, strcmp, cfg_value, plat_now_ns |  |
| `vk_ffx_init` | 112-183 | void (void) | vk_ffx_wanted, vk_dlaa_available, rt_log, cfg_value, plat_exe_path, plat_last_sep, snprintf, plat_file_exists (+6) |  |
| `ffx_message` | 186-189 | static void (uint32_t, const wchar_t *) | rt_log | MLB_FSR_DEBUG=1 (test): AMD's runtime checks what it is given and says what it finds wrong here |
| `ctx_make` | 191-221 | static Ctx *(const VkFfxFrame *, int) | vk_ctx, rt_knob, vkGetDeviceProcAddr, ffx_message, create, rt_log, calloc, destroy (+1) |  |
| `vk_ffx_destroy` | 223-228 | void (void *) | destroy, free |  |
| `vk_ffx_ctx_ml` | 230 | int (const void *) |  |  |
| `depth_has_stencil` | 232-234 | static int (VkFormat) |  |  |
| `inputs_layout` | 238-263 | static void (VkCommandBuffer, const VkFfxFrame *, int) | depth_has_stencil, rc_vkCmdPipelineBarrier2 | The inputs (three, four with the reactive mask) between GENERAL and shader-read (to_read) for AMD's runtime, through the recorder. |
| `res` | 265-276 | static struct FfxApiResource (VkImage, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t) | memset |  |
| `color_format` | 278-284 | static uint32_t (VkFormat) |  |  |
| `vk_ffx_dispatch` | 286-354 | int (VkCommandBuffer, void **, const VkFfxFrame *) | vk_ffx_available, color_format, rt_log, vk_ffx_ml_wanted, ctx_make, depth_has_stencil, cfg_version, atof (+5) |  |

## `runtime/gfx/vk_formats.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `tex_vk_format` | 106-162 | int (int, TexVkFormat *) | memset, vk_astc_native, vk_astc_bc, memcpy, vk_ctx, tex_vk_format_supported |  |
| `tex_vk_format_supported` | 164-170 | int (const TexVkFormat *) | vk_ctx, vkGetPhysicalDeviceFormatProperties |  |

## `runtime/gfx/vk_fsr.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `make_pipeline` | 48-60 | static VkPipeline (VkCtx *, const uint32_t *, size_t) | vkCreateShaderModule, vkCreateComputePipelines, vkDestroyShaderModule |  |
| `init` | 62-95 | static int (VkCtx *) | vkGetDeviceProcAddr, rt_log, vkCreateDescriptorSetLayout, vkCreatePipelineLayout, vkCreateSampler, make_pipeline |  |
| `free_images` | 97-105 | static void (VkCtx *) | vkDestroyImageView, vmaDestroyImage |  |
| `ensure_images` | 107-139 | static int (VkCtx *, uint32_t, uint32_t) | vk_queue_lock, vkDeviceWaitIdle, vk_queue_unlock, free_images, vmaCreateImage, vkCreateImageView |  |
| `barrier` | 141-151 | static void (VkCommandBuffer, VkImage, VkImageLayout, VkImageLayout, VkPipelineStageFlags2, VkAc… | rc_vkCmdPipelineBarrier2 |  |
| `bind_pass` | 153-163 | static void (VkCommandBuffer, VkPipeline, VkImageView, VkImageView, const float *) | rc_vkCmdBindPipeline, rec_push, rc_vkCmdPushConstants |  |
| `vk_fsr_record` | 165-223 | int (VkCommandBuffer, unsigned int, VkImage, VkFormat, int, int, const int *, VkImage, co… | strcmp, cfg_value, vk_ctx, init, ensure_images, vkDestroyImageView, vkCreateImageView, cfg_int (+5) |  |
| `scene_set_free` | 253-262 | static void (void *) | vk_ctx, vkDestroyImageView, vmaDestroyImage, free |  |
| `scene_set_make` | 264-298 | static SceneSet *(VkCtx *, VkImage, VkFormat, uint32_t, uint32_t) | calloc, vmaCreateImage, scene_set_free, vkCreateImageView |  |
| `vk_fsr_scene_on` | 300 | int (void) | strcmp, cfg_value |  |
| `vk_fsr_scene` | 302-358 | int (VkCommandBuffer, uint64_t, VkImage, VkFormat, uint32_t, uint32_t, uint32_t, uint32_t… | vk_fsr_scene_on, vk_ctx, init, vk_completion_add, scene_set_free, scene_set_make, rt_log, barrier (+3) |  |
| `vk_fsr_release` | 360-374 | void (void) | vk_ctx, scene_set_free, memset, free_images, vkDestroyImageView, vkDestroyPipeline, vkDestroySampler, vkDestroyPipeline… |  |

## `runtime/gfx/vk_headroom.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `on_allocate` | 38-48 | static void (VmaAllocator, uint32_t, VkDeviceMemory, VkDeviceSize, void *) | plat_thread_id, plat_inc64, plat_or64, plat_event_set |  |
| `vk_headroom_callbacks` | 50-54 | const VmaDeviceMemoryCallbacks *(void) | on_allocate, cfg_get, cfg_bool |  |
| `block_size` | 56-59 | static VkDeviceSize (const VkCtx *, uint32_t) |  |  |
| `room` | 61-66 | static int (const VkCtx *, uint32_t, VkDeviceSize) | vmaGetHeapBudgets |  |
| `drop_anchor` | 68-71 | static void (const VkCtx *, uint32_t) | vmaFreeMemory |  |
| `top_up` | 73-94 | static void (const VkCtx *, uint32_t) | block_size, room, drop_anchor, vmaAllocateMemory, vmaFreeMemory, plat_inc32, rt_log |  |
| `headroom_main` | 96-115 | static void (void *) | plat_thread_id, plat_thread_priority, plat_event_wait_ns, plat_event_wait, plat_xchg64, plat_mutex_lock, vk_ctx, top_up… |  |
| `vk_headroom_stop` | 118-126 | void (void) | plat_mutex_lock, vk_ctx, drop_anchor, plat_mutex_unlock, plat_event_set | Before the allocator is destroyed: waits for a running top-up, frees the anchors, and the thread allocates no more. |
| `vk_headroom_start` | 128-140 | void (void) | plat_mutex_init, plat_event_init, plat_thread_spawn, headroom_main, rt_log |  |

## `runtime/gfx/vk_memory.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `qpc` | 28 | static uint64_t (void) | plat_now_ns | Timestamps for the tracking cost, in ns; qpc_ms converts. |
| `qpc_ms` | 30 | static double (uint64_t) |  |  |
| `pool_usage` | 103-113 | static VkBufferUsageFlags (const VkCtx *) |  |  |
| `memory_type` | 115-121 | static int (const VkCtx *, uint32_t, VkMemoryPropertyFlags) |  |  |
| `import_pool` | 124-176 | static int (VkCtx *, PoolRec *, uint64_t, uint64_t) | shadow_pool, vkGetDeviceProcAddr, p_host_props, rt_log, pool_usage, vkCreateBuffer, vkGetBufferMemoryRequirements, memo… | CPU-visible storage: the guest pages themselves become the buffer's memory (VK_EXT_external_memory_host). |
| `alloc_physical` | 179-221 | static int (VkCtx *, PoolRec *) | pool_usage, vkCreateBuffer, rt_log, vkGetBufferMemoryRequirements, vkGetDeviceImageMemoryRequirements, vmaAllocateMemor… | Physical pool: device-local memory of the pool size that both buffers and optimal-tiling images can be bound to. |
| `vk_fix_zero` | 223-229 | int (void) | cfg_bool |  |
| `index_put` | 231-236 | static void (PoolRec *) | pidx_remove, pidx_insert, rt_fatal |  |
| `phys_find` | 238-241 | static PoolRec *(const pool_t *) |  |  |
| `destroy_rec` | 243-251 | static void (VkCtx *, PoolRec *) | vmaDestroyBuffer, vkDestroyBuffer, vkFreeMemory, vmaFreeMemory, free |  |
| `vk_pool_init` | 253-306 | int (pool_t *) | vk_ctx, rt_log, calloc, rt_fatal, alloc_physical, mem_thaw, import_pool, plat_inc32 (+5) |  |
| `vk_pool_fini` | 308-349 | void (pool_t *) | vk_ctx, plat_mutex_lock, pidx_remove, mirror_forget, plat_mutex_unlock, shadow_forget, mem_thaw, vk_texture_range_gone … |  |
| `vk_pool_map_virtual` | 352-375 | int (pool_t *, int, const void *) | plat_mutex_lock, pidx_find, phys_find, rt_log, plat_mutex_unlock | Requests were checked by the front end (nvn_api_core.c, MNG totk_vpool.c); apply them in order. |
| `rec_class` | 382-386 | static int (const PoolRec *) |  | Per-thread copies of resolved import and physical pools that overlap no other index entry (so pidx_find picks them for any range inside), valid while pool_gen is unchanged: the replay resolves a few … |
| `rhit_slot` | 392 | static ResolveHit *(uint64_t) |  |  |
| `resolve_check_on` | 394-401 | static int (void) | cfg_get, strcmp |  |
| `vk_mem_resolve` | 405-426 | int (uint64_t, uint64_t, VkMemSpan *) | memset, rhit_slot, shadow_touch, resolve_check_on, resolve_locked, memcmp, rt_fatal |  |
| `vk_mem_span_live` | 428-430 | int (const VkMemSpan *) |  |  |
| `resolve_locked` | 433-483 | static int (uint64_t, uint64_t, VkMemSpan *) | memset, plat_mutex_lock_shared, pidx_find, rhit_slot, rec_class, shadow_touch, plat_xchg32, plat_mutex_unlock_shared | The pool index lookup under the lock; a non-overlapped import or physical pool goes into the address's cache slot. |
| `vk_mem_gen` | 485-487 | uint64_t (void) |  |  |
| `vk_mem_class_of` | 489-492 | int (uint64_t) | vk_mem_resolve |  |
| `vk_mem_count` | 499-503 | void (int, int, uint64_t) |  | Every caller is the replay (vk_exec*, under vk_sync_submit's lock), about ten adds per draw: one writer at a time, so a plain add, not a locked one. An add racing the census's reset may be lost. |
| `flag_names` | 505-513 | static void (uint32_t, char *, size_t) | snprintf |  |
| `vk_mem_census` | 531-583 | void (uint64_t) | vram_log, dirty_frame, mirror_log, shadow_log, plat_xchg64, plat_mutex_lock_shared, plat_mutex_unlock_shared, rt_log (+… |  |
| `vram_limit` | 587-595 | static uint64_t (void) | cfg_get, strtoull, rt_log | TOTK_VRAM_LIMIT_MIB: pretend the device-local budget is at most this many MiB, so the paths that react to the budget can be driven on a card larger than the one a report came from. The driver knows n… |
| `vk_mem_vram` | 597-621 | int (uint64_t *, uint64_t *, int *) | vk_ctx, vram_limit, vkGetPhysicalDeviceMemoryProperties2, vmaGetHeapBudgets |  |
| `ww_query` | 653-660 | static uint64_t (uint64_t, uint64_t) | qpc, mem_written_pages |  |
| `gen_slot` | 690-701 | static uint32_t *(uint64_t, int) | calloc, rt_fatal |  |
| `mgen_slot` | 704-708 | static uint32_t *(uint64_t) |  | The page's slot in mgen_chunk, NULL while its chunk was never stamped (allocated with gen_chunk's). |
| `stamp_page_as` | 712-719 | static void (uint64_t, uint32_t, int) | gen_slot, mgen_slot | gen_lock held exclusively; g is the newest generation handed out. held: a GPU write the page's mirror already holds (vk_gpu_written), stamped in gen_chunk only. |
| `stamp_page` | 720 | static void (uint64_t, uint32_t) | stamp_page_as |  |
| `stamp_range` | 722-724 | static void (uint64_t, uint64_t, uint32_t) | stamp_page |  |
| `vk_guest_written` | 727-735 | void (uint64_t, uint64_t) | vk_watch_hit, rt_log, nvn_gpu_only, plat_mutex_lock, stamp_range, plat_mutex_unlock |  |
| `rt_host_wrote` | 738 | void (uint64_t, uint64_t) | vk_guest_written | fastball: core/fs_host.c reports the bytes a file read wrote into guest memory (no Vulkan needed: page stamps only) |
| `vk_mem_changed` | 740-761 | int (uint64_t, uint64_t, uint32_t, uint32_t *) | plat_mutex_lock, mem_frozen, ww_query, stamp_page, gen_slot, plat_mutex_unlock |  |
| `snap_regions` | 776-810 | static uint64_t (uint64_t, uint64_t, uint32_t) | mem_frozen, ww_query, stamp_page, grow | gen_lock held exclusively. Queries the regions r0..r1 that were not snapped in epoch, one query per run of them; returns the number of queries. |
| `vk_mem_changed_snap` | 812-844 | int (uint64_t, uint64_t, uint32_t, uint32_t, uint32_t *) | vk_mem_changed, plat_mutex_lock_shared, plat_mutex_unlock_shared, plat_mutex_lock, snap_regions, gen_slot, plat_mutex_u… |  |
| `vk_mem_snap_stats` | 846-850 | void (uint64_t *, uint64_t *, uint64_t *) |  |  |
| `dc_class` | 879-882 | static int (const PoolRec *) | rec_class |  |
| `vk_mem_bound_note` | 884-892 | void (void *) | dc_class |  |
| `page_lo` | 894 | static uint64_t (const PoolRec *) |  |  |
| `page_hi` | 895 | static uint64_t (const PoolRec *) |  |  |
| `query_stamp` | 898-905 | static int (uint64_t, uint64_t, uint32_t) | ww_query, stamp_page | gen_lock held exclusively. 0: the range is not write-watched. |
| `shadow_pool` | 926-957 | static int (VkCtx *, PoolRec *, uint64_t, uint64_t) | pool_usage, vmaCreateBuffer, vk_debug_name, rt_log, plat_mutex_lock, plat_mutex_unlock, memcpy, plat_inc32 |  |
| `shadow_touch` | 959-967 | static void (PoolRec *) | plat_mutex_lock, grow, plat_mutex_unlock |  |
| `shadow_forget` | 970-976 | static void (PoolRec *) | plat_mutex_lock, plat_mutex_unlock | vk_pool_fini, after the pool left the index: off the touched list before its record goes. |
| `shadow_copy` | 980-989 | static void (PoolRec *, uint64_t, uint64_t, int) | shadow_copy, memcpy | shadow_lock held: copies guest [a, b) into the shadow, leaving out the bytes of GPU writes not copied back yet (spend from index i on). |
| `shadow_sync_pool` | 992-1029 | static void (PoolRec *) | mem_frozen, query_stamp, shadow_copy | shadow_lock and gen_lock held: stamps the pool's written pages and copies those newer than its shadow. |
| `vk_mem_shadow_sync` | 1031-1044 | void (void) | qpc, plat_mutex_lock, shadow_sync_pool, plat_mutex_unlock |  |
| `vk_mem_gpu_pending` | 1046-1052 | void (uint64_t, uint64_t) | plat_mutex_lock, grow, plat_mutex_unlock |  |
| `mirror_holds` | 1058-1063 | static int (uint64_t, uint64_t) | pidx_find | fastball: [addr, addr+size) lies in a pool mirrored now whose GPU writes all went through the mirror (wb_direct clear), so the mirror holds what the GPU wrote and vk_mem_mirror_end copied or merged i… |
| `vk_gpu_written` | 1065-1105 | void (uint64_t, uint64_t) | cfg_get, strcmp, rt_log, nvn_gpu_only, plat_mutex_lock_shared, mirror_holds, vk_watch_hit, plat_mutex_lock (+8) |  |
| `shadow_log` | 1107-1117 | static void (uint64_t) | plat_mutex_lock, rt_log, qpc_ms, plat_mutex_unlock |  |
| `vk_mem_dirty_submit` | 1119-1195 | void (void) | kern_now_ns, plat_mutex_lock_shared, realloc, rt_fatal, plat_mutex_lock, page_lo, page_hi, query_stamp (+3) |  |
| `dirty_frame` | 1197-1239 | static void (uint64_t) | plat_mutex_lock, memset, plat_mutex_unlock, memcpy, nvn_flush_stats, rt_log, snprintf |  |
| `vk_mem_no_import` | 1302 | void (void) |  |  |
| `mirror_mode` | 1303-1344 | static void (int) | cfg_value, strcmp, rt_log, cfg_get, atoi, rt_knob, plat_is_wine |  |
| `range_add` | 1346-1353 | static void (MRange **, int *, int *, PoolRec *, uint64_t, uint64_t) | grow |  |
| `range_cmp` | 1355-1359 | static int (const void *, const void *) |  |  |
| `copy_ranges` | 1363-1390 | static int (VkCommandBuffer, MRange *, int, int, uint64_t *, uint64_t *) | qsort, range_cmp, grow, rc_vkCmdCopyBuffer | Records the ranges as one vkCmdCopyBuffer per pool, overlapping and adjacent ranges merged; to_mirror: buf -> mbuf, else mbuf -> buf. Returns the commands recorded; adds what they move to *bytes and … |
| `mbarrier` | 1392-1398 | static void (VkCommandBuffer, VkPipelineStageFlags2, VkAccessFlags2, VkPipelineStageFlags2, VkAc… | rc_vkCmdPipelineBarrier2 |  |
| `refuse` | 1400-1410 | static void (PoolRec *, int, const char *) | plat_inc64, flag_names, rt_log, plat_add64 |  |
| `mirror_create` | 1413-1475 | static void (PoolRec *) | vk_ctx, plat_mutex_lock_shared, pidx_upper, plat_mutex_unlock_shared, refuse, vk_mem_vram, snprintf, plat_mutex_lock (+… | Replay thread: the pool's mirror on its first buffer use. |
| `mirror_forget` | 1477-1487 | static void (PoolRec *) | memmove, plat_dec64, plat_add64 |  |
| `pool_retiring` | 1494-1499 | static void (PoolRec *) | plat_mutex_lock, grow, plat_mutex_unlock |  |
| `pool_retire` | 1501-1507 | static void (void *) | plat_mutex_lock, plat_mutex_unlock, destroy_rec, vk_ctx |  |
| `mirror_sync` | 1510-1565 | static void (PoolRec *) | qpc, plat_mutex_lock_shared, plat_mutex_unlock_shared, plat_mutex_lock, snap_regions, range_add, plat_mutex_unlock, mem… | Replay thread, the first access of this submission: queues the copies of the pages written since the last sync. |
| `vk_mem_use` | 1567-1573 | void (VkMemSpan *) | mirror_create, mirror_sync |  |
| `vk_mem_pick` | 1575-1580 | void (VkMemSpan *) | mirror_sync |  |
| `vk_mem_mirror_probe` | 1582-1588 | int (uint64_t) | vk_mem_resolve, vk_texture_epoch, vk_mem_use |  |
| `merge_init` | 1637-1668 | static int (VkCtx *) | vkGetDeviceProcAddr, vkCreateDescriptorSetLayout, vkCreatePipelineLayout, vkCreateShaderModule, vkCreateComputePipeline… |  |
| `merging` | 1673-1697 | static int (void) | cfg_bool, rt_log, cfg_get, strcmp, merge_init, vk_ctx |  |
| `chunk_new` | 1701-1743 | static int (uint64_t, int) | grow, plat_mutex_lock, plat_mutex_unlock, vmaCreateBuffer, vk_ctx, vmaGetAllocationInfo, vmaGetMemoryTypeProperties, rt… | A chunk of at least size bytes in chunks[]: the smallest fitting one of the pool, else a new buffer; -1 when the allocation fails. |
| `snap_add` | 1752-1775 | static int (PoolRec *, uint64_t, uint64_t) | chunk_new, grow | Record time: room in a snapshot chunk for [off, off+size) of r's mirror, once per submission. 0: plain copy instead. fastball: a range overlapping or touching ranges of the same pool that have no sna… |
| `snap_copies` | 1778-1785 | static void (VkCommandBuffer) | rc_vkCmdCopyBuffer | Prologue: the snapshot copies of the ranges added since the last prologue. |
| `snap_cmp` | 1787-1792 | static int (const void *, const void *) |  |  |
| `merge_dispatch` | 1795-1808 | static void (VkCommandBuffer, const SnapRange *, int, uint64_t, uint64_t, int, uint64_t, uint32_… | rec_push, rc_vkCmdPushConstants, rc_vkCmdDispatch | One dispatch: ranges s[0..n) share a pool and a chunk and lie in [base, base + span) of the pool. |
| `wb_merge_record` | 1812-1874 | static int (VkCommandBuffer) | vk_ctx, malloc, rt_fatal, memcpy, qsort, snap_cmp, chunk_new, free (+5) | vk_mem_mirror_end: the merge dispatches of this submission's ranges. Returns the commands recorded; 0 with nsnl left as it was when the range list cannot be allocated (the caller copies them plainly). |
| `snap_free` | 1876-1890 | static void (void *) | plat_mutex_lock, plat_mutex_unlock, vmaDestroyBuffer, vk_ctx, free |  |
| `gpu_writes` | 1895-1907 | static void (const PoolRec *, uint64_t, uint64_t) | vk_exec_recording_fence, vk_sync_issued, mem_frozen, mem_thaw, plat_inc64 | Record time: the submission being recorded writes [off, off+size) of r's guest range, directly into the imported buffer or into the mirror whose bytes go back at its end. Keeps the regions unfrozen u… |
| `quiet_on` | 1927-1942 | static int (void) | cfg_get, strcmp, atoi, rt_log | write-watch bit set now; into mrep at the next submission |
| `quiet_note` | 1945-1949 | static void (const PoolRec *, uint64_t, uint64_t) |  | Page ages come from mgen_chunk (fastball): with gen_chunk, the GPU's own write-backs made every page it wrote look 0-1 submissions old, so no page was ever quiet ("the draft cutscene had none"). |
| `quiet_check` | 1950-1958 | static void (const PoolRec *, uint64_t, uint64_t) |  |  |
| `quiet_run` | 1959-1970 | static void (PoolRec *, uint64_t, uint64_t, int) | range_add, quiet_note, snap_add, quiet_check |  |
| `quiet_seen` | 1978-1988 | static int (const PoolRec *, uint64_t, uint64_t) |  |  |
| `quiet_split` | 1990-2018 | static int (PoolRec *, uint64_t, uint64_t) | quiet_on, quiet_seen, mem_written_peek, mgen_slot, quiet_run | Splits a shader-written range into runs of quiet pages (plain copies) and merged runs. 0: merge the whole range. |
| `gpu_wrote` | 2020-2036 | static void (const VkMemSpan *, uint64_t, int) | gpu_writes, rt_log, merging, quiet_split, snap_add, range_add |  |
| `vk_mem_gpu_wrote` | 2037 | void (const VkMemSpan *, uint64_t) | gpu_wrote |  |
| `vk_mem_gpu_wrote_shader` | 2038 | void (const VkMemSpan *, uint64_t) | gpu_wrote |  |
| `flush_add` | 2042-2062 | static int (FlushRange *, int, uint64_t, uint64_t, int) | memmove | Adds [a, b) to l, n sorted ranges that do not touch; returns the new count. Above cap ranges (l holds cap + 1) the two nearest merge, so a full list copies the fewest bytes that were not flushed; cap… |
| `vk_mem_flush_add_probe` | 2064-2085 | int (void) | flush_add |  |
| `vk_mem_mirror_uploaded` | 2087-2092 | uint64_t (void) | plat_mutex_lock, plat_mutex_unlock |  |
| `nvn_pool_flushed` | 2094-2109 | void (const pool_t *, uint64_t, uint64_t) | plat_inc64, plat_add64, plat_mutex_lock_shared, pidx_find, plat_mutex_lock, flush_add, plat_mutex_unlock, plat_mutex_un… |  |
| `freeze_pass` | 2113-2123 | static void (void) | vk_sync_fence_done, mem_frozen, plat_inc64, mem_freeze, query_stamp | gen_lock exclusive: freezes up to FREEZE_PER_SUB candidate regions still idle. The query after the protection collects the writes made before it took effect. |
| `vk_mem_mirror_begin` | 2125-2167 | void (void) | plat_mutex_lock, freeze_pass, plat_mutex_unlock, qpc, vk_texture_epoch, plat_mutex_lock_shared, snap_regions, plat_mute… |  |
| `vk_mem_mirror_pending` | 2169 | int (void) |  |  |
| `vk_mem_mirror_prologue` | 2171-2187 | void (VkCommandBuffer, uint64_t) | vk_pass_mark_other, mbarrier, copy_ranges, snap_copies, vk_pass_mark_end |  |
| `page_dirty` | 2196-2201 | static int (uint64_t, uint32_t) | mgen_slot, mem_written_peek | The CPU wrote the page since the mirror's sync that mgen records: stamped later, or its write-watch bit is set. |
| `verify_cb` | 2203-2239 | static void (void *) | memcmp, page_dirty, plat_inc32, flag_names, rt_log, plat_add64, vmaDestroyBuffer, vk_ctx (+1) |  |
| `verify_record` | 2241-2276 | static int (VkCommandBuffer, uint64_t) | calloc, rt_fatal, plat_mutex_lock_shared, plat_mutex_unlock_shared, free, vmaCreateBuffer, vk_ctx, mbarrier (+3) |  |
| `vk_mem_mirror_end` | 2278-2323 | int (VkCommandBuffer, uint64_t) | vk_pass_mark_other, mbarrier, wb_merge_record, range_add, vk_pass_mark_end, malloc, rt_fatal, memcpy (+7) |  |
| `mirror_log` | 2326-2383 | static void (uint64_t) | plat_mutex_lock, plat_mutex_unlock, mem_freeze_stats, rt_log, qpc_ms, plat_xchg64, memset, snprintf | One summary line: with TOTK_TRACE=perf every 60 frames, else at frames 600 and 1800. |
| `vram_log` | 2388-2408 | static void (uint64_t) | vk_ctx, vmaGetHeapBudgets, vk_texture_census, rt_log, dead_pending, vk_texture_released_log | With TOTK_TRACE=perf every 600 frames: what holds device-local memory, to see what grows over a long session. VMA's blocks and allocations on the device-local heaps, texture entries with their own me… |
| `vk_mem_class_log` | 2412-2449 | void (const VkPhysicalDeviceProperties *, const VkPhysicalDeviceMemoryProperties *) | snprintf, rt_log, mirror_mode | Device class: INTEGRATED -> uma; a discrete GPU with a DEVICE_LOCAL heap of 1 GiB or more beside a heap that is not device-local (host memory) -> discrete; otherwise uma (import everywhere). Sets the… |
| `cmd_init` | 2480-2483 | static void (void *) |  |  |
| `grow` | 2485-2490 | static void (void **, int *, size_t) | realloc, rt_fatal |  |
| `free_staging` | 2492-2495 | static void (VkCtx *, Batch *) | vmaDestroyBuffer |  |
| `retire` | 2498-2511 | static void (VkCtx *, int) | vkWaitForFences, vkGetFenceStatus, free_staging, grow, memmove | Batches complete in submission order (one queue): retire from the front while their fences are signalled. |
| `collect_locked` | 2513-2539 | static void (VkCtx *) | retire, vkGetSemaphoreCounterValue, free, vkDestroyBufferView, rec_check_handle, vkDestroyImage, vmaDestroyImage, vkDes… |  |
| `vk_upload_begin` | 2541-2575 | VkCommandBuffer (void) | plat_once, cmd_init, plat_rmutex_lock, vk_ctx, rt_fatal, vkCreateCommandPool, retire, memset (+6) |  |
| `vk_upload_end` | 2577 | void (void) | plat_rmutex_unlock |  |
| `vk_staging` | 2589-2625 | void *(VkDeviceSize, VkBuffer *, VmaAllocation *) | vk_ctx, plat_once, cmd_init, plat_rmutex_lock, vmaFindMemoryTypeIndexForBufferInfo, vmaCreatePool, rt_log, plat_rmutex_… |  |
| `vk_scratch_buffer` | 2635-2667 | VkResult (VkDeviceSize, VkBuffer *, VmaAllocation *) | vk_ctx, plat_once, cmd_init, plat_rmutex_lock, vmaFindMemoryTypeIndexForBufferInfo, vmaCreatePool, rt_log, plat_rmutex_… |  |
| `vk_upload_held` | 2669 | VkDeviceSize (void) |  |  |
| `vk_upload_pools_init` | 2674-2682 | void (void) | vk_ctx, vk_staging, vmaDestroyBuffer, vk_scratch_buffer | At device creation: the staging and scratch pools with their kept blocks, made through a first small buffer each (freed at once), so the first world frame does not allocate them (staging was first us… |
| `vk_upload_flush` | 2684-2714 | uint64_t (int) | plat_once, cmd_init, plat_rmutex_lock, vk_ctx, vmaFlushAllocation, vk_crumb, vkEndCommandBuffer, vk_queue_lock (+9) |  |
| `defer` | 2716-2737 | static void (int, uint64_t, VmaAllocation) | plat_once, cmd_init, plat_rmutex_lock, grow, vk_sync_issued, rec_check_handle, vk_sync_fence_done, plat_rmutex_unlock |  |
| `dead_pending` | 2739-2745 | static int (void) | plat_once, cmd_init, plat_rmutex_lock, plat_rmutex_unlock |  |
| `vk_defer_image` | 2747-2749 | void (VkImage, VmaAllocation) | defer |  |
| `vk_defer_view` | 2750 | void (VkImageView) | defer |  |
| `vk_defer_buffer_view` | 2751 | void (VkBufferView) | defer |  |
| `vk_defer_buffer` | 2752-2754 | void (VkBuffer, VmaAllocation) | defer |  |
| `vk_defer_free` | 2755 | void (void *) | defer |  |
| `vk_mem_fault_log` | 2759-2766 | void (void) | rt_log, vk_sync_issued, vk_sync_fence_done | The device fault report: no lock, since a thread that holds cmd_lock may be waiting for the report's own lock (vk_upload_flush reports a failed submit with cmd_lock held). |
| `vk_mem_note_fence` | 2768-2774 | void (uint64_t) | plat_once, cmd_init, plat_rmutex_lock, plat_rmutex_unlock |  |
| `retire_value` | 2778-2785 | static uint64_t (void) | plat_once, cmd_init, plat_rmutex_lock, vk_sync_issued, plat_rmutex_unlock | The later of the submission being recorded (tl_noted, noted from its start: vk_sync.c vk_sync_submit) and the next one to be submitted. |
| `vk_mem_collect` | 2787-2794 | void (void) | vk_ctx, plat_once, cmd_init, plat_rmutex_lock, collect_locked, plat_rmutex_unlock |  |
| `vk_mem_stats` | 2796-2808 | void (VkMemStats *) | memset, plat_mutex_lock_shared, plat_mutex_unlock_shared |  |
| `vk_mem_shutdown` | 2810-2859 | void (void) | vk_ctx, vk_upload_flush, vk_queue_lock, vkDeviceWaitIdle, vk_queue_unlock, vk_texture_shutdown, plat_rmutex_lock, retir… |  |

## `runtime/gfx/vk_passtime.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `init` | 36-49 | static int (void) | vk_ctx, vkCreateQueryPool, vkResetQueryPool, rt_log |  |
| `id_hex` | 51-55 | static void (const GfxShader *, char *) | gfx_shader_input_id, snprintf |  |
| `key_of` | 57-70 | static void (const VkPassMark *, char *, size_t) | snprintf, id_hex |  |
| `add` | 72-90 | static void (const char *, double, const VkPassMark *) | snprintf, strcmp |  |
| `cmp_ns` | 92-95 | static int (const void *, const void *) |  |  |
| `collect` | 98-148 | static void (void) | vk_ctx, vk_sync_fence_done, vkGetQueryPoolResults, key_of, add, qsort, cmp_ns, rt_log (+2) | Reads the finished marks, in order, and every 600 presents logs the top ones per frame. |
| `vk_pass_mark_begin` | 150-166 | VkPassMark *(VkCommandBuffer, int, uint64_t) | init, collect, vk_sync_fence_done, vkResetQueryPool, vk_ctx, memset, rc_vkCmdWriteTimestamp2 |  |
| `vk_pass_mark_other` | 168-172 | VkPassMark *(VkCommandBuffer, uint64_t, const char *) | vk_pass_mark_begin |  |
| `vk_pass_mark_end` | 174-179 | void (VkCommandBuffer, const VkPassMark *) | rc_vkCmdWriteTimestamp2 |  |

## `runtime/gfx/vk_pipeline.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `fnv` | 142-146 | static uint64_t (uint64_t, const void *, size_t) |  |  |
| `key_hash` | 151 | static uint64_t (const void *, size_t) | nvn_hm_hash | Hash of a pipeline table key, 8 bytes per step: a draw hashes its whole GKey, and byte-wise FNV over it cost more than the lookup. Only the in-memory table uses it; the key file keeps fnv. |
| `cache_path_init` | 155-169 | static void (void) | cfg_get, strlen, strcpy, plat_exe_path, plat_last_sep, snprintf | The cache file lives next to totk.exe, so every build dir (the main build and each private fork) has its own: forks that shared build\v121's cache broke each other's runs (2026-10-22). |
| `cache_load` | 172-200 | static void (VkCtx *) | cache_path_init, fopen, fseek, ftell, malloc, fread, fclose, memcpy (+4) | Cache data whose header names another device or driver is dropped before Vulkan sees it. |
| `ensure_init` | 205-323 | static int (void) | vk_init, plat_mutex_lock, plat_mutex_unlock, vk_ctx, vkGetPhysicalDeviceProperties2, rt_log, cfg_get, strcmp (+7) |  |
| `blend_factor` | 327-350 | static VkBlendFactor (unsigned int) | plat_xchg32, rt_log |  |
| `blend_op` | 352-360 | static VkBlendOp (unsigned int) |  |  |
| `compare_op` | 363 | static VkCompareOp (unsigned int) |  | NVN_DEPTH_FUNC_* / NVN_STENCIL_FUNC_* are NEVER = 1 .. ALWAYS = 8 in VkCompareOp order. |
| `stencil_op` | 365 | static VkStencilOp (unsigned int) |  | NVN_STENCIL_OP_* are KEEP = 1 .. DECR_WRAP = 8 in VkStencilOp order. |
| `polygon_mode` | 367-370 | static VkPolygonMode (unsigned int) |  | NVN_POLYGON_MODE_POINT/LINE/FILL = 0/1/2, VkPolygonMode FILL/LINE/POINT = 0/1/2. |
| `vk_pipeline_topology` | 372-389 | VkPrimitiveTopology (int) |  |  |
| `topology_class` | 392-402 | static int (VkPrimitiveTopology) |  | Topology class (a pipeline's static topology only fixes the class): 0 point, 1 line, 2 triangle, 3 patch. |
| `vk_pipeline_tex_type` | 404-417 | int (int) |  |  |
| `format_type` | 420-434 | static int (VkFormat) |  | Numeric type of a colour format as a shader sees it: GFX_TYPE_*. |
| `format_features` | 437-448 | static VkFormatFeatureFlags (VkFormat, int) | vk_ctx, vkGetPhysicalDeviceFormatProperties | Optimal-tiling (o = 1) or buffer (o = 0) features of a core format, cached. |
| `widen` | 486-503 | static VkFormat (VkFormat) |  | 3-component 8/16-bit formats are not vertex formats on every GPU: read 4 components (LAS vertex_format_supported). |
| `vk_vertex_format` | 505-524 | VkFormat (int, int *) | plat_xchg32, rt_log, vk_ctx, format_features, widen |  |
| `target_format` | 527-535 | static VkFormat (int, int *, int *) | tex_vk_format | Attachment format of an NVN format (tex_vk_format: the format the images are created with). |
| `vk_pipe_state_defaults` | 537-551 | void (VkPipeState *) | memset |  |
| `vk_pipeline_answers` | 553-567 | void (const VkPipeState *, GfxShaderAnswers *, GfxShaderAnswers *) | memcpy, vk_vertex_format, target_format, format_type |  |
| `zero_format` | 581-583 | static VkFormat (int) |  | An attribute the game left without a format is a fixed one on Maxwell, a single 32-bit component of 0 (deko3d gpu_3d_vbo.cpp binds unused attributes as IsFixed 1x32 float): it reads (0, 0, 0, 1), as … |
| `vertex_input` | 586-619 | static void (const VkPipeState *, VtxInput *) | gfx_shader_inputs, memset, memcpy, vk_vertex_format, zero_format, plat_xchg32, rt_log | Attributes for the Locations the vertex shader reads; one without a usable NVN attribute reads VK_PIPE_ZERO_BINDING. |
| `vk_pipeline_vertex_input_dynamic` | 621 | int (void) | ensure_init |  |
| `vk_pipeline_push_fn` | 623 | PFN_vkCmdPushDescriptorSetKHR (void) | ensure_init |  |
| `vk_pipeline_push_tpl_fn` | 624 | PFN_vkCmdPushDescriptorSetWithTemplateKHR (void) | ensure_init |  |
| `vk_pipeline_update_tpl_fn` | 625 | PFN_vkUpdateDescriptorSetWithTemplate (void) | ensure_init |  |
| `vk_pipeline_set_indep` | 627-634 | int (int) | ensure_init, plat_mutex_lock, plat_mutex_unlock |  |
| `spirv_rebind` | 639-650 | static uint32_t *(const uint32_t *, uint64_t, uint32_t) | malloc, memcpy | Binding decorations b >= 1 become b + off (the fragment stage's share of set 0). |
| `spirv_set` | 653-664 | static uint32_t *(const uint32_t *, uint64_t, uint32_t) | malloc, memcpy | DescriptorSet decorations become set (the fragment stage's resources move to set 1 with independent layouts). |
| `spirv_dual_source` | 670-696 | static uint32_t *(const uint32_t *, uint64_t, uint64_t *) | malloc, memcpy | Dual-source blending (docs/maxwell.md 5.6): SRC1 blend factors read the fragment shader's colour output 1, which Vulkan takes from Location 0, Index 1. The Output variable at Location 1 moves there, … |
| `spirv_add_outputs` | 702-786 | static uint32_t *(const uint32_t *, uint64_t, uint32_t, const GfxShaderIo *, uint64_t *) | malloc, memcpy | Adds an Output variable for each Location of `missing` (type and width from io) to a module, declared in the entry point interface and initialised as Maxwell reads an unwritten output: (0, 0, 0, 1), … |
| `spirv_fixup` | 794-862 | static uint32_t *(const uint32_t *, uint64_t, uint64_t *) | calloc, vk_ctx, malloc, memcpy, strncmp, free | Two fixes for what the translator declares but a shader does not use (NULL: nothing to change): - the fragment shader interlock capability and extension, which Ryujinx adds to every fragment shader w… |
| `uses_subgroup_ops` | 865-875 | static int (const uint32_t *, uint64_t) |  | True when the module declares a GroupNonUniform* or SubgroupBallot-style capability (lane masks assume 32 lanes). |
| `pin_subgroup32` | 878-884 | static void (VkPipelineShaderStageCreateInfo *, VkPipelineShaderStageRequiredSubgroupSizeCreateI… | uses_subgroup_ops | Chain {size 32} into a stage create info when the stage uses subgroup ops and the driver allows the pin. |
| `make_module` | 886-895 | static VkShaderModule (const uint32_t *, uint64_t) | spirv_fixup, vkCreateShaderModule, free |  |
| `descriptor_type` | 905-916 | static VkDescriptorType (int, const GfxShaderRes *) | plat_xchg32, rt_log |  |
| `stage_bit` | 918-921 | static VkShaderStageFlags (int) |  |  |
| `binding_span` | 924-933 | static uint32_t (const GfxShader *) | gfx_shader_resources | One past the highest binding a shader uses (1 with no resources: binding 0 is the support buffer). |
| `add_stage` | 936-959 | static int (Bindings *, const GfxShader *, uint32_t) | gfx_shader_stage, stage_bit, gfx_shader_resources, descriptor_type | Adds a stage's resources with bindings b >= 1 moved by off; binding 0 (support buffer) is shared. |
| `module_binding_missing` | 967-999 | static int (const GfxShader *, const VkDescriptorSetLayoutBinding *, uint32_t, uint32_t) | gfx_shader_spirv, calloc, free | The first binding a module's resource variables use that the binding list b[0..n) lacks (module bindings >= 1 moved by off), or -1. A reflection that misses a resource would otherwise hand the driver… |
| `layout_covers` | 1002-1012 | static int (const VkPipeState *, const Layout *, uint32_t, char *, size_t) | module_binding_missing, snprintf | Checks both stages of a graphics pipeline against its layout; 0 with why filled when one uses a missing binding. |
| `make_tpl` | 1019-1043 | static VkDescriptorUpdateTemplate (const VkDescriptorSetLayoutBinding *, uint32_t, VkDescriptorS… | tpl_create, plat_xchg32, rt_log | The update template of a set whose bindings are b[0..n): one entry per binding, in order, over the packed array the replay fills from the set's first descriptor, a VkDescSlot per descriptor. The bind… |
| `bindings_sort` | 1047-1061 | static int64_t (Bindings *, uint64_t *) | fnv | Finds or creates the layout of a binding list (sorted here); NULL on failure. Caller holds P.lock. Sorts a binding list by binding and hashes it into *h; the descriptor total, or -1 when a binding re… |
| `layout_get` | 1063-1095 | static Layout *(Bindings *) | bindings_sort, memcmp, calloc, memcpy, vkCreateDescriptorSetLayout, free, vkCreatePipelineLayout, vkDestroyDescriptorSe… |  |
| `layout_pair` | 1102-1154 | static Layout *(Bindings *, Bindings *) | fnv, bindings_sort, memcpy, memcmp, calloc, vkCreateDescriptorSetLayout, free, vkDestroyDescriptorSetLayout (+2) | Independent layouts (P.indep): the vertex stage's bindings in set 0, the fragment stage's in set 1 (empty without a fragment shader), each with its own support buffer at binding 0, the pipeline layou… |
| `vs_outs` | 1169-1195 | static uint32_t (const GfxShader *, const GfxShader *, GfxShaderIo *) | gfx_shader_inputs, plat_mutex_lock, plat_mutex_unlock, plat_xchg32, rt_log, memset, memcpy | Adds fs's inputs (packed ones excepted) to vs's union; returns the union, types in io (the first type met wins). |
| `pipe_find` | 1199-1203 | static Pipe *(const void *, size_t, uint64_t) | memcmp |  |
| `pipe_add` | 1206-1227 | static Pipe *(const void *, size_t, uint64_t, VkPipeline, const Layout *, const Bindings *, VkPi… | calloc, memcpy, malloc | Stores a result (a failed one too, so it is not retried every draw). Caller holds P.lock. |
| `blendable` | 1246-1248 | static int (VkFormat) | format_features |  |
| `target_count` | 1250-1255 | static int (const VkPipeState *) |  |  |
| `is_src1` | 1259 | static int (unsigned int) |  | SRC1 blend factors read the fragment shader's second output (dual-source blending); the pipeline then needs a fragment module whose output 1 is Location 0, Index 1 (spirv_dual_source). |
| `uses_src1` | 1262-1271 | static int (const VkPipeState *) | __builtin_ctz, is_src1, target_count, blendable, target_format | Runs per draw (gkey_fill, target_wmask): only the blend factors of blend-enabled targets are read until one is SRC1, which TotK never sets (0 of 876 pipelines in the field and fight saves). |
| `target_wmask` | 1279-1284 | static uint32_t (const VkPipeState *, int) | gfx_shader_outputs, uses_src1 | Colour write mask of target i: NVN's channel mask, zero for a target outside the fragment shader's output map (SPH omap). Maxwell leaves such a target untouched (nxnative 04-graphics.md, "Targets the… |
| `vk_pipeline_target_wmask` | 1286 | uint32_t (const VkPipeState *, int) | target_wmask |  |
| `gkey_fill` | 1288-1328 | static void (const VkPipeState *, GKey *) | memset, target_count, target_format, topology_class, vk_pipeline_topology, uses_src1, polygon_mode, blendable (+4) |  |
| `vs_union_missing` | 1332-1352 | static uint32_t (const VkPipeState *, GfxShaderIo *) | vs_outs, gfx_shader_outputs, gfx_shader_inputs, plat_xchg32, rt_log | Independent layouts: the outputs the vertex shader lacks from its union with s->fs's inputs added (vs_outs), types in fin. The vertex module (and its pre-rasterization library) depends on the vertex … |
| `create_graphics` | 1354-1485 | static VkPipeline (const VkPipeState *, const GKey *, const Layout *, uint32_t) | gfx_shader_spirv, vs_union_missing, spirv_add_outputs, plat_xchg32, rt_log, gfx_shader_inputs, gfx_shader_outputs, spir… |  |
| `qpc` | 1513 | static uint64_t (void) | plat_now_ns |  |
| `ms_since` | 1514 | static double (uint64_t) | qpc |  |
| `half_layout` | 1516-1524 | static VkPipelineLayout (Layout *, int) | vkCreatePipelineLayout |  |
| `lib_create` | 1527-1631 | static VkPipeline (int, const VkPipeState *, const GKey *, VkPipelineLayout, const void *) | vertex_input, gfx_shader_spirv, spirv_add_outputs, plat_xchg32, rt_log, make_module, pin_subgroup32, spirv_dual_source … | Builds one library from the pipeline's state; key is the library's key (PrKey: fin holds the added outputs). |
| `lib_find` | 1636-1640 | static Lib *(uint64_t, const void *, uint32_t) | memcmp | The cached library for key. Caller holds P.lock. build 0: lookup only (VK_NULL_HANDLE and *miss when absent); build 1: a missing one is built with P.lock released (a failed build is cached too). The … |
| `lib_put` | 1644-1660 | static VkPipeline (uint64_t, const void *, uint32_t, VkPipeline) | lib_find, vkDestroyPipeline, calloc, memcpy | Enters a library built with P.lock released; another thread's entry made meanwhile wins and pipe is destroyed. Returns the entered handle. Caller holds P.lock. |
| `lib_new` | 1676-1684 | static Lib *(uint64_t, const void *, uint32_t) | calloc, memcpy | A building entry for key, NULL when out of memory. Caller holds P.lock and found none. |
| `lib_build` | 1687-1703 | static VkPipeline (Lib *, int, const VkPipeState *, const GKey *, Layout *) | half_layout, plat_mutex_unlock, qpc, lib_create, ms_since, plat_mutex_lock, rt_log, plat_cond_broadcast | Builds b (building, not queued) with P.lock released and publishes it; a failed build is entered as VK_NULL_HANDLE. |
| `lib_steal` | 1706-1714 | static void (Lib *) | lib_build, free | Takes b's queued job out of the queue and builds it on this thread. Caller holds P.lock. |
| `lib_get` | 1716-1752 | static VkPipeline (int, const VkPipeState *, const GKey *, Layout *, const void *, uint32_t, int… | key_hash, lib_find, lib_steal, plat_cond_wait, half_layout, lib_new, lib_build, plat_mutex_unlock (+7) |  |
| `libs_destroy` | 1754-1763 | static void (void) | vkDestroyPipeline, free |  |
| `lib_keys` | 1766-1783 | static void (const VkPipeState *, const GKey *, ViKey *, PrKey *, FsKey *, FoKey *) | memset, memcpy, vs_union_missing | The four library keys of pipeline s (key k). |
| `gpl_link` | 1790-1830 | static VkPipeline (const VkPipeState *, const GKey *, const Layout *, int, int *) | qpc, lib_keys, lib_get, plat_mutex_unlock, vkCreateGraphicsPipelines, ms_since, plat_mutex_lock, rt_log | A fast-linked pipeline for s from its stage libraries. Caller holds P.lock. build 0 (drawing thread): links only when the shader libraries exist (vertex input and fragment output libraries, which hol… |
| `rec_hash` | 1907-1910 | static uint64_t (const KeyRec *) | fnv |  |
| `seen_add` | 1913-1935 | static int (uint64_t) | calloc, free | 1 if h was new. Caller holds P.lock. |
| `rec_fill` | 1937-1944 | static void (KeyRec *, const VkPipeState *) | memset, memcpy, gfx_shader_input_id |  |
| `keys_note` | 1947-1961 | static void (const VkPipeState *) | memcmp, gfx_shader_input_id, rec_fill, seen_add, rec_hash, realloc | A pipeline was built for a draw: queue its record for the file. Caller holds P.lock. |
| `keys_flush` | 1964-1987 | static void (void) | plat_mutex_lock, plat_mutex_unlock, fopen, fwrite, plat_file_sync, fclose, rt_log, free | Appends the pending records (present thread or exit; never the render thread). |
| `keys_open` | 1990-2020 | static void (void) | snprintf, strrchr, gfx_shader_record_at, fopen, fseek, ftell, fread, memcmp (+7) | Reads the key file into K.file and its record hashes into the set. Caller holds P.lock (ensure_init). |
| `now_ms` | 2022 | static double (void) | plat_now_ns |  |
| `prebuild_report` | 2025-2028 | static void (void) | rt_log, now_ms | Caller holds P.lock. |
| `pipe_worker` | 2030-2115 | static void (void *) | plat_mutex_lock, plat_cond_wait, plat_thread_priority, lib_build, free, gpl_link, plat_cond_broadcast, vkDestroyPipelin… |  |
| `workers_start` | 2118-2130 | static int (void) | plat_cpu_usable, plat_thread_new, pipe_worker, rt_log | Starts the pool on first use: a quarter of the logical processors, 2 to 4. Caller holds P.lock. |
| `workers_drain` | 2132-2151 | static void (void) | plat_mutex_lock, free, plat_cond_wait, plat_mutex_unlock |  |
| `vk_pipeline_async_enable` | 2153-2158 | void (void) | strcmp, cfg_value, cfg_get |  |
| `vk_pipeline_async_on` | 2160 | int (void) |  |  |
| `promote` | 2164-2182 | static void (Pipe *) | plat_cond_signal, plat_thread_set_priority | A draw needs a pipeline a prebuild job owns: the job moves to the draw queue, or its worker to normal priority. Caller holds P.lock. |
| `pipe_miss` | 2186-2239 | static Pipe *(const VkPipeState *, const GKey *, uint64_t, int, int *) | binding_span, gfx_shader_stage, add_stage, layout_pair, layout_get, layout_covers, workers_start, calloc (+7) | Enters a missing pipeline: built here (mode 0), or queued for a draw (1) or for the prebuild (2). Failures are entered too. *queued: 1 when a job owns it. Caller holds P.lock. |
| `job_lower` | 2243-2258 | static void (Job *) |  | A job still in the draw queue goes to the head of the low queue: its pipeline has (or is about to have) a fast-linked one, so the optimised build waits behind other draws' misses. Caller holds P.lock. |
| `lib_wait` | 2263-2308 | static void (const VkPipeState *, const GKey *, Layout *, double) | lib_keys, key_hash, lib_find, half_layout, calloc, lib_new, free, plat_cond_broadcast (+3) | A draw waits for pipeline s: its missing pre-rasterization and fragment shader libraries go to the head of the worker queues (U), so they build in parallel on idle workers, and this thread sleeps unt… |
| `graphics` | 2310-2389 | static VkPipeline (const VkPipeState *, const VkPipeInfo **, int, int *, uint32_t) | ensure_init, gkey_fill, key_hash, plat_mutex_lock, pipe_find, pipe_miss, cfg_get, strcmp (+15) |  |
| `vk_pipeline_graphics` | 2391-2393 | VkPipeline (const VkPipeState *, const VkPipeInfo **) | graphics |  |
| `vk_pipeline_graphics_async` | 2395-2397 | VkPipeline (const VkPipeState *, const VkPipeInfo **, int *, uint32_t) | graphics |  |
| `id_cmp` | 2401 | static int (const void *, const void *) | memcmp |  |
| `warm_builder` | 2404-2434 | static void (void *) | plat_mutex_lock, plat_mutex_unlock, create_graphics, rt_log, plat_cond_broadcast, free | Builds queued prebuild jobs until the low queue is empty, beside the pipe_worker pool (same bookkeeping). |
| `vk_pipeline_prewarm` | 2438-2533 | void (void) | rt_config, strcmp, cfg_bool, ensure_init, lb_start, now_ms, rt_log, malloc (+24) |  |
| `prebuild_start` | 2537-2546 | static void (void) | plat_mutex_lock, rt_log, cfg_bool, free, plat_mutex_unlock | ensure_init's hook: without a prewarm (TOTK_PIPE_PREBUILD=0, or the device came up first elsewhere) the records are not built. Caller holds no lock. |
| `compute_create` | 2549-2566 | static VkPipeline (const GfxShader *, const Layout *) | gfx_shader_spirv, make_module, pin_subgroup32, plat_mutex_lock_shared, vkCreateComputePipelines, plat_mutex_unlock_shar… | A compute pipeline for cs in layout l; VK_NULL_HANDLE on failure. Takes cache_use shared, like the graphics builds. |
| `compute_layout` | 2569-2575 | static Layout *(const GfxShader *, Bindings *, const char **) | gfx_shader_stage, add_stage, layout_get | The layout of a compute shader in *B; NULL with *why on failure. Caller holds P.lock. |
| `cache_dir` | 2639-2645 | static int (char *, size_t) | snprintf, plat_last_sep |  |
| `gpu_key` | 2647-2650 | static void (char *, size_t) | vk_ctx, snprintf |  |
| `stage_name` | 2652-2654 | static const char *(int) |  |  |
| `hex_digit` | 2656-2658 | static int (int) |  |  |
| `skip_init` | 2661-2724 | static void (const char *) | snprintf, gpu_key, plat_file_read, malloc, memcpy, stage_name, plat_file_write_atomic, rt_log (+8) | A journal a crashed run left into the skip list, then the skip list's variants for this GPU and driver into SK. |
| `skip_listed` | 2726-2730 | static int (const uint8_t *) | memcmp |  |
| `skip_count` | 2732-2736 | static void (void) | plat_mutex_lock, plat_mutex_unlock |  |
| `journal_mark` | 2739-2744 | static void (int, const GfxWarmEnt *) | memcpy, plat_file_pwrite | Journal slot `slot`: the variant e its worker hands to the driver next, or zeros (e NULL) when the build returned. |
| `vk_pipeline_compute` | 2746-2779 | VkPipeline (const GfxShader *, const VkPipeInfo **) | ensure_init, key_hash, plat_mutex_lock, pipe_find, compute_layout, perf_begin, compute_create, perf_end (+3) |  |
| `lb_lock` | 2781-2784 | static void (void) | plat_thread_priority, plat_mutex_lock |  |
| `lb_unlock` | 2786-2789 | static void (void) | plat_mutex_unlock, plat_thread_priority |  |
| `lb_count` | 2791-2796 | static void (int, int, double) | plat_mutex_lock, plat_mutex_unlock |  |
| `vs_union_peek` | 2799-2814 | static uint32_t (const GfxShader *, GfxShaderIo *) | gfx_shader_outputs, memset, plat_mutex_lock_shared, memcpy, plat_mutex_unlock_shared | vs_union_missing for vs alone, without entering vs into the union table (it holds VS_OUTS_CAP shaders). |
| `lb_compute` | 2816-2842 | static void (const GfxShader *) | key_hash, lb_lock, pipe_find, compute_layout, lb_unlock, lb_count, now_ms, compute_create (+2) |  |
| `lb_library` | 2846-2902 | static void (const GfxShader *, int, int) | vk_pipe_state_defaults, memset, vs_union_peek, key_hash, lb_lock, lib_find, add_stage, layout_pair (+7) | The pre-rasterization (vertex) or fragment-shader library of one shader with the LB state. keep 0: build into the driver's pipeline cache only (sh is a private copy; the library is destroyed). |
| `lb_skip_lib` | 2905-2909 | static void (void) | plat_mutex_lock, plat_mutex_unlock | A vertex or fragment variant with the graphics pipeline library off: no stage library to build ahead. |
| `lb_report` | 2911-2929 | static void (const char *) | plat_mem_info, plat_mutex_lock_shared, rt_log, now_ms, plat_mutex_unlock_shared |  |
| `lb_worker` | 2932-2964 | static void (void *) | plat_thread_priority, plat_inc64, skip_listed, skip_count, plat_mutex_lock, plat_mutex_unlock, gfx_shader_load_input, g… | Boot: compute pipelines and kept libraries, all entered for the process. |
| `lb_state` | 2967-2975 | static void (const uint32_t *, const uint32_t *) |  | The library state from the key file's records (prewarm); defaults without one. |
| `lb_start` | 2978-3017 | static void (const uint32_t *, const uint32_t *) | cfg_value, cfg_get, cfg_bool, cache_dir, skip_init, gfx_shader_warm_list, atoi, malloc (+8) | Boot: compute shaders of the warm list (recorded and prepared), then the first KEEP recorded graphics variants. |
| `lb_stop` | 3019-3024 | static void (void) | plat_xchg32, plat_thread_join |  |
| `lb_warm_worker` | 3028-3064 | static void (void *) | plat_inc64, skip_listed, gfx_shader_load_private, gfx_shader_stage, journal_mark, skip_count, plat_mutex_lock, plat_mut… | Preparation: one prepared variant at a time into the driver's disk cache (private shader copy, nothing kept). arg is the worker's journal slot. |
| `lb_warm_prepared` | 3067-3108 | static void (const char *) | snprintf, plat_file_read, calloc, memcpy, free, skip_init, plat_fs_create, rt_log (+10) | Preparation: every variant of <dir>/shader-prepared.bin on every core at normal priority. |
| `vk_pipeline_prepare_shaders` | 3113-3126 | int (void) | ensure_init, fprintf, __acrt_iob_func, cache_dir, plat_cpu_usable, cfg_get, atoi, gfx_shader_prepare_seed (+1) | totk.exe --prepare-shaders (tools/prepare_shaders.py): the device sets the translator's host answers (they are in every cache key), the seed next to totk.exe is translated on every core, then every p… |
| `vk_pipeline_warm_shaders` | 3132-3147 | int (void) | ensure_init, fprintf, __acrt_iob_func, cache_dir, snprintf, plat_file_exists, lb_warm_prepared | totk.exe --warm-shaders: every variant of shader-prepared.bin built into the driver's disk cache again from the shader cache, without translating the seed. The AMD cache is keyed to the exe path (a r… |
| `vk_pipeline_set_dynamic` | 3151-3204 | uint32_t (VkCommandBuffer, const VkPipeState *) | ensure_init, rc_vkCmdSetCullMode, rc_vkCmdSetFrontFace, rc_vkCmdSetPrimitiveTopology, vk_pipeline_topology, rc_vkCmdSet… |  |
| `dyn_vals` | 3221-3246 | static void (const VkPipeState *, DynVals *) | memset, vk_pipeline_topology, compare_op, stencil_op, polygon_mode, target_count, blendable, target_format (+3) |  |
| `vk_pipeline_set_dynamic_delta` | 3259-3316 | uint32_t (VkCommandBuffer, const VkPipeState *, int, uint32_t *) | ensure_init, vk_pipeline_set_dynamic, dyn_vals, memcpy, rc_vkCmdSetCullMode, rc_vkCmdSetFrontFace, rc_vkCmdSetPrimitive… |  |
| `vk_pipeline_stats` | 3320-3324 | void (VkPipeStats *) | plat_mutex_lock_shared, plat_mutex_unlock_shared |  |
| `cache_save` | 3329-3392 | static void (int) | keys_flush, rt_log, gfx_shader_record_flush, plat_mutex_lock, plat_mutex_unlock, qpc, plat_mutex_trylock, plat_sleep_ms… | One cache save; wait: queue for cache_use (the exit saves) rather than try for it (the autosave). |
| `vk_pipeline_save` | 3394 | void (void) | cache_save |  |
| `autosave_once` | 3398-3410 | static void (void) | plat_now_ms, keys_flush, gfx_shader_record_flush, vk_pipeline_stats, cache_save | The game never shuts the device down (boot.c and the window end the process), so the cache is saved while it runs: at most every 20 s, and only after new pipelines were built. New pipeline keys are a… |
| `autosave_main` | 3414-3421 | static void (void *) | plat_thread_priority, plat_sleep_ms, autosave_once | On its own thread: the save (vkGetPipelineCacheData and the file write, about 60 ms) and the key appends (a flush to the disk each) ran on the present thread, and the render thread waited for it to t… |
| `vk_pipeline_autosave` | 3423-3428 | void (void) | plat_xchg32, plat_thread_spawn, autosave_main, rt_log |  |
| `vk_pipeline_shutdown` | 3430-3468 | void (void) | lb_stop, workers_drain, vk_pipeline_save, plat_mutex_lock, vkDeviceWaitIdle, vkDestroyPipeline, free, libs_destroy (+7) |  |
| `st_field` | 3477-3487 | static const char *(const char *, const char *, const char *, size_t *) | snprintf, strstr, strlen, memchr |  |
| `census_cmp` | 3489-3496 | static int (const void *, const void *) | memcmp |  |
| `census_read` | 3498-3511 | static char *(const char *, size_t *) | snprintf, fopen, fseek, ftell, malloc, fread, free, fclose |  |
| `census_parse` | 3513-3536 | static int (const char *, CensusEntry *, int) | strstr, st_field, strncmp, strtoul |  |
| `hexv` | 3538 | static int (char) |  |  |
| `census_shader` | 3541-3565 | static const GfxShader *(const char *, const CensusEntry *) | hexv, snprintf, fopen, fseek, ftell, calloc, fread, fclose (+3) | The program the game would hand NVN for a census entry, translated with default answers (as gfx_shader_probe.c). |
| `selftest_state` | 3569-3593 | static void (VkPipeState *, const GfxShader *, const GfxShader *) | vk_pipe_state_defaults, gfx_shader_outputs, gfx_shader_inputs, memcpy | A state for a census pair: one target per fragment output (RGBA8 of the output's type), D32S8 depth with the test on, alpha blending on target 0, one RGBA32 attribute per vertex input, interleaved in… |
| `selftest_record` | 3596-3615 | static int (const VkPipeState *, VkPipeline) | vk_ctx, vkCreateCommandPool, vkAllocateCommandBuffers, vkBeginCommandBuffer, rc_vkCmdBindPipeline, vk_pipeline_set_dyna… | Records the dynamic state of a pipeline into a command buffer that is never submitted (validation checks the calls). |
| `vk_pipeline_selftest` | 3617-3693 | int (void) | vk_init, ensure_init, printf, probe_census_dir, census_read, malloc, census_parse, free (+14) |  |

## `runtime/gfx/vk_rec.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `now_ns` | 71 | static uint64_t (void) | plat_now_ns |  |
| `rec_main` | 77-108 | static void (void *) | plat_thread_priority, plat_thread_id, _mm_pause, plat_event_wait_ns, plat_sleep_ns, exec_packet |  |
| `wake` | 112-115 | static void (void) | __atomic_thread_fence, plat_event_set |  |
| `wait_space` | 118-127 | static void (uint64_t) | wake, _mm_pause | Room for need words: the tail read last leaves it in all but about one packet in 16 MiB of them. |
| `put` | 130-147 | static void *(uint32_t, size_t) | rt_fatal, wait_space, memset | Room for a packet of bytes of arguments; the caller fills it and calls pub(). |
| `pub_now` | 154-158 | static void (void) | plat_event_set | After a packet: head moves once Q.pub_words words wait, so the recorder reads a line the producer is still filling once per batch instead of once per packet. Whatever the producer waits for publishes… |
| `pub` | 160-162 | static void (void) | pub_now |  |
| `rec_drain` | 164-174 | void (void) | now_ns, wake, _mm_pause, plat_yield |  |
| `rec_own` | 176-179 | static int (void) | rt_knob |  |
| `begin_now` | 182-187 | static void (VkCommandBuffer, int, uint64_t) | vkBeginCommandBuffer, vk_crumb | vkBeginCommandBuffer (one submission) and the breadcrumb, on the thread that records cb. |
| `rec_begin` | 192-246 | void (VkCommandBuffer, uint64_t, int, uint64_t) | cfg_get, rt_knob, rt_log, plat_event_init, plat_thread_priority_get, atoi, plat_thread_new, rec_main (+6) |  |
| `rec_end` | 248-252 | void (void) | rec_drain |  |
| `rec_end_cb` | 267-286 | int (VkCommandBuffer, int, uint64_t) | rec_own, rt_log, rec_end, vk_crumb, put, pub_now |  |
| `submit` | 290-318 | static VkResult (const VkSubmitInfo2 *, int) | vk_queue_lock, vkQueueSubmit2, vk_ctx, vk_queue_unlock, rt_fatal, put, memset, pub_now (+2) |  |
| `rec_submit` | 320 | VkResult (const VkSubmitInfo2 *) | submit |  |
| `rec_submit_part` | 326 | VkResult (const VkSubmitInfo2 *) | submit | fastball: a part that does not end its submission. rec_submit waited for the recorder to make every call of the part and submit it, so the replay stood still at each split while the recorder caught u… |
| `rec_wait_submits` | 330-337 | void (void) | plat_thread_id, _mm_pause, plat_yield | Until the recorder made every Submit packet handed over without a wait, unless called by the recorder itself (its own submit takes the queue lock: vk_queue_lock calls this only for a thread's outermo… |
| `submit_run` | 339-349 | static void (const A_Submit *) | vk_queue_lock, vkQueueSubmit2, vk_ctx, vk_queue_unlock |  |
| `rec_stats_log` | 351-359 | void (void) | rt_log, memset |  |
| `rec_check_handle` | 373-399 | void (int, uint64_t, int, uint64_t, uint64_t) | plat_inc32, rt_log |  |
| `rec_check_log` | 401-417 | void (void) | plat_xchg32, rt_log |  |
| `tail_copy` | 424-430 | static void *(uint8_t **, const void *, size_t) | memcpy | Copies n elements of arr after the fixed part at *at and returns where they went (NULL for none). |
| `rc_vkCmdBeginQuery` | 445-446 | void (VkCommandBuffer, VkQueryPool, uint32_t, VkQueryControlFlags) | vkCmdBeginQuery, put, pub |  |
| `rc_vkCmdBindIndexBuffer` | 448-449 | void (VkCommandBuffer, VkBuffer, VkDeviceSize, VkIndexType) | vkCmdBindIndexBuffer, put, pub |  |
| `rc_vkCmdBindPipeline` | 451-452 | void (VkCommandBuffer, VkPipelineBindPoint, VkPipeline) | vkCmdBindPipeline, put, pub |  |
| `rc_vkCmdDispatch` | 454 | void (VkCommandBuffer, uint32_t, uint32_t, uint32_t) | vkCmdDispatch, put, pub |  |
| `rc_vkCmdDispatchIndirect` | 456 | void (VkCommandBuffer, VkBuffer, VkDeviceSize) | vkCmdDispatchIndirect, put, pub |  |
| `rc_vkCmdDraw` | 458 | void (VkCommandBuffer, uint32_t, uint32_t, uint32_t, uint32_t) | vkCmdDraw, put, pub |  |
| `rc_vkCmdDrawIndexed` | 460-461 | void (VkCommandBuffer, uint32_t, uint32_t, uint32_t, int32_t, uint32_t) | vkCmdDrawIndexed, put, pub |  |
| `rc_vkCmdDrawIndexedIndirect` | 463-464 | void (VkCommandBuffer, VkBuffer, VkDeviceSize, uint32_t, uint32_t) | vkCmdDrawIndexedIndirect, put, pub |  |
| `rc_vkCmdEndQuery` | 466 | void (VkCommandBuffer, VkQueryPool, uint32_t) | vkCmdEndQuery, put, pub |  |
| `rc_vkCmdEndRendering` | 468 | void (VkCommandBuffer) | vkCmdEndRendering, put, pub |  |
| `rc_vkCmdFillBuffer` | 470-471 | void (VkCommandBuffer, VkBuffer, VkDeviceSize, VkDeviceSize, uint32_t) | vkCmdFillBuffer, put, pub |  |
| `rc_vkCmdResetQueryPool` | 473-474 | void (VkCommandBuffer, VkQueryPool, uint32_t, uint32_t) | vkCmdResetQueryPool, put, pub |  |
| `rc_vkCmdSetBlendConstants` | 476 | void (VkCommandBuffer, const float *) | vkCmdSetBlendConstants, put, memcpy, pub |  |
| `rc_vkCmdSetCullMode` | 478 | void (VkCommandBuffer, VkCullModeFlags) | vkCmdSetCullMode, put, pub |  |
| `rc_vkCmdSetDepthBias` | 480 | void (VkCommandBuffer, float, float, float) | vkCmdSetDepthBias, put, pub |  |
| `rc_vkCmdSetDepthBiasEnable` | 482 | void (VkCommandBuffer, VkBool32) | vkCmdSetDepthBiasEnable, put, pub |  |
| `rc_vkCmdSetDepthCompareOp` | 484 | void (VkCommandBuffer, VkCompareOp) | vkCmdSetDepthCompareOp, put, pub |  |
| `rc_vkCmdSetDepthTestEnable` | 486 | void (VkCommandBuffer, VkBool32) | vkCmdSetDepthTestEnable, put, pub |  |
| `rc_vkCmdSetDepthWriteEnable` | 488 | void (VkCommandBuffer, VkBool32) | vkCmdSetDepthWriteEnable, put, pub |  |
| `rc_vkCmdSetFrontFace` | 490 | void (VkCommandBuffer, VkFrontFace) | vkCmdSetFrontFace, put, pub |  |
| `rc_vkCmdSetPrimitiveRestartEnable` | 492 | void (VkCommandBuffer, VkBool32) | vkCmdSetPrimitiveRestartEnable, put, pub |  |
| `rc_vkCmdSetPrimitiveTopology` | 494 | void (VkCommandBuffer, VkPrimitiveTopology) | vkCmdSetPrimitiveTopology, put, pub |  |
| `rc_vkCmdSetRasterizerDiscardEnable` | 496 | void (VkCommandBuffer, VkBool32) | vkCmdSetRasterizerDiscardEnable, put, pub |  |
| `rc_vkCmdSetStencilCompareMask` | 498-499 | void (VkCommandBuffer, VkStencilFaceFlags, uint32_t) | vkCmdSetStencilCompareMask, put, pub |  |
| `rc_vkCmdSetStencilOp` | 501-502 | void (VkCommandBuffer, VkStencilFaceFlags, VkStencilOp, VkStencilOp, VkStencilOp, VkCompa… | vkCmdSetStencilOp, put, pub |  |
| `rc_vkCmdSetStencilReference` | 504-505 | void (VkCommandBuffer, VkStencilFaceFlags, uint32_t) | vkCmdSetStencilReference, put, pub |  |
| `rc_vkCmdSetStencilTestEnable` | 507 | void (VkCommandBuffer, VkBool32) | vkCmdSetStencilTestEnable, put, pub |  |
| `rc_vkCmdSetStencilWriteMask` | 509-510 | void (VkCommandBuffer, VkStencilFaceFlags, uint32_t) | vkCmdSetStencilWriteMask, put, pub |  |
| `rc_vkCmdWriteTimestamp` | 512-513 | void (VkCommandBuffer, VkPipelineStageFlagBits, VkQueryPool, uint32_t) | vkCmdWriteTimestamp, put, pub |  |
| `rc_vkCmdWriteTimestamp2` | 515-516 | void (VkCommandBuffer, VkPipelineStageFlags2, VkQueryPool, uint32_t) | vkCmdWriteTimestamp2, put, pub |  |
| `rc_vkCmdSetViewportWithCount` | 521-527 | void (VkCommandBuffer, uint32_t, const VkViewport *) | vkCmdSetViewportWithCount, put, tail_copy, pub |  |
| `rc_vkCmdSetScissorWithCount` | 530-536 | void (VkCommandBuffer, uint32_t, const VkRect2D *) | vkCmdSetScissorWithCount, put, tail_copy, pub |  |
| `rc_vkCmdBindDescriptorSets` | 545-553 | void (VkCommandBuffer, VkPipelineBindPoint, VkPipelineLayout, uint32_t, uint32_t, const V… | vkCmdBindDescriptorSets, put, tail_copy, pub |  |
| `rc_vkCmdBindVertexBuffers2` | 556-566 | void (VkCommandBuffer, uint32_t, uint32_t, const VkBuffer *, const VkDeviceSize *, const … | vkCmdBindVertexBuffers2, put, tail_copy, pub |  |
| `rc_vkCmdBlitImage` | 578-579 | void (VkCommandBuffer, VkImage, VkImageLayout, VkImage, VkImageLayout, uint32_t, const Vk… | vkCmdBlitImage, put, tail_copy, pub |  |
| `rc_vkCmdCopyImage` | 580-581 | void (VkCommandBuffer, VkImage, VkImageLayout, VkImage, VkImageLayout, uint32_t, const Vk… | vkCmdCopyImage, put, tail_copy, pub |  |
| `rc_vkCmdResolveImage` | 582-583 | void (VkCommandBuffer, VkImage, VkImageLayout, VkImage, VkImageLayout, uint32_t, const Vk… | vkCmdResolveImage, put, tail_copy, pub |  |
| `rc_vkCmdCopyBuffer` | 595-596 | void (VkCommandBuffer, VkBuffer, VkBuffer, uint32_t, const VkBufferCopy *) | vkCmdCopyBuffer, put, tail_copy, pub |  |
| `rc_vkCmdCopyBufferToImage` | 597-598 | void (VkCommandBuffer, VkBuffer, VkImage, VkImageLayout, uint32_t, const VkBufferImageCop… | vkCmdCopyBufferToImage, put, tail_copy, pub |  |
| `rc_vkCmdCopyImageToBuffer` | 599-600 | void (VkCommandBuffer, VkImage, VkImageLayout, VkBuffer, uint32_t, const VkBufferImageCop… | vkCmdCopyImageToBuffer, put, tail_copy, pub |  |
| `rc_vkCmdClearAttachments` | 603-610 | void (VkCommandBuffer, uint32_t, const VkClearAttachment *, uint32_t, const VkClearRect *) | vkCmdClearAttachments, put, tail_copy, pub |  |
| `rc_vkCmdClearColorImage` | 614-621 | void (VkCommandBuffer, VkImage, VkImageLayout, const VkClearColorValue *, uint32_t, const… | vkCmdClearColorImage, put, tail_copy, pub |  |
| `rc_vkCmdClearDepthStencilImage` | 622-629 | void (VkCommandBuffer, VkImage, VkImageLayout, const VkClearDepthStencilValue *, uint32_t… | vkCmdClearDepthStencilImage, put, tail_copy, pub |  |
| `rc_vkCmdExecuteCommands` | 632-638 | void (VkCommandBuffer, uint32_t, const VkCommandBuffer *) | vkCmdExecuteCommands, put, tail_copy, pub |  |
| `rc_vkCmdPushConstants` | 641-649 | void (VkCommandBuffer, VkPipelineLayout, VkShaderStageFlags, uint32_t, uint32_t, const vo… | vkCmdPushConstants, put, tail_copy, pub |  |
| `rc_vkCmdPipelineBarrier2` | 651-668 | void (VkCommandBuffer, const VkDependencyInfo *) | vkCmdPipelineBarrier2, rec_drain, put, tail_copy, pub |  |
| `rc_vkCmdBeginRendering` | 670-684 | void (VkCommandBuffer, const VkRenderingInfo *) | vkCmdBeginRendering, rec_drain, put, tail_copy, pub |  |
| `rec_push_tpl` | 690-698 | void (PFN_vkCmdPushDescriptorSetWithTemplateKHR, VkCommandBuffer, VkDescriptorUpdateTempl… | fn, put, tail_copy, pub |  |
| `rec_push` | 702-726 | void (PFN_vkCmdPushDescriptorSetKHR, VkCommandBuffer, VkPipelineBindPoint, VkPipelineLayo… | fn, rec_drain, put, tail_copy, pub |  |
| `rec_vertex_input` | 730-739 | void (PFN_vkCmdSetVertexInputEXT, VkCommandBuffer, uint32_t, const VkVertexInputBindingDe… | fn, put, tail_copy, pub |  |
| `rec_bool` | 742-747 | void (PFN_vkCmdSetDepthClampEnableEXT, VkCommandBuffer, VkBool32) | fn, put, pub |  |
| `rec_polygon_mode` | 750-755 | void (PFN_vkCmdSetPolygonModeEXT, VkCommandBuffer, VkPolygonMode) | fn, put, pub |  |
| `rec_label` | 759-765 | void (VkCommandBuffer, const char *) | vk_debug_label_cmd, strlen, put, memcpy, pub | fastball: a debug label (under RenderDoc, vk_exec_draw.c draw_label), the text after the packet header |
| `rec_pass_mark` | 767-772 | void (VkCommandBuffer, uint32_t, int) | vk_pass_mark_cmd, put, pub |  |
| `rec_blend_enable` | 784 | void (PFN_vkCmdSetColorBlendEnableEXT, VkCommandBuffer, uint32_t, uint32_t, const VkBool3… | fn, put, tail_copy, pub |  |
| `rec_blend_equation` | 785 | void (PFN_vkCmdSetColorBlendEquationEXT, VkCommandBuffer, uint32_t, uint32_t, const VkCol… | fn, put, tail_copy, pub |  |
| `rec_write_mask` | 786 | void (PFN_vkCmdSetColorWriteMaskEXT, VkCommandBuffer, uint32_t, uint32_t, const VkColorCo… | fn, put, tail_copy, pub |  |
| `exec_packet` | 790-879 | static void (uint32_t, void *) | begin_now, submit_run, vkCmdBeginQuery, vkCmdBindIndexBuffer, vkCmdBindPipeline, vkCmdDispatch, vkCmdDispatchIndirect, … |  |

## `runtime/gfx/vk_sync.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ts_setup` | 80-104 | static void (VkCtx *) | vkGetPhysicalDeviceQueueFamilyProperties, calloc, free, rt_log, vkCreateQueryPool | On the first submission that wants timing (perf_gpu_timing: TOTK_TRACE=perf or the full performance overlay). |
| `cal_refresh` | 110-135 | static int (VkCtx *) | vkGetDeviceProcAddr, plat_now_ns, cal_fn, rt_log, plat_counter_hz | Completion thread: refresh the GPU tick / CPU clock pair every 250 ms; 0 when there is no calibration. The host domain is the clock plat_now_ns reads (QPC on Windows, CLOCK_MONOTONIC elsewhere), plat… |
| `tick_ns` | 137 | static int64_t (uint64_t) |  |  |
| `max64` | 139-142 | static void (volatile int64_t *, int64_t) |  |  |
| `ts_submitted` | 145-149 | static void (void) | plat_now_ns | Just before vkQueueSubmit2 (sub_lock held): the parts closed since the last submit leave the CPU now. |
| `ts_read_cb` | 151-182 | static void (void *) | vk_ctx, vkGetQueryPoolResults, cal_refresh, tick_ns, plat_add64, plat_inc64, max64, perf_gpu_busy (+1) |  |
| `ts_open` | 185-198 | static int (VkCommandBuffer) | perf_gpu_timing, ts_setup, vk_ctx, plat_inc64, rc_vkCmdResetQueryPool, rc_vkCmdWriteTimestamp | At the start of a command buffer (sub_lock held): the pair it times, -1 untimed. |
| `ts_close` | 201-210 | static void (VkCommandBuffer, int, uint64_t) | rc_vkCmdWriteTimestamp, malloc, rt_fatal, vk_completion_add, ts_read_cb | At its end, before vkEndCommandBuffer; fence: the value whose completion covers it. |
| `ts_begin` | 213 | static void (VkCommandBuffer) | ts_open | The pair of the part being recorded. |
| `ts_end` | 215-218 | static void (VkCommandBuffer, uint64_t) | ts_close |  |
| `ts_drop` | 221-225 | static void (void) |  | An empty submission records no command buffer: its pair is never written. |
| `gpu_stats` | 227-239 | static void (PerfGpu *) | plat_xchg64, vk_mem_vram, vk_ctx |  |
| `vk_exec_record` | 242-250 | int (VkCommandBuffer, const uint64_t *, int, uint64_t) | nvn_op_first, nvn_op_next, rt_fatal | Weak stand-in for vk_exec.c's replay: only empty recordings ({OP_BEGIN, OP_END}) can be submitted. |
| `completion_main` | 252-296 | static void (void *) | plat_mutex_lock, plat_cond_wait, plat_mutex_unlock, vkWaitSemaphores, vk_device_fault_report, rt_fatal, vkGetSemaphoreC… |  |
| `vk_sync_start` | 298-330 | void (void) | plat_mutex_lock, vk_init, rt_fatal, vk_ctx, vkCreateCommandPool, perf_gpu_timing, ts_setup, gpu_stats (+7) |  |
| `claim_slot` | 334-352 | static int (VkCtx *, uint64_t) | vkGetSemaphoreCounterValue, rec_drain, realloc, rt_fatal, vkAllocateCommandBuffers | The index of a command buffer the GPU no longer uses, claimed for value `fence`. Called with sub_lock held; may move slots[]. |
| `take_slot` | 354-357 | static CmdSlot *(VkCtx *, uint64_t) | claim_slot |  |
| `prologue` | 363-374 | static VkCommandBuffer (VkCtx *, uint64_t) | vk_mem_shadow_sync, vk_mem_mirror_pending, claim_slot, rec_begin, ts_open, vk_mem_mirror_prologue, ts_close, rec_end_cb… | The copies the replay's first accesses to VRAM mirrors queued (vk_memory.c), in a command buffer of their own that is submitted right before the part that needs them and timed like a part; VK_NULL_HA… |
| `vk_sync_split` | 376-399 | VkCommandBuffer (void) | vk_ctx, ts_end, rec_end_cb, vkEndCommandBuffer, vk_upload_flush, prologue, ts_submitted, rec_submit_part (+5) |  |
| `vk_sync_reserve` | 403-410 | uint64_t (void) | vk_sync_start, plat_mutex_lock, plat_mutex_unlock | Asynchronous replay (vk_backend.c): the value the next queued submission or present will signal. Values are handed out in queue order and the replay thread submits them in that order, so each vk_sync… |
| `vk_sync_submit` | 412-473 | uint64_t (const uint64_t *, int) | vk_sync_start, vk_ctx, kern_now_ns, plat_mutex_lock, vk_mem_dirty_submit, vk_mem_note_fence, take_slot, perf_begin (+17) |  |
| `vk_completion_add` | 475-493 | void (uint64_t, void (*)(void *), void *) | plat_mutex_lock, memmove, realloc, rt_fatal, plat_cond_broadcast, plat_mutex_unlock |  |
| `vk_sync_fence_wait` | 497-503 | int (uint64_t, uint64_t) | perf_begin, fence_wait_impl, perf_end, perf_gpu_wait |  |
| `fence_wait_impl` | 505-526 | static int (uint64_t, uint64_t) | vk_sync_start, plat_mutex_lock, kern_now_ns, plat_cond_wait_ns, plat_cond_wait, plat_mutex_unlock |  |
| `vk_sync_fence_done` | 528 | uint64_t (void) |  |  |
| `vk_sync_issued` | 530 | uint64_t (void) |  |  |
| `vk_sync_value_times` | 536-542 | int (uint64_t, uint64_t *, uint64_t *) | plat_mutex_lock, plat_mutex_unlock | fastball diagnosis (a long nvnEventGetValue wait, vk_exec_xfer.c gfx_event_story): the timeline as the GPU has it now, then done, issued and reserved, and the side-effect queue: its length, the value… |
| `vk_sync_phase_times` | 549-556 | int (uint64_t, uint64_t *, uint64_t *, uint64_t *, uint64_t *, uint32_t *) | plat_mutex_lock, plat_mutex_unlock | fastball diagnosis (the game's GPU-wait bursts, vk_exec_xfer.c): the replay of value v split into its phases. The gap from the replay thread's dequeue (vk_backend.c gfx_fence_times rs) to beg is the … |
| `vk_sync_submit_h0` | 559-564 | uint64_t (uint64_t) | plat_mutex_lock, plat_mutex_unlock | fastball diagnosis: the first command-buffer handle value v's submission carried (vk_sync_note_ops). |
| `vk_sync_note_ops` | 569-571 | void (uint64_t, uint32_t, uint64_t) |  | fastball diagnosis: the recording thread, mid-record of value v (op counting under TOTK_TRACE=perf, vk_exec.c); read once v is in the table (st_lock orders it after this store). h0: the submission's … |
| `vk_completion_story` | 573-589 | void (char *, size_t) | vk_ctx, vkGetSemaphoreCounterValue, plat_mutex_lock, snprintf, plat_mutex_unlock |  |
| `vk_sync_finish` | 591-595 | void (void) | vk_sync_start, vk_sync_fence_wait, vk_upload_flush |  |
| `vk_sync_shutdown` | 597-627 | void (void) | plat_mutex_lock, vk_sync_finish, plat_cond_broadcast, plat_mutex_unlock, plat_thread_join, vk_ctx, vkDestroyCommandPool… |  |

## `runtime/gfx/vk_texture.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `agen_idx` | 152 | static uint32_t (uint64_t) |  |  |
| `tex_gen_bump` | 154-159 | static void (uint64_t) | agen_idx |  |
| `tex_init` | 162-166 | static void (void *) |  |  |
| `lock` | 167-170 | static void (void) | plat_once, tex_init, plat_rmutex_lock |  |
| `unlock` | 171 | static void (void) | plat_rmutex_unlock |  |
| `umax` | 173 | static uint32_t (uint32_t, uint32_t) |  |  |
| `mip` | 174 | static uint32_t (uint32_t, unsigned int) | umax |  |
| `make_key` | 176-182 | static void (const tex_t *, TexKey *) | memset, memcpy |  |
| `linear_format` | 186-194 | static int (int) |  | Keys equal apart from the descriptor's swizzle selectors: the same storage, format and geometry. The colour format without its sRGB decode: a target and its sRGB view share one texel layout (slot_res… |
| `same_but_swizzle` | 196-201 | static int (const TexKey *, const TexKey *) | memcmp |  |
| `tex_mirrored` | 205-215 | static int (const tex_t *) | nvn_gpu_only | MNG nvn_mtl.m tex_mirrored: textures whose content the CPU provides in pool memory. Display, compressible, zcull, depth, multisample and GPU-only storage stays GPU-owned. |
| `log_limited` | 218-226 | static void (volatile int32_t *, const char *, ...) | plat_inc32, __va_start, vsnprintf, rt_log |  |
| `barrier` | 228-234 | static void (VkCommandBuffer, VkPipelineStageFlags2, VkAccessFlags2, VkPipelineStageFlags2, VkAc… | rc_vkCmdPipelineBarrier2 |  |
| `features_of` | 238-242 | static VkFormatFeatureFlags (VkFormat) | vkGetPhysicalDeviceFormatProperties, vk_ctx | ---------------------------------------------------------------- images |
| `aspect_of` | 244-249 | static VkImageAspectFlags (const TexVkFormat *) |  |  |
| `format_compressed` | 258-261 | static int (VkFormat) |  | Binds img into the pool memory behind its GPU address (physical pools, virtual pools through the page table) when the memory type, alignment and contiguous size allow; 0 otherwise. A depth / stencil … |
| `bind_pool_memory` | 263-276 | static int (VkCtx *, Tex *, VkImage, uint64_t) | vkGetImageMemoryRequirements, vk_mem_resolve, vmaGetAllocationInfo, vmaBindImageMemory2 |  |
| `block_views_ok` | 282-292 | static int (const VkImageCreateInfo *) | vkGetPhysicalDeviceImageFormatProperties2, vk_ctx | agl's BC4 encoder draws a BC texture's blocks through an RGBA16UI view, one texel per 8-byte block (refs/nxnative docs/agents/04-graphics.md, Breath of the Wild and Tears of the Kingdom sections). Vu… |
| `image_size` | 299-304 | static VkDeviceSize (const VkImageCreateInfo *) | vkGetDeviceImageMemoryRequirements, vk_ctx | The memory the device wants for an image made from ci: 0 when it cannot lay it out. RADV on GFX9 (Vega, Renoir) hands back a 0-byte image for a mipmapped block-compressed 3D image at least as deep as… |
| `init_image` | 308-331 | static void (Tex *, VkCommandBuffer) | rc_vkCmdPipelineBarrier2, rc_vkCmdClearDepthStencilImage, barrier, vk_fix_zero, format_compressed, rc_vkCmdClearColorIm… | UNDEFINED -> GENERAL; new depth / stencil images start cleared (LAS textures.c: the game copies depth without stencil, and the stencil of those images must not be whatever the memory held). |
| `shadow_scale` | 340-349 | static int (void) | cfg_int, rt_log | TOTK_SHADOW_SCALE (1 to 4): the game's shadow maps are made this many times larger on each side. TotK renders its sun cascades into a 960x960 DEPTH16 2D array of 4 layers and its static shadows into … |
| `shadow_scale_of` | 351-358 | static int (const nvn_texdesc *, const TexVkFormat *, uint32_t, int) | shadow_scale, vk_ctx |  |
| `vk_watch_hit` | 368-394 | int (uint64_t, uint64_t) | cfg_get, strcmp, strtoull, rt_log, strchr, plat_inc32 |  |
| `vk_watch_add` | 397-406 | void (uint64_t, uint64_t) | vk_watch_hit, rt_log | fastball diagnosis: adds a range to the address watch (the stale hairstyle chain: the encoder's source and output, the textures the draws into a watched target sample). Replay thread. |
| `create_tex` | 408-569 | static Tex *(const tex_t *, const TexKey *, int) | vk_ctx, tex_vk_format, log_limited, tex_vk_format_supported, nvn_tex_layout, umax, shadow_scale_of, tex_mirrored (+23) |  |
| `owned_lower` | 571-579 | static int (uint64_t) |  |  |
| `own_add` | 581-595 | static void (Tex *) | plat_mutex_lock, realloc, rt_fatal, owned_lower, memmove, plat_mutex_unlock |  |
| `own_remove` | 597-608 | static void (Tex *) | plat_mutex_lock, owned_lower, memmove, plat_mutex_unlock |  |
| `rel_append` | 610-616 | static void (Tex *) |  |  |
| `rel_unlink` | 618-624 | static void (Tex *) |  |  |
| `age_bucket` | 635-637 | static int (uint64_t) |  |  |
| `key_hash` | 644-649 | static uint64_t (const TexKey *) |  |  |
| `dropped_note` | 650-654 | static void (const Tex *) | key_hash |  |
| `dropped_check` | 655-664 | static void (const TexKey *) | key_hash |  |
| `destroy_tex` | 668-693 | static void (Tex *) | hd_drop, own_remove, cube_unqueue, tex_gen_bump, nvn_hm_del, nvn_hm_get, nvn_hm_put, rel_unlink (+4) |  |
| `sweep_released` | 701-703 | static void (void) | destroy_tex |  |
| `tex_by_addr` | 728-731 | static int (const void *, const void *) |  |  |
| `addr_index` | 736-750 | static int (AddrIndex *) | malloc, free, qsort, tex_by_addr |  |
| `addr_index_free` | 752 | static void (AddrIndex *) | free |  |
| `storage_taken` | 755-762 | static int (const AddrIndex *, int) |  | A texture placed after the release of x->e[i] overlaps its storage. |
| `own_bytes` | 764-770 | static uint64_t (const Tex *) | vk_ctx, vmaGetAllocationInfo |  |
| `dead_candidate` | 772-774 | static int (const Tex *) |  |  |
| `drop_overwritten` | 779-810 | static uint64_t (uint64_t, int *) | plat_now_ns, addr_index, dead_candidate, storage_taken, addr_index_free, own_bytes, dropped_note, destroy_tex |  |
| `sweep_pressure` | 812-835 | static void (void) | cfg_get, atoi, rt_log, vk_mem_vram, drop_overwritten, own_bytes, dropped_note, destroy_tex |  |
| `texel_alpha_one` | 838-850 | static uint32_t (int, uint32_t *) |  | ---------------------------------------------------------------- uploads |
| `expand_rgb` | 853-859 | static void (int, const uint8_t *, uint8_t *, size_t) | texel_alpha_one, memcpy | 3-component texels to 4 (n texels). |
| `shrink_rgb` | 861-865 | static void (int, const uint8_t *, uint8_t *, size_t) | texel_alpha_one, memcpy |  |
| `astc_check` | 869-905 | static void (const Tex *, const uint8_t *, const VkAstcRegion *, int, const uint8_t *) | malloc, astc_decode_ldr, memcmp, memcpy, free, log_limited, rt_log | TOTK_ASTC=check: the compute decoder's texels of n regions (gpu: the regions one after the other) against astc_decode_ldr of the same raw blocks (raw: the staging bytes the regions point into). |
| `upload_cpu` | 923-1027 | static void (Tex *) | nvn_fmt_bpb, nvn_tex_is_linear, vk_astc_gpu, vk_astc_mode, calloc, mip, vk_upload_begin, vk_staging (+20) | The CPU side of upload: deswizzles (and decodes or expands) into staging buffers, then copies them into the image. |
| `upload_gpu` | 1045-1210 | static int (Tex *) | vk_deswz_mode, nvn_tex_is_linear, vk_astc_gpu, vk_astc_mode, nvn_fmt_bpb, vk_mem_resolve, vk_mem_span_live, calloc (+28) |  |
| `prompts_apply` | 1219-1255 | static void (Tex *) | mlb_prompts_is_icons, mlb_prompts_set, mlb_prompts_runs, calloc, rt_fatal, vk_upload_begin, vk_staging, memcpy (+5) | Copies the whole storage into the image (every level and layer the image has): on the GPU where it can (upload_gpu), else on the CPU. fastball: the controller's button icons over the game's Switch on… |
| `prompts_fresh` | 1260-1262 | static void (Tex *) | __builtin_expect, mlb_prompts_set, upload | The icon set changed since the last upload: the storage's Switch icons again, and the new set over them. One byte compare for every other texture. |
| `vkfmt_srgb` | 1270-1273 | static int (VkFormat) |  | fastball: PS5 textures in place of the Switch ones (runtime/mlb/hdtex.c, MLB_HD_TEXTURES). The game made the texture at its Switch size and copies the file's storage into it, so it is recognised here… |
| `hd_pub_set` | 1275-1279 | static void (Tex *, const HdSaved *) |  |  |
| `hd_drop` | 1281-1288 | static void (Tex *) | hd_pub_set, vk_exec_image_gone, vk_defer_image, tex_gen_bump |  |
| `hd_apply` | 1290-1371 | static void (Tex *) | umax, mlb_hd_on, mlb_hd_shape, mlb_hd_find, hd_drop, mlb_hd_hash, hd_pub_set, kern_now_ns (+21) |  |
| `upload` | 1373-1411 | static void (Tex *) | nvn_fmt_bpb, hd_pub_set, vk_watch_hit, rt_log, perf_begin, kern_now_ns, upload_gpu, upload_cpu (+6) |  |
| `fills_no_page` | 1414-1416 | static int (const Tex *) |  | Whether e's storage fills no 4 KiB page of its own, so the write tracking can only see writes to pages it shares. |
| `storage_rewritten` | 1431-1440 | static int (const Tex *, uint32_t, uint32_t *) | vk_mem_changed, memcmp, log_limited | vk_mem_changed over the pages wholly inside e's storage (all of its pages when it fills none): a neighbour that shares the first or last page does not count as a write to e. A texture that fills no p… |
| `make_fresh` | 1444-1462 | static void (Tex *) | prompts_fresh, cpu_rewrite_refresh, vk_mem_changed, upload |  |
| `cpu_rewrite_refresh` | 1470-1524 | static int (Tex *) | vk_watch_hit, nvn_tex_is_linear, nvn_tex_level_offset, vk_mem_changed_snap, nvn_hm_get, rt_log, log_limited, upload (+1) | fastball: for a GPU-owned mirrored image, the levels the CPU rewrote take the storage again; 1 when it uploaded. |
| `make_fresh_snap` | 1526-1557 | static void (Tex *) | vk_watch_hit, rt_log, prompts_fresh, vk_mem_changed_snap, upload, cpu_rewrite_refresh |  |
| `img_block` | 1562-1568 | static int (const Tex *, int *, int *) | nvn_fmt_bpb | ---------------------------------------------------------------- aliases (TOTK_TEX_ALIAS) Bytes per block and block size of the image's VkFormat (ASTC decodes to RGBA8, RGB expands to RGBA); 0 when t… |
| `level_blocks` | 1571 | static uint32_t (uint32_t, unsigned int, int) | mip | Blocks across level lv of a dimension v: texels for an uncompressed format, b-texel blocks for a compressed one. |
| `alias_compatible` | 1581-1609 | static uint32_t (const Tex *, const Tex *) | nvn_tex_is_linear, img_block, nvn_fmt_bpb, level_blocks, nvn_tex_level_offset, nvn_tex_level_tiles | The new entry e can take src's content: colour, one sample, the same type and storage layout. Returns the levels to copy, 0 when it cannot. - Same shape: image formats of one block size, all levels. … |
| `alias_has_gpu_content` | 1613-1618 | static int (const Tex *) | storage_rewritten | src holds content the storage bytes do not: the GPU wrote it and, for a mirrored texture, it was not written back and the CPU has not rewritten the storage since (the new entry's upload then reads th… |
| `alias_copy` | 1626-1671 | static int (Tex *, const Tex *, uint32_t) | vk_exec_inline_begin, img_block, nvn_fmt_bpb, calloc, rt_fatal, mip, vk_exec_inline_buffer, free (+5) | Maxwell reads the same bytes through both descriptors: src's content goes into the new image e at the replay's current position, before any later command of the submission uses e. Through a buffer, s… |
| `entry_of` | 1675-1784 | static Tex *(const tex_t *) | make_key, nvn_hm_get, cfg_bool, rt_log, create_tex, perf_count, dropped_check, alias_compatible (+18) |  |
| `vk_texture_debug` | 1788-1796 | void (const VkTexImage *, uint32_t *, int *, int *) | lock, vk_mem_changed, unlock | vk_dump: upload bookkeeping of an image vk_texture_get / vk_texture_by_id returned. pages_written: whether its storage pages were written since the last check (1, 0, -1 not tracked); the query leaves… |
| `vk_texture_get` | 1799-1806 | const VkTexImage *(const tex_t *) | lock, entry_of, alias_overwritten, make_fresh, unlock |  |
| `wb_cfg_init` | 1818-1825 | static void (void) | cfg_int, rt_log |  |
| `wb_wanted` | 1831 | static int (const Tex *) |  | Whether the fence write-back takes a dirty target. A target the GPU draws every frame is scratch the CPU does not read: in Hyrule Field three 256x256 RGBA8 targets and a 256x256 RG8 one, which cost 2… |
| `vk_texture_gpu_written` | 1836-1846 | void (const tex_t *) | vk_watch_hit, rt_log, vk_exec_frame_written, lock, entry_of, gpu_wrote, unlock |  |
| `gpu_wrote` | 1849-1881 | static void (Tex *) | make_fresh, cube_behind, cube_queue, cube_log, rt_log, vk_exec_recording_fence, storage_rewritten, cfg_bool (+7) | The recording submission writes e's image (render, copy, clear or image store). Texture lock held. |
| `vk_texture_release` | 1883-1902 | void (const tex_t *) | make_key, lock, nvn_hm_get, vk_watch_hit, rt_log, rel_append, tex_gen_bump, sweep_released (+1) |  |
| `vk_texture_range_gone` | 1904-1915 | void (uint64_t, uint64_t, VmaAllocation) | lock, malloc, destroy_tex, free, unlock |  |
| `vk_texture_slot_desc` | 1919-1925 | int (int, tex_t *) | lock, unlock | ---------------------------------------------------------------- descriptor slots fastball: the descriptor registered at pool slot id (vk_exec_draw.c texel_view); 0 when none. |
| `vk_texture_slot_is_buffer_locked` | 1928-1930 | int (int) |  | fastball: whether the descriptor registered at pool slot id is a buffer texture; the texture lock is held. |
| `vk_texture_register` | 1932-1959 | void (int, const tex_t *, const view_t *) | rt_fatal, lock, realloc, memset, calloc, agen_idx, unlock |  |
| `is_cube` | 1966-1968 | static int (const Tex *) |  | fastball: a cube entry over the storage of a 2D array a compute shader fills (MLB's environment and irradiance probes) takes the array's content when it is created (entry_of), and then nothing refres… |
| `cube_log` | 1970 | static int (void) | plat_inc32 |  |
| `bc_of` | 1977-1980 | static int (const Tex *) | nvn_fmt_bpb | fastball: and a block-compressed entry over the storage of an uncompressed image with one texel per block (a block view, alias_compatible) takes that image's newer content the same way. MLB's GPU BC7… |
| `follows` | 1981-1986 | static int (const Tex *, const Tex *) | is_cube, bc_of, alias_compatible |  |
| `cube_behind` | 1987-1992 | static int (const Tex *) | is_cube, nvn_hm_get, follows |  |
| `cube_refresh` | 1993-2032 | static void (Tex *) | is_cube, nvn_hm_get, follows, alias_compatible, alias_copy, cube_log, rt_log, vk_watch_note_tex (+2) |  |
| `ow_rows` | 2047-2068 | static int (Tex *, const Tex *) | nvn_fmt_bpb, nvn_tex_is_linear, nvn_tex_level_tiles, vk_exec_inline_begin, barrier, rc_vkCmdCopyImage, vk_exec_inline_e… |  |
| `alias_overwritten` | 2069-2103 | static void (Tex *) | nvn_hm_get, follows, vk_exec_recording_fence, alias_compatible, alias_copy, ow_rows, vk_exec_inline_begin, barrier (+3) |  |
| `cube_queue` | 2115-2125 | static void (const Tex *) | is_cube, nvn_hm_get, follows |  |
| `cube_unqueue` | 2126-2129 | static void (const Tex *) |  |  |
| `vk_texture_cube_pending` | 2130 | int (void) |  |  |
| `vk_texture_cube_flush` | 2131-2152 | void (void) | lock, memcpy, cube_refresh, rt_log, unlock |  |
| `slot_resolve` | 2156-2231 | static Tex *(TexSlot *, view_t *, int *) | make_key, nvn_hm_get, is_cube, cube_refresh, linear_format, same_but_swizzle, alias_has_gpu_content, entry_of (+3) | The entry slot s resolves to, and the view and has_view a caller gets with it (the slot's, with the descriptor's swizzle when the entry is another descriptor at the same storage). NULL when the slot … |
| `vk_texture_log_at` | 2236-2247 | void (uint64_t, const char *) | lock, nvn_hm_get, rt_log, unlock | fastball diagnosis: every entry at a storage address, one line each (which image, its format, usage, whether it is released, GPU-owned, and the order of its newest GPU write and of the write its cont… |
| `vk_texture_lock` | 2249 | void (void) | lock |  |
| `vk_texture_unlock` | 2250 | void (void) | unlock |  |
| `vk_texture_slots_gen` | 2251 | uint32_t (void) |  |  |
| `vk_texture_slot_token` | 2253-2258 | uint64_t (int) |  |  |
| `vk_sampler_gen` | 2259 | uint32_t (void) |  |  |
| `vk_texture_by_id` | 2261-2266 | const VkTexImage *(int, view_t *, int *) | lock, vk_texture_by_id_locked, unlock |  |
| `vk_texture_by_id_locked` | 2268-2295 | const VkTexImage *(int, view_t *, int *) | slot_resolve, alias_overwritten, make_fresh_snap |  |
| `vk_texture_slot_swz` | 2298-2308 | int (int, uint8_t *) | lock, unlock | vk_dump: the swizzle selectors of the descriptor registered in slot id; 0 when the slot is empty. |
| `vk_texture_epoch` | 2310 | uint32_t (void) |  |  |
| `vk_texture_new_submit` | 2312-2351 | void (void) | lock, plat_now_ms, sweep_pressure, rt_log, snprintf, memset, vk_mem_snap_stats, unlock |  |
| `region_of` | 2356-2372 | static int (const tex_t *, const view_t *, const NVNcopyRegion *, uint64_t, uint64_t, Region *) | nvn_fmt_bpb |  |
| `storage_texels` | 2377-2386 | static int (const tex_t *, const Region *, const NVNcopyRegion *, uint8_t *, int) | nvn_texels_box | Pool bytes <-> caller rows of the region alone (nvn_texels_box). MacNativeGames' nvn_mtl.m goes through a linear copy of the whole level; for a small region of a large texture that cost tens of milli… |
| `read_aspect` | 2388-2395 | static int (const Tex *, VkImageAspectFlags *) |  |  |
| `texels_read_record` | 2408-2441 | static int (Tex *, const Region *, const NVNcopyRegion *, TexRead *) | log_limited, read_aspect, vk_staging, calloc, rt_fatal, vk_upload_begin, barrier, rc_vkCmdCopyImageToBuffer (+2) |  |
| `texels_read_take` | 2443-2455 | static void (const Tex *, const Region *, const TexRead *, uint8_t *) | vk_ctx, vmaInvalidateAllocation, shrink_rgb, memcpy, vmaDestroyBuffer |  |
| `image_texels` | 2458-2533 | static int (Tex *, const Region *, const NVNcopyRegion *, uint8_t *, int) | vk_ctx, texels_read_record, vk_upload_flush, texels_read_take, read_aspect, log_limited, vk_astc_gpu, vk_staging (+15) | Image <-> caller rows through a staging buffer; the GPU copy is waited for. |
| `zero_rows` | 2535-2538 | static void (const Region *, uint8_t *) | memset |  |
| `vk_texture_read_image` | 2540-2553 | int (const tex_t *, const view_t *, const NVNcopyRegion *, uint8_t *, uint64_t, uint64_t) | region_of, lock, entry_of, make_fresh, image_texels, unlock, zero_rows |  |
| `storage_hash` | 2567-2578 | static uint64_t (const uint8_t *, uint64_t, uint64_t *) | memcpy |  |
| `verify_layout` | 2579-2607 | static void (const tex_t *, const Tex *) | vk_watch_note_tex, rt_log, storage_hash |  |
| `vk_texture_verify_frame` | 2609-2628 | void (uint64_t) | storage_hash, lock, make_key, nvn_hm_get, unlock, rt_log | Replay, every frame (vk_exec.c): the storages verify_layout noted, 2 and 10 s after the capture. |
| `vk_texture_verify` | 2630-2686 | void (const tex_t *) | lock, make_key, nvn_hm_get, unlock, region_of, malloc, free, image_texels (+4) |  |
| `vk_read_texels` | 2690-2708 | void (const tex_t *, const view_t *, const NVNcopyRegion *, uint8_t *, uint64_t, uint64_t) | region_of, log_limited, lock, entry_of, storage_texels, make_fresh, image_texels, unlock (+1) | ReadTexels: the pool bytes are the content of a mirrored texture the GPU has not rendered into; every other texture is read back from its image. |
| `vk_write_texels` | 2712-2732 | void (const tex_t *, const view_t *, const NVNcopyRegion *, const uint8_t *, uint64_t, ui… | region_of, log_limited, lock, entry_of, storage_texels, vk_guest_written, image_texels, unlock | WriteTexels: a mirrored texture gets the texels in its pool bytes (and in its image once the GPU owns it); every other texture in its image. |
| `write_back_n` | 2749-2792 | static void (Tex **, int) | nvn_tex_is_linear, realloc, rt_fatal, mip, region_of, texels_read_record, vk_upload_flush, malloc (+6) |  |
| `owned_dirty` | 2795-2805 | static int (uint64_t, uint64_t, Tex **) | owned_lower | Mirrored textures overlapping [addr, addr+size) that the GPU wrote since their last write-back. |
| `vk_texture_storage_bound_locked` | 2809-2823 | void (const VkTexImage *, int) | vk_exec_recording_fence, vk_watch_hit, rt_log, vk_exec_frame_written, gpu_wrote | A storage image may be written by the shaders of the submission being recorded (texture lock held, vk_exec_draw.c tex_info). Its storage is not marked GPU-owned: only the write fence for ReadTexels. |
| `vk_texture_last_write` | 2825-2831 | uint64_t (const tex_t *) | lock, entry_of, unlock |  |
| `vk_texture_texel_span` | 2833-2837 | size_t (const tex_t *, const view_t *, const NVNcopyRegion *, uint64_t, uint64_t) | region_of |  |
| `vk_texture_cpu_stale` | 2839-2845 | int (uint64_t, uint64_t) | plat_mutex_lock_shared, owned_dirty, plat_mutex_unlock_shared |  |
| `vk_texture_dirty_fence` | 2848-2860 | uint64_t (uint64_t, uint64_t) | lock, owned_lower, unlock | The newest submission recorded to write a GPU-written mirrored texture overlapping [addr, addr+size); 0: none. |
| `vk_texture_write_back` | 2867-2891 | void (uint64_t, uint64_t) | lock, malloc, rt_fatal, owned_dirty, storage_rewritten, vk_watch_hit, rt_log, write_back_n (+3) | The image is the newest content only while nothing wrote the storage since the GPU render: TotK finalizes grass maps, reuses their storage for new data and memcpys that data on, and writing the old i… |
| `vk_texture_small_dirty` | 2899 | int (void) |  | TotK's grass system renders a 128x128 RGBA8 map of cut and trampled grass into a CPU-cached pool every frame and its CPU code reads the pool bytes without nvnMemoryPoolInvalidateMappedRange (cut reac… |
| `wb_note` | 2904-2918 | static void (const Tex *, int) | rt_log | TOTK_TRACE=gfx: a dirty target the fence write-back leaves alone because it is over the limit and drawn every frame (what a CPU read after the wait would miss), or sends back although it is over the … |
| `vk_texture_write_back_small` | 2920-2968 | void (uint64_t) | lock, wb_cfg_init, plat_mutex_lock_shared, wb_wanted, malloc, rt_fatal, wb_note, perf_count (+7) |  |
| `compare_op` | 2971-2982 | static VkCompareOp (uint32_t) |  | ---------------------------------------------------------------- samplers (LAS textures.c) |
| `sampler_features` | 2986-3000 | static void (VkCtx *) | vkGetPhysicalDeviceFeatures2, cfg_value, strcmp, atoi, rt_log |  |
| `make_sampler` | 3002-3080 | static VkSampler (VkCtx *, const samp_par *) | sampler_features, fmaxf, fminf, compare_op, shadow_scale, memcpy, vkCreateSampler, rt_fatal |  |
| `vk_sampler_register` | 3082-3098 | void (int, const samp_par *) | rt_fatal, lock, realloc, memset, unlock |  |
| `dlss_biased` | 3104-3108 | static int (const samp_par *) |  |  |
| `vk_sampler_dlss_bias` | 3110-3118 | void (float) | lock, unlock |  |
| `sampler_for` | 3121-3132 | static VkSampler (VkCtx *, const samp_par *) | memset, dlss_biased, nvn_hm_get, make_sampler, nvn_hm_put | Caller holds the lock. |
| `vk_sampler_for` | 3134-3141 | VkSampler (const samp_par *) | vk_ctx, lock, sampler_for, unlock |  |
| `vk_sampler_by_id_locked` | 3144-3154 | VkSampler (int) | vk_ctx, sampler_for | Samplers live until shutdown, so a slot keeps the one its parameters map to until it is registered again. |
| `vk_sampler_point_by_id_locked` | 3156-3169 | VkSampler (int) | vk_ctx, sampler_for |  |
| `vk_sampler_by_id` | 3171-3176 | VkSampler (int) | lock, vk_sampler_by_id_locked, unlock |  |
| `vk_sampler_params` | 3178-3184 | int (int, samp_par *) | lock, unlock |  |
| `vk_texture_stats` | 3187-3193 | void (uint64_t *, uint64_t *, uint64_t *) | lock, unlock | ---------------------------------------------------------------- statistics and shutdown |
| `vk_texture_census` | 3195-3212 | void (VkTexCensus *) | vk_ctx, memset, lock, vmaGetAllocationInfo, unlock |  |
| `vk_texture_released_log` | 3215-3280 | void (uint64_t) | vk_ctx, lock, addr_index, vmaGetAllocationInfo2, age_bucket, storage_taken, addr_index_free, rt_log (+2) | TOTK_TRACE=perf, with mem: vram: what the released entries in own memory hold and how long they waited. |
| `vk_texture_shutdown` | 3282-3302 | void (void) | vk_ctx, lock, malloc, destroy_tex, free, vkDestroySampler, memset, unlock |  |

## `runtime/gfx/vk_usnap.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `grow` | 67-73 | static void *(void *, int *, size_t) | realloc, rt_fatal |  |
| `arena_get` | 75-106 | static Arena *(uint64_t) | plat_mutex_lock, plat_mutex_unlock, calloc, rt_fatal, vmaCreateBuffer, vk_ctx, rt_log, free |  |
| `arena_done` | 108-113 | static void (void *) | plat_mutex_lock, plat_mutex_unlock |  |
| `collect` | 115-162 | static void (const op_hdr *, int) | rt_fatal, nvn_op_payload, collect, nvn_op_first, vk_mvprev_step, vk_mem_gen, vk_mem_resolve, grow (+1) |  |
| `by_lo` | 164-167 | static int (const void *, const void *) |  |  |
| `wr_by_lo` | 168-171 | static int (const void *, const void *) |  |  |
| `sort_col` | 177-209 | static void (void) | qsort, by_lo, free, malloc, rt_fatal, memcpy |  |
| `wr_prune` | 213-229 | static void (void) | vk_sync_fence_done, qsort, wr_by_lo | Keeps the GPU writes of submissions that are not done, merged into disjoint ranges sorted by lo (the terrain rewrites one block before every draw: hundreds of equal entries), each with the newest fen… |
| `wr_hits` | 230-238 | static int (uint64_t, uint64_t) |  |  |
| `summary` | 240-249 | static void (void) | rt_log |  |
| `vk_usnap_begin` | 251-299 | void (const uint64_t *, int, uint64_t) | rt_knob, summary, rt_ab, kern_now_ns, collect, nvn_op_first, sort_col, wr_prune (+11) |  |
| `vk_usnap_end` | 301-304 | void (uint64_t) | vk_completion_add, arena_done |  |
| `first_above` | 307-315 | static int (uint64_t) |  | First region whose end is above a. |
| `vk_usnap_find` | 317-328 | int (uint64_t, uint64_t, uint64_t, VkDescriptorBufferInfo *) | first_above |  |
| `vk_usnap_drop` | 330-337 | void (uint64_t, uint64_t) | grow, first_above |  |
| `vk_usnap_gen` | 339 | uint64_t (void) |  |  |
| `host_copy` | 342 | static uint8_t *(void) |  | the host copy where there is one (DLSS), else the device copy |
| `vk_usnap_map` | 344 | const uint8_t *(void) | host_copy |  |
| `vk_usnap_bytes` | 346-349 | const uint8_t *(uint64_t, uint64_t) | vk_usnap_find, host_copy |  |
| `vk_usnap_shutdown` | 352-357 | void (void) | plat_mutex_lock, vmaDestroyBuffer, vk_ctx, free, plat_mutex_unlock | The arenas back on the free list (vk_exec_draw_shutdown: the device is idle, every completion ran). |

---

_Generated by `tools/map_docs.py`; do not edit._
