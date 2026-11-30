# Functions in `runtime/core`

1159 functions in 30 files. Purpose is the comment or docstring directly above the definition, blank when there is none. Calls lists direct callees by name (functions only).

## `runtime/core/audio_effects.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `channel_ok` | 23 | static int (unsigned int) |  |  |
| `sample_count` | 24 | static unsigned int (unsigned int, float) | nearbyintf |  |
| `line_set` | 30 | static void (DelayLine *, unsigned int) |  | each delay is one sample longer than the reference. |
| `line_init` | 31-34 | static void (DelayLine *, unsigned int, float) | sample_count, calloc, rt_fatal, line_set |  |
| `line_read` | 35 | static float (const DelayLine *) |  |  |
| `line_update` | 36-40 | static float (DelayLine *, float) | line_read |  |
| `line_tap` | 41-46 | static float (const DelayLine *, unsigned int, int) | rt_fatal |  |
| `gain10` | 47 | static float (float) | powf |  |
| `validate_delay` | 67-71 | static void (const AudrenDelayParam *) | channel_ok, rt_fatal |  |
| `validate_reverb` | 72-76 | static void (const AudrenReverbParam *) | channel_ok, rt_fatal |  |
| `validate_compressor` | 77-81 | static void (const AudrenCompressorParam *) | channel_ok, __builtin_fpclassify, rt_fatal |  |
| `audio_effect_create` | 82-99 | AudioEffectDsp *(unsigned int, const void *, unsigned int) | calloc, rt_fatal, memcpy, validate_delay, line_init, line_set, sample_count, audio_effect_update (+2) |  |
| `audio_effect_free` | 100 | void (AudioEffectDsp *) | free |  |
| `audio_effect_update` | 101-128 | void (AudioEffectDsp *, const void *) | memcpy, validate_delay, rt_fatal, validate_reverb, sample_count, cosf, line_set, gain10 (+3) |  |
| `delay_process` | 129-145 | static void (AudioEffectDsp *, float *const *, float *const *, int) | line_read, line_update |  |
| `reverb_process` | 146-166 | static void (AudioEffectDsp *, float *const *, float *const *, int) | line_tap, line_update, line_read |  |
| `compressor_process` | 167-182 | static void (AudioEffectDsp *, float *const *, float *const *, int) | memset, log10f, fmaxf, powf, fabsf, fminf |  |
| `audio_effect_process` | 183-185 | void (AudioEffectDsp *, float *const *, float *const *, int) | delay_process, reverb_process, compressor_process |  |
| `audio_effect_statistics` | 186-188 | void (AudioEffectDsp *, void *, unsigned int) | memcpy |  |

## `runtime/core/audio_mixer.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `audio_device_volume` | 75 | float (void) |  |  |
| `host_volume` | 79-88 | static float (void) | cfg_version, cfg_double | TOTK_VOLUME: the player's volume in percent (0..100) on top of the game's own; a live setting (the menu), parsed again when cfg_version changes. Render thread only. |
| `audio_revision` | 89 | static unsigned int (const AudioRenderer *) |  |  |
| `report_once` | 90-94 | static void (Mixer *, unsigned int, const char *, int) | rt_log |  |
| `prefill_blocks_for` | 106-112 | static int (const char *) | strtod, ceil |  |
| `output_channels` | 118-134 | static int (void) | cfg_value, cfg_get, strcmp, audio_out_default_channels, rt_log | TOTK_AUDIO_CHANNELS: the output channels of this run, decided once. stereo gives 2; 5.1 gives 6 (FL FR C LFE RL RR, the device sink's order and SDL's); auto gives 6 when the default playback device h… |
| `ring_pull` | 137-194 | static void (Mixer *, float *, uint32_t) | memset | Fills `frames` output frames from the ring (zeros for what is missing). Lock-free; runs on SDL's audio thread. |
| `out_pull` | 197-201 | static void (void *, float *, uint32_t) | kern_now_ns, ring_pull | fastball: the WASAPI thread's pull callback, writing straight into the endpoint buffer |
| `output_open` | 203-227 | static void (Mixer *, int) | cfg_get, strcmp, rt_log, audio_out_open, out_pull |  |
| `audio_mixer_pace_ns` | 229-238 | int64_t (AudioRenderer *, uint64_t) |  |  |
| `output_push` | 241-254 | static void (Mixer *, const float *, int) | memcpy | Render thread only. |
| `sink_dump` | 259-282 | static void (const float *, int) | cfg_get, fopen, fwrite, kern_now_ns, rt_log, fflush | TOTK_AUDIO_DUMP=<path>: the sink mix before the clamp as raw interleaved float32 stereo, and every 5 s one log line with how many frames were rendered less than 1 ms after the one before (a burst ref… |
| `level_note` | 285-312 | static void (AudioRenderer *, Mixer *, const float *, int) | fabs, rt_log, sqrt | Level meter (TOTK_TRACE=audio): one line per 5 s of output, and the first nonzero frame. |
| `audio_mixer_open` | 314-349 | void (AudioRenderer *) | calloc, rt_fatal, cfg_get, prefill_blocks_for, rt_log, output_channels, output_open |  |
| `audio_mixer_set_running` | 351-359 | void (AudioRenderer *, int) |  |  |
| `audio_mixer_close` | 361-384 | void (AudioRenderer *) | audio_out_close, free, audio_reverb_free, audio_effect_free |  |
| `splitters_update` | 387-428 | static void (AudioRenderer *, const uint8_t *, uint32_t) | rt_fatal, memcpy, rt_log, free, calloc, __builtin_fpclassify, memset | ---------- routing input: splitters and mixes ---------- |
| `audio_mixer_update_routing` | 429-445 | void (AudioRenderer *, const uint8_t *, uint32_t, const uint8_t *, uint32_t, int) | splitters_update, memcpy, rt_fatal, rt_log |  |
| `audio_mixer_update_effects` | 448-492 | void (AudioRenderer *) | audio_revision, audio_effect_free, memset, memcpy, audio_effect_create, audio_effect_update, rt_fatal, audio_reverb_fre… | Effect parameters arrive once per IPC update, while the DSP may process multiple frames. |
| `fmt_bytes` | 496 | static int (int) |  |  |
| `adpcm_next` | 498-507 | static int16_t (Walk *, const AudrenWaveBuffer *, const int16_t *, uint64_t) |  | DSP-ADPCM: 8-byte frames of a predictor/scale byte and 14 4-bit samples; the history runs across samples. |
| `sample_at` | 508-535 | static float (Walk *, int) | adpcm_next, fmt_bytes, memcpy |  |
| `walk_skip_empty` | 536-543 | static void (Walk *) | audio_buffer_empty |  |
| `walk_step` | 544-553 | static void (Walk *) | walk_skip_empty |  |
| `voice_step` | 555-557 | static double (const AudioRenderer *, const ServerVoice *) |  | Decodes `frames` output samples per channel into out[c][k]; the renderer advances the voice afterwards by the same amount. |
| `audio_voice_consumed` | 561-571 | uint64_t (const AudioRenderer *, ServerVoice *, int) | voice_step | leaves the fractional position in v->fraction. |
| `voice_render` | 572-585 | static void (AudioRenderer *, ServerVoice *, float (*)[1024], int) | voice_step, memcpy, walk_skip_empty, walk_step, sample_at |  |
| `mixbuf` | 588 | static float *(Mixer *, int) |  | ---------- mixing ---------- |
| `accumulate` | 589-592 | static void (Mixer *, int, const float *, float, int) | mixbuf |  |
| `mix_valid` | 593 | static int (AudioRenderer *, int32_t) |  |  |
| `mix_depth` | 594-601 | static int (AudioRenderer *, int) | mix_valid |  |
| `mix_aux` | 605-627 | static void (AudioRenderer *, int, const AudrenEffectIn *) | memcpy, rt_fatal, ipc_guest, report_once, mixbuf, memmove, trunc, __builtin_fpclassify | Guest custom effects exchange int32 samples in two rings. Each ring has CPU and DSP 0x40-byte headers followed by samples; only the DSP header's owned cursor is advanced. |
| `audio_mixer_effect_result` | 629-633 | void (AudioRenderer *, int, void *, unsigned int) | memcpy, audio_effect_statistics |  |
| `mix_limiter` | 634-653 | static void (AudioRenderer *, int, int) | memcpy, rt_fatal, mixbuf, memmove, fabsf, fmaxf, fminf |  |
| `effect_integer` | 655-657 | static int32_t (float) | trunc, __builtin_fpclassify |  |
| `prepare_ring_write` | 658-662 | static void (uint8_t *, uint32_t, uint32_t, uint64_t) |  |  |
| `effect_counter_add` | 665-668 | static void (uint32_t, uint32_t *, uint32_t) |  | SDK SampleCounter::Add advances the producer counter itself, not the producer-consumer difference or the ring cursor. Saturate on diff overflow. |
| `mix_capture` | 669-688 | static void (AudioRenderer *, int, const AudrenEffectIn *) | memcpy, rt_fatal, ipc_guest, mixbuf, prepare_ring_write, effect_integer, effect_counter_add |  |
| `mix_simple_effect` | 689-716 | static void (AudioRenderer *, int, int) | memcpy, rt_fatal, mixbuf, ceilf, audio_revision, memmove, audio_effect_process |  |
| `mix_effects` | 717-744 | static void (AudioRenderer *, int) | mix_simple_effect, mix_aux, mix_capture, mix_limiter, rt_log, rt_fatal, mixbuf, memmove (+3) |  |
| `splitter_filter` | 746-758 | static const float *(SplitDest *, const float *, float *, int) | memcpy |  |
| `mix_circular_sink` | 764-781 | static void (AudioRenderer *, int) | memcpy, rt_fatal, ipc_guest, prepare_ring_write, mixbuf, __builtin_fpclassify |  |
| `audio_mixer_sink_written` | 782 | uint32_t (AudioRenderer *, int) |  |  |
| `audio_mixer_render` | 784-894 | void (AudioRenderer *, double) | memset, rt_log, rt_fatal, report_once, voice_render, mix_valid, splitter_filter, accumulate (+8) |  |
| `put_name` | 899-906 | static void (const IpcBuffer *, IpcResponse *, int) | ipc_guest, memset, memcpy |  |
| `out_buffer` | 908-911 | static IpcBuffer (const IpcRequest *, int *) |  |  |
| `audio_device_handler` | 913-950 | void (IpcSession *, const IpcRequest *, IpcResponse *) | out_buffer, put_name, ipc_out, ipc_arg, __builtin_fpclassify, output_channels, kern_event_new, kern_event_readable (+1) |  |

## `runtime/core/audio_reverb.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `samples` | 22 | static unsigned int (unsigned int, float) | nearbyintf |  |
| `delay_set` | 23 | static void (Delay *, unsigned int) | rt_fatal |  |
| `delay_init` | 24 | static void (Delay *, unsigned int, float) | samples, calloc, rt_fatal, delay_set |  |
| `delay_update` | 25-30 | static float (Delay *, float) |  |  |
| `delay_tap` | 31 | static float (const Delay *, unsigned int) |  |  |
| `allpass` | 32 | static float (Delay *, float, float) | delay_update |  |
| `gain10` | 33 | static float (float) | powf |  |
| `radians` | 34 | static float (float) |  |  |
| `validate` | 35-39 | static void (const Reverb3dParam *) | rt_fatal |  |
| `audio_reverb_create` | 40-44 | Reverb3d *(const Reverb3dParam *) | validate, calloc, rt_fatal, delay_init, audio_reverb_update |  |
| `audio_reverb_free` | 45 | void (Reverb3d *) | free |  |
| `audio_reverb_update` | 46-62 | void (Reverb3d *, const Reverb3dParam *) | validate, memset, gain10, fminf, cosf, radians, sqrtf, samples (+2) |  |
| `audio_reverb_process` | 63-83 | void (Reverb3d *, float *const *, float *const *, int) | delay_tap, delay_update, allpass |  |

## `runtime/core/audout.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `session_unref` | 89-93 | static void (AudoutOut *) | plat_dec32, kern_handle_close, free |  |
| `host_volume` | 97-106 | static float (void) | cfg_version, cfg_double | TOTK_VOLUME: the player's volume in percent (0..100) on top of the game's own. Re-read when the configuration changes, so the menu's slider applies while the game runs. Guest threads only. |
| `notify_released` | 111-135 | static void (void) | plat_mutex_trylock_shared, plat_inc32, plat_mutex_unlock_shared, kern_event_signal, session_unref | Signals the buffer event of every session whose oldest queued buffer has been played out. Runs on the SDL audio thread: it collects the sessions under a try-lock and signals only after dropping it, s… |
| `audout_pull` | 139-161 | static void (void *, float *, uint32_t) | memset, plat_inc64, plat_add64, notify_released | SDL's audio thread: hands stereo float to the device, silence when the ring runs dry. fastball: the WASAPI thread's pull callback, writing straight into the endpoint buffer in AUDOUT_MAX_FRAME steps |
| `fake_device_thread` | 167-182 | static void (void *) | plat_now_ns, plat_sleep_ms, notify_released | fastball: a stand-in for the device when there is none and TOTK_AUDIO=paced (unattended test runs, the dev harness). Without it every queued buffer counts as played at once, the game's audio thread r… |
| `out_open` | 186-213 | static void (void) | cfg_get, strcmp, rt_log, audio_out_open, audout_pull, plat_thread_spawn, fake_device_thread | Opens the output once. Without a device the service still answers and every buffer is reported played at once, so the game's audio thread keeps recycling instead of stalling (the same choice audio_mi… |
| `out_push` | 220-255 | static uint64_t (const int16_t *, uint64_t, int, float) | plat_mutex_lock, fabsf, plat_xadd64, rt_log, plat_mutex_unlock |  |
| `queue_refresh` | 258-260 | static void (AudoutOut *) |  | ---- one AudioOut session |
| `queue_release_all` | 264-273 | static int (AudoutOut *) | queue_refresh | Marks every queued buffer as played without playing it: the tags still go back to the game through GetReleasedAudioOutBuffers, as the hardware's flush does. |
| `out_start` | 275-279 | static void (AudoutOut *) | rt_log |  |
| `out_stop` | 281-291 | static void (AudoutOut *) | plat_mutex_lock, queue_release_all, plat_mutex_unlock, kern_event_signal, rt_log |  |
| `out_contains` | 293-300 | static int (AudoutOut *, uint64_t) | plat_mutex_lock, plat_mutex_unlock |  |
| `out_flush` | 302-312 | static uint32_t (AudoutOut *) | plat_mutex_lock, queue_release_all, plat_mutex_unlock, kern_event_signal |  |
| `first_buffer` | 314-325 | static const IpcBuffer *(const IpcRequest *, int *) |  |  |
| `out_append` | 328-397 | static void (AudoutOut *, const IpcRequest *, IpcResponse *) | first_buffer, rt_log, ipc_guest, memcpy, ipc_arg, plat_mem_readable, plat_mutex_lock, plat_mutex_unlock (+7) | AppendAudioOutBuffer: the AudioOutBuffer record (0x28 bytes) in a buffer, its tag in the raw data. |
| `out_released` | 401-429 | static void (AudoutOut *, const IpcRequest *, IpcResponse *) | first_buffer, plat_mutex_lock, queue_refresh, plat_mutex_unlock, ipc_guest, memset, memcpy, ipc_out (+3) | GetReleasedAudioOutBuffers: the tags of the buffers the device has finished, at most as many as the client's array holds (the SDK passes room for one). |
| `out_played_samples` | 431-435 | static uint64_t (AudoutOut *) |  |  |
| `out_session_close` | 437-446 | static void (void *) | plat_mutex_lock, plat_mutex_unlock, plat_dec32, rt_log, session_unref |  |
| `audout_out_handler` | 448-514 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | ipc_out, out_start, out_stop, out_append, kern_event_readable, out_released, ipc_arg, out_contains (+6) |  |
| `name_buffer` | 521-527 | static const IpcBuffer *(const IpcRequest *) |  | The name the service picked is the out buffer; the SDK sends the name it asked for in an A buffer and the answer in a B buffer, so the B buffer wins when both are present. |
| `write_name` | 529-535 | static void (const IpcBuffer *) | ipc_guest, memset, memcpy |  |
| `audout_list` | 537-545 | static void (const IpcRequest *, IpcResponse *) | name_buffer, write_name, ipc_out |  |
| `audout_open` | 547-598 | static void (const IpcRequest *, IpcResponse *) | memcpy, rt_log, plat_cas32, out_open, calloc, rt_fatal, plat_mutex_init, kern_event_new (+10) |  |
| `audout_manager_handler` | 600-614 | void (IpcSession *, const IpcRequest *, IpcResponse *) | audout_list, audout_open, ipc_unimplemented |  |

## `runtime/core/audren.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `audren_renderers_live` | 20 | long (void) | plat_cas32 |  |
| `revision_number` | 22 | static int (uint32_t) |  |  |
| `need` | 24-28 | static void (int, const char *) | ipc_backtrace, rt_fatal |  |
| `renderer_new` | 30-51 | static AudioRenderer *(const AudrenParameter *) | need, calloc, plat_mutex_init, kern_event_new |  |
| `renderer_free` | 53-61 | static void (AudioRenderer *) | free |  |
| `take` | 66-74 | static const uint8_t *(Reader *, uint32_t, const char *) | rt_log, need |  |
| `voice_reset` | 76-89 | static void (ServerVoice *) | memset |  |
| `update_voice` | 91-122 | static void (AudioRenderer *, const AudrenVoiceIn *) | need, voice_reset, rt_log |  |
| `audio_buffer_empty` | 126 | int (const AudrenWaveBuffer *) |  | No samples (no memory, no size or an empty range): the DSP counts the buffer as played when it reaches it, so a stream's empty last buffer does not hold up the buffers queued behind it. |
| `skip_empty` | 128-143 | static void (AudioRenderer *, ServerVoice *) | audio_buffer_empty |  |
| `voices_prepare` | 146-195 | static void (AudioRenderer *) | skip_empty | Each render frame, before mixing (Ryujinx VoiceInfo.UpdateParametersForCommandGeneration): flush, stop, start. |
| `effect_out_bytes` | 197 | static uint32_t (const AudioRenderer *) | revision_number |  |
| `request_update` | 199-325 | static void (AudioRenderer *, const uint8_t *, uint64_t, uint8_t *, uint64_t, uint64_t) | need, memcpy, plat_mutex_lock, rt_log, revision_number, take, memset, __builtin_fpclassify (+7) |  |
| `advance_voice` | 329-356 | static void (AudioRenderer *, ServerVoice *) | audio_voice_consumed, skip_empty | ---- render tick: one frame each time the output device has taken the ring below its target (audio_mixer_pace_ns), or every sample_count / sample_rate seconds of the host clock without a device, whil… |
| `render_thread` | 358-412 | static void (void *) | plat_thread_priority, kern_now_ns, plat_cas32, audio_mixer_pace_ns, plat_wait_ns, plat_mutex_lock, voices_prepare, audi… |  |
| `pick` | 415-418 | static IpcBuffer (const IpcBuffer *, unsigned int, const IpcBuffer *, unsigned int, unsigned int) |  | ---- IAudioRenderer |
| `renderer_handler` | 420-459 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | ipc_out, pick, rt_log, need, request_update, ipc_guest, plat_mutex_lock, audio_mixer_set_running (+4) |  |
| `renderer_close` | 461-472 | static void (void *) | plat_xchg32, kern_core_away, plat_thread_join, kern_core_back, plat_dec32, audio_mixer_close, kern_handle_close, rt_log… |  |
| `audren_manager_handler` | 475-509 | void (IpcSession *, const IpcRequest *, IpcResponse *) | ipc_arg, need, kern_handle_get, renderer_new, audio_mixer_open, plat_thread_new, render_thread, rt_fatal (+9) | ---- IAudioRendererManager |

## `runtime/core/cpu.h`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `rt_get_fpcr` | 51 | static uint64_t (void) |  | Host FP state is not the guest's here: code lifted with --simd=c keeps FPCR/FPSR in Cpu (c->fpcr, zeroed with the Cpu), so the host-side reset in thread start-up has nothing to do. |
| `rt_get_fpsr` | 52 | static uint64_t (void) |  |  |
| `rt_set_fpcr` | 53 | static void (uint64_t) |  |  |
| `rt_set_fpsr` | 54 | static void (uint64_t) |  |  |
| `rt_fpcr_sync` | 59-63 | static void (const Cpu *) | __builtin_ia32_stmxcsr, __builtin_ia32_ldmxcsr | The MXCSR of a host thread running guest code mirrors c->fpcr: FTZ\\|DAZ = FPCR.FZ, RC = nearest (FPCR.RMode takes the slow paths of runtime/simd.h, which switch RC around one operation). The FP help… |
| `ldx8` | 107 | static uint64_t (Cpu *, uint64_t) |  |  |
| `stx8` | 107 | static uint32_t (Cpu *, uint64_t, uint64_t) |  |  |
| `lda8` | 107 | static uint64_t (uint64_t) |  |  |
| `stl8` | 107 | static void (uint64_t, uint64_t) |  |  |
| `ldx16` | 108 | static uint64_t (Cpu *, uint64_t) |  |  |
| `stx16` | 108 | static uint32_t (Cpu *, uint64_t, uint64_t) |  |  |
| `lda16` | 108 | static uint64_t (uint64_t) |  |  |
| `stl16` | 108 | static void (uint64_t, uint64_t) |  |  |
| `ldx32` | 109 | static uint64_t (Cpu *, uint64_t) |  |  |
| `stx32` | 109 | static uint32_t (Cpu *, uint64_t, uint64_t) |  |  |
| `lda32` | 109 | static uint64_t (uint64_t) |  |  |
| `stl32` | 109 | static void (uint64_t, uint64_t) |  |  |
| `ldx64` | 110 | static uint64_t (Cpu *, uint64_t) |  |  |
| `stx64` | 110 | static uint32_t (Cpu *, uint64_t, uint64_t) |  |  |
| `lda64` | 110 | static uint64_t (uint64_t) |  |  |
| `stl64` | 110 | static void (uint64_t, uint64_t) |  |  |
| `ldxp128` | 114-120 | static __uint128_t (Cpu *, uint64_t) |  | Exclusive pair of two X registers: one 16-byte-aligned 128-bit access (cmpxchg16b; x86-64-v2 has CX16). A pair of two W registers is a 64-bit exclusive and uses ldx64/stx64. |
| `stxp128` | 121-128 | static uint32_t (Cpu *, uint64_t, uint64_t, uint64_t) |  |  |
| `atomic_smax8` | 157 | static uint8_t (uint64_t, uint8_t) |  |  |
| `atomic_smin8` | 157 | static uint8_t (uint64_t, uint8_t) |  |  |
| `atomic_umax8` | 157 | static uint8_t (uint64_t, uint8_t) |  |  |
| `atomic_umin8` | 157 | static uint8_t (uint64_t, uint8_t) |  |  |
| `atomic_smax16` | 158 | static uint16_t (uint64_t, uint16_t) |  |  |
| `atomic_smin16` | 158 | static uint16_t (uint64_t, uint16_t) |  |  |
| `atomic_umax16` | 158 | static uint16_t (uint64_t, uint16_t) |  |  |
| `atomic_umin16` | 158 | static uint16_t (uint64_t, uint16_t) |  |  |
| `atomic_smax32` | 159 | static uint32_t (uint64_t, uint32_t) |  |  |
| `atomic_smin32` | 159 | static uint32_t (uint64_t, uint32_t) |  |  |
| `atomic_umax32` | 159 | static uint32_t (uint64_t, uint32_t) |  |  |
| `atomic_umin32` | 159 | static uint32_t (uint64_t, uint32_t) |  |  |
| `atomic_smax64` | 160 | static uint64_t (uint64_t, uint64_t) |  |  |
| `atomic_smin64` | 160 | static uint64_t (uint64_t, uint64_t) |  |  |
| `atomic_umax64` | 160 | static uint64_t (uint64_t, uint64_t) |  |  |
| `atomic_umin64` | 160 | static uint64_t (uint64_t, uint64_t) |  |  |
| `adds64` | 185-189 | static uint64_t (Cpu *, uint64_t, uint64_t) |  |  |
| `subs64` | 190-194 | static uint64_t (Cpu *, uint64_t, uint64_t) |  |  |
| `adds32` | 195-199 | static uint32_t (Cpu *, uint32_t, uint32_t) |  |  |
| `subs32` | 200-204 | static uint32_t (Cpu *, uint32_t, uint32_t) |  |  |
| `logic64` | 205 | static uint64_t (Cpu *, uint64_t) |  |  |
| `logic32` | 206 | static uint32_t (Cpu *, uint32_t) |  |  |
| `adc64` | 224 | static uint64_t (Cpu *, uint64_t, uint64_t) |  |  |
| `sbc64` | 224 | static uint64_t (Cpu *, uint64_t, uint64_t) |  |  |
| `adcs64` | 224 | static uint64_t (Cpu *, uint64_t, uint64_t) |  |  |
| `sbcs64` | 224 | static uint64_t (Cpu *, uint64_t, uint64_t) | adcs64 |  |
| `adc32` | 225 | static uint32_t (Cpu *, uint32_t, uint32_t) |  |  |
| `sbc32` | 225 | static uint32_t (Cpu *, uint32_t, uint32_t) |  |  |
| `adcs32` | 225 | static uint32_t (Cpu *, uint32_t, uint32_t) |  |  |
| `sbcs32` | 225 | static uint32_t (Cpu *, uint32_t, uint32_t) | adcs32 |  |
| `fl_cond` | 237-254 | static int (int, int, int, int, int) |  |  |
| `fsub64` | 283 | static uint64_t (Flags *, uint64_t, uint64_t) |  |  |
| `fc_sub64` | 283 | static int (const Flags *, int) |  |  |
| `nz_sub64` | 283 | static uint64_t (uint64_t, uint64_t) |  |  |
| `fnz_sub64` | 283 | static uint64_t (const Flags *) | nz_sub64 |  |
| `fsub32` | 284 | static uint32_t (Flags *, uint32_t, uint32_t) |  |  |
| `fc_sub32` | 284 | static int (const Flags *, int) |  |  |
| `nz_sub32` | 284 | static uint64_t (uint32_t, uint32_t) |  |  |
| `fnz_sub32` | 284 | static uint64_t (const Flags *) | nz_sub32 |  |
| `fadd64` | 304 | static uint64_t (Flags *, uint64_t, uint64_t) |  |  |
| `nz_add64` | 304 | static uint64_t (uint64_t, uint64_t) |  |  |
| `fc_add64` | 304 | static int (const Flags *, int) | fl_cond |  |
| `fnz_add64` | 304 | static uint64_t (const Flags *) | nz_add64 |  |
| `flogic64` | 304 | static uint64_t (Flags *, uint64_t) |  |  |
| `fc_logic64` | 304 | static int (const Flags *, int) | fl_cond |  |
| `fnz_logic64` | 304 | static uint64_t (const Flags *) |  |  |
| `fadd32` | 305 | static uint32_t (Flags *, uint32_t, uint32_t) |  |  |
| `nz_add32` | 305 | static uint64_t (uint32_t, uint32_t) |  |  |
| `fc_add32` | 305 | static int (const Flags *, int) | fl_cond |  |
| `fnz_add32` | 305 | static uint64_t (const Flags *) | nz_add32 |  |
| `flogic32` | 305 | static uint32_t (Flags *, uint32_t) |  |  |
| `fc_logic32` | 305 | static int (const Flags *, int) | fl_cond |  |
| `fnz_logic32` | 305 | static uint64_t (const Flags *) |  |  |
| `fc_nz` | 308-310 | static int (const Flags *, int) | fl_cond | Packed flags. |
| `fnz_nz` | 311 | static uint64_t (const Flags *) |  |  |
| `adc64f` | 324 | static uint64_t (int, uint64_t, uint64_t) |  |  |
| `sbc64f` | 324 | static uint64_t (int, uint64_t, uint64_t) |  |  |
| `adcs64f` | 324 | static uint64_t (Flags *, int, uint64_t, uint64_t) |  |  |
| `sbcs64f` | 324 | static uint64_t (Flags *, int, uint64_t, uint64_t) | adcs64f |  |
| `adc32f` | 325 | static uint32_t (int, uint32_t, uint32_t) |  |  |
| `sbc32f` | 325 | static uint32_t (int, uint32_t, uint32_t) |  |  |
| `adcs32f` | 325 | static uint32_t (Flags *, int, uint32_t, uint32_t) |  |  |
| `sbcs32f` | 325 | static uint32_t (Flags *, int, uint32_t, uint32_t) | adcs32f |  |
| `clz64` | 331 | static uint64_t (uint64_t) | __builtin_clzll |  |
| `clz32` | 332 | static uint32_t (uint32_t) | __builtin_clz |  |
| `cls64` | 333 | static uint64_t (uint64_t) | clz64 |  |
| `cls32` | 334 | static uint32_t (uint32_t) | clz32 |  |
| `rbit64` | 335 | static uint64_t (uint64_t) | __builtin_bitreverse64 |  |
| `rbit32` | 336 | static uint32_t (uint32_t) | __builtin_bitreverse32 |  |
| `rev16_32` | 337 | static uint32_t (uint32_t) |  |  |
| `rev16_64` | 338-340 | static uint64_t (uint64_t) |  |  |
| `rev32_64` | 341-343 | static uint64_t (uint64_t) | __builtin_bswap32 |  |
| `udiv64` | 344 | static uint64_t (uint64_t, uint64_t) |  |  |
| `udiv32` | 345 | static uint32_t (uint32_t, uint32_t) |  |  |
| `sdiv64` | 346-350 | static uint64_t (uint64_t, uint64_t) |  |  |
| `sdiv32` | 351-355 | static uint32_t (uint32_t, uint32_t) |  |  |

## `runtime/core/dispatch.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `rt_fatal` | 48-69 | void (const char *, ...) __attribute__((noreturn)) | __va_start, rt_log_raw, rt_vlogf, vsnprintf, plat_commit_info, rt_log, kern_free_cores_note, fflush (+3) |  |
| `module_at` | 71-75 | static const RtModule *(uint64_t) |  |  |
| `rt_guest_name` | 77-82 | const char *(uint64_t, char *, int) | module_at, snprintf |  |
| `host_hash` | 84 | static uint64_t (uint64_t) |  |  |
| `host_lookup` | 86-92 | static GuestFn (uint64_t) | host_hash |  |
| `rt_register_host` | 94-104 | void (uint64_t, GuestFn) | rt_fatal, host_hash |  |
| `rt_register_host_range` | 109-113 | void (uint64_t, uint64_t, GuestFn) | rt_fatal | fastball: every address in [base, base + size) that is a multiple of 16 goes to fn, which checks it. hostfn.c's host functions sit there (RT_HOSTFN_BASE + 16 * i, all hostfn_entry): the hash lookup o… |
| `table_alloc` | 115-117 | static void *(uint64_t) | plat_mem_alloc |  |
| `table_seal` | 119-121 | static void (void *, uint64_t) | plat_mem_protect, rt_fatal |  |
| `rt_dispatch_init` | 123-191 | void (const RtModule *, int) | rt_fatal, module_at, table_alloc, table_seal |  |
| `rt_dispatch_lookup` | 193-197 | GuestFn (uint64_t) | __builtin_rotateright64, host_lookup |  |
| `dispatch_fail` | 199-208 | static void (Cpu *) __attribute__((noreturn)) | rt_fatal, module_at, rt_guest_name |  |
| `dispatch_slow` | 211-216 | static void (Cpu *) | hfn, host_lookup, dispatch_fail, f | Host functions, and the fatal error. A separate tail call keeps the fast path below free of a stack frame. |
| `dispatch_preempt` | 220-223 | static void (Cpu *) | kern_checkpoint, rt_dispatch | A pending preempt request at an indirect call (a safe point: the guest state is all in Cpu). Out of line, so rt_dispatch keeps no stack frame. |
| `rt_dispatch` | 227-235 | void (Cpu *) | __builtin_expect, kern_preempt_pending, dispatch_preempt, __builtin_rotateright64, dispatch_slow, f | Jump to the guest address in c->pc. Always a tail call, so chains of indirect jumps keep the host stack flat. A pending preempt request costs two loads and a branch to check. |
| `rt_dispatch_stats` | 237-239 | RtDispatchStats (void) |  |  |

## `runtime/core/fma.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `fma_flush_d` | 25-29 | static double (double) |  |  |
| `fma_flush_f` | 31-35 | static float (float) |  |  |
| `fmaf` | 39-63 | float (float, float, float) | _mm_getcsr, fma_flush_f | ---- float: the exact product fits in a double, so one extra term and a round-to-odd step decide the float rounding. Halfway and tiny results are the only ones where rounding the double first can cha… |
| `fma_normalize` | 71-86 | static struct fma_num (double) |  |  |
| `fma_mul` | 88-96 | static void (uint64_t *, uint64_t *, uint64_t, uint64_t) |  |  |
| `fma_scalbn` | 100-123 | static double (double, int) |  | scalbn from musl src/math/scalbn.c (MIT): the fma's final scaling, kept here so the result does not depend on the C runtime's version. Its multiplications honour MXCSR like any other host FP operatio… |
| `fma` | 125-244 | double (double, double, double) | _mm_getcsr, fma_flush_d, fma_normalize, fma_mul, __builtin_clzll, fma_scalbn |  |

## `runtime/core/fs_host.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `need` | 67-69 | static void (int, const char *) | rt_fatal |  |
| `listing_add` | 74-86 | static int (const char *, int, uint64_t, void *) | realloc, need, _strdup |  |
| `list_dir` | 88-91 | static int (const char *, Listing *) | plat_fs_list, listing_add |  |
| `listing_free` | 93-96 | static void (Listed *, int) | free |  |
| `join` | 99-107 | static char *(const char *, const char *) | strlen, malloc, need, memcpy | dir/name in a malloc'd string. |
| `save_touched` | 114-118 | static void (void) | save_wait_commit, plat_xchg64, plat_now_ns, plat_xchg32 |  |
| `fs_save_busy` | 119-123 | int (void) | plat_cas32, plat_now_ns, plat_cas64 |  |
| `make_dir` | 126-129 | static int (const char *) | plat_fs_mkdir, plat_fs_kind | ---- host directories |
| `make_dirs` | 132-143 | static void (const char *) | need, snprintf, make_dir, rt_fatal | p and every missing parent. |
| `remove_note` | 148-152 | static void (const char *) | snprintf, plat_fs_os_error |  |
| `remove_tree` | 156-185 | static int (const char *) | plat_fs_kind, plat_fs_unlink, remove_note, plat_fs_rmdir, list_dir, join, remove_tree, free (+1) | Remove a directory tree; a link (symbolic link, junction) is removed as a link, never followed. 0 also when nothing is there. |
| `remove_tree_retry` | 190-197 | static int (const char *) | remove_tree, plat_sleep_ms |  |
| `crashed` | 238-241 | static int (void) |  |  |
| `exists` | 243 | static int (const char *) | plat_fs_kind |  |
| `move_dir` | 247-255 | static int (const char *, const char *, int) | plat_fs_rename, plat_sleep_ms | Rename a directory, durably; retried every 50 ms, tries times in all, while another process (a virus scanner, the indexer) holds a file in it. 0 on success. |
| `copy_file` | 258-283 | static int (const char *, const char *, int, uint64_t *) | plat_fs_open, plat_fs_create, plat_file_close, malloc, need, plat_file_pread, plat_file_pwrite, plat_file_fsync (+1) | Copy one file; the source may be open for writing (a save file the game has not closed). 0 on success. |
| `same_file` | 286-302 | static int (const char *, const char *) | plat_fs_open, plat_file_id, malloc, need, plat_file_pread, memcmp, free, plat_file_close | Whether files a and b hold the same bytes; 0 when either cannot be read. |
| `copy_tree` | 309-334 | static int (const char *, const char *, const char *, int, int *, int *, uint64_t *) | plat_fs_mkdir, list_dir, join, exists, free, copy_tree, same_file, plat_fs_link (+4) | Copy the tree src to dst, which must not exist; links are skipped. durable: every file is flushed, and every directory as far as the file system allows. base (or NULL): the committed save; a file who… |
| `listed_cmp` | 336-338 | static int (const void *, const void *) | strcmp |  |
| `same_inode` | 341-349 | static int (const char *, const char *) | plat_fs_open, plat_file_id, plat_file_close | Whether paths a and b are one file (hard links of it). |
| `same_tree` | 353-372 | static int (const char *, const char *) | list_dir, qsort, listed_cmp, strcmp, join, same_tree, same_inode, free (+1) | Whether tree a holds the names and kinds of tree b and each file of it as a hard link: what copy_tree makes from a working copy whose every file equals base's. |
| `name_cmp` | 374 | static int (const void *, const void *) | strcmp |  |
| `backup_names` | 377-388 | static int (char (*)[48]) | list_dir, strlen, strcpy, listing_free, qsort, name_cmp | The backups' folder names (digits first), sorted: oldest first, as rotate_backup names them in creation order. |
| `rotate_backup` | 393-423 | static void (void) | exists, backup_names, plat_unix_time_ns, plat_gmtime, snprintf, strcmp, strlen, sscanf (+5) | Move old to save-backup/<UTC time> and delete all backups but the newest SAVE_BACKUPS. The name always sorts after every existing one: a commit in the same millisecond as the newest backup (or after … |
| `newest_save` | 426 | static const char *(void) |  | The newest save: the finished commit waiting to be swapped in, else the committed save. |
| `swap_in` | 432-452 | static int (void) | rotate_backup, exists, move_dir, plat_fs_busy_reason, rt_log, crashed |  |
| `ready_number` | 455-460 | static unsigned int (const char *) | strncmp, strtoul | The number n of a "ready-<n>" name, 0 for any other name. |
| `ready_scan` | 463-477 | static void (void) | list_dir, ready_number, join, snprintf, remove_tree, free, listing_free | Startup: the newest finished commit into ready_root; the older ones, which it supersedes, are deleted. |
| `save_recover` | 480-520 | static void (void) | ready_scan, exists, move_dir, rt_fatal, remove_tree, rotate_backup, swap_in, remove_tree_retry (+2) | Startup: finish or roll back an interrupted Commit and drop uncommitted changes (the rule above). |
| `work_create` | 523-529 | static void (void) | remove_tree, copy_tree, newest_save, rt_fatal, rt_log | The first save mount: a fresh working copy of the newest save. |
| `work_discard` | 532-535 | static void (void) | plat_xchg32, rt_log, remove_tree | The last save unmount: changes no Commit took are dropped. |
| `save_commit_locked` | 539-577 | static uint32_t (void) | plat_now_ns, exists, newest_save, remove_tree, copy_tree, rt_log, crashed, same_tree (+4) | Commit of the save mount, tx_lock held. Steps (1) to (5) above; a failure before (2) leaves the newest save as it was, one after it leaves the commit waiting in ready_root. |
| `save_wait_commit` | 584-589 | static void (void) | plat_cas32, plat_mutex_lock, plat_cond_wait, plat_mutex_unlock |  |
| `fs_save_flush` | 591 | void (void) | save_wait_commit |  |
| `fs_save_import` | 603-679 | int (const char *, FsImport *) | profile_lock_take, snprintf, ready, plat_fs_kind, plat_mutex_lock, remove_tree, copy_tree, list_dir (+8) |  |
| `commit_run` | 681-691 | static uint32_t (void) | plat_mutex_lock, save_commit_locked, plat_dec32, plat_mutex_unlock, plat_cond_broadcast |  |
| `commit_main` | 693-697 | static void (void *) | commit_run |  |
| `save_commit` | 699-713 | static uint32_t (void) | save_wait_commit, plat_cas32, rt_log, plat_inc32, plat_xchg32, plat_thread_spawn, commit_main, commit_run |  |
| `profile_lock_take` | 719-733 | static void (void) | need, snprintf, rt_config, make_dirs, plat_fs_lock, rt_log | ---- storage roots fastball: the profile lock, held until the process ends: --import-save must not replace the save under a running game, nor run save_recover, which deletes that game's working copy.… |
| `storage_init` | 735-766 | static void (void *) | need, snprintf, rt_config, make_dirs, profile_lock_take, account_uid, save_recover, remove_tree (+2) |  |
| `ready` | 768-771 | static void (void) | plat_once, storage_init |  |
| `fs_host_set_profile` | 773-776 | void (const char *) | plat_cas32, rt_fatal, need, snprintf |  |
| `mount_add` | 779-797 | static uint32_t (const char *, int, const char *) | strlen, strchr, plat_mutex_lock, strcmp, plat_mutex_unlock, rt_fatal, strcpy, snprintf (+1) | ---- mounts and paths |
| `component_ok` | 801-807 | static int (const char *, size_t) | strchr | A path component every host stores under exactly this name: not empty, ".", "..", no reserved character, no trailing dot or space (Windows strips those, which would alias two names). |
| `host_path_kind` | 810-857 | static uint32_t (const char *, char *, size_t, int *) | strchr, plat_mutex_lock_shared, strlen, strncmp, strcpy, plat_mutex_unlock_shared, component_ok, memcpy (+1) | "name:/a/b" -> host path; 0 on success; *kind = the mount's kind (M_SAVE ...) when kind is given. |
| `host_path` | 859 | static uint32_t (const char *, char *, size_t) | host_path_kind |  |
| `save_change_path` | 862-868 | static uint32_t (const char *, char *, size_t) | host_path_kind, save_touched | A change to save data through a path (create, delete, rename, directories) marks the save as in progress. |
| `fs_result` | 870-878 | static uint32_t (int) |  |  |
| `my_uid` | 881-885 | static int (const uint64_t *) | account_uid | ---- storage mounts |
| `mount_save` | 887-897 | static uint32_t (const char *, const uint64_t *) | ready, my_uid, plat_mutex_lock, work_create, mount_add, remove_tree, plat_mutex_unlock |  |
| `save_exists` | 899-902 | static uint8_t (uint64_t, const uint64_t *) | ready, my_uid |  |
| `mount_save_ro` | 905-908 | static uint32_t (const char *, uint64_t, const uint64_t *) | save_exists, mount_add | Other titles' save data (data-link bonuses) is not present on this host. |
| `mount_temp` | 910-915 | static uint32_t (const char *) | ready, snprintf, mount_add |  |
| `cache_dir` | 917 | static void (int, char *, size_t) | snprintf |  |
| `create_cache` | 919-925 | static uint32_t (int, int64_t, int64_t) | ready, cache_dir, fs_result, plat_fs_mkdir |  |
| `delete_cache` | 927-932 | static uint32_t (int) | ready, cache_dir, remove_tree |  |
| `mount_cache` | 934-940 | static uint32_t (const char *, int) | ready, cache_dir, plat_fs_kind, mount_add |  |
| `open_cache_list` | 946-963 | static uint32_t (uint64_t *) | ready, calloc, need, snprintf, list_dir, strtol, listing_free |  |
| `read_cache_list` | 965-975 | static uint32_t (int *, CacheStorageInfo *, uint64_t, int) | memset |  |
| `close_cache_list` | 977 | static void (uint64_t) | free |  |
| `unmount` | 979-996 | static void (const char *) | save_wait_commit, plat_mutex_lock, strcmp, plat_mutex_unlock, work_discard, rt_log, rt_fatal |  |
| `commit` | 998-1011 | static uint32_t (const char *) | plat_mutex_lock_shared, strcmp, plat_mutex_unlock_shared, save_commit, plat_file_fsync |  |
| `file_of` | 1014-1023 | static File *(uint64_t, PlatFile **, int *) | plat_mutex_lock_shared, plat_mutex_unlock_shared | ---- files |
| `rt_host_wrote` | 1026 | void (uint64_t, uint64_t) |  | fastball: the graphics back end's record of guest memory the CPU wrote (vk_memory.c); a no-op without one. |
| `host_read_at` | 1029-1038 | static int64_t (PlatFile *, void *, uint32_t, uint64_t) | mem_thaw, plat_file_pread, rt_host_wrote, rt_log | Positional reads: bytes read at off, 0 at the end, -1 on an error. |
| `rt_host_opened` | 1042 | void (const char *) |  | fastball: the path of every RomFS file opened for reading, for a back end that wants to know what the game is about to need (runtime/mlb/hdtex.c reads the PS5 file of a head texture ahead of its uplo… |
| `open_file` | 1044-1072 | static uint32_t (uint64_t *, const char *, int) | fs_trace, host_path_kind, plat_fs_kind, rt_host_opened, plat_fs_open, fs_result, plat_mutex_lock, _strdup (+4) |  |
| `read_file` | 1074-1098 | static uint32_t (uint64_t *, uint64_t, int64_t, void *, uint64_t) | file_of, host_read_at, rt_fatal, rt_log |  |
| `read_exact` | 1100-1104 | static uint32_t (uint64_t, int64_t, void *, uint64_t) | read_file |  |
| `write_file` | 1106-1124 | static uint32_t (uint64_t, int64_t, const void *, uint64_t, const int32_t *) | file_of, plat_file_id, rt_fatal, save_touched, plat_file_pwrite, plat_file_fsync |  |
| `file_size` | 1126-1132 | static uint32_t (int64_t *, uint64_t) | file_of, plat_file_id |  |
| `set_file_size` | 1134-1142 | static uint32_t (uint64_t, int64_t) | file_of, save_touched, fs_result, plat_file_set_size |  |
| `flush_file` | 1144-1150 | static uint32_t (uint64_t) | file_of, plat_file_fsync |  |
| `close_file` | 1152-1170 | static void (uint64_t) | file_of, rt_fatal, plat_mutex_lock, plat_mutex_unlock, plat_file_close, rt_log, free, save_touched (+1) |  |
| `create_file` | 1172-1183 | static uint32_t (const char *, int64_t) | save_change_path, plat_fs_create, fs_result, plat_file_set_size, plat_file_close |  |
| `delete_file` | 1185-1191 | static uint32_t (const char *) | save_change_path, plat_fs_kind, fs_result, plat_fs_unlink |  |
| `rename_file` | 1193-1202 | static uint32_t (const char *, const char *) | save_change_path, host_path, strcspn, strncmp, exists, fs_result, plat_fs_rename |  |
| `entry_type` | 1204-1213 | static uint32_t (int *, const char *) | host_path, plat_fs_kind |  |
| `create_directory` | 1219-1224 | static uint32_t (const char *) | save_change_path, fs_result, plat_fs_mkdir |  |
| `delete_recursive` | 1226-1232 | static uint32_t (const char *) | save_change_path, plat_fs_kind, remove_tree |  |
| `open_directory` | 1234-1254 | static uint32_t (uint64_t *, const char *, int) | fs_trace, host_path, plat_fs_kind, list_dir, fs_result, plat_mutex_lock, plat_mutex_unlock, rt_fatal |  |
| `read_directory` | 1256-1275 | static uint32_t (int64_t *, DirectoryEntry *, uint64_t, int64_t) | strlen, memset, memcpy |  |
| `close_directory` | 1277-1285 | static void (uint64_t) | rt_fatal, plat_mutex_lock, plat_mutex_unlock, listing_free |  |
| `fs_trace` | 1288-1290 | void (const char *, const char *) | rt_log | ---- fastball: the RomFS mount, save data size, free space, and the overloads MLB imports beyond TotK's |
| `mount_rom` | 1293-1300 | static uint32_t (const char *) | rt_config, need, snprintf, plat_fs_kind, rt_fatal, mount_add | The extracted RomFS: tools/romfs_dump.py writes <romfs>.complete once every listed file is there at its size. |
| `tree_bytes` | 1302-1315 | static int64_t (const char *) | list_dir, join, tree_bytes, free, listing_free |  |
| `save_size_get` | 1318-1328 | static void (int64_t *) | snprintf, plat_file_size, plat_file_read, rt_fatal, memcpy, free | The user save's size and journal size: the NACP's, raised by ExtendSaveData and kept in <profile>/save-size. |
| `get_save_size` | 1330-1338 | static uint32_t (int64_t *, int64_t *, const uint64_t *) | ready, my_uid, save_size_get |  |
| `extend_save` | 1341-1356 | static uint32_t (const uint64_t *, int64_t, int64_t) | ready, my_uid, save_size_get, rt_fatal, snprintf, need, plat_file_write_atomic, rt_log | Shrinking or growing past the NACP maximum: what Horizon answers is not known yet, so it stops here. |
| `free_space` | 1362-1386 | static uint32_t (int64_t *, const char *) | strchr, strlen, snprintf, host_path_kind, strcspn, plat_mutex_lock_shared, strncmp, plat_mutex_unlock_shared (+2) | Free space of a mount: its size less what its files take (the RomFS has none). fastball: a bare mount name counts as its root. MLB asks GetFreeSpaceSize("savedata") (main+0xd76904) and reads a failur… |
| `delete_directory` | 1388-1394 | static uint32_t (const char *) | save_change_path, plat_fs_kind, fs_result, plat_fs_rmdir |  |
| `directory_entry_count` | 1396-1410 | static uint32_t (int64_t *, uint64_t) | plat_mutex_lock_shared, strlen, plat_mutex_unlock_shared |  |
| `fs_stack` | 1419-1434 | static void (Cpu *, const char *, const char *) | getenv, strstr, snprintf, ldr_describe, plat_mem_readable, rt_log | fastball: MLB_FS_STACK=<text> (environment, with MLB_TRACE=fs): the game's call stack at each open, read and close of a file whose path contains <text>, on one line (frame records through x29). Follo… |
| `traced_path` | 1435-1438 | static const char *(uint64_t) | file_of |  |
| `skip_intro_path` | 1448-1457 | static int (const char *) | cfg_bool, _strnicmp |  |
| `ov_open_file` | 1460-1466 | static void (Cpu *) | arg_p, fs_stack, skip_intro_path, open_file, arg_x, rt_log, ret_x | fastball: under MLB_TRACE=fs a failed open is logged with its result too (missing streamed audio was traced so) |
| `ov_file_size` | 1467 | static void (Cpu *) | ret_x, file_size, arg_p, arg_x |  |
| `ov_close_file` | 1468-1471 | static void (Cpu *) | fs_stack, traced_path, arg_x, close_file |  |
| `ov_entry_type` | 1472-1477 | static void (Cpu *) | arg_p, skip_intro_path, entry_type, rt_log, ret_x |  |
| `ov_read_file` | 1478-1481 | static void (Cpu *) | fs_stack, traced_path, arg_x, ret_x, read_file, arg_p |  |
| `ov_read_options` | 1482-1485 | static void (Cpu *) | fs_stack, traced_path, arg_x, ret_x, read_file, arg_p |  |
| `ov_read_exact` | 1486 | static void (Cpu *) | ret_x, read_exact, arg_x, arg_p |  |
| `ov_write_file` | 1487 | static void (Cpu *) | ret_x, write_file, arg_x, arg_p |  |
| `ov_set_file_size` | 1488 | static void (Cpu *) | ret_x, set_file_size, arg_x |  |
| `ov_flush_file` | 1489 | static void (Cpu *) | ret_x, flush_file, arg_x |  |
| `ov_create_file` | 1490 | static void (Cpu *) | ret_x, create_file, arg_p, arg_x |  |
| `ov_delete_file` | 1491 | static void (Cpu *) | ret_x, delete_file, arg_p |  |
| `ov_rename_file` | 1492 | static void (Cpu *) | ret_x, rename_file, arg_p |  |
| `ov_create_directory` | 1493 | static void (Cpu *) | ret_x, create_directory, arg_p |  |
| `ov_delete_recursive` | 1494 | static void (Cpu *) | ret_x, delete_recursive, arg_p |  |
| `ov_open_directory` | 1495 | static void (Cpu *) | ret_x, open_directory, arg_p, arg_x |  |
| `ov_read_directory` | 1496 | static void (Cpu *) | ret_x, read_directory, arg_p, arg_x |  |
| `ov_close_directory` | 1497 | static void (Cpu *) | close_directory, arg_x |  |
| `ov_mount_save` | 1498 | static void (Cpu *) | ret_x, mount_save, arg_p |  |
| `ov_mount_save_ro` | 1499 | static void (Cpu *) | ret_x, mount_save_ro, arg_p, arg_x |  |
| `ov_save_exists` | 1500 | static void (Cpu *) | ret_x, save_exists, arg_x, arg_p |  |
| `ov_mount_temp` | 1501 | static void (Cpu *) | ret_x, mount_temp, arg_p |  |
| `ov_unmount` | 1502 | static void (Cpu *) | unmount, arg_p |  |
| `ov_commit` | 1503 | static void (Cpu *) | ret_x, commit, arg_p |  |
| `ov_create_cache` | 1504 | static void (Cpu *) | ret_x, create_cache, arg_x |  |
| `ov_delete_cache` | 1505 | static void (Cpu *) | ret_x, delete_cache, arg_x |  |
| `ov_mount_cache` | 1506 | static void (Cpu *) | ret_x, mount_cache, arg_p, arg_x |  |
| `ov_open_cache_list` | 1507 | static void (Cpu *) | ret_x, open_cache_list, arg_p |  |
| `ov_read_cache_list` | 1508 | static void (Cpu *) | ret_x, read_cache_list, arg_p, arg_x |  |
| `ov_close_cache_list` | 1509 | static void (Cpu *) | close_cache_list, arg_x |  |
| `ov_set_priority` | 1511 | static void (Cpu *) |  | The fs priority only orders I/O inside the system fs process; host I/O is unordered. |
| `ov_mount_rom` | 1514 | static void (Cpu *) | ret_x, mount_rom, arg_p | fastball nn::Result MountRom(const char *name, void *cache, size_t cache_size): the cache is not used |
| `ov_query_cache` | 1516-1520 | static void (Cpu *) | arg_p, ret_x | nn::Result QueryMountRomCacheSize(size_t *out, int): no cache needed, the host reads files directly |
| `ov_global_cache` | 1522 | static void (Cpu *) |  | void EnableGlobalFileDataCache(void *buffer, size_t size): the host's file cache does this |
| `ov_initialize` | 1524 | static void (Cpu *) |  | void InitializeForApplication(): SDK-internal; the storage roots come up on first use |
| `ov_get_save_size` | 1525 | static void (Cpu *) | ret_x, get_save_size, arg_p |  |
| `ov_extend_save` | 1526 | static void (Cpu *) | ret_x, extend_save, arg_p, arg_x |  |
| `ov_free_space` | 1527 | static void (Cpu *) | ret_x, free_space, arg_p |  |
| `ov_mount_cache0` | 1528 | static void (Cpu *) | ret_x, mount_cache, arg_p |  |
| `ov_delete_directory` | 1529 | static void (Cpu *) | ret_x, delete_directory, arg_p |  |
| `ov_entry_count` | 1530 | static void (Cpu *) | ret_x, directory_entry_count, arg_p, arg_x |  |
| `U` | 1640 | static uint64_t (const void *) |  |  |
| `fs_call` | 1643-1650 | static uint64_t (const char *, const uint64_t *) | strcmp, rt_call, rt_fatal | The override registered for sym, called through its synthetic address with up to 6 arguments. Returns x0. |
| `independent_read` | 1654-1662 | static int64_t (PlatFile *, uint8_t *, uint64_t, uint64_t) | host_read_at |  |
| `probe_romfs` | 1668-1740 | static uint64_t (void) | snprintf, rt_config, plat_file_read, printf, putchar, realloc, need, fs_call (+10) | The RomFS mount against romfs_list.tsv next to the extracted directory (size, offset, path per line): every listed file's entry type through the overrides; about 64 sampled files opened, sized and re… |
| `probe_restart` | 1744-1753 | static void (const uint64_t *) | plat_mutex_lock, plat_mutex_unlock, plat_xchg32, save_recover, fs_call, U, printf, putchar | ---- save transactions: restarts, uncommitted and committed changes, a crash at every step of a Commit The process dies here: the save mount goes without Unmount, and the next start runs save_recover… |
| `tx_commit` | 1756-1760 | static uint32_t (void) | fs_call, U, fs_save_flush | Commit through the override, then wait for its background thread, as the checks read the disk next. |
| `tx_write` | 1766-1775 | static int (const char *, int) | memset, fs_call, U | Fill a save file, created when absent, with byte g through the overrides. |
| `tx_byte` | 1777-1780 | static int (int) |  |  |
| `tx_read` | 1783-1789 | static int (const char *) | fs_call, U, tx_byte | The byte a save file is filled with, read through the overrides; -1 absent, -2 short or mixed. |
| `tx_read_committed` | 1792-1800 | static int (const char *) | join, plat_file_open, free, independent_read, plat_file_close, tx_byte | The same, read from the committed save on disk. |
| `tx_links_committed` | 1803-1808 | static int (const char *) | join, plat_fs_links, free | Hard links of a file of the committed save on disk; 0 when absent. |
| `count_dirs` | 1810-1817 | static int (const char *) | list_dir, listing_free |  |
| `probe_save_tx` | 1819-1939 | static void (const uint64_t *) | tx_write, tx_commit, tx_read_committed, printf, putchar, tx_read, probe_restart, fs_call (+13) |  |
| `probe_storage` | 1941-2082 | static void (void) | need, plat_temp_dir, snprintf, plat_process_id, remove_tree, fs_host_set_profile, account_uid, fs_call (+13) |  |
| `probe_fs` | 2084-2112 | int (void) | hostfn_override, rt_fatal, hostfn_register, printf, plat_aligned_alloc, need, memset, mem_kernel_alloc (+6) |  |
| `hf_of` | 2134-2139 | static HostFile *(uint64_t) |  |  |
| `hf_open` | 2142-2162 | static HostFile *(const char *, const char *, int *) | strchr, host_path_kind, open_file, plat_mutex_lock, plat_mutex_unlock, close_file, rt_log | fopen semantics for a read-only open: the HostFile, NULL with *mine = 0 when the SDK should handle it. |
| `hf_read` | 2164-2175 | static uint64_t (HostFile *, uint8_t *, uint64_t) | read_file |  |
| `hf_getc` | 2177-2180 | static int (HostFile *) | hf_read |  |
| `hf_seek` | 2182-2194 | static int (HostFile *, int64_t, int) | file_size |  |
| `hf_close` | 2196-2203 | static int (HostFile *) | plat_mutex_lock, plat_mutex_unlock, close_file |  |
| `obs_fopen` | 2205-2215 | static void (Cpu *) | hf_open, rt_original, rt_log |  |
| `obs_freopen` | 2216-2226 | static void (Cpu *) | hf_of, rt_original, hf_close, hf_open |  |
| `obs_fclose` | 2234 | static void (Cpu *) | hf_of, rt_original, hf_close |  |
| `obs_fread` | 2235-2243 | static void (Cpu *) | hf_of, rt_original, hf_read |  |
| `obs_fseek` | 2244 | static void (Cpu *) | hf_of, rt_original, hf_seek |  |
| `obs_ftell` | 2245 | static void (Cpu *) | hf_of, rt_original |  |
| `obs_feof` | 2246 | static void (Cpu *) | hf_of, rt_original |  |
| `obs_ferror` | 2247 | static void (Cpu *) | hf_of, rt_original |  |
| `obs_clearerr` | 2248 | static void (Cpu *) | hf_of, rt_original |  |
| `obs_fgetc` | 2249 | static void (Cpu *) | hf_of, rt_original, hf_getc |  |
| `obs_ungetc` | 2250-2261 | static void (Cpu *) | hf_of, rt_original |  |
| `obs_fgets` | 2262-2274 | static void (Cpu *) | hf_of, rt_original, hf_getc |  |
| `obs_fflush` | 2275 | static void (Cpu *) | hf_of, rt_original |  |
| `obs_setvbuf` | 2276 | static void (Cpu *) | hf_of, rt_original |  |
| `obs_fwrite` | 2278 | static void (Cpu *) | hf_of, rt_original | Writes to a read-only host FILE fail as a read-only stream does. |
| `obs_fputc` | 2279 | static void (Cpu *) | hf_of, rt_original |  |
| `obs_fputs` | 2280 | static void (Cpu *) | hf_of, rt_original |  |
| `obs_fprintf` | 2281 | static void (Cpu *) | hf_of, rt_original |  |

## `runtime/core/host.h`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `arg_x` | 82 | static uint64_t (const Cpu *, int) |  | ---- AAPCS64 argument access for host functions (section 2.2) |
| `arg_p` | 83 | static void *(const Cpu *, int) | arg_x |  |
| `arg_s` | 84 | static float (const Cpu *, int) | memcpy |  |
| `arg_d` | 85 | static double (const Cpu *, int) | memcpy |  |
| `ret_x` | 86 | static void (Cpu *, uint64_t) |  |  |
| `ret_s` | 87 | static void (Cpu *, float) | memcpy |  |
| `ret_d` | 88 | static void (Cpu *, double) | memcpy |  |
| `kern_preempt_pending` | 225 | static int (const void *) |  | A preempt request is pending for the thread (Cpu.thread): its RtThread starts with the flag (kernel.c). |
| `kern_host_depth` | 229 | static int *(void *) |  |  |

## `runtime/core/hostfn.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `counter_new` | 57-60 | static uint64_t *(void) |  |  |
| `table_find` | 62-67 | static GuestFn (const RtHostEntry *, const RtHostEntry *, const char *) | strcmp |  |
| `hostfn_override` | 69-73 | GuestFn (const char *) | strcmp, table_find |  |
| `hostfn_observer` | 75 | GuestFn (const char *) | table_find |  |
| `hostfn_table_size` | 78-84 | int (int) |  | Linked HOST_OVERRIDE / HOST_OBSERVER entries (the loader reports how many it installed). |
| `hostfn_table_name` | 86-92 | const char *(int, int) |  |  |
| `hostfn_add_override` | 94-98 | void (const char *, GuestFn) | ldr_count, rt_fatal |  |
| `slot_addr` | 102 | static uint64_t (int) |  |  |
| `hostfn_register` | 104-116 | uint64_t (const char *, GuestFn) | rt_fatal, strcmp, slot_addr, strncmp, rt_register_host, hostfn_entry |  |
| `hostfn_register_observer` | 119-123 | uint64_t (const char *, GuestFn, uint64_t) | hostfn_register | Loader: an observer slot and the guest definition it wraps. |
| `hostfn_name` | 125-130 | const char *(uint64_t) |  |  |
| `bad_entry` | 132-136 | static void (Cpu *) __attribute__((noreturn)) | rt_fatal, ldr_describe |  |
| `hostfn_tracked` | 140-148 | static void (Cpu *, GuestFn) | kern_host_depth, fn, kern_preempt_pending, kern_host_left | kern_host_track: the call counted in the thread's host depth. Not a tail call, so the host stack holds this frame while fn runs; the jump out of fn (ExitThread) leaves the depth raised on a thread th… |
| `hostfn_blocking` | 153-158 | static void (Cpu *, GuestFn) | kern_core_away, hostfn_tracked, fn, kern_core_back | nn::fs: the call waits for the disk and the OS, and on the Switch it is an IPC request that blocks its thread, so the thread gives its virtual core up for it. TOTK_CORE_DIAG found the game's loader t… |
| `hostfn_entry` | 160-181 | static void (Cpu *) | __builtin_expect, bad_entry, counter_new, rt_log, ldr_describe, hostfn_blocking, hostfn_tracked, fn |  |
| `return_sentinel` | 184-187 | static void (Cpu *) | rt_fatal | A guest jump to the rt_call return sentinel: guest code used x30 as data, which a lifted RET never does. |
| `hostfn_seal` | 189-197 | void (void) | rt_register_host, return_sentinel, rt_register_host_range, hostfn_entry, rt_linked_modules, rt_dispatch_init |  |
| `hostfn_calls` | 199-204 | uint64_t (void) |  |  |
| `by_calls` | 206-209 | static int (const void *, const void *) |  |  |
| `hostfn_report` | 211-219 | void (void) | qsort, by_calls, rt_log, hostfn_calls |  |
| `rt_call` | 221-236 | uint64_t (Cpu *, uint64_t, int, ...) | rt_fatal, hostfn_seal, __va_start, rt_fpcr_sync, rt_dispatch |  |
| `rt_original` | 238-249 | uint64_t (Cpu *) | rt_fatal, rt_dispatch |  |

## `runtime/core/ipc.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ipc_sessions_live` | 37 | long (void) | plat_cas32 |  |
| `ipc_sessions_released` | 38 | uint64_t (void) | plat_cas64 |  |
| `ipc_session_new` | 41-47 | uint32_t (const char *, IpcHandler, void *, void (*)(void *)) | calloc, rt_fatal, plat_inc32, kern_handle_new | ---- sessions |
| `session_clone` | 49-52 | static uint32_t (IpcSession *) | plat_inc32, kern_handle_new |  |
| `domain_add` | 61-69 | static uint32_t (IpcDomain *, IpcSession *) | plat_inc32, rt_fatal |  |
| `domain_get` | 71-73 | static IpcSession *(IpcDomain *, uint32_t) |  |  |
| `domain_remove` | 77-82 | static void (IpcDomain *, uint32_t) | domain_get, rt_fatal, session_unref |  |
| `ipc_handle_closed` | 84-91 | void (int, void *) | free, rt_fatal, session_unref |  |
| `session_unref` | 93-107 | static void (IpcSession *) | plat_dec32, session_unref, free, rt_log, close, plat_inc64 |  |
| `readable` | 110 | static int (uint64_t, uint64_t) | plat_mem_readable | ---- helpers for services |
| `ipc_backtrace` | 112-124 | void (void) | rt_logf, ldr_describe, readable |  |
| `ipc_guest` | 126-132 | void *(uint64_t, uint64_t) | ipc_backtrace, rt_fatal |  |
| `ipc_arg` | 134-140 | const void *(const IpcRequest *, uint32_t, uint32_t) | ipc_backtrace, rt_fatal |  |
| `ipc_out` | 142-146 | void (IpcResponse *, const void *, uint32_t) | rt_fatal, memcpy |  |
| `ipc_unimplemented` | 148-154 | void (const IpcSession *, const IpcRequest *) __attribute__((noreturn)) | fflush, __acrt_iob_func, rt_logf, ipc_backtrace, rt_fatal |  |
| `static_addr` | 157-159 | static uint64_t (const uint32_t *) |  | ---- HIPC framing |
| `buffer_addr` | 160-162 | static uint64_t (const uint32_t *) |  |  |
| `buffer_size` | 163 | static uint64_t (const uint32_t *) |  |  |
| `parse` | 165-202 | static void (const uint32_t *, IpcRequest *, const uint32_t **, unsigned int *) | memset, rt_fatal, memcpy, static_addr, buffer_addr, buffer_size |  |
| `respond` | 206 | static void (uint32_t *, int, const IpcResponse *) | respond_domain |  |
| `respond_domain` | 208-246 | static void (uint32_t *, int, const IpcResponse *, int, const uint32_t *, unsigned int) | memset, rt_fatal, memcpy |  |
| `control` | 249-272 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | rt_fatal, calloc, ipc_out, domain_get, ipc_arg, session_clone, ipc_backtrace | CMIF control requests (domains: fastball). |
| `domain_out_objects` | 275-288 | static unsigned int (IpcDomain *, IpcResponse *, uint32_t *) | kern_handle_get, domain_add, kern_handle_close | In a domain response, interfaces the service moved out as session handles become domain objects. |
| `dispatch` | 290-375 | static void (IpcSession *, uint32_t *) | parse, plat_inc64, memset, memcpy, domain_get, ipc_backtrace, rt_fatal, rt_log (+11) |  |
| `log_open` | 381-391 | static void (const char *) | plat_mutex_lock, plat_mutex_unlock, rt_log | fastball: the first open of each service is logged, later ones only with TOTK_TRACE=ipc (MLB opens audin:u about once a second while it looks for a microphone). Names are the table's own strings, so … |
| `sm_handler` | 392-425 | static void (IpcSession *, const IpcRequest *, IpcResponse *) | memcpy, ipc_arg, rt_service_allowed, rt_log, strcmp, ipc_session_new, log_open, rt_service_handler (+5) |  |
| `ipc_svc` | 428-481 | int (Cpu *, uint32_t) | readable, rt_fatal, strcmp, ipc_backtrace, ipc_session_new, sm_handler, kern_handle_get, rt_log (+3) | ---- SVCs |
| `sv` | 509-516 | static uint32_t (Cpu *, uint32_t, uint64_t, uint64_t, uint64_t, uint64_t) | rt_svc |  |
| `put_buffer` | 518-524 | static uint32_t *(uint32_t *, IpcBuffer) |  |  |
| `msg_build` | 526-551 | static void (uint32_t *, const Msg *) | memset, put_buffer, memcpy |  |
| `msg_parse` | 553-576 | static void (const uint32_t *, int, Reply *) | memset, memcpy |  |
| `call` | 579-586 | static uint32_t (Cpu *, uint32_t, const Msg *, Reply *) | msg_build, sv, msg_parse | One request on the TLR message buffer; the kernel result of SendSyncRequest, the service result in r->result. |
| `cmd` | 588-592 | static uint32_t (Cpu *, uint32_t, unsigned int, const void *, uint32_t, Reply *) | call |  |
| `close_handle` | 594 | static uint32_t (Cpu *, uint32_t) | sv |  |
| `connect_sm` | 596-601 | static uint32_t (Cpu *) | sv, printf, putchar |  |
| `get_service` | 603-612 | static uint32_t (Cpu *, uint32_t, const char *, int) | memcpy, strlen, call, printf, putchar |  |
| `update_build` | 625-663 | static void (Update *, int) | memset, memcpy |  |
| `request_update` | 665-679 | static uint32_t (Cpu *, uint32_t, Update *, uint64_t *, AudrenVoiceOut *) | call, memcpy |  |
| `probe_renderer` | 681-775 | static void (Cpu *, uint32_t) | cmd, memcpy, printf, putchar, mem_kernel_alloc, sv, ipc_sessions_live, ipc_sessions_released (+7) |  |
| `probe_main` | 777-799 | static void (Cpu *) | connect_sm, call, printf, putchar, get_service, ipc_sessions_released, close_handle, memcpy (+3) |  |
| `child_main` | 801-805 | static void (Cpu *) | connect_sm, get_service, printf |  |
| `probe_unknown_service` | 808-818 | static void (void) | plat_run_self, rt_fatal, strstr, printf, strcspn, putchar | Re-run this executable with the same arguments and PROBE_CHILD_ENV set; it must stop with the named fatal. |
| `revision_number_of` | 833 | static int (uint32_t) |  |  |
| `stub` | 835-839 | static uint64_t (const char *) | ldr_plt_stub, rt_fatal |  |
| `sdk_prepare` | 851-865 | static void (Cpu *) | kern_main_thread, ldr_module, rt_fatal, rt_call | Without nn::init::Start the SDK's own initialisation has not run; the probe sets up the two things the audio client path reads (found by running it): - the "current thread object" at TLR+0x1F8 is the… |
| `probe_sdk_client` | 867-927 | static void (Cpu *) | sdk_prepare, plat_cas64, ipc_sessions_released, mem_kernel_alloc, rt_call, stub, printf, revision_number_of (+4) |  |
| `guest_main` | 929-932 | static void (Cpu *) | probe_main, probe_sdk_client |  |
| `probe_ipc` | 934-951 | int (void) | getenv, kern_run_on_guest_main, child_main, ldr_load, rt_config, guest_main, probe_unknown_service, rt_stats (+1) |  |

## `runtime/core/kernel.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `lock` | 118 | static void (void) | plat_mutex_lock |  |
| `unlock` | 119 | static void (void) | plat_mutex_unlock |  |
| `kern_now_ns` | 121 | uint64_t (void) | plat_now_ns |  |
| `crit_add` | 137-139 | static void (int, uint32_t, uint32_t, int, uint64_t, uint64_t) |  |  |
| `wait_add` | 149-158 | static void (WaitRec *, int, uint64_t, uint32_t, uint64_t) |  |  |
| `acct` | 161-174 | static void (RtThread *, int) | kern_now_ns, wait_add, crit_add | Close the current state's interval and enter st. |
| `st_of` | 176-178 | static int (int) |  |  |
| `h_new` | 181-189 | static uint32_t (int, void *) | rt_fatal | ---- handles (caller holds G) |
| `h_peek` | 191-196 | static void *(uint32_t, int) |  |  |
| `h_get` | 198-202 | static void *(uint32_t, int) | h_peek, rt_log |  |
| `cur` | 204-207 | static RtThread *(uint32_t) | rt_fatal |  |
| `wait_unlink` | 210-217 | static void (RtThread *) |  | ---- wait primitives (holding G) |
| `pick` | 221-228 | static RtThread *(int, uint64_t) |  | The waiter to wake in kernel order. Lock waits match by lock address, condvar waits by key, arbiter waits by address. |
| `wake` | 230-239 | static void (RtThread *, uint32_t) | wait_unlink, kern_now_ns, crit_add, plat_cond_signal |  |
| `wake_sync_waiters` | 241-247 | static void (void) | wake |  |
| `block_inner` | 251-287 | static uint32_t (RtThread *, int, int64_t) | wait_unlink, kern_now_ns, plat_cond_wait, plat_cond_wait_ms | SleepConditionVariableSRW counts milliseconds: round up (late is legal, early is not) and re-check the deadline against the performance counter, because the wait may also end early. |
| `cores_enabled` | 308-319 | static int (void) | cfg_bool, rt_log, diag_init, ap_init |  |
| `kern_free_cores_note` | 321-325 | void (void) | rt_log |  |
| `core_allowed` | 327 | static int (const RtThread *, int) |  |  |
| `ap_init` | 359-392 | static void (void) | cfg_value, strcmp, rt_linked_modules, kern_ap_stub, kern_checkpoint, rt_svc, rt_dispatch, rt_call (+2) |  |
| `eff_prio` | 396-403 | static int (const RtThread *) |  | Horizon's priority inheritance: o counts at the priority of the best thread blocked on a guest mutex it owns (the owner is read from the mutex word, so it follows hand-offs). Holding G. |
| `prio_of` | 406 | static int (const RtThread *) | eff_prio | The priority the virtual cores go by: raw with TOTK_ASYNC_PREEMPT=0, as before. |
| `ap_tlr` | 410 | static volatile uint16_t *(const RtThread *) |  | TLR+0x100 disable_count, +0x102 interrupt_flag (any thread may read them; the flag is set from outside as the kernel does). |
| `ap_disabled` | 411 | static int (const RtThread *) | ap_tlr |  |
| `ap_try` | 604-653 | static int (RtThread *) | ap_tlr, kern_now_ns, plat_intr_stop, kern_ap_stub, plat_intr_resume, rt_log, plat_exe_base | The waiter w interrupts its target owner if that runs top-level game code (holding G; the owner is stopped only between plat_intr_stop and plat_intr_resume, during which nothing here takes a lock). |
| `diag_init` | 680-688 | static void (void) | cfg_get, strcmp, rt_log |  |
| `kern_core_diag_on` | 690 | int (void) |  |  |
| `kern_host_left` | 693-696 | void (void *) | kern_now_ns | A tracked host call or SVC returned to depth 0 with a preempt request pending (host.h); on the thread itself. |
| `dg_in_host` | 698 | static int (const RtThread *) |  |  |
| `dg_add` | 700-714 | static void (const RtThread *, int, uint64_t, uint32_t, int) |  |  |
| `dg_class0` | 717-722 | static int (const RtThread *) | dg_in_host, core_allowed | The waiter's class at the start of its wait, after core_kick claimed (or did not claim) an owner for it. |
| `dg_done` | 725-765 | static void (RtThread *) | kern_now_ns, dg_add, rt_log, ldr_describe, memset | The waiter got a core: split [dg_since, now] by what the owner that released it did after its preempt request. |
| `dg_sample` | 769-785 | static void (RtThread *) | plat_intr_stop, plat_intr_resume, plat_module_of, rt_log, ldr_describe, kern_now_ns | Once per long DG_GAME or DG_HOST wait: where the owner's host thread runs (module and offset), its latest SVC and its guest lr. Holding G; the owner is resumed before anything that could take a lock … |
| `kern_core_diag_frame` | 789-852 | void (uint64_t, uint64_t) | lock, unlock, rt_log, memcpy, memset, snprintf | perf_present, every present: a line for a present over 25 ms, the 60-present summary. |
| `core_count` | 854-858 | static void (void) |  |  |
| `core_grant` | 862-883 | static void (int) | core_allowed, prio_of, core_count, kern_now_ns, plat_cond_signal |  |
| `core_put` | 885-906 | static void (RtThread *) | kern_now_ns, core_grant |  |
| `core_better_waiter` | 909-914 | static int (const RtThread *, int) | prio_of, core_allowed | Whether a waiter better than t may run on core c. |
| `core_kick` | 920-957 | static void (void) | prio_of, core_allowed, kern_now_ns, dg_in_host | Asks holders to give their cores up, one holder per waiter: waiters best first, each claims the worst holder worse than itself on a core it may run on that no better waiter claimed (a request already… |
| `core_take` | 959-1018 | static void (RtThread *) | cores_enabled, acct, rt_fatal, core_allowed, core_count, kern_now_ns, memset, core_kick (+9) |  |
| `block` | 1020-1029 | static uint32_t (RtThread *, int, int64_t) | block_inner, core_put, acct, st_of, core_take |  |
| `kern_core_away` | 1031-1041 | int (void) | lock, core_put, acct, __builtin_return_address, plat_exe_base, unlock |  |
| `kern_core_back` | 1043-1050 | void (int *) | lock, core_take, unlock |  |
| `rt_spin_gate` | 1068-1094 | void (Cpu *, uint64_t) | plat_pause, cfg_get, atoll, cfg_bool, kern_now_ns, kern_core_away, plat_yield, kern_core_back |  |
| `kern_checkpoint` | 1098-1122 | void (void) | lock, core_better_waiter, ap_disabled, ap_tlr, core_put, core_take, unlock | A pending preempt request, at an SVC or an indirect call. The core goes over only if a better thread still waits for it, so core_put grants it to a waiter better than t; a stale request (that waiter … |
| `kern_ap_rip` | 1125 | uint64_t (void) |  | kern_ap_stub, on the interrupted owner: where to jump back to, then the core given up as at a checkpoint. |
| `kern_ap_yield` | 1127-1141 | void (void) | lock, ap_disabled, core_better_waiter, core_put, core_take, unlock |  |
| `ap_sync` | 1144-1151 | static void (RtThread *) | lock, core_better_waiter, core_put, core_take, unlock | SVC 0x36 SynchronizePreemptionState: a preemption deferred by disable_count happens here. |
| `kern_core_stats` | 1153-1160 | void (int *, int *) | lock, unlock |  |
| `kern_core_stats_reset` | 1162-1167 | void (void) | lock, core_count, unlock |  |
| `crit_frame` | 1176-1226 | static void (RtThread *, uint64_t) | cfg_get, sscanf, malloc, rt_log, frame_step_world_us, crit_add, kern_now_ns, fopen (+2) | At each present (holding G): starts recording at TOTK_CRIT's first frame, stops and writes the file at its last. File: "CRIT", thread count, event count (u32 each); per thread handle, priority, flags… |
| `kern_sched_report` | 1228-1352 | void (uint64_t) | lock, memset, crit_frame, unlock, kern_now_ns, acct, memmove, memcpy (+4) |  |
| `ld32` | 1355 | static uint32_t (uint64_t) |  | ---- locks: tag word = owner handle \\| WAITERS_BIT |
| `st32` | 1356 | static void (uint64_t, uint32_t) |  |  |
| `cas32` | 1357-1359 | static int (uint64_t, uint32_t *, uint32_t) |  |  |
| `lock_handoff` | 1362-1376 | static void (uint64_t) | pick, st32, wake | Release the lock at addr: hand it to the best waiter, or clear it. |
| `lock_acquire_for` | 1379-1400 | static void (RtThread *, uint64_t, uint32_t) | ld32, cas32, wake, acct | A condvar waiter takes its lock: directly if free (and wakes), else it becomes a lock waiter behind the others. |
| `thr_new` | 1403-1423 | static RtThread *(int, int, uint64_t) | calloc, plat_aligned_alloc, rt_fatal, memset, plat_cond_init, mem_kernel_alloc | ---- threads |
| `thr_link` | 1425-1431 | static void (RtThread *) | h_new |  |
| `thr_free` | 1433-1443 | static void (RtThread *) | mem_kernel_free, plat_aligned_free, free |  |
| `thread_finish` | 1447-1460 | static void (RtThread *) | plat_fiber_unself, lock, core_put, acct, plat_intr_free, wake_sync_waiters, thr_free, unlock | The end of every guest thread, on its own host context after the unwind: give the core up, signal the thread object, free it if its handle is already closed. t is not touched after the unlock. |
| `exit_now` | 1465 | static void (RtThread *) __attribute__((noreturn)) | plat_jmp_go | ExitThread: back to the thread start with plat_jmp_go, which unwinds nothing: no SEH unwinding through lifted frames. (__builtin_setjmp is not usable: on Win64 LLVM saves the frame address, which is … |
| `ap_open_self` | 1468-1473 | static PlatIntr *(void) | cores_enabled, plat_intr_self, rt_log | The calling host thread, for ap_try (TOTK_ASYNC_PREEMPT) and dg_sample (TOTK_CORE_DIAG). |
| `thread_main` | 1475-1495 | static void (void *) | plat_thread_id, ap_open_self, lock, plat_cond_wait, core_take, unlock, plat_jmp_save, rt_call (+3) |  |
| `kern_threads_created` | 1497-1502 | uint64_t (void) | lock, unlock |  |
| `kern_cpu` | 1504 | Cpu *(void) |  |  |
| `kern_main_thread` | 1506-1535 | uint32_t (Cpu **) | rt_fatal, mem_layout, plat_mem_commit, thr_new, plat_thread_id, perf_main_thread, ap_open_self, lock (+3) |  |
| `kern_main_stack` | 1537-1541 | void (uint64_t *, uint64_t *) |  |  |
| `guest_main` | 1543-1550 | static void (void *) | kern_main_thread, plat_jmp_save, fn, thread_finish |  |
| `kern_run_on_guest_main` | 1552-1556 | void (void (*)(Cpu *)) | plat_thread_new_ex, guest_main, rt_fatal, plat_thread_join |  |
| `sleep_ns` | 1562-1570 | static void (RtThread *, int64_t) | kern_now_ns, plat_pause, plat_wait_ns |  |
| `sig_obj` | 1573-1585 | static int (uint32_t, int *) |  | ---- synchronization objects |
| `kern_thread_state` | 1587-1593 | int (uint32_t) | lock, h_peek, unlock |  |
| `kern_threads_with_stack_in` | 1596-1611 | int (uint64_t, uint64_t, char *, int) | lock, snprintf, ldr_describe, unlock | fastball (diagnostic, MLB heap census): the threads whose stack top lies in (lo, hi], described into out. |
| `handle_close` | 1614-1646 | static uint32_t (uint32_t) | lock, free, thr_free, unlock, ipc_handle_closed | CloseHandle: an event goes with its last end; a thread object once it has also exited. |
| `kern_handle_close` | 1648-1650 | void (uint32_t) | handle_close, rt_fatal |  |
| `cv_hook` | 1656-1659 | static void (void) | h |  |
| `kern_svc` | 1661-2061 | int (Cpu *, uint32_t) | thr_new, lock, thr_link, unlock, plat_thread_spawn, thread_main, rt_fatal, rt_log (+30) |  |
| `kern_handle_new` | 2064-2070 | uint32_t (int, void *) | rt_fatal, lock, h_new, unlock | ---- handles and events for host services (ipc.c and the service overrides) |
| `kern_handle_get` | 2072-2077 | void *(uint32_t, int) | lock, h_peek, unlock |  |
| `kern_shmem_handle` | 2079 | uint32_t (RtSharedMem *) | kern_handle_new |  |
| `kern_event_new` | 2081-2089 | uint32_t (void) | calloc, rt_fatal, lock, h_new, unlock |  |
| `kern_event_readable` | 2092-2100 | uint32_t (uint32_t) | lock, h_peek, rt_fatal, h_new, unlock | Copy-handle transfer of the readable end: each call gives the client its own handle to the same event. |
| `kern_event_signal` | 2102-2109 | void (uint32_t) | lock, h_peek, rt_fatal, wake_sync_waiters, unlock |  |
| `kern_event_clear` | 2112-2118 | void (uint32_t) | lock, h_peek, rt_fatal, unlock | fastball: host services that keep a level-triggered event (am's message queue) clear it themselves. |
| `se_live` | 2131-2133 | static int (uint64_t) |  |  |
| `se_find` | 2135-2142 | static uint32_t (uint64_t) | plat_mutex_lock_shared, plat_mutex_unlock_shared |  |
| `kern_bind_system_event` | 2145-2166 | void (Cpu *, uint64_t, int) | se_find, se_live, rt_fatal, ldr_symbol, rt_call, plat_mutex_lock, plat_mutex_unlock | A bound event the guest destroyed since is created again and its table entry takes the new writable handle. |
| `kern_signal_system_event` | 2170-2178 | void (uint64_t) | se_find, se_live, kern_bind_system_event, kern_cpu, kern_event_signal | An event not bound yet is bound on the spot with manual clear, which needs a guest thread. A bound event the guest destroyed is not signalled: its handles are closed and the kernel hands their number… |
| `fiber_find` | 2196-2203 | static Fiber *(uint64_t) | plat_mutex_lock_shared, plat_mutex_unlock_shared |  |
| `fiber_resumed` | 2208-2216 | static void (void) | rt_fpcr_sync, exit_now | After a host fiber switch: release the context left behind, and finish an ExitThread issued on a fiber. |
| `fiber_main` | 2218-2231 | static void (void *) | fiber_resumed, rt_call, fiber_find, rt_fatal, fiber_switch_to |  |
| `fiber_switch_to` | 2233-2262 | static void (RtThread *, const Cpu *, Fiber *) | plat_fiber_self, rt_fatal, plat_fiber_switch, fiber_resumed |  |
| `kern_fiber_initialize` | 2265-2294 | void (Cpu *) | fiber_find, rt_fatal, calloc, plat_aligned_alloc, plat_mutex_lock, plat_mutex_unlock, plat_fiber_free, memset (+2) | InitializeFiber(x0 FiberType*, x1 function, x2 argument, x3 stack, x4 stack size, w5 flags) |
| `kern_fiber_finalize` | 2297-2312 | void (Cpu *) | plat_mutex_lock, plat_mutex_unlock, rt_fatal, plat_fiber_free, plat_aligned_free, free | FinalizeFiber(x0 FiberType*) |
| `kern_fiber_switch` | 2315-2322 | void (Cpu *) | rt_fatal, fiber_find, fiber_switch_to | SwitchToFiber(x0 FiberType*) |
| `kern_fiber_current` | 2325-2328 | void (Cpu *) |  | GetCurrentFiber() -> x0, NULL on the thread's own context |

## `runtime/core/loader.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ldr_count` | 61 | int (void) |  |  |
| `ldr_module` | 62 | const RtLoaded *(int) |  |  |
| `rd32` | 64 | static uint32_t (uint64_t) |  |  |
| `read_file` | 67-72 | static uint8_t *(const char *, size_t *) | plat_file_read | ---- files |
| `hex32` | 74-76 | static void (const uint8_t *, char *) | snprintf |  |
| `ldr_read_verified` | 78-93 | uint8_t *(const char *, const char *, size_t *) | strcmp, rt_fatal, snprintf, read_file, rt_sha256, hex32 |  |
| `lz4_decompress` | 96-119 | static size_t (const uint8_t *, size_t, uint8_t *, size_t) | memcpy | ---- NSO |
| `nso_segments` | 123-135 | static uint64_t (const uint8_t *, size_t, const char *, Seg *) | memcmp, rt_fatal, memcpy |  |
| `nso_segment` | 137-143 | static void (const uint8_t *, const Seg *, uint8_t *, const char *, int) | memcpy, lz4_decompress, rt_fatal |  |
| `sym_name` | 146 | static const char *(const Mod *, uint32_t) |  | ---- symbols |
| `sym_defined` | 147 | static int (const Mod *, uint32_t) |  |  |
| `fnv` | 149-153 | static uint32_t (const char *) |  |  |
| `make_hash` | 155-168 | static void (Mod *) | calloc, rt_fatal, sym_defined, sym_name, fnv, strcmp |  |
| `module_symbol` | 170-176 | static uint64_t (const Mod *, const char *) | fnv, strcmp, sym_name |  |
| `find_symbol` | 179-188 | static uint64_t (const char *, int *) | module_symbol | The defined symbol in load order (main, subsdk0, sdk); *which is its module index. |
| `ldr_symbol` | 190 | uint64_t (const char *) | find_symbol |  |
| `by_value` | 193-196 | static int (const void *, const void *) |  |  |
| `make_funcs` | 198-205 | static void (Mod *) | malloc, rt_fatal, sym_defined, sym_name, qsort, by_value |  |
| `parse_dynamic` | 208-255 | static void (Mod *) | rd32, memcmp, rt_fatal | ---- loading |
| `decode_ctor_flag` | 259-275 | static uint64_t (const Mod *) | rd32 | The constructor state flag DT_INIT checks: ADRP xN at DT_INIT+16, LDR wM, [xN, #imm] at +20 or +24 (MNG scripts/prepare_runtime.py). |
| `load_module` | 277-308 | static void (Mod *, const char *, const RtLayoutEntry *) | ldr_read_verified, nso_segments, rt_fatal, plat_mem_commit, nso_segment, free, parse_dynamic, make_hash (+2) |  |
| `unresolved_stub` | 312-315 | static void (Cpu *) | rt_fatal, hostfn_name, ldr_describe | ---- relocation A strong import nothing defines: calling it is fatal with its name (expected count 0). |
| `mark_used` | 317-321 | static void (int, const char *) | hostfn_table_size, strcmp, hostfn_table_name |  |
| `resolve` | 334-360 | static Res (Mod *, uint32_t, int) | sym_name, sym_defined, find_symbol, hostfn_observer, hostfn_register_observer, mark_used, hostfn_override, hostfn_regis… | Order (MNG loader.c:216-224): observer (JUMP_SLOT only), override by name, guest definition, weak -> 0, strong -> named fatal stub. Overrides also replace a module's own symbols. fastball: the guest … |
| `relocate_table` | 362-386 | static void (Mod *, const Elf64Rela *, uint64_t) | rt_fatal, sym_defined, resolve |  |
| `relocate_relr` | 390-413 | static void (Mod *) | rt_fatal | DT_RELR: an even entry is an offset to relocate (the next bitmap starts after it); an odd entry is a bitmap of the 63 words that follow. Each relocated word holds its addend, as R_AARCH64_RELATIVE wi… |
| `count_imports` | 416-425 | static void (Mod *) | sym_defined, sym_name, find_symbol | Import table statistics: every undefined named symbol, bound by guest definition (overrides aside). |
| `verify_identity` | 428-448 | static void (void) | ldr_symbol, rt_fatal, strcmp, sym_name | Every non-JUMP_SLOT reference to nnMain holds the real address (MNG loader.c:229-239). |
| `seal` | 451-454 | static void (Mod *) | plat_mem_protect, rt_fatal | .text and .rodata read-only: guest code never executes from guest memory, and nothing may write them. |
| `ldr_load` | 456-479 | void (const char *) | rt_fatal, mem_layout, load_module, calloc, hostfn_table_size, relocate_table, relocate_relr, count_imports (+4) |  |
| `module_of` | 482-486 | static int (uint64_t) |  | ---- lookups |
| `ldr_describe` | 488-514 | const char *(uint64_t, char *, int) | module_of, hostfn_name, snprintf |  |
| `by_slot` | 516-519 | static int (const void *, const void *) |  |  |
| `find_plt` | 522-541 | static void (Mod *) | malloc, rd32, realloc, rt_fatal, qsort, by_slot | PLT stubs: adrp x16, page; ldr x17, [x16, #slot]; add x16, x16, #slot; br x17. |
| `ldr_plt_stub` | 543-564 | uint64_t (const char *, const char *) | strcmp, plat_mutex_lock, find_plt, plat_mutex_unlock, sym_name |  |
| `probe_override` | 598-601 | static void (Cpu *) | plat_inc32 |  |
| `check_segments` | 604-628 | static void (const char *) | ldr_read_verified, nso_segments, malloc, rt_fatal, nso_segment, memcmp, free, plat_mem_state (+2) | .text and .rodata in guest memory equal the NSO: relocations never touched them. |
| `check_got` | 630-673 | static void (void) | strcmp, sym_name, hostfn_name, printf, ldr_describe, putchar, ldr_plt_stub, hostfn_seal (+6) |  |
| `probe_loader` | 675-749 | int (void) | rt_config, hostfn_add_override, probe_override, ldr_load, printf, snprintf, strlen, strcmp (+7) |  |

## `runtime/core/memory.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `align_up` | 70 | static uint64_t (uint64_t, uint64_t) |  |  |
| `reserve_at` | 72 | static int (uint64_t, uint64_t, int) | plat_mem_reserve |  |
| `watched` | 90-94 | static int (uint64_t, uint64_t) |  |  |
| `thaw_locked` | 97-110 | static void (uint64_t, int) | plat_now_ms, plat_mem_state, plat_mem_protect, rt_fatal, plat_dec32, plat_inc64 | frz_lock held exclusively. why: 1 a write fault, 2 mem_thaw (holds the region thawed), 3 a mapping change here. |
| `thaw_range_locked` | 113-117 | static void (uint64_t, uint64_t, int) | thaw_locked | frz_lock held exclusively. |
| `mem_thaw` | 119-123 | void (uint64_t, uint64_t) | plat_mutex_lock, thaw_range_locked, plat_mutex_unlock |  |
| `freeze_locked` | 127-143 | static int (uint64_t) | plat_mem_state, plat_mem_protect | frz_lock held exclusively. Makes the committed pages of region r read-only when every one of them is read-write; reserved holes (heap pages given back) stay as they are, and thaw_locked finds the rea… |
| `mem_freeze` | 145-160 | int (uint64_t) | watched, plat_mutex_lock, plat_now_ms, freeze_locked, plat_inc32, plat_inc64, plat_mutex_unlock |  |
| `mem_frozen` | 162 | int (uint64_t) |  |  |
| `mem_freeze_stats` | 164-169 | void (uint64_t *, uint64_t *, uint64_t *, uint64_t *) | plat_xchg64 |  |
| `thaw_fault` | 174-183 | static int (uint64_t) | watched, plat_mutex_lock, thaw_locked, plat_mutex_unlock, plat_mem_state | The first write into a frozen region thaws it and retries. A fault in a region another thread thawed meanwhile retries too; any other fault goes on to the crash handler. The platform's write-fault ho… |
| `commit` | 186-192 | static void (uint64_t, uint64_t, const char *) | plat_mutex_lock, thaw_range_locked, plat_mem_commit, plat_mutex_unlock, rt_fatal | Mapping changes thaw the regions they touch and run under frz_lock, so no freeze sees them half done. |
| `decommit` | 194-200 | static void (uint64_t, uint64_t, const char *) | plat_mutex_lock, thaw_range_locked, plat_mem_decommit, plat_mutex_unlock, rt_fatal |  |
| `protect` | 202-208 | static void (uint64_t, uint64_t, int, const char *) | plat_mutex_lock, thaw_range_locked, plat_mem_protect, plat_mutex_unlock, rt_fatal |  |
| `reexec_or_fail` | 212-220 | static void (const char *) | cfg_get, atoi, rt_fatal, snprintf, plat_setenv, plat_reexec | The process is re-run when a region is taken: Windows places DLLs, heaps and thread stacks at random addresses, and a fresh process gets a fresh layout. |
| `mem_init` | 222-269 | void (void) | align_up, rt_fatal, reserve_at, reexec_or_fail, res_tex_heap_extra_bytes, snprintf, plat_mem_fault_hook, thaw_fault (+5) |  |
| `mem_layout` | 271 | const RtGuestLayout *(void) |  |  |
| `written_pages` | 274-278 | static uint64_t (uint64_t, uint64_t, uint64_t *, uint64_t, int) | watched, plat_mem_written | A range inside one watched reservation (stack and heap block, or alias region) only. |
| `mem_written_pages` | 280-282 | uint64_t (uint64_t, uint64_t, uint64_t *, uint64_t) | written_pages |  |
| `mem_written_peek` | 284-286 | uint64_t (uint64_t, uint64_t, uint64_t *, uint64_t) | written_pages |  |
| `image_bytes` | 288-292 | static uint64_t (void) | ldr_count, ldr_module, align_up |  |
| `overlaps` | 294 | static int (uint64_t, uint64_t, uint64_t, uint64_t) |  |  |
| `inside` | 295 | static int (uint64_t, uint64_t, RtRange) |  |  |
| `mem_set_heap_size` | 298-311 | uint32_t (uint64_t, uint64_t *) | plat_mutex_lock, image_bytes, overlaps_shared, plat_mutex_unlock, commit, decommit | ---- 0x01 SetHeapSize |
| `mem_guest_readable` | 319-340 | int (uint64_t, uint64_t) | ldr_count, ldr_module, rt_log, plat_mem_readable | The runtime's readers of game objects (menu_cursor.c, mouse_direct.c) check every pointer before they follow it. An OS query (plat_mem_readable: VirtualQuery) costs tens of microseconds in this proce… |
| `module_index` | 343-349 | static int (uint64_t) | ldr_count, ldr_module | ---- module data permissions (0x02, 0x03) and module pages for QueryMemory |
| `perm_table` | 351-360 | static uint8_t *(int) | ldr_module, malloc, rt_fatal, memset |  |
| `module_page_perm` | 362-366 | static unsigned int (int, uint64_t) | ldr_module, align_up |  |
| `module_data` | 369-375 | static int (uint64_t, uint64_t) | module_index, ldr_module | The module whose data segment holds [a, a+n), or -1. |
| `mem_set_permission` | 377-397 | uint32_t (uint64_t, uint64_t, uint32_t) | module_data, ldr_module, plat_mutex_lock, perm_table, plat_mutex_unlock, memset, protect, rt_log |  |
| `mem_set_attribute` | 400-412 | uint32_t (uint64_t, uint64_t, uint32_t, uint32_t) | module_data, ldr_module, plat_mutex_lock, perm_table, plat_mutex_unlock | The only module attribute the SDK sets is the irreversible RELRO lock. |
| `module_rw_pages` | 418-423 | static int (int, uint64_t, uint64_t) | ldr_module, module_page_perm | ---- 0x04/0x05 MapMemory, UnmapMemory: thread stacks move from heap or alias into the stack region by copy; the source is inaccessible while moved and gets the contents back on unmap. fastball: a mod… |
| `module_pages_set` | 425-428 | static void (int, uint64_t, uint64_t, uint8_t) | ldr_module, memset, perm_table |  |
| `alias_all_mapped` | 430-435 | static int (uint64_t, uint64_t) |  |  |
| `stack_move` | 437-484 | static uint32_t (int, uint64_t, uint64_t, uint64_t) | inside, module_data, plat_mutex_lock, alias_all_mapped, protect, memcpy, decommit, module_pages_set (+5) |  |
| `mem_map` | 486 | uint32_t (uint64_t, uint64_t, uint64_t) | stack_move |  |
| `mem_unmap` | 487 | uint32_t (uint64_t, uint64_t, uint64_t) | stack_move |  |
| `alias_runs` | 491-503 | static void (uint64_t, uint64_t, uint8_t, int) | commit, decommit, memset | ---- 0x2C/0x2D MapPhysicalMemory, UnmapPhysicalMemory. Horizon maps only the still-unmapped pages of the range and leaves mapped pages and their contents alone; TotK's heaps grow by re-mapping ranges… |
| `alias_map` | 505-541 | static uint32_t (int, uint64_t, uint64_t) | inside, plat_mutex_lock, overlaps_shared, overlaps, alias_runs, image_bytes, plat_mutex_unlock, rt_log |  |
| `mem_map_physical` | 543 | uint32_t (uint64_t, uint64_t) | alias_map |  |
| `mem_unmap_physical` | 544 | uint32_t (uint64_t, uint64_t) | alias_map |  |
| `taken_gap` | 552-568 | static void (uint64_t, uint64_t *, uint64_t *) | ldr_count, ldr_module | ---- 0x06 QueryMemory The region around a that no known region covers: everything else below 2^39 belongs to the host and is reported as taken, so the SDK never picks it. fastball: as Inaccessible, n… |
| `run_end` | 570-576 | static uint64_t (const uint8_t *, uint64_t, uint64_t, uint8_t) |  |  |
| `run_start` | 578-584 | static uint64_t (const uint8_t *, uint64_t, uint8_t) |  |  |
| `mem_query` | 586-671 | uint32_t (uint64_t, RtMemoryInfo *) | plat_mutex_lock_shared, run_start, run_end, module_index, ldr_module, module_page_perm, taken_gap, plat_mutex_unlock_sh… |  |
| `overlaps_shared` | 678-682 | static int (uint64_t, uint64_t) | overlaps | ---- 0x13/0x14 MapSharedMemory, UnmapSharedMemory (fastball) A host service owns each block (mem_shmem_new). Guest addresses are host addresses and the guest regions are plain reservations, so a mapp… |
| `mem_shmem_new` | 684-691 | RtSharedMem *(const char *, uint64_t) | calloc, rt_fatal |  |
| `mem_shmem_write` | 693-700 | void (RtSharedMem *, uint64_t, const void *, uint64_t) | rt_fatal, plat_mutex_lock_shared, memcpy, plat_mutex_unlock_shared |  |
| `mem_shmem_read` | 702-713 | void (RtSharedMem *, uint64_t, void *, uint64_t) | rt_fatal, plat_mutex_lock_shared, memcpy, plat_mutex_unlock_shared |  |
| `mem_map_shared` | 715-740 | uint32_t (RtSharedMem *, uint64_t, uint64_t, uint32_t) | inside, mem_query, plat_mutex_lock, overlaps_shared, commit, memcpy, plat_mutex_unlock, rt_log |  |
| `mem_unmap_shared` | 742-754 | uint32_t (RtSharedMem *, uint64_t, uint64_t) | plat_mutex_lock, decommit, plat_mutex_unlock |  |
| `mem_info` | 757-781 | int (uint32_t, uint64_t *) | plat_mutex_lock_shared, image_bytes, plat_mutex_unlock_shared | ---- GetInfo memory ids |
| `kclass` | 792-796 | static int (uint64_t) |  |  |
| `mem_kernel_alloc` | 798-827 | void *(uint64_t, uint64_t) | rt_fatal, kclass, plat_mutex_lock, align_up, commit, plat_mutex_unlock, memset |  |
| `mem_kernel_free` | 829-841 | void (void *, uint64_t) | rt_fatal, kclass, plat_mutex_lock, plat_mutex_unlock |  |

## `runtime/core/patches.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `rt_patches_init` | 39-57 | void (void) | plat_mem_commit, rt_fatal, cfg_get, cfg_meta, cfg_bool, strcmp, snprintf, rt_log |  |
| `rt_patch_set` | 59-66 | int (const char *) | strcmp |  |
| `rt_patch_enabled` | 68 | int (int) |  |  |
| `rt_patch_disable` | 70-72 | void (int) |  |  |
| `rt_patch_switch` | 74-76 | void (int, int) |  |  |
| `rt_patch_page` | 78-84 | void *(void) |  |  |

## `runtime/core/perf.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `prof_sampler_start` | 24-27 | int (void) | cfg_get, rt_log | The sampler (platform/prof_win.c); without one these do nothing. |
| `prof_sampler_write` | 28 | void (void) |  |  |
| `prof_sampler_frame` | 29 | void (uint64_t, uint64_t, uint64_t) |  |  |
| `perf_set_overlay` | 36-39 | void (int) |  |  |
| `perf_gpu_timing` | 41 | int (void) |  |  |
| `perf_gpu_busy` | 45 | void (uint64_t) | plat_add64 |  |
| `perf_gpu_busy_total` | 47 | uint64_t (void) |  |  |
| `prof_start` | 49-54 | void (void) | atexit, perf_summary_flush, prof_sampler_start, prof_write |  |
| `prof_write` | 56-59 | void (void) | perf_summary_flush, prof_sampler_write |  |
| `perf_begin` | 64 | uint64_t (void) | kern_now_ns |  |
| `perf_replay_thread` | 66 | void (void) | plat_thread_id |  |
| `perf_main_thread` | 67 | void (void) | plat_thread_id |  |
| `perf_end` | 69-81 | void (int, uint64_t) | plat_thread_id, kern_now_ns |  |
| `perf_gpu_wait` | 87-91 | void (uint64_t) | kern_now_ns, plat_add64, plat_thread_id |  |
| `perf_replay` | 96-101 | void (uint64_t) | kern_now_ns, plat_add64 |  |
| `perf_count` | 105-107 | void (int) | plat_inc64 |  |
| `ft_report` | 123-143 | static void (uint64_t, const char *) | rt_log, memset |  |
| `perf_summary_flush` | 145-151 | void (void) | ft_report, kern_now_ns, gfx_exit_log |  |
| `ft_frame` | 154-181 | static uint64_t (uint64_t, uint64_t, uint64_t) | plat_xchg64, memcpy, ft_report | Returns the replay time since the previous present. |
| `perf_gpu_line` | 187-213 | static void (uint64_t, double, double, uint64_t) | memset, perf_gpu_stats, plat_xchg64, snprintf, plat_process_memory, rt_log | The second line of the 60-frame window: GPU busy time (timestamps), the time threads waited for GPU fences, VRAM and process memory, and which side holds the frame back. pace: the frame waited for pa… |
| `rt_ab` | 215 | int (void) |  |  |
| `rt_knob` | 217-223 | int (const char *, const char *) | snprintf, cfg_get, strcmp |  |
| `perf_present` | 225-286 | void (uint64_t) | plat_thread_id, kern_sched_report, kern_now_ns, prof_sampler_frame, ft_frame, perfmon_frame, kern_core_diag_frame, mems… |  |

## `runtime/core/perfmon.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `perfmon_frame` | 52-76 | void (uint64_t, uint64_t, const uint64_t *, uint64_t, int64_t) | plat_mutex_lock, memset, plat_mutex_unlock |  |
| `frames_summary` | 78-95 | static void (PerfStats *, uint64_t) |  |  |
| `lows_summary` | 99-112 | static void (PerfStats *) |  | The fps of the slowest 1% and 0.1% of the frames in the window (the bin's upper edge, as perf.c's summary does); -1 when the window holds too few frames. (lock held) |
| `counters_summary` | 115-134 | static void (uint64_t) | lows_summary, perf_gpu_busy_total | Every half second: the window's sums as per-frame averages into g_stats, and a new window. (lock held) |
| `perfmon_set_gpu` | 155-163 | void (const char *, const uint8_t *, int, float) | plat_mutex_lock, snprintf, memcpy, plat_mutex_unlock |  |
| `nvml_open` | 165-197 | static void (const char *) | plat_lib_open, plat_lib_sym, init, count, handle, name, strstr, rt_log |  |
| `nvml_sample` | 199-212 | static void (PerfStats *) | util, mem, temp, power, clock |  |
| `adl_alloc` | 248 | static void *(int) | malloc |  |
| `adl_open` | 252-284 | static void (const char *, int) | plat_lib_open, plat_lib_sym, create, adl_alloc, count, calloc, info, strstr (+4) | The adapter Vulkan renders on: the PCI bus when the device gave one, else the name. ADL lists one index per display output of a GPU; the first whose PM log answers is taken. |
| `adl_sample` | 286-300 | static void (PerfStats *) | memset, pmlog |  |
| `machine_clear` | 313-317 | static void (PerfStats *) |  |  |
| `machine_copy` | 319-326 | static void (PerfStats *, const PerfStats *) | memcpy |  |
| `sampler` | 328-361 | static void (void *) | memset, plat_mutex_lock, memcpy, snprintf, plat_mutex_unlock, sysinfo_cpu_name, nvml_open, adl_open (+10) |  |
| `perfmon_mode` | 363-386 | void (int) | perf_set_overlay, plat_mutex_lock, machine_clear, plat_thread_new, sampler, plat_thread_detach, rt_log, plat_cond_signa… |  |
| `perfmon_snapshot` | 388-395 | void (PerfStats *) | plat_now_ns, plat_mutex_lock, frames_summary, counters_summary, plat_mutex_unlock |  |

## `runtime/core/platform/audio_win32.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `default_device` | 41-47 | static IMMDevice *(IMMDeviceEnumerator **, HRESULT *) | CoCreateInstance, GetDefaultAudioEndpoint |  |
| `device_name` | 49-59 | static void (IMMDevice *, char *, size_t) | snprintf, OpenPropertyStore, memset, GetValue, WideCharToMultiByte, PropVariantClear, Release |  |
| `audio_out_default_channels` | 61-77 | int (void) | CoInitializeEx, default_device, Activate, GetMixFormat, CoTaskMemFree, Release, CoUninitialize |  |
| `out_thread` | 79-154 | static DWORD (void *) | CoInitializeEx, default_device, device_name, Activate, Initialize, SetEventHandle, GetBufferSize, GetService (+15) |  |
| `audio_out_open` | 156-184 | AudioOut *(int, int, AudioPullFn, void *, int *, char *, size_t, char *, size_t) | calloc, snprintf, CreateEventW, CreateThread, out_thread, WaitForSingleObject, CloseHandle, free |  |
| `audio_out_close` | 186-195 | void (AudioOut *) | _InterlockedExchange, SetEvent, WaitForSingleObject, CloseHandle, free |  |

## `runtime/core/platform/common.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `plat_rmutex_lock` | 7-16 | void (PlatRMutex *) | plat_thread_id, plat_mutex_lock |  |
| `plat_rmutex_unlock` | 18-22 | void (PlatRMutex *) | plat_mutex_unlock |  |
| `plat_once` | 30-44 | void (PlatOnce *, void (*)(void *), void *) | fn, plat_mutex_lock, plat_cond_broadcast, plat_mutex_unlock, plat_cond_wait |  |
| `plat_event_init` | 48-53 | void (PlatEvent *, int, int) | plat_mutex_init, plat_cond_init |  |
| `plat_event_set` | 55-61 | void (PlatEvent *) | plat_mutex_lock, plat_cond_broadcast, plat_cond_signal, plat_mutex_unlock |  |
| `plat_event_reset` | 63-67 | void (PlatEvent *) | plat_mutex_lock, plat_mutex_unlock |  |
| `plat_event_wait` | 69-74 | void (PlatEvent *) | plat_mutex_lock, plat_cond_wait, plat_mutex_unlock |  |
| `plat_event_wait_ns` | 76-88 | int (PlatEvent *, uint64_t) | plat_now_ns, plat_mutex_lock, plat_cond_wait_ns, plat_mutex_unlock |  |

## `runtime/core/platform/fp_x86.h`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `plat_fp_get` | 11 | static uint32_t (void) | _mm_getcsr |  |
| `plat_fp_set` | 12 | static void (uint32_t) | _mm_setcsr |  |

## `runtime/core/platform/platform.h`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `plat_pause` | 91-95 | static void (void) | _mm_pause |  |
| `plat_scale` | 106-108 | static PlatScale (uint64_t, uint64_t) |  |  |
| `plat_scaled` | 109-111 | static uint64_t (PlatScale, uint64_t) |  |  |
| `plat_now_ms` | 120 | static uint64_t (void) | plat_now_ns |  |
| `plat_cond_wait_ms` | 140-142 | static int (PlatCond *, PlatMutex *, uint32_t) | plat_cond_wait_ns |  |
| `plat_inc32` | 170 | static int32_t (volatile int32_t *) |  |  |
| `plat_dec32` | 171 | static int32_t (volatile int32_t *) |  |  |
| `plat_add32` | 172 | static int32_t (volatile int32_t *, int32_t) |  |  |
| `plat_xadd32` | 173 | static int32_t (volatile int32_t *, int32_t) |  |  |
| `plat_xchg32` | 174 | static int32_t (volatile int32_t *, int32_t) |  |  |
| `plat_cas32` | 175-178 | static int32_t (volatile int32_t *, int32_t, int32_t) |  |  |
| `plat_inc64` | 179 | static int64_t (volatile int64_t *) |  |  |
| `plat_dec64` | 180 | static int64_t (volatile int64_t *) |  |  |
| `plat_add64` | 181 | static int64_t (volatile int64_t *, int64_t) |  |  |
| `plat_xadd64` | 182 | static int64_t (volatile int64_t *, int64_t) |  |  |
| `plat_xchg64` | 183 | static int64_t (volatile int64_t *, int64_t) |  |  |
| `plat_or64` | 184 | static int64_t (volatile int64_t *, int64_t) |  |  |
| `plat_cas64` | 185-188 | static int64_t (volatile int64_t *, int64_t, int64_t) |  |  |
| `plat_xchgp` | 189 | static void *(void *volatile *, void *) |  |  |
| `plat_casp` | 190-193 | static void *(void *volatile *, void *, void *) |  |  |
| `plat_fseek64` | 300 | static int (FILE *, int64_t, int) | _fseeki64 |  |
| `plat_ftell64` | 301 | static int64_t (FILE *) | _ftelli64 |  |
| `plat_last_sep` | 377-382 | static char *(const char *) |  | The last directory separator in path ('/' or '\\'), NULL when there is none. |

## `runtime/core/platform/prof_win.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `count_rip` | 78-88 | static void (uint64_t) |  |  |
| `count_stack` | 90-107 | static void (const uint64_t *, uint32_t) | memcpy, memcmp |  |
| `guard_veh` | 121 | static LONG CALLBACK guard_veh(EXCEPTION_POINTERS *ep) { |  |  |
| `unwind_copy` | 143-175 | static uint32_t (CONTEXT *, uintptr_t, size_t, uint64_t *) | RtlLookupFunctionEntry, RtlVirtualUnwind | Unwinds the stack copied to stk_buf from real address lo (n bytes). Registers that point into the copied range are moved into the copy, so frame-pointer frames read the copy too. Returns the number o… |
| `refresh_threads` | 178-203 | static void (DWORD) | CreateToolhelp32Snapshot, GetCurrentProcessId, Thread32First, Thread32Next, OpenThread, CloseHandle, memcpy | Re-lists the process's threads: keeps the handle of a thread seen before, opens new ones, closes the gone ones. |
| `write_modules` | 205-215 | static void (FILE *) | K32EnumProcessModules, GetCurrentProcess, K32GetModuleInformation, GetModuleFileNameA, fprintf |  |
| `slow_dump` | 218-251 | static void (void) | snprintf, fopen, fprintf, GetModuleHandleW, write_modules, fputc, fclose, rt_log (+1) | The sampler, between ticks: the samples of the window the render thread asked for. |
| `sampler_main` | 253-327 | static DWORD (void *) | GetCurrentThreadId, SetThreadPriority, GetCurrentThread, CreateWaitableTimerExW, SetWaitableTimer, WaitForSingleObject,… |  |
| `cmp_desc` | 329-332 | static int (const void *, const void *) |  |  |
| `cmp_stack_desc` | 334-337 | static int (const void *, const void *) |  |  |
| `prof_sampler_write` | 339-370 | void (void) | _InterlockedExchange, WaitForSingleObject, fopen, rt_log, fprintf, GetModuleHandleW, write_modules, qsort (+4) |  |
| `prof_sampler_start` | 372-401 | int (void) | cfg_get, atoi, strcmp, sscanf, K32GetModuleInformation, GetCurrentProcess, GetModuleHandleW, CreateThread (+3) |  |
| `prof_sampler_frame` | 405-414 | void (uint64_t, uint64_t, uint64_t) | _InterlockedExchange64 | perf_present, every present: the frame the sampler's MLB_SAMPLER_FRAMES window counts, and a MLB_SAMPLER_SLOW dump of a present at least slow_ns after the previous one (d 0 on the first present). |

## `runtime/core/platform/win32.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `thread_main` | 32-36 | static DWORD (LPVOID) | fn |  |
| `plat_thread_new` | 38-40 | PlatThread *(PlatThreadFn, void *, const char *) | plat_thread_new_ex |  |
| `plat_thread_new_ex` | 42-56 | PlatThread *(PlatThreadFn, void *, const char *, size_t) | calloc, CreateThread, thread_main, free, MultiByteToWideChar, SetThreadDescription, ResumeThread |  |
| `plat_thread_join` | 58-62 | void (PlatThread *) | WaitForSingleObject, CloseHandle, free |  |
| `plat_thread_join_ns` | 64-70 | int (PlatThread *, uint64_t) | WaitForSingleObject, CloseHandle, free |  |
| `plat_thread_detach` | 73-76 | void (PlatThread *) | CloseHandle | The thread keeps using t->fn and t->arg, so the struct stays allocated (a few bytes per detached thread). |
| `plat_cpu_cores` | 78-96 | int (uint64_t *, uint64_t *) | GetProcessAffinityMask, GetCurrentProcess, GetLogicalProcessorInformationEx, malloc, free |  |
| `plat_process_affinity` | 98 | int (uint64_t) | SetProcessAffinityMask, GetCurrentProcess |  |
| `plat_thread_cpu_ns` | 100-109 | uint64_t (uint32_t) | OpenThread, GetThreadTimes, CloseHandle |  |
| `plat_intr_self` | 117-127 | PlatIntr *(void) | OpenThread, GetCurrentThreadId, _aligned_malloc, CloseHandle |  |
| `plat_intr_free` | 129-133 | void (PlatIntr *) | CloseHandle, _aligned_free |  |
| `plat_intr_stop` | 135-146 | int (PlatIntr *, uint64_t *, uint64_t *) | SuspendThread, memset, GetThreadContext, ResumeThread |  |
| `plat_intr_resume` | 148-156 | int (PlatIntr *, uint64_t) | SetThreadContext, ResumeThread |  |
| `plat_fiber_self` | 167-170 | PlatFiber *(void) | ConvertThreadToFiberEx |  |
| `plat_fiber_unself` | 172-175 | void (void) | ConvertFiberToThread |  |
| `fiber_start` | 177-180 | static void (void *) | fn |  |
| `plat_fiber_new` | 182-192 | PlatFiber *(size_t, void (*)(void *), void *) | malloc, CreateFiberEx, fiber_start, free |  |
| `plat_fiber_switch` | 194 | void (PlatFiber *) | SwitchToFiber |  |
| `plat_fiber_free` | 196-200 | void (PlatFiber *) | DeleteFiber, free |  |
| `plat_thread_spawn` | 265-269 | int (PlatThreadFn, void *, const char *, size_t) | plat_thread_new_ex, plat_thread_detach |  |
| `plat_thread_affinity` | 271-273 | uint64_t (PlatThread *, uint64_t) | SetThreadAffinityMask, GetCurrentThread |  |
| `plat_cpu_count` | 275-278 | uint32_t (void) | GetActiveProcessorCount |  |
| `plat_cpu_usable` | 283-290 | uint32_t (void) | GetProcessAffinityMask, GetCurrentProcess, __builtin_popcountll, plat_cpu_count | The processors of the process's affinity mask: what `start /affinity`, Task Manager's "Set affinity" or a launcher leaves this process. A process that spans processor groups (more than 64 logical pro… |
| `plat_thread_priority` | 293 | void (int) | SetThreadPriority, GetCurrentThread | PLAT_PRIO_* are the THREAD_PRIORITY_* values. |
| `plat_thread_set_priority` | 294 | void (PlatThread *, int) | SetThreadPriority |  |
| `plat_thread_priority_get` | 295 | int (void) | GetThreadPriority, GetCurrentThread |  |
| `plat_yield` | 297 | void (void) | SwitchToThread |  |
| `qpc_freq` | 301-309 | static uint64_t (void) | QueryPerformanceFrequency |  |
| `plat_counter` | 311-315 | uint64_t (void) | QueryPerformanceCounter |  |
| `plat_counter_hz` | 317 | uint64_t (void) | qpc_freq |  |
| `plat_timer_1ms` | 320 | void (void) | timeBeginPeriod | The default timer tick is 15.6 ms; a 1 ms wait would cost a full tick. |
| `qpc_ns_init` | 324 | static void (void) | plat_scale, qpc_freq |  |
| `plat_now_ns` | 326-330 | uint64_t (void) | QueryPerformanceCounter, plat_scaled |  |
| `plat_wait_ns` | 340-350 | void (uint64_t) | CreateWaitableTimerExW, SetWaitableTimerEx, WaitForSingleObject, Sleep |  |
| `plat_sleep_ns` | 352-356 | void (uint64_t) | plat_now_ns, plat_wait_ns, SwitchToThread |  |
| `plat_sleep_ms` | 358 | void (uint32_t) | Sleep |  |
| `plat_mutex_init` | 362 | void (PlatMutex *) | InitializeSRWLock |  |
| `plat_mutex_lock` | 363 | void (PlatMutex *) | AcquireSRWLockExclusive |  |
| `plat_mutex_trylock` | 364 | int (PlatMutex *) | TryAcquireSRWLockExclusive |  |
| `plat_mutex_unlock` | 365 | void (PlatMutex *) | ReleaseSRWLockExclusive |  |
| `plat_mutex_lock_shared` | 367 | void (PlatMutex *) | AcquireSRWLockShared |  |
| `plat_mutex_trylock_shared` | 368 | int (PlatMutex *) | TryAcquireSRWLockShared |  |
| `plat_mutex_unlock_shared` | 369 | void (PlatMutex *) | ReleaseSRWLockShared |  |
| `plat_cond_init` | 371 | void (PlatCond *) | InitializeConditionVariable |  |
| `plat_cond_wait` | 372 | void (PlatCond *, PlatMutex *) | SleepConditionVariableSRW |  |
| `plat_cond_wait_ns` | 374-378 | int (PlatCond *, PlatMutex *, uint64_t) | SleepConditionVariableSRW, GetLastError |  |
| `plat_cond_signal` | 380 | void (PlatCond *) | WakeConditionVariable |  |
| `plat_cond_broadcast` | 381 | void (PlatCond *) | WakeAllConditionVariable |  |
| `widen` | 385-389 | static int (const char *, wchar_t *, int) | MultiByteToWideChar |  |
| `plat_file_exists` | 393-398 | int (const char *) | widen, GetFileAttributesW |  |
| `plat_dir_exists` | 400-405 | int (const char *) | widen, GetFileAttributesW |  |
| `plat_full_path` | 407-413 | int (const char *, char *, size_t) | widen, GetFullPathNameW, WideCharToMultiByte |  |
| `plat_file_mkdir_p` | 415-427 | void (const char *) | widen, CreateDirectoryW |  |
| `plat_file_read` | 429-451 | uint8_t *(const char *, uint64_t *) | widen, CreateFileW, GetFileSizeEx, malloc, ReadFile, free, CloseHandle |  |
| `plat_file_write` | 453-462 | int (const char *, const void *, size_t) | widen, CreateFileW, WriteFile, CloseHandle |  |
| `plat_append_open` | 464-470 | PlatAppend *(const char *) | widen, CreateFileW |  |
| `plat_append_write` | 472-477 | int (PlatAppend *, const void *, size_t) | WriteFile |  |
| `plat_file_replace` | 479-483 | int (const char *, const char *) | widen, MoveFileExW |  |
| `plat_file_write_atomic` | 485-498 | int (const char *, const void *, size_t) | snprintf, GetCurrentProcessId, GetCurrentThreadId, widen, CreateFileW, WriteFile, FlushFileBuffers, CloseHandle (+2) |  |
| `plat_file_flush` | 500-508 | int (const char *) | widen, CreateFileW, FlushFileBuffers, CloseHandle |  |
| `plat_file_sync` | 510 | int (FILE *) | fflush, _commit, _fileno |  |
| `plat_file_delete` | 512-515 | void (const char *) | widen, DeleteFileW |  |
| `plat_file_truncate` | 517-526 | int (const char *, uint64_t) | widen, CreateFileW, SetFilePointerEx, SetEndOfFile, CloseHandle |  |
| `plat_file_size` | 528-533 | int64_t (const char *) | widen, GetFileAttributesExW |  |
| `plat_file_set_readonly` | 535-541 | int (const char *, int) | widen, GetFileAttributesW, SetFileAttributesW |  |
| `plat_file_list` | 543-557 | int (const char *, const char *, int (*)(const char *, void *), void *) | widen, swprintf, FindFirstFileW, WideCharToMultiByte, cb, FindNextFileW, FindClose |  |
| `plat_mem_reserve` | 561-568 | int (uint64_t, uint64_t, int) | VirtualAlloc, VirtualFree |  |
| `plat_mem_alloc` | 570 | void *(size_t) | VirtualAlloc |  |
| `plat_mem_commit` | 572-574 | int (uint64_t, size_t) | VirtualAlloc |  |
| `plat_mem_decommit` | 577 | int (uint64_t, uint64_t) | VirtualFree | Decommitted pages come back zeroed when committed again. |
| `plat_mem_protect` | 579-583 | int (uint64_t, uint64_t, int) | VirtualProtect |  |
| `plat_mem_state` | 585-597 | int (uint64_t, uint64_t, uint64_t *) | VirtualQuery |  |
| `plat_mem_written` | 601-610 | uint64_t (uint64_t, uint64_t, uint64_t *, uint64_t, int) | GetWriteWatch | Adapted from LAS Recomp runtime/platform/windows.c:40-63 @ da35b83 (MIT, Copyright (c) 2026 Peiikai): GetWriteWatch with the reset flag. |
| `fault_veh` | 615-620 | static LONG (EXCEPTION_POINTERS *) | fault_hook | A write access violation (ExceptionInformation[0] == 1) goes to the hook; registered first, before the crash handler. |
| `plat_mem_fault_hook` | 622-625 | void (int (*)(uint64_t)) | AddVectoredExceptionHandler, fault_veh |  |
| `crash_veh` | 629-648 | static LONG (EXCEPTION_POINTERS *) | K32GetModuleInformation, GetCurrentProcess, GetModuleHandleW, crash_fn |  |
| `crash_from_runtime` | 654-666 | static void (const char *, uint32_t) | RtlCaptureStackBackTrace, K32GetModuleInformation, GetCurrentProcess, GetModuleHandleW, crash_fn | abort() and an invalid parameter to a C runtime function raise no exception: the C runtime ends the process with 0xc0000409 after calling the SIGABRT or invalid-parameter handler. The report names th… |
| `image_name` | 670-675 | static const char *(const char *) |  | The name a DLL records for itself in its export directory ("amdvlk64.dll"). Read from its mapped headers, not through the loader, whose lock another thread may hold when the process crashes. |
| `frames_of` | 683-713 | static void (const CONTEXT *, PlatCrash *) | GetCurrentThreadStackLimits, GetModuleHandleW, RtlLookupFunctionEntry, RtlVirtualUnwind, RtlPcToFileHeader, image_name | The return addresses on the crashed thread's stack, innermost first, with their modules: unwinds the faulting context with the x64 unwind tables; a function without a table entry (a leaf, or address … |
| `copy_cstr` | 725-733 | static const char *(uintptr_t, char *, size_t) | plat_mem_readable | Copies the string at p into buf (cut to n - 1 characters), checking each page before reading it; NULL when the first byte cannot be read. |
| `cxx_info` | 735-759 | static void (const EXCEPTION_RECORD *, PlatCrash *) | plat_mem_readable, copy_cstr, strcmp |  |
| `crash_filter` | 766-793 | static LONG (EXCEPTION_POINTERS *) | RtlPcToFileHeader, GetModuleHandleW, image_name, frames_of, cxx_info, crash_fn | The last-chance filter: an exception no handler took, in any module. crash_veh reports faults in this executable as they happen; this one catches the rest, which used to end the process with no line … |
| `abort_signal` | 795 | static void (int) | crash_from_runtime |  |
| `invalid_parameter` | 797-801 | static void (const wchar_t *, const wchar_t *, const wchar_t *, unsigned int, uintptr_t) | crash_from_runtime |  |
| `plat_crash_hook` | 803-809 | void (void (*)(const PlatCrash *)) | AddVectoredExceptionHandler, crash_veh, SetUnhandledExceptionFilter, crash_filter, signal, abort_signal, _set_invalid_p… |  |
| `plat_reexec` | 813-828 | void (void) | fflush, __acrt_iob_func, _wcsdup, GetCommandLineW, CreateProcessW, fprintf, GetLastError, ExitProcess (+3) | A fresh process gets a fresh layout: Windows places DLLs, heaps and thread stacks at random addresses. The parent waits and exits with the child's code. |
| `plat_mem_read` | 830-833 | int (uint64_t, void *, size_t) | ReadProcessMemory, GetCurrentProcess |  |
| `plat_screen_size` | 836-841 | int (int *, int *) | EnumDisplaySettingsW | The display mode's own size: physical pixels whatever the process's DPI awareness and the display scale |
| `plat_mem_readable` | 843-852 | int (uint64_t, uint64_t) | VirtualQuery |  |
| `plat_aligned_alloc` | 854 | void *(size_t, size_t) | _aligned_malloc |  |
| `plat_aligned_free` | 855 | void (void *) | _aligned_free |  |
| `pgo_flush_thread` | 868 | static DWORD WINAPI pgo_flush_thread(void *arg) { |  | A long played session must not lose its counts to a crash or a reboot: every minute the counters are added to the .profraw (the file merges, -fprofile-generate's %m) and zeroed. Counts taken between … |
| `plat_fatal_notice` | 900-909 | void (const char *) | GetConsoleWindow, _InterlockedExchange, snprintf, MultiByteToWideChar, MessageBoxW | fastball: an installed game is a windowed program, so a fatal error that only went to stderr and the log would end it without a word. Topmost, because the game's full-screen window may still cover th… |
| `std_handle_ok` | 911-914 | static int (DWORD) | GetStdHandle, GetFileType |  |
| `plat_console_attach` | 916-926 | int (void) | std_handle_ok, GetConsoleWindow, AttachConsole, freopen_s, __acrt_iob_func, setvbuf, fputs |  |
| `plat_message` | 928-933 | void (const char *, const char *) | MultiByteToWideChar, MessageBoxW |  |
| `plat_exit` | 935-942 | void (int) | fflush, __acrt_iob_func, ExitProcess |  |
| `plat_setenv` | 946 | int (const char *, const char *) | _putenv_s | _putenv_s, not SetEnvironmentVariableA: getenv reads the C runtime's copy of the environment, which only the CRT's own calls update. An empty value removes the variable. |
| `plat_process_id` | 948 | uint32_t (void) | GetCurrentProcessId |  |
| `ft64` | 950 | static uint64_t (FILETIME) |  |  |
| `plat_process_cpu_ns` | 952-956 | uint64_t (void) | GetProcessTimes, GetCurrentProcess, ft64 |  |
| `plat_process_uptime_ns` | 958-963 | uint64_t (void) | GetProcessTimes, GetCurrentProcess, GetSystemTimeAsFileTime, ft64 |  |
| `plat_unix_time_ns` | 965-969 | uint64_t (void) | GetSystemTimeAsFileTime, ft64 |  |
| `plat_local_time` | 971-974 | void (struct tm *) | time, localtime_s |  |
| `plat_localtime` | 976-979 | int (int64_t, struct tm *) | localtime_s |  |
| `plat_gmtime` | 981-984 | int (int64_t, struct tm *) | gmtime_s |  |
| `plat_tz_west` | 986-991 | long (void) | _tzset, _get_timezone |  |
| `plat_run_self` | 993-1025 | int (const char *, const char *, char *, size_t, uint32_t) | CreatePipe, SetHandleInformation, GetStdHandle, _wcsdup, GetCommandLineW, SetEnvironmentVariableA, CreateProcessW, free… |  |
| `plat_random` | 1027-1029 | int (void *, size_t) | BCryptGenRandom |  |
| `plat_file_open` | 1033-1039 | PlatFile *(const char *) | widen, CreateFileW | FILE_FLAG_OVERLAPPED handles: a read names its offset, and each thread waits on an event of its own, so concurrent reads on one handle do not share the file pointer or the event. |
| `plat_file_open_unbuffered` | 1041-1047 | PlatFile *(const char *) | widen, CreateFileW |  |
| `plat_file_close` | 1049-1051 | void (PlatFile *) | CloseHandle |  |
| `plat_file_pread` | 1053-1065 | int64_t (PlatFile *, void *, uint32_t, uint64_t) | CreateEventW, ReadFile, GetLastError, GetOverlappedResult |  |
| `plat_file_id` | 1067-1075 | int (PlatFile *, PlatFileId *) | GetFileInformationByHandle |  |
| `plat_file_map` | 1077-1082 | const void *(PlatFile *) | CreateFileMappingW, MapViewOfFile, CloseHandle |  |
| `plat_fs_os_error` | 1085 | int (void) |  |  |
| `fs_err` | 1087-1096 | static int (DWORD) |  |  |
| `fs_kind_of` | 1100-1105 | static int (const WIN32_FIND_DATAW *) |  | A symbolic link or junction is a link: removed as a link, never followed. Any other reparse point (OneDrive's cloud placeholders, deduplicated files) is an ordinary file or directory whose content th… |
| `plat_fs_kind` | 1107-1120 | int (const char *) | widen, GetFileAttributesW, FindFirstFileW, FindClose, fs_kind_of |  |
| `plat_fs_mkdir` | 1122-1126 | int (const char *) | widen, CreateDirectoryW, fs_err, GetLastError |  |
| `plat_fs_rmdir` | 1128-1140 | int (const char *) | widen, RemoveDirectoryW, GetLastError, GetFileAttributesW, SetFileAttributesW, fs_err |  |
| `plat_fs_unlink` | 1142-1149 | int (const char *) | widen, GetFileAttributesW, SetFileAttributesW, DeleteFileW, fs_err, GetLastError |  |
| `plat_fs_rename` | 1151-1155 | int (const char *, const char *, int) | widen, MoveFileExW, fs_err, GetLastError |  |
| `plat_fs_link` | 1157-1161 | int (const char *, const char *) | widen, CreateHardLinkW, fs_err, GetLastError |  |
| `plat_fs_links` | 1163-1171 | int (const char *) | widen, CreateFileW, GetFileInformationByHandle, CloseHandle |  |
| `plat_fs_sync_dir` | 1174-1183 | void (const char *) | widen, CreateFileW, FlushFileBuffers, CloseHandle | NTFS journals directory entries; flushing the directory handle is as far as Windows goes. |
| `rm_load` | 1198-1208 | static BOOL (INIT_ONCE *, void *, void **) | plat_lib_open, GetProcAddress |  |
| `busy_files` | 1214-1231 | static void (const wchar_t *, BusyFiles *) | swprintf, FindFirstFileW, wcscmp, wcslen, malloc, busy_files, free, FindNextFileW (+1) |  |
| `plat_fs_busy_reason` | 1233-1271 | void (const char *, char *, size_t) | widen, CreateFileW, GetLastError, snprintf, CloseHandle, InitOnceExecuteOnce, rm_load, start (+7) |  |
| `plat_fs_list` | 1273-1289 | int (const char *, int (*)(const char *, int, uint64_t, void *), void *) | widen, swprintf, FindFirstFileW, fs_err, GetLastError, wcscmp, WideCharToMultiByte, fs_kind_of (+3) |  |
| `fs_open` | 1291-1303 | static PlatFile *(const char *, DWORD, DWORD, DWORD, int *) | widen, CreateFileW, fs_err, GetLastError |  |
| `plat_fs_open` | 1305-1308 | PlatFile *(const char *, int, int *) | fs_open |  |
| `plat_fs_create` | 1310 | PlatFile *(const char *, int *) | fs_open |  |
| `plat_fs_lock` | 1312 | PlatFile *(const char *, int *) | fs_open |  |
| `plat_file_pwrite` | 1314-1322 | int64_t (PlatFile *, const void *, uint32_t, uint64_t) | CreateEventW, WriteFile, GetLastError, GetOverlappedResult |  |
| `plat_file_set_size` | 1324-1328 | int (PlatFile *, uint64_t) | SetFileInformationByHandle, fs_err, GetLastError |  |
| `plat_file_fsync` | 1330 | int (PlatFile *) | FlushFileBuffers |  |
| `plat_temp_dir` | 1332-1338 | int (char *, size_t) | GetTempPathW, WideCharToMultiByte |  |
| `plat_exe_base` | 1340 | uintptr_t (void) | GetModuleHandleW |  |
| `plat_module_of` | 1342-1352 | int (uintptr_t, char *, size_t, uintptr_t *) | GetModuleHandleExW, GetModuleFileNameW, wcsrchr, WideCharToMultiByte |  |
| `plat_exe_path` | 1354-1359 | int (char *, size_t) | GetModuleFileNameW, WideCharToMultiByte |  |
| `plat_getenv` | 1361-1368 | size_t (const char *, char *, size_t) | widen, GetEnvironmentVariableW, WideCharToMultiByte |  |
| `plat_thread_id` | 1370 | uint32_t (void) | GetCurrentThreadId |  |
| `plat_ui_language` | 1372-1383 | const char *(void) | GetUserDefaultUILanguage, LCIDToLocaleName, WideCharToMultiByte |  |
| `plat_user_locale` | 1385-1397 | const char *(void) | GetUserDefaultLocaleName |  |
| `plat_font_path` | 1399-1419 | int (const char *, char *, size_t) | GetWindowsDirectoryW, strcmp, swprintf, GetFileAttributesW, WideCharToMultiByte |  |
| `plat_os_version` | 1421-1435 | int (char *, size_t) | GetModuleHandleW, GetProcAddress, get, RegGetValueW, snprintf |  |
| `plat_is_wine` | 1437-1440 | int (void) | GetModuleHandleW, GetProcAddress |  |
| `plat_stderr_path` | 1442-1450 | int (char *, size_t) | GetStdHandle, GetFileType, GetFinalPathNameByHandleW, wcsncmp, WideCharToMultiByte |  |
| `plat_clipboard_set` | 1454-1473 | int (const char *) | MultiByteToWideChar, GlobalAlloc, GlobalLock, GlobalUnlock, CreateWindowExW, OpenClipboard, EmptyClipboard, SetClipboar… |  |
| `open_folder_main` | 1475-1479 | static DWORD (void *) | ShellExecuteW, free |  |
| `plat_open_folder` | 1481-1491 | int (const char *) | malloc, widen, free, GetFileAttributesW, CreateThread, open_folder_main, CloseHandle |  |
| `plat_lib_open` | 1495-1500 | void *(const char *) | widen, wcschr, LoadLibraryExW |  |
| `plat_lib_sym` | 1502 | void *(void *, const char *) | GetProcAddress |  |
| `plat_lib_error` | 1504 | void (char *, size_t) | snprintf, GetLastError |  |
| `plat_ngx_core_path` | 1506-1515 | int (char *, size_t) | RegGetValueW, WideCharToMultiByte, snprintf |  |
| `plat_exe_dir_wide` | 1517-1523 | int (wchar_t *, size_t) | GetModuleFileNameW |  |
| `pdh_load` | 1543-1554 | static BOOL (INIT_ONCE *, void *, void **) | plat_lib_open, GetProcAddress |  |
| `pdh_query` | 1559-1572 | static void (PdhQuery *, const wchar_t *, const wchar_t *) | InitOnceExecuteOnce, pdh_load, open, add, close |  |
| `pdh_items` | 1576-1585 | static PDH_FMT_COUNTERVALUE_ITEM_W *(PDH_HCOUNTER, DWORD *) | get, malloc, free | The counter's instances as a malloc'd array (free it), *count of them; NULL when there is no valid data yet (a rate counter needs two collections). |
| `plat_load_open` | 1593-1606 | PlatLoad *(const uint8_t *, int) | calloc, memcpy, swprintf, pdh_query |  |
| `plat_load_close` | 1608-1613 | void (PlatLoad *) | close, free |  |
| `plat_cpu_load` | 1615-1638 | void (PlatLoad *, float *, float *, float *) | GetSystemTimes, GetProcessTimes, GetCurrentProcess, ft64, collect, pdh_items, free |  |
| `inst_luid` | 1641-1646 | static void (const wchar_t *, wchar_t *) | wcsstr, towlower | The adapter part of an instance name, "luid_0x..._0x...", lower case, into out (40 wide characters). |
| `plat_gpu_load` | 1648-1692 | void (PlatLoad *, float *, float *) | collect, pdh_items, inst_luid, wcscmp, wcsstr, wcsncmp, wcscpy, wcsncpy (+1) |  |
| `plat_mem_info` | 1694-1703 | void (float *, float *, float *) | GlobalMemoryStatusEx, K32GetProcessMemoryInfo, GetCurrentProcess |  |
| `plat_commit_info` | 1705-1715 | void (double *, double *, double *) | GlobalMemoryStatusEx, K32GetProcessMemoryInfo, GetCurrentProcess |  |
| `plat_process_memory` | 1717-1722 | void (uint64_t *, uint64_t *) | K32GetProcessMemoryInfo, GetCurrentProcess |  |
| `plat_child_start` | 1730-1772 | PlatChild *(const char *, const char *, uint32_t *) | widen, swprintf, AcquireSRWLockExclusive, CreatePipe, ReleaseSRWLockExclusive, CloseHandle, SetHandleInformation, Creat… |  |
| `plat_child_stop` | 1774-1781 | void (PlatChild *) | CloseHandle, TerminateProcess, free |  |
| `plat_child_write` | 1783-1786 | int (PlatChild *, const void *, size_t) | WriteFile |  |
| `plat_child_read` | 1788-1792 | long (PlatChild *, void *, size_t) | ReadFile |  |
| `plat_ipc_connect` | 1797-1810 | PlatIpc *(const char *) | widen, swprintf, CreateFileW, malloc, CloseHandle |  |
| `plat_ipc_read` | 1812-1825 | int (PlatIpc *, void *, size_t, uint32_t) | plat_now_ms, PeekNamedPipe, ReadFile, plat_sleep_ms |  |
| `plat_ipc_write` | 1827-1835 | int (PlatIpc *, const void *, size_t) | WriteFile |  |
| `plat_ipc_close` | 1837-1841 | void (PlatIpc *) | CloseHandle, free |  |
| `process_created` | 1850-1853 | static uint64_t (HANDLE) | GetProcessTimes, ft64 |  |
| `plat_restart` | 1855-1869 | int (void) | snprintf, GetCurrentProcessId, process_created, GetCurrentProcess, plat_setenv, _wcsdup, GetCommandLineW, CreateProcess… |  |
| `quote_arg` | 1873-1889 | static size_t (const wchar_t *, wchar_t *, size_t, size_t) |  | One argument of a command line as CommandLineToArgvW reads it back: in quotes, a backslash run doubled before a quote and at the end, a quote escaped. |
| `plat_spawn` | 1891-1914 | int (const char *const *, const char *) | calloc, malloc, widen, quote_arg, CreateProcessW, CloseHandle, free |  |
| `plat_restart_wait` | 1916-1928 | int (uint32_t) | plat_getenv, plat_setenv, sscanf, OpenProcess, process_created, WaitForSingleObject, CloseHandle |  |

## `runtime/core/playtime.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `parse` | 40-51 | static int (const uint8_t *, uint64_t, uint64_t *) | memcmp, memcpy, sscanf | The seconds of a playtime.txt: "total_seconds <n>", a line end or nothing after it, a UTF-8 byte order mark before it (an editor may add one). 1 when the file reads so and n is at most TOTAL_CAP_S. |
| `load` | 54-81 | static void (const char *) | snprintf, rt_log, plat_file_read, parse, free, plat_file_write_atomic | Holding lock. dir: the profile directory. |
| `save_locked` | 84-90 | static void (void) | snprintf, plat_file_write_atomic, rt_log | Holding lock. |
| `playtime_save` | 92-96 | void (void) | plat_mutex_lock, save_locked, plat_mutex_unlock |  |
| `playtime_get` | 98-105 | int (uint64_t *, uint64_t *) | plat_mutex_lock, plat_mutex_unlock |  |
| `tick_locked` | 108-112 | static void (uint64_t, uint64_t, int, uint64_t *) | save_locked | Holding lock: the time since the last tick, d ms, when the game was played meanwhile; the file every SAVE_EVERY_MS. |
| `playtime_main` | 114-127 | static void (void *) | plat_thread_priority, plat_now_ms, gfx_stats, plat_sleep_ms, gfx_window_focused, plat_mutex_lock, tick_locked, plat_mut… |  |
| `playtime_init` | 131-145 | void (void) | plat_xchg32, plat_mutex_lock, load, rt_config, plat_mutex_unlock, rt_log, plat_thread_spawn, playtime_main | The file is read at once, so the Game tab shows the total from the first frame. A scripted run (--seconds: benches, menu shots, input scripts) shows it but adds nothing: those runs are not play. |

## `runtime/core/save_import.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `say` | 31-38 | static void (const char *, ...) | __va_start, vsnprintf, rt_log |  |
| `is_dir` | 40 | static int (const char *) | plat_fs_kind |  |
| `is_file` | 41 | static int (const char *) | plat_fs_kind |  |
| `walk` | 46-52 | static void (Walk *, const char *) | snprintf, plat_fs_list, walk_cb |  |
| `walk_cb` | 53-67 | static int (const char *, int, uint64_t, void *) | snprintf, walk, plat_fs_open, plat_file_id, plat_file_close |  |
| `rd64` | 69-73 | static uint64_t (const uint8_t *) | memcpy |  |
| `ryujinx_find` | 77-117 | static int (const char *, char *, size_t) | snprintf, plat_file_read, memcmp, say, free, memcpy, rd64, is_dir (+1) | The game's account save in the Ryujinx data folder root: into out, 0 on success. With several users' saves the newest is taken and the others are named. |
| `source_dir` | 120-152 | static int (const char *, char *, size_t) | strcmp, plat_getenv, say, snprintf, is_file, ryujinx_find, is_dir | The folder of save files arg names (the table at the top); 0 on success. |
| `save_import_main` | 154-172 | int (const char *) | source_dir, say, walk, fs_save_import |  |

## `runtime/core/sha256.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `ror` | 23 | static uint32_t (uint32_t, int) |  |  |
| `blocks_c` | 25-43 | static void (uint32_t *, const uint8_t *, size_t) | ror |  |
| `blocks_ni` | 49-75 | static void (uint32_t *, const uint8_t *, size_t) | _mm_set_epi64x, _mm_shuffle_epi32, _mm_loadu_si128, _mm_alignr_epi8, _mm_blend_epi16, _mm_shuffle_epi8, _mm_sha256msg2_… | The state lives in two registers as the SHA instructions want it: ABEF and CDGH. Each group of four rounds adds the round constants to four message words and runs sha256rnds2 twice; the message sched… |
| `blocks` | 78-85 | static void (uint32_t *, const uint8_t *, size_t) | __builtin_cpu_supports, blocks_ni, blocks_c |  |
| `sha256_init` | 87-93 | void (Sha256 *) | memcpy |  |
| `sha256_update` | 95-112 | void (Sha256 *, const void *, size_t) | memcpy, blocks |  |
| `sha256_final` | 114-123 | void (Sha256 *, uint8_t *) | sha256_update |  |
| `sha256` | 125-130 | void (const void *, size_t, uint8_t *) | sha256_init, sha256_update, sha256_final |  |

## `runtime/core/simd.h`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `simd_fe_mode` | 225-228 | static int (uint64_t) |  |  |
| `simd_rm_set_rc` | 232-235 | static unsigned int (unsigned int, unsigned int) | _mm_setcsr |  |
| `simd_rm_enter` | 237-240 | static unsigned int (uint64_t) | simd_rm_set_rc, _mm_getcsr | Set MXCSR RC from FPCR.RMode (RN 00, RP 10, RM 01, RZ 11); returns the previous MXCSR. |
| `simd_rm_rz` | 242 | static void (void) | simd_rm_set_rc, _mm_getcsr | Force toward-zero. |
| `simd_rm_leave` | 244-247 | static void (unsigned int) | _mm_getcsr, _mm_setcsr | Restore the MXCSR saved by simd_rm_enter, only if it changed. |
| `simd_directed` | 251 | static int (Fpcr) | __builtin_expect | The thread's MXCSR mirrors the guest FPCR.FZ with RC = nearest whenever guest code runs (cpu.h rt_fpcr_sync), so plain host FP gives the ARM result unless FPCR.RMode asks for directed rounding, which… |
| `simd_s2d` | 297-304 | static double (Fpcr, float) | fb_s, fz_s, isnan_s, fv_d, fv_s | ---- precision conversions (FCVT, FCVTL/N, FCVTXN); FZ flushes single/double inputs, never halves |
| `simd_d2s_slow` | 305-312 | static float (Fpcr, double) __attribute__((preserve_all)) | simd_rm_enter, simd_rm_leave |  |
| `simd_d2s` | 313-324 | static float (Fpcr, double) | fb_d, fz_d, isnan_d, fv_s, fv_d, __builtin_fabs, __builtin_expect, simd_d2s_slow |  |
| `simd_d2s_odd` | 326-338 | static float (Fpcr, double) | fb_d, fz_d, isnan_d, simd_d2s, fv_d, __builtin_fabs, fv_s, fb_s | round to odd (FCVTXN) |
| `simd_rnd_shift` | 339-346 | static uint64_t (uint64_t, int, int, int) |  |  |
| `simd_d2h` | 348-376 | static uint16_t (Fpcr, uint64_t) | simd_rnd_shift | double (exact image of the single/double source, NaN payload left-aligned) -> half, FPCR rounding |
| `simd_s2h` | 377-382 | static uint16_t (Fpcr, float) | fb_s, fz_s, isnan_s, fb_d, fv_s, simd_d2h |  |
| `simd_dd2h` | 383 | static uint16_t (Fpcr, double) | simd_d2h, fb_d, fz_d |  |
| `simd_h2dbits` | 384-394 | static uint64_t (Fpcr, uint16_t) | fb_d |  |
| `simd_h2d` | 395 | static double (Fpcr, uint16_t) | fv_d, simd_h2dbits |  |
| `simd_h2s` | 396-400 | static float (Fpcr, uint16_t) | simd_h2dbits, isnan_d, fv_s, fv_d |  |
| `fp_op_s` | 405 | static void (Fpcr, vreg *, int, int, int, int) | fb_s, op_s |  |
| `fp_op_d` | 406 | static void (Fpcr, vreg *, int, int, int, int) | fb_d, op_d |  |
| `fp_fma_s` | 408-413 | static void (Fpcr, vreg *, int, int, int, int, int, int) | neg_s, fb_s, op_s | FMADD family: neg_a / neg_n negate the addend / first factor before the fused op |
| `fp_fma_d` | 414-419 | static void (Fpcr, vreg *, int, int, int, int, int, int) | neg_d, fb_d, op_d |  |
| `lmask` | 422 | static uint64_t (int) |  | ---- integer lanes (complex ops run lane by lane; constant sizes fold to plain loads/stores) |
| `lsx` | 423 | static int64_t (uint64_t, int) |  |  |
| `lget` | 424-432 | static uint64_t (const u128 *, int, int) |  |  |
| `lset` | 433-441 | static void (u128 *, int, int, uint64_t) |  |  |
| `sat_s` | 442-445 | static uint64_t (__int128, int) | lmask |  |
| `sat_u` | 446-449 | static uint64_t (__int128, int) |  |  |
| `sat_uu` | 450 | static uint64_t (unsigned __int128, int) | lmask |  |
| `shl128` | 451 | static __int128 (__int128, int) |  |  |
| `lshr_s` | 453-456 | static __int128 (int64_t, int, int) |  | right shift by s >= 1 with optional rounding, as an infinite-precision value |
| `lshr_u` | 457-460 | static unsigned __int128 (uint64_t, int, int) |  |  |
| `pmul64` | 461-467 | static uint64_t (uint64_t, uint64_t, uint64_t *) |  |  |
| `lop` | 486-575 | static uint64_t (int, int, uint64_t, uint64_t, uint64_t) | lsx, sat_s, sat_u, sat_uu, shl128, lshr_u, lshr_s, lmask (+4) |  |
| `sl_gen` | 580-588 | static void (Fpcr, vreg *, int, int, int, int, int, int, int, int, int, int, int, int, int, int,… | lget, lset, lop | Generic lane loop: ne lanes; result lane i (size szd) goes to lane offd+i of d (other lanes kept when keep, else zero); a = n lane offn+i (size szn), b = m lane offm+i (size szm), or lane bidx of m w… |
| `sl_addlp` | 590-598 | static void (Fpcr, vreg *, int, int, int, int, int, int) | lget, lsx, lset | SADDLP/UADDLP/SADALP/UADALP |
| `sl_across` | 600-611 | static void (Fpcr, vreg *, int, int, int, int, int, int) | lget, lsx, lmask | ADDV, SADDLV/UADDLV, SMAXV/UMAXV, SMINV/UMINV (op 0..3; u = unsigned) |
| `sl_pmull64` | 613-616 | static void (Fpcr, vreg *, int, int, int, int) | pmul64 | PMULL2/PMULL 1Q (64x64 -> 128 carry-less) |
| `vsplat_s` | 619 | static vf32 (vf32, int, int) |  | ---- FP vector helpers: lanes of the 64-bit form are computed on a zero upper half |
| `vsplat_d` | 620 | static vf64 (vf64, int, int) |  |  |
| `vneg_s` | 623 | static vf32 (vf32) |  |  |
| `vneg_d` | 624 | static vf64 (vf64) |  |  |
| `pair_s` | 625 | static float (Fpcr, int, float, float) | op_s |  |
| `pair_d` | 626 | static double (Fpcr, int, double, double) | op_d |  |
| `sv_fred_s` | 628-631 | static void (Fpcr, vreg *, int, int, int) | fb_s, pair_s | FMAXV/FMINV/FMAXNMV/FMINNMV (4S): pairwise tree |
| `vtoint_s` | 633-637 | static vu32 (Fpcr, vf32, int, int, int) | toint_s | lane-wise FP conversions |
| `vtoint_d` | 638-642 | static vu64 (Fpcr, vf64, int, int, int) | toint_d |  |
| `vfromint_s` | 643-652 | static vf32 (Fpcr, vu32, int, int) | fromint_s |  |
| `vfromint_d` | 653-657 | static vf64 (Fpcr, vu64, int, int) | fromint_d |  |
| `vrecpe_s` | 658 | static vf32 (Fpcr, vf32) | recpe_s |  |
| `vrecpe_d` | 659 | static vf64 (Fpcr, vf64) | recpe_d |  |
| `vrsqrte_s` | 660 | static vf32 (Fpcr, vf32) | rsqrte_s |  |
| `vrsqrte_d` | 661 | static vf64 (Fpcr, vf64) | rsqrte_d |  |
| `sv_fcvtl` | 664-676 | static void (Fpcr, vreg *, int, int, int, int) | simd_h2s, lget, simd_s2d, fv_s | FCVTL/FCVTL2 (h->s, s->d), FCVTN/FCVTN2 (s->h, d->s), FCVTXN/FCVTXN2 |
| `sv_fcvtn` | 677-688 | static void (Fpcr, vreg *, int, int, int, int, int) | lset, simd_s2h, fv_s, lget, fv_d, fb_s, simd_d2s_odd, simd_d2s |  |
| `sv_tbl` | 691-700 | static void (Fpcr, vreg *, int, int, int, int, int, int) | memcpy, lget, lset | TBL / TBX with len+1 table registers |
| `simd_crc` | 703-706 | static uint32_t (const uint32_t *, uint32_t, uint64_t, int) |  | ---- CRC32 / CRC32C (bytes = 1, 2, 4, 8) |
| `aes_xt` | 711 | static uint8_t (uint8_t) |  | ---- crypto (AES, SHA1, SHA256) |
| `aes_mul` | 712-715 | static uint8_t (uint8_t, int) | aes_xt |  |
| `sv_aes` | 716-736 | static void (Fpcr, vreg *, int, int, int) | memcpy, aes_xt, aes_mul |  |
| `rol32_` | 737 | static uint32_t (uint32_t, int) |  |  |
| `ror32_` | 738 | static uint32_t (uint32_t, int) |  |  |
| `sv_sha1hash` | 739-752 | static void (Fpcr, vreg *, int, int, int, int) | memcpy, rol32_ |  |
| `sv_sha256hash` | 753-769 | static void (Fpcr, vreg *, int, int, int, int) | memcpy, ror32_ |  |
| `sv_sha_misc` | 770-802 | static void (Fpcr, vreg *, int, int, int, int) | memcpy, rol32_, ror32_ |  |
| `simd_ld` | 805-812 | static uint64_t (uint64_t, int) |  | ---- loads / stores of lanes |
| `simd_st` | 813-820 | static void (uint64_t, int, uint64_t) |  |  |
| `sl_ldm` | 822-829 | static void (Fpcr, vreg *, int, int, int, int, int, uint64_t) | lset, simd_ld | LDn/STn (multiple structures): selem interleaved registers, rpt repeats (LD1 with 2-4 registers) |
| `sl_stm` | 830-837 | static void (Fpcr, vreg *, int, int, int, int, int, uint64_t) | simd_st, lget |  |
| `sl_lds` | 839-845 | static void (Fpcr, vreg *, int, int, int, int, uint64_t) | lset, simd_ld | single structure: lane idx of selem registers; LDnR replicates into every lane |
| `sl_sts` | 846-848 | static void (Fpcr, vreg *, int, int, int, int, uint64_t) | simd_st, lget |  |
| `sl_ldr` | 849-857 | static void (Fpcr, vreg *, int, int, int, int, uint64_t) | simd_ld, lset |  |

## `runtime/core/simd_fp.h`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `fb_s` | 14 | static uint32_t (float) | memcpy |  |
| `fb_d` | 14 | static uint64_t (double) | memcpy |  |
| `fv_s` | 15 | static float (uint32_t) | memcpy |  |
| `fv_d` | 15 | static double (uint64_t) | memcpy |  |
| `isnan_s` | 16 | static int (uint32_t) |  |  |
| `isnan_d` | 16 | static int (uint64_t) |  |  |
| `SIMD_CAT` | 16 | int ((int, int))(int) |  |  |
| `issnan_s` | 17 | static int (uint32_t) | isnan_s |  |
| `issnan_d` | 17 | static int (uint64_t) | isnan_d |  |
| `SIMD_CAT` | 17 | int ((int, int))(int) |  |  |
| `isqnan_s` | 18 | static int (uint32_t) | isnan_s |  |
| `isqnan_d` | 18 | static int (uint64_t) | isnan_d |  |
| `SIMD_CAT` | 18 | int ((int, int))(int) |  |  |
| `isinf_s` | 19 | static int (uint32_t) |  |  |
| `isinf_d` | 19 | static int (uint64_t) |  |  |
| `SIMD_CAT` | 19 | int ((int, int))(int) |  |  |
| `iszero_s` | 20 | static int (uint32_t) |  |  |
| `iszero_d` | 20 | static int (uint64_t) |  |  |
| `SIMD_CAT` | 20 | int ((int, int))(int) |  |  |
| `isden_s` | 21 | static int (uint32_t) |  |  |
| `isden_d` | 21 | static int (uint64_t) |  |  |
| `SIMD_CAT` | 21 | int ((int, int))(int) |  |  |
| `flush_s` | 24-28 | static float (float) | fb_s, fv_s, isden_s | The asm hides the float origin of u: LLVM turns the bit test into an FP class compare otherwise, and with MXCSR.DAZ set (FPCR.FZ) the host compare sees a denormal as zero. Same in FN(vflush). |
| `flush_d` | 24-28 | static double (double) | fb_d, fv_d, isden_d | The asm hides the float origin of u: LLVM turns the bit test into an FP class compare otherwise, and with MXCSR.DAZ set (FPCR.FZ) the host compare sees a denormal as zero. Same in FN(vflush). |
| `fz_s` | 30 | static float (Fpcr, float) | flush_s | FPCR.FZ input flush for helpers that run host FP. |
| `fz_d` | 30 | static double (Fpcr, double) | flush_d | FPCR.FZ input flush for helpers that run host FP. |
| `neg_s` | 31 | static float (float) | fv_s, fb_s |  |
| `neg_d` | 31 | static double (double) | fv_d, fb_d |  |
| `nan1_s` | 34-38 | static float (Fpcr, float) __attribute__((preserve_all)) | fb_s, isnan_s, fv_s | FPProcessNaN(s): first signalling NaN (quietened), else first quiet NaN, else (invalid op) default NaN |
| `nan1_d` | 34-38 | static double (Fpcr, double) __attribute__((preserve_all)) | fb_d, isnan_d, fv_d | FPProcessNaN(s): first signalling NaN (quietened), else first quiet NaN, else (invalid op) default NaN |
| `nan2_s` | 39-48 | static float (Fpcr, float, float) __attribute__((preserve_all)) | fb_s, issnan_s, fv_s, isnan_s |  |
| `nan2_d` | 39-48 | static double (Fpcr, double, double) __attribute__((preserve_all)) | fb_d, issnan_d, fv_d, isnan_d |  |
| `nan3_s` | 49-60 | static float (Fpcr, float, float, float) __attribute__((preserve_all)) | fb_s, issnan_s, fv_s, isnan_s |  |
| `nan3_d` | 49-60 | static double (Fpcr, double, double, double) __attribute__((preserve_all)) | fb_d, issnan_d, fv_d, isnan_d |  |
| `fma_rn_s` | 78-86 | static float (float, float, float) | memcpy |  |
| `fma_rn_v` | 87-95 | static vf32 (vf32, vf32, vf32) |  |  |
| `fma_any_s` | 97-100 | static float (float, float, float) | __builtin_expect, _mm_getcsr, fma_rn_s | Any rounding mode: directed modes are exact with a plain double (same-direction double rounding is harmless). |
| `rsqrts_s` | 122-126 | static float (float, float) __attribute__((preserve_all)) | __builtin_elementwise_abs, fv_s, fma_any_s | (3 + a*b) / 2 with one rounding (a already negated): halve a normal operand first, so a product beyond the format's range (which the fast path rounds to inf, or to the largest normal when rounding do… |
| `rsqrts_d` | 122-126 | static double (double, double) __attribute__((preserve_all)) | __builtin_elementwise_abs, fv_d, __builtin_elementwise_fma | (3 + a*b) / 2 with one rounding (a already negated): halve a normal operand first, so a product beyond the format's range (which the fast path rounds to inf, or to the largest normal when rounding do… |
| `fix_s` | 129-157 | static float (Fpcr, int, float, float, float) __attribute__((preserve_all)) | fb_s, isnan_s, nan1_s, isqnan_s, isinf_s, iszero_s, fv_s, nan3_s (+3) | ARM result for a lane flagged by FBAD (operands already flushed). |
| `fix_d` | 129-157 | static double (Fpcr, int, double, double, double) __attribute__((preserve_all)) | fb_d, isnan_d, nan1_d, isqnan_d, isinf_d, iszero_d, fv_d, nan3_d (+3) | ARM result for a lane flagged by FBAD (operands already flushed). |
| `minmax_s` | 160-171 | static float (Fpcr, int, float, float) | fb_s, __builtin_expect, isnan_s, isqnan_s, nan2_s, fv_s | FMAX/FMIN/FMAXNM/FMINNM (operands already flushed) |
| `minmax_d` | 160-171 | static double (Fpcr, int, double, double) | fb_d, __builtin_expect, isnan_d, isqnan_d, nan2_d, fv_d | FMAX/FMIN/FMAXNM/FMINNM (operands already flushed) |
| `slow_s` | 176-197 | static float (Fpcr, int, float, float, float) __attribute__((preserve_all)) | flush_s, minmax_s, simd_rm_enter, rsqrts_s, __builtin_elementwise_abs, __builtin_elementwise_sqrt, fma_any_s, fix_s (+5) | FPCR.FZ / RMode path: flush inputs, round in the FPCR mode, flush tiny results (tininess is detected before rounding on ARM: a result rounded up to the smallest normal is recomputed toward zero). |
| `slow_d` | 176-197 | static double (Fpcr, int, double, double, double) __attribute__((preserve_all)) | flush_d, minmax_d, simd_rm_enter, rsqrts_d, __builtin_elementwise_abs, __builtin_elementwise_sqrt, __builtin_elementwis… | FPCR.FZ / RMode path: flush inputs, round in the FPCR mode, flush tiny results (tininess is detected before rounding on ARM: a result rounded up to the smallest normal is recomputed toward zero). |
| `redo_s` | 207-210 | static float (Fpcr, int, float, float, float, float) __attribute__((preserve_all)) | slow_s, __builtin_elementwise_abs, fix_s |  |
| `redo_d` | 207-210 | static double (Fpcr, int, double, double, double, double) __attribute__((preserve_all)) | slow_d, __builtin_elementwise_abs, fix_d |  |
| `vsel_s` | 212 | static vu32 (vs32, vu32, vu32) |  |  |
| `vsel_d` | 212 | static vu64 (vs64, vu64, vu64) |  |  |
| `nanv_s` | 223-249 | static vf32 (int, vf32, vf32, vf32, vf32) | vsel_s |  |
| `nanv_d` | 223-249 | static vf64 (int, vf64, vf64, vf64, vf64) | vsel_d |  |
| `sfix_s` | 252-256 | static float (Fpcr, int, float, float, float, float) __attribute__((preserve_all)) | simd_directed, slow_s, nanv_s, redo_s | fastball: the cold side of a scalar FP op, one call per op (r: the host result): a directed rounding mode (FPCR.RMode) reruns the op in that mode, NaN results of the common ops are fixed in place, th… |
| `sfix_d` | 252-256 | static double (Fpcr, int, double, double, double, double) __attribute__((preserve_all)) | simd_directed, slow_d, nanv_d, redo_d | fastball: the cold side of a scalar FP op, one call per op (r: the host result): a directed rounding mode (FPCR.RMode) reruns the op in that mode, NaN results of the common ops are fixed in place, th… |
| `op_s` | 260-269 | static float (Fpcr, int, float, float, float) | flush_s, minmax_s, __builtin_elementwise_abs, __builtin_elementwise_sqrt, fma_rn_s, __builtin_expect, simd_directed, fv… | Scalar FP op (constant op folds the selection). RMode = nearest runs on the host, with or without FZ; min/max does not depend on the rounding mode. |
| `op_d` | 260-269 | static double (Fpcr, int, double, double, double) | flush_d, minmax_d, __builtin_elementwise_abs, __builtin_elementwise_sqrt, __builtin_elementwise_fma, __builtin_expect, … | Scalar FP op (constant op folds the selection). RMode = nearest runs on the host, with or without FZ; min/max does not depend on the rounding mode. |
| `vslow_s` | 271-275 | static vf32 (Fpcr, int, vf32, vf32, vf32) __attribute__((preserve_all)) | op_s |  |
| `vslow_d` | 271-275 | static vf64 (Fpcr, int, vf64, vf64, vf64) __attribute__((preserve_all)) | op_d |  |
| `vflush_s` | 277-283 | static vf32 (vf32) | vsel_s |  |
| `vflush_d` | 277-283 | static vf64 (vf64) | vsel_d |  |
| `vfix_s` | 288-291 | static vf32 (Fpcr, int, vf32, vf32, vf32, vf32) __attribute__((preserve_all)) | simd_directed, vslow_s, nanv_s | fastball: the cold side of a vector FP op, one call per op (r: the host result): NaN lanes of the common ops are fixed in one pass when FPCR.FZ, FPCR.DN and FPCR.RMode allow it, otherwise all lanes r… |
| `vfix_d` | 288-291 | static vf64 (Fpcr, int, vf64, vf64, vf64, vf64) __attribute__((preserve_all)) | simd_directed, vslow_d, nanv_d | fastball: the cold side of a vector FP op, one call per op (r: the host result): NaN lanes of the common ops are fixed in one pass when FPCR.FZ, FPCR.DN and FPCR.RMode allow it, otherwise all lanes r… |
| `vop_s` | 294-311 | static vf32 (Fpcr, int, vf32, vf32, vf32) | vflush_s, vsel_s, __builtin_expect, __builtin_reduce_or, vfix_s, __builtin_elementwise_abs, __builtin_elementwise_sqrt,… | Vector FP op: native lanes; a lane FREDO flags (or FPCR.RMode) goes to FN(vfix). |
| `vop_d` | 294-311 | static vf64 (Fpcr, int, vf64, vf64, vf64) | vflush_d, vsel_d, __builtin_expect, __builtin_reduce_or, vfix_d, __builtin_elementwise_abs, __builtin_elementwise_sqrt,… | Vector FP op: native lanes; a lane FREDO flags (or FPCR.RMode) goes to FN(vfix). |
| `vfz_s` | 313 | static vf32 (Fpcr, vf32) | vflush_s |  |
| `vfz_d` | 313 | static vf64 (Fpcr, vf64) | vflush_d |  |
| `cmp_s` | 316-319 | static uint64_t (Fpcr, float, float) | fz_s | ---- compares |
| `cmp_d` | 316-319 | static uint64_t (Fpcr, double, double) | fz_d | ---- compares |
| `vcmp_s` | 321-329 | static vu32 (Fpcr, int, vf32, vf32) | vfz_s, __builtin_elementwise_abs | FCMEQ/FCMGE/FCMGT/FACGE/FACGT (op 0..4) |
| `vcmp_d` | 321-329 | static vu64 (Fpcr, int, vf64, vf64) | vfz_d, __builtin_elementwise_abs | FCMEQ/FCMGE/FCMGT/FACGE/FACGT (op 0..4) |
| `rnd_s` | 333-341 | static float (float, int) | __builtin_elementwise_rint, __builtin_elementwise_ceil, __builtin_elementwise_floor, __builtin_elementwise_trunc, __bui… | ---- rounding to integral (FRINT*): rm 0 N, 1 P, 2 M, 3 Z, 4 A; 5 X / 6 I = FPCR mode (rint = ties-to-even: the host stays in round-to-nearest outside the slow paths; no roundeven in MinGW's CRT) |
| `rnd_d` | 333-341 | static double (double, int) | __builtin_elementwise_rint, __builtin_elementwise_ceil, __builtin_elementwise_floor, __builtin_elementwise_trunc, __bui… | ---- rounding to integral (FRINT*): rm 0 N, 1 P, 2 M, 3 Z, 4 A; 5 X / 6 I = FPCR mode (rint = ties-to-even: the host stays in round-to-nearest outside the slow paths; no roundeven in MinGW's CRT) |
| `frint_s` | 342-348 | static float (Fpcr, float, int) | fz_s, rnd_s, __builtin_expect, nan1_s |  |
| `frint_d` | 342-348 | static double (Fpcr, double, int) | fz_d, rnd_d, __builtin_expect, nan1_d |  |
| `vfrint_s` | 349-364 | static vf32 (Fpcr, vf32, int) | vfz_s, __builtin_elementwise_rint, __builtin_elementwise_ceil, __builtin_elementwise_floor, __builtin_elementwise_trunc… |  |
| `vfrint_d` | 349-364 | static vf64 (Fpcr, vf64, int) | vfz_d, __builtin_elementwise_rint, __builtin_elementwise_ceil, __builtin_elementwise_floor, __builtin_elementwise_trunc… |  |
| `toint_s` | 367-380 | static uint64_t (Fpcr, float, int, int, int, int) | fz_s, rnd_s | ---- FP -> integer (FCVT[NPMZA][SU], fixed point): saturating, NaN -> 0. ib = 32/64. |
| `toint_d` | 367-380 | static uint64_t (Fpcr, double, int, int, int, int) | fz_d, rnd_d | ---- FP -> integer (FCVT[NPMZA][SU], fixed point): saturating, NaN -> 0. ib = 32/64. |
| `fromint_slow_s` | 383-394 | static float (Fpcr, uint64_t, int, int, int) __attribute__((preserve_all)) | simd_rm_enter, simd_rm_leave | ---- integer -> FP (SCVTF/UCVTF, fixed point), rounded in the FPCR mode |
| `fromint_slow_d` | 383-394 | static double (Fpcr, uint64_t, int, int, int) __attribute__((preserve_all)) | simd_rm_enter, simd_rm_leave | ---- integer -> FP (SCVTF/UCVTF, fixed point), rounded in the FPCR mode |
| `fromint_s` | 395-402 | static float (Fpcr, uint64_t, int, int, int) | __builtin_expect, fromint_slow_s |  |
| `fromint_d` | 395-402 | static double (Fpcr, uint64_t, int, int, int) | __builtin_expect, fromint_slow_d |  |
| `recpe_s` | 405-430 | static float (Fpcr, float) | fb_s, fz_s, isnan_s, nan1_s, isinf_s, fv_s, iszero_s | ---- reciprocal estimates (bit-exact ARMv8.0 pseudocode) |
| `recpe_d` | 405-430 | static double (Fpcr, double) | fb_d, fz_d, isnan_d, nan1_d, isinf_d, fv_d, iszero_d | ---- reciprocal estimates (bit-exact ARMv8.0 pseudocode) |
| `rsqrte_s` | 431-447 | static float (Fpcr, float) | fb_s, fz_s, isnan_s, nan1_s, iszero_s, fv_s, isinf_s |  |
| `rsqrte_d` | 431-447 | static double (Fpcr, double) | fb_d, fz_d, isnan_d, nan1_d, iszero_d, fv_d, isinf_d |  |
| `recpx_s` | 448-453 | static float (Fpcr, float) | fb_s, fz_s, isnan_s, nan1_s, fv_s |  |
| `recpx_d` | 448-453 | static double (Fpcr, double) | fb_d, fz_d, isnan_d, nan1_d, fv_d |  |

## `runtime/core/svc.c`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `rt_stats` | 24-26 | RtStats (void) | kern_threads_created, hostfn_calls |  |
| `readable` | 28 | static int (uint64_t, uint64_t) | plat_mem_readable |  |
| `kern_backtrace` | 30-40 | void (const Cpu *) | rt_logf, ldr_describe, readable |  |
| `svc_fatal` | 52-63 | static void (Cpu *, uint32_t, uint64_t, const char *) __attribute__((noreturn)) | fflush, __acrt_iob_func, rt_logf, ldr_describe, kern_backtrace, rt_fatal |  |
| `main_stack_query` | 67-82 | static void (uint64_t, RtMemoryInfo *) | kern_main_stack | QueryMemory sees the guest main thread's stack, which memory.c does not know: Stack inside it, free ranges around it clipped (the way memory.c clips moved stacks). |
| `on_main_stack` | 84-88 | static int (uint64_t, uint64_t) | kern_main_stack |  |
| `user_exception_context` | 90-102 | static uint64_t (void) | mem_kernel_alloc, mem_kernel_free |  |
| `get_info` | 105-133 | static void (Cpu *, uint64_t) | mem_info, plat_random, rt_fatal, user_exception_context, snprintf, svc_fatal | GetInfo(w1 id, w2 handle, x3 sub id -> x1) |
| `rt_svc` | 137-150 | void (Cpu *, uint32_t, uint64_t) | kern_checkpoint, __builtin_expect, svc_body, kern_host_depth, kern_preempt_pending, kern_host_left |  |
| `svc_body` | 152-236 | static void (Cpu *, uint32_t, uint64_t) | rt_log, ldr_describe, kern_svc, ipc_svc, svc_fatal, mem_set_heap_size, mem_set_permission, mem_set_attribute (+22) |  |

---

_Generated by `tools/map_docs.py`; do not edit._
