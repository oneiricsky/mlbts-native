# Functions in `tools/packages`

195 functions in 11 files. Purpose is the comment or docstring directly above the definition, blank when there is none. Calls lists direct callees by name (functions only).

## `tools/packages/cert.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `_probably_prime` | 28-44 |  | range, pow, randbelow | Miller-Rabin with random bases: a composite passes with probability below 4 ** -rounds. |
| `_prime` | 47-51 |  | all, _probably_prime, randbits |  |
| `rsa_key` | 54-60 |  | _prime, pow, dict, gcd |  |
| `sign` | 63-68 |  | to_bytes, fromhex, digest, bit_length, pow, sha256, from_bytes, len | RSASSA-PKCS1-v1_5 with SHA-256. |
| `_tlv` | 73-76 |  | len, bytes, to_bytes, bit_length |  |
| `_seq` | 79-80 |  | _tlv, join |  |
| `_int` | 83-84 |  | _tlv, to_bytes, bit_length |  |
| `_oid` | 87-96 |  | bytes, _tlv, int, split, append, reversed |  |
| `_utc` | 99-100 |  | _tlv, encode, strftime, gmtime |  |
| `certificate` | 106-118 |  | _seq, time, _tlv, _int, _oid, _utc, randbits, timegm (+2) | A self-signed X.509 v3 certificate (DER) for `names`, from a day ago until the end of 2049. |
| `private_key` | 121-123 |  | _seq, _int | The key as PKCS #1 RSAPrivateKey (DER). |
| `pem` | 126-129 |  | decode, b64encode, join, range, len |  |
| `make` | 132-140 |  | rsa_key, mkdir, write_text, exists, pem, private_key, certificate | Write a new certificate and key unless both files are there. -> whether they were made now. |

## `tools/packages/codec.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `lz4_block_decompress` | 45-72 |  | bytearray, bytes, len, range, ValueError, append |  |
| `_lz4_len` | 75-80 |  | bytearray, append |  |
| `lz4_block_compress` | 83-113 |  | len, bytearray, append, bytes, get, _lz4_len, pack, min | Greedy LZ4 block compressor (valid for LZ4_decompress_safe). |
| `encode_block` | 117-126 |  | len, ValueError, lz4_block_compress, pack | One stream block. Mirrors f_700151cd40: compress only if it actually shrinks. |
| `encode_stream` | 129-132 |  | join, encode_block, range, len | Cut a byte stream of messages into blocks the way the game does (0x7FC0 chunks). |
| `StreamDecoder.__init__` | 137-141 |  | bytearray |  |
| `StreamDecoder.feed` | 143-169 |  | len, unpack_from, bytes, append, ValueError, lz4_block_decompress |  |
| `encode_message` | 172-173 |  | pack, len |  |
| `encode_frame` | 176-178 |  | encode_stream, encode_message | One message in its own block(s): what the game sent for frames 1 and 2. |
| `decode_frames` | 181-186 |  | StreamDecoder, feed, ValueError, len |  |
| `Writer.__init__` | 191 |  | bytearray |  |
| `Writer.u8` | 192 |  | pack |  |
| `Writer.bool` | 193 |  | u8 |  |
| `Writer.u16` | 194 |  | pack |  |
| `Writer.u32` | 195 |  | pack |  |
| `Writer.i32` | 196 |  | pack |  |
| `Writer.u64` | 197 |  | pack |  |
| `Writer.i64` | 198 |  | pack |  |
| `Writer.f32` | 199 |  | pack |  |
| `Writer.f64` | 200 |  | pack |  |
| `Writer.raw` | 201-203 |  | ValueError, len |  |
| `Writer.leb` | 204-207 |  | append |  |
| `Writer.string` | 208-213 |  | u32, isinstance, encode, bytes, len, leb |  |
| `Writer.vec_u8` | 214 |  | u32, bytes, len |  |
| `Writer.vector` | 215-218 |  | u32, len, fn |  |
| `Writer.bytes` | 219 |  | bytes |  |
| `Reader.__init__` | 223 |  |  |  |
| `Reader._take` | 224-226 |  | len, ValueError |  |
| `Reader.u8` | 227 |  | _take |  |
| `Reader.bool` | 228 |  | u8 |  |
| `Reader.u16` | 229 |  | unpack, _take |  |
| `Reader.u32` | 230 |  | unpack, _take |  |
| `Reader.i32` | 231 |  | unpack, _take |  |
| `Reader.u64` | 232 |  | unpack, _take |  |
| `Reader.i64` | 233 |  | unpack, _take |  |
| `Reader.f32` | 234 |  | unpack, _take |  |
| `Reader.f64` | 235 |  | unpack, _take |  |
| `Reader.raw` | 236 |  | bytes, _take |  |
| `Reader.leb` | 237-241 |  | u8 |  |
| `Reader.string_bytes` | 242-246 |  | u32, leb, raw |  |
| `Reader.string` | 247 |  | decode, string_bytes |  |
| `Reader.vec_u8` | 248 |  | raw, u32 |  |
| `Reader.vector` | 249 |  | fn, range, u32 |  |
| `Reader.done` | 250 |  | len |  |
| `body_auth_token` | 254 |  | bytes, string, Writer |  |
| `body_heartbeat` | 255 |  | bytes, u8, Writer |  |
| `body_ping` | 256 |  | bytes, u8, Writer |  |
| `describe` | 258-264 |  | Reader, string, len, hex, u8 |  |

## `tools/packages/core.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `log` | 10-19 |  | strftime, write, flush, print | One line for the log. Never standard output: the runtime reads the server's "ready" line there. |
| `handles` | 22-27 |  |  |  |
| `handles.deco` | 23-26 |  |  |  |

## `tools/packages/handlers.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `service` | 16-21 |  |  |  |
| `service.deco` | 17-20 |  |  |  |
| `service_connect` | 25-31 |  | handles, on_service_connect, log, tag, decode_service_connect |  |
| `service_request` | 35-53 |  | handles, decode_service_request, get, isinstance, make_response_xml, send, parse_params_json, log (+4) |  |

## `tools/packages/login.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `auth` | 18-29 |  | handles, get, replies_for, send_msg, log, session_response, from_bytes, tag |  |
| `conductor` | 33-38 |  | handles, get, replies_for, send_msg |  |

## `tools/packages/profile_state.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `state_up` | 14-22 |  | handles, unpack_from, hex, save, log, len, tag |  |
| `on_service_connect` | 25-30 |  | get, fromhex, send | Give the client its saved counter back once the service connection is up. |

## `tools/packages/rpc.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `params_to_json` | 85-101 |  | sorted, isinstance, append, join, encode, TypeError, type | Reproduce the client's JSON text for a params dict (bool/int/float/str values). |
| `parse_params_json` | 104-109 |  | loads | Lenient parse of params_json (strings are unescaped by the client, so json may fail). |
| `encode_service_request` | 113-123 |  | sorted, string, vector, u32, bytes, isinstance, params_to_json, len (+3) | Body of ServiceRequest. params: dict (encoded like the game) or a ready JSON str. |
| `decode_service_request` | 126-136 |  | Reader, vector, u32, dict, parse_params_json, string, vec_u8, zip (+4) |  |
| `encode_service_response` | 140-141 |  | bytes, string, u32, Writer |  |
| `decode_service_response` | 144-149 |  | Reader, u32, string, done, ValueError, len |  |
| `make_response_xml` | 152-159 |  |  | Minimal document f_7000a13298 accepts. Root name is not checked; status/message/id must be |
| `check_response_xml` | 162-181 |  | find, fromstring, int, strip | Apply the checks f_7000a13298 makes; returns (ok, why). |
| `pending_key` | 185-191 |  | encode | Key of the client's pending-request map (f_70009f85c0 / f_70009f9070): BKDR*131 seeded with |
| `decode_account_session` | 195-198 |  | u64, string, hex, vec_u8, raw | AccountSession as serialized by f_70014bdc08 (same layout as login-handshake/olproto.py). |
| `decode_service_connect` | 201-206 |  | Reader, decode_account_session, hex, done, raw |  |
| `request_frame` | 210-211 |  | encode_frame, encode_service_request |  |
| `response_frame` | 214-215 |  | encode_frame, encode_service_response |  |
| `answer_request` | 218-222 |  | decode_service_request, encode_message, encode_service_response | Server helper: given a ServiceRequest body, build the ServiceResponse message bytes (no block). |
| `describe` | 225-238 |  | describe, decode_service_request, decode_service_response, decode_service_connect, len, get, hex |  |

## `tools/packages/server.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `State.__init__` | 51-54 |  | Path, Lock, exists, loads, read_text |  |
| `State.save` | 56-60 |  | with_suffix, write_text, replace, dumps |  |
| `Conn.__init__` | 67-75 |  | StreamDecoder, Lock |  |
| `Conn.tag` | 77-78 |  |  |  |
| `Conn.hang_up` | 80-88 |  | log, shutdown, tag | Close the connection. The game then reports a lost connection, goes back to its title screen and logs in |
| `Conn.send` | 90-101 |  | encode_frame, log, sendall, tag, len |  |
| `Conn.send_msg` | 103-105 |  | send, from_bytes | Send one ready message (u32 length \| u32 id \| body, as server_msgs.py builds them). |
| `Conn.pinger` | 107-115 |  | sleep, sendall, encode_frame, body_ping |  |
| `Conn.run` | 117-134 |  | start, log, Thread, recv, feed, close, dispatch, tag |  |
| `Conn.dispatch` | 136-147 |  | get, log, fn, tag, len, type |  |
| `Server.__init__` | 151-161 |  | SSLContext, load_cert_chain, socket, hasattr, bind, listen, setsockopt, getsockname |  |
| `Server.serve` | 163-169 |  | start, accept, Thread |  |
| `Server.accept` | 171-178 |  | run, wrap_socket, log, close, Conn |  |
| `Server.close` | 180-181 |  | close |  |
| `start` | 184-194 |  | mkdir, make, State, init, log, Server | A listening Server for the game files in `romfs`, keeping its state and certificate in `data`. |
| `child_settings` | 197-209 |  | iter, partition, SystemExit, Path, strip, join, decode | The runtime's lines on standard input, up to "start": -> {'romfs': Path, 'data': Path, 'log': Path}. |
| `end_with_the_game` | 212-219 |  | start, read, log, _exit, Thread | Ends the server once standard input closes: the game holds its other end and never writes to it again. |
| `end_with_the_game.watch` | 214-218 |  | read, log, _exit |  |
| `main` | 222-262 |  | ArgumentParser, add_argument, parse_args, log, print, serve, child_settings, mkdir (+13) |  |

## `tools/packages/server_msgs.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `classify` | 42-48 |  |  | Which logical connection a socket is, from the first non-keepalive message the client sent. |
| `expires_str` | 55-59 |  | strftime, gmtime, time | 'YYYY-MM-DDTHH:MM:SS' (UTC). Must be > now + 30 s on the client clock (f_7001531280(t, 30)). |
| `expires_epoch` | 62-72 |  | timegm, isinstance, encode, len, int | Mirror of f_70015310d0: returns the UTC epoch the client computes, or 0 if the client rejects the string. |
| `Token.__init__` | 77-79 |  | bytes, expires_str, len |  |
| `Token.write` | 80 |  | vec_u8, raw, string |  |
| `Token.read` | 82 |  | cls, string, raw, vec_u8 |  |
| `Token.__eq__` | 83 |  | isinstance, vars |  |
| `Token.__repr__` | 84 |  | hex |  |
| `AccountSession.__init__` | 90-94 |  | bytes, expires_str, len |  |
| `AccountSession.write` | 95-97 |  | vec_u8, raw, string, u64 |  |
| `AccountSession.read` | 99-100 |  | cls, u64, string, raw, vec_u8 |  |
| `AccountSession.bytes` | 101 |  | bytes, write, Writer |  |
| `AccountSession.__eq__` | 102 |  | isinstance, vars |  |
| `AccountSession.__repr__` | 103-105 |  | hex |  |
| `endpoint` | 108-118 |  | bytes, len, pack, int, split | Endpoint (f_70015395cc ser / f_7001539684 deser), 18 bytes: |
| `parse_endpoint` | 121-128 |  | unpack_from, hex, join, str |  |
| `login_response` | 132-134 |  | encode_message, bytes, write, u8, Token, Writer | 0x26046c4c: u8 ok, Token. ok!=0 and Token.expires > now+30s -> client echoes the Token (0xde3ac304). |
| `session_response` | 137-140 |  | encode_message, bytes, write, u8, AccountSession, Writer | 0x58ab8b20: u8 err (0 = ok), AccountSession. Reply to 0xde3ac304 (and acceptable for any token echo). |
| `session_response_link` | 143-147 |  | write, encode_message, u8, bytes, AccountSession, Writer | 0x323f96a4: u8 err, AccountSession, u8 link_status. Reply to 0x66baea30 (device<->mlbts link). |
| `authz_response` | 150-152 |  | encode_message, bytes, u8, Writer | 0x4dc2ca3f: u8 code. Reply to 0x0ca403f1. 0 or 0xee -> kStateAccountAuthorized, else ...AuthorizationFailed. |
| `register_result` | 155-157 |  | encode_message, bytes, string, u32, Writer | 0xde4c73f9: u32 code, string text. code 0 -> kStateRegistered, else kStateAuthFailed (text kept). |
| `conductor_answer` | 160-167 |  | any, u64, encode_message, bytes, raw, endpoint, u8, Writer | 0x07b7014f: u8 keep_session, Endpoint(18), guid16 plugin_id, u64 value. Reply to 0x63174f11. |
| `conductor_answer_party` | 170-172 |  | encode_message, bytes, raw, endpoint, u8, Writer | 0x1b26202c: u8 success, Endpoint. Reply to 0x78919356 (CPartyManager::OnConductorAnswer). |
| `ping` | 175-177 |  | encode_message, bytes, u8, Writer | 0x9a77845f: u8. Makes the client send a keepalive (0xd4d9e1ad) at once. |
| `_done` | 181-182 |  | done, ValueError, len |  |
| `parse_login_nsa` | 185-186 |  | Reader, string, _done |  |
| `parse_token_echo` | 189-199 |  | Reader, _done, get, read, u8, u64, hex, string (+1) | 0xde3ac304 / 0x0ca403f1 / 0x66baea30 (ser f_70014be240 / f_70014be374 / f_70014be5a4). |
| `parse_conductor_query` | 202-204 |  | Reader, read, _done | 0x63174f11 / 0x78919356 (ser f_7001505f6c / f_70015061bc -> AccountSession at +8). |
| `parse_keepalive` | 207-208 |  | Reader, u8, _done |  |
| `parse` | 211-216 |  | parse_login_nsa, parse_token_echo, parse_conductor_query, parse_keepalive |  |
| `replies_for` | 219-233 |  | parse_login_nsa, parse_token_echo, parse_conductor_query, login_response, session_response, session_response_link, auth… | Default stand-in behaviour: list of reply messages for one client message (empty if none). |
| `_client_echo` | 237-239 |  | encode_message, bytes, u8, write, Writer | What the client would send (built the way its serializers do): for tests that play the game's side. |

## `tools/packages/services.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `_catalog` | 42-57 |  | getroot, iter, append, int, get, dict, parse, setdefault |  |
| `init` | 64-80 |  | _catalog, log, setdefault, save, get, give, sum, len (+2) | Called by server.start: reads the install's item catalog; a new player gets the starter packs. |
| `give` | 83-90 |  | append, save, log |  |
| `attrs` | 93-94 |  | join, items, quoteattr, str |  |
| `post_update` | 102-104 |  | service |  |
| `announcements` | 108-109 |  | service |  |
| `policy_view` | 113-114 |  | service |  |
| `policy_accept` | 118-119 |  | service |  |
| `telemetry` | 123-124 |  | service |  |
| `link_status` | 128-129 |  | service |  |
| `currency` | 133-134 |  | service |  |
| `item_templates` | 138-142 |  | service |  |
| `owned_items_xml` | 147-154 |  | dict, items, set, int, get, sorted, join, attrs |  |
| `view` | 158-159 |  | service, owned_items_xml |  |
| `clear_new` | 163-167 |  | service, save, int, findall, str, get |  |
| `view_packs` | 171-181 |  | service, get, attrs, append, join, title |  |
| `open_pack` | 185-213 |  | service, int, choice, remove, save, log, dict, get (+6) |  |
| `_mission_ids` | 225-226 |  | int, findall, str |  |
| `_grant_missions` | 229-239 |  | save, get, give, append, log |  |
| `mission_trigger` | 243-245 |  | service, _grant_missions, int, get |  |
| `view_post_game` | 249-251 |  | service, monotonic, post_game |  |
| `post_game` | 255-260 |  | service, _mission_ids, _grant_missions, get, log |  |
| `mission_reward_info` | 264-268 |  | service, _mission_ids, get, join, attrs |  |
| `mission_is_complete` | 272-277 |  | service, set, _mission_ids, join, attrs, get |  |
| `check_daily` | 281-283 |  | service |  |
| `content_latest` | 306-316 |  | service, get, setdefault, add, set, log, start, monotonic (+3) |  |
| `empty_ok` | 321-322 |  | service |  |
| `menu_tiles` | 341-342 |  | service |  |

## `tools/packages/tests/test_packages.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `make_game` | 44-49 |  | mkdir, write_text |  |
| `Certificate.test_made_once_and_trusted_by_a_tls_client` | 53-78 |  | TemporaryDirectory, assertTrue, read_bytes, assertFalse, assertEqual, SSLContext, load_cert_chain, socket (+15) |  |
| `Certificate.test_made_once_and_trusted_by_a_tls_client.serve` | 67-70 |  | accept, wrap_socket, sendall |  |
| `Certificate.test_signature_is_checked_by_its_public_key` | 80-86 |  | rsa_key, sign, to_bytes, assertTrue, startswith, endswith, pow, digest (+2) |  |
| `Wire.test_frames_split_and_joined` | 90-99 |  | encode_frame, assertEqual, range, body_auth_token, body_heartbeat, hex, StreamDecoder, len (+3) |  |
| `Wire.test_compressed_long_message` | 101-107 |  | body_auth_token, encode_frame, decode_frames, assertEqual, assertTrue, assertLess, all, len |  |
| `Wire.test_fields` | 109-114 |  | bytes, Reader, assertEqual, assertTrue, done, vec_u8, string, u16 (+2) |  |
| `Wire.test_request_as_the_game_writes_it` | 116-125 |  | assertEqual, encode_service_request, decode_service_request, make_response_xml, assertTrue, assertFalse, params_to_json… |  |
| `Game.__init__` | 131-135 |  | create_default_context, str |  |
| `Game.connect` | 137-140 |  | create_connection, append, wrap_socket |  |
| `Game.close` | 142-145 |  | close |  |
| `Game.exchange` | 147-156 |  | setdefault, sendall, id, StreamDecoder, recv, feed, encode_stream |  |
| `Game.call` | 158-165 |  | exchange, decode_service_response, encode_message, check_response_xml, encode_service_request |  |
| `Game.log_in` | 167-184 |  | connect, exchange, Reader, read, u8, parse_endpoint, service, encode_message (+5) | Auth, conductor and service connections, as the game opens them. -> the service connection. |
| `Game.service` | 186-190 |  | connect, sendall, encode_stream, encode_message, bytes |  |
| `Packages.setUp` | 194-198 |  | TemporaryDirectory, make_game, start, Path |  |
| `Packages.start` | 200-203 |  | start, Game, Thread |  |
| `Packages.tearDown` | 205-208 |  | close, cleanup |  |
| `Packages.test_listens_on_this_pc_only` | 210-211 |  | assertEqual, getsockname |  |
| `Packages.test_login_points_the_game_back_at_this_server` | 213-216 |  | log_in, assertEqual |  |
| `Packages.test_a_new_player_has_three_packs_and_owns_no_equipment` | 218-223 |  | log_in, call, assertEqual, count, findall |  |
| `Packages.test_opening_a_pack_gives_an_item_of_the_pack_rarity_or_better` | 225-236 |  | log_in, call, group, int, assertIn, assertEqual, count, search |  |
| `Packages.test_what_the_player_has_survives_a_restart` | 238-249 |  | log_in, call, read_bytes, close, start, assertEqual, count |  |
| `Packages.test_road_to_the_show_awards_become_packs` | 251-259 |  | log_in, call, assertEqual, count, findall |  |
| `Packages.test_hangs_up_when_the_game_is_back_on_the_main_menu_after_packages` | 261-275 |  | log_in, call, close, assertEqual, assertRaisesRegex, exchange, count |  |
| `Packages.test_stays_connected_on_the_post_game_screen_after_packages` | 277-292 |  | log_in, call, sleep, assertEqual, count, assertRaisesRegex, exchange |  |
| `Packages.test_the_package_counter_is_given_back_after_a_login` | 294-299 |  | log_in, sendall, call, exchange, assertEqual, encode_stream, service, unpack (+2) |  |
| `Packages.test_a_request_the_server_does_not_know_still_gets_an_answer` | 301-303 |  | log_in, assertIn, call |  |
| `Packages.test_starts_without_owning_when_the_install_owns_nothing` | 305-307 |  | assertEqual, sorted, len, items |  |

---

_Generated by `tools/map_docs.py`; do not edit._
