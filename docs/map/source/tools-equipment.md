# Functions in `tools/equipment`

173 functions in 14 files. Purpose is the comment or docstring directly above the definition, blank when there is none. Calls lists direct callees by name (functions only).

## `tools/equipment/equipment.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `paths` | 57-60 |  |  | The three text files this tool changes (the fourth file is live_bank.bank_path). |
| `original` | 63-66 |  | with_name, exists | A file's content as the game shipped it: its .orig when this tool has changed it. |
| `write_text` | 69-73 |  | with_name, write_text, replace | Replace path with text: written as a new file, then swapped in. |
| `rarity_list` | 76-78 |  | loads, read_text | rarities.json as {item key: its row}. |
| `brand_ids` | 81-86 |  | finditer, int, lower, group, strip, replace | Inventory brand name (lowercase, without the ^r^ mark) -> brand_id. |
| `equipment_items` | 89-126 |  | enumerate, exists, get, strip, append, sorted, index, startswith (+7) | The items to add: one per enabled entry of the equipment list `eq`, one per ritual picture in `live` |
| `equipment_items.rarity` | 92-93 |  | index |  |
| `item_xml` | 129-134 |  | join, get, quoteattr, str |  |
| `insert_before_items_end` | 137-141 |  | rindex, join | text with `lines` added as the last children of its <items>, between two marker comments. |
| `mobile_enable` | 144-160 |  | write_text, dumps, get | Write MLBEQUIPMENT.JSON with "enb_mobile": 1 on every added item. |
| `add_pictures` | 163-179 |  | install, verify, generate, uninstall, exit, read_bytes, get | Make each equipment item's picture from the game files (pictures.py), add the pictures to the game's image |
| `install` | 182-206 |  | paths, read_text, loads, equipment_items, mobile_enable, write_text, sync, log (+15) |  |
| `uninstall` | 209-216 |  | uninstall, paths, sync, with_name, exists, replace, log |  |
| `state` | 219-230 |  | paths, split, bank_path, dict, exists, read_text, names, count (+4) | How the install stands: {'installed': bool, 'items': n, 'owned': n, 'pictures': n}. |
| `main` | 233-253 |  | ArgumentParser, add_argument, parse_args, exists, exit, print, install, uninstall (+3) |  |
| `main.log` | 243-244 |  | print |  |

## `tools/equipment/live_bank.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `bank_path` | 39-40 |  |  |  |
| `_addresses` | 45-51 |  | arange |  |
| `_block_height` | 54-58 |  |  |  |
| `swizzle` | 61-65 |  | _addresses, zeros, frombuffer, tobytes, _block_height, ravel, int, max |  |
| `deswizzle` | 68-70 |  | _addresses, tobytes, _block_height, frombuffer |  |
| `encode_picture` | 75-85 |  | reshape, any, empty, frombuffer, swizzle, tobytes, transpose, encode (+2) | A (512, 512, 4) uint8 RGBA picture as the bank stores it: BC7 blocks, block-linear. |
| `Table.__init__` | 91-104 |  | unpack_from, open, bytearray, seek, read |  |
| `Table.entry` | 106-107 |  |  |  |
| `Table.names` | 109-110 |  | decode, range, split, bytes, entry |  |
| `_align` | 113-114 |  |  |  |
| `install` | 117-182 |  | bank_path, with_name, Table, next, bytes, _align, bytearray, pack_into (+23) | pictures: {texture name: raw bytes from encode_picture}. Rebuilds LIVE.TEX from LIVE.TEX.orig with them added. |
| `uninstall` | 185-190 |  | bank_path, with_name, exists, replace, log |  |
| `verify` | 193-235 |  | bank_path, with_name, Table, lower, log, bytes, open, names (+10) | Reads the new bank back: header totals, every original entry's data unchanged in place (sampled), and each |

## `tools/equipment/pictures.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `romfs_of` | 35-36 |  | Path |  |
| `cache_dir` | 39-41 |  | Path | Where an install keeps its pictures: beside the game, so a newer setup finds them again. |
| `_stamp` | 44-47 |  | sha1, update, encode, read_bytes, hexdigest, equipment_list |  |
| `_prepare` | 50-57 |  | mkdir, _stamp, write_text, exists, strip, list, unlink, glob (+1) | The cache folder, emptied when it was made by another renderer version or for another equipment list. |
| `_write` | 60-63 |  | with_name, write_bytes, replace |  |
| `_start` | 71-84 |  | Ctx, modules, SetPriorityClass, GetCurrentProcess |  |
| `_make` | 87-102 |  | render_item, _write, any, encode_picture, next, Path, type | Render and store one item's picture. -> (equipment id, '' or why it has none, whether that will stay so). |
| `generate` | 107-176 |  | _prepare, Ctx, sort, sorted, romfs_of, Path, exists, loads (+23) | Make the picture of every equipment item that has none in the cache yet (cache: cache_dir(game) by default). |
| `generate.note` | 129-141 |  | time, log, add, len |  |
| `main` | 179-188 |  | ArgumentParser, add_argument, parse_args, generate, print, int, split, len (+1) |  |

## `tools/equipment/render/bc7.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `interp` | 13-15 |  |  | BC7 interpolation between integer endpoints (N, C) at weights w (K,): (N, K, C). |
| `Quant.__init__` | 20-21 |  |  |  |
| `Quant.codes` | 23-37 |  | astype, sum, concatenate, clip, full, where, round, len |  |
| `Quant.expand` | 39-43 |  |  |  |
| `principal` | 46-56 |  | einsum, range, sum, sqrt, max, min, norm | Weighted mean and principal axis of x (N, 16, C) with weights wt (N, 16). |
| `fit` | 59-92 |  | principal, einsum, sqrt, range, nan_to_num, interp, sum, argmin (+8) | One index set: x (N, 16, C) in 0..255, wt (N, 16) error weights, weights the interpolation table, q a Quant. |
| `anchor_fix` | 95-99 |  | where | Texel 0's index must have its top bit clear: where it has not, swap the endpoints and mirror the indices. |
| `Bits.__init__` | 104-105 |  | zeros |  |
| `Bits.put` | 107-117 |  | astype, uint64, broadcast_to, asarray |  |
| `Bits.indices` | 119-122 |  | put, range |  |
| `Bits.blocks` | 124-127 |  | astype, tobytes, stack, range, len |  |
| `encode` | 130-204 |  | astype, where, ones_like, Quant, fit, take_along_axis, sum, argmin (+16) | BC7 blocks of px (N, 16, 4) uint8: per block the best of mode 6 (RGBA together, 4-bit indices) and modes 5 and 4 |
| `encode.colour_err` | 142-144 |  | take_along_axis, sum, interp, expand |  |
| `encode.alpha_err` | 146-148 |  | take_along_axis, sum, interp, expand |  |

## `tools/equipment/render/mod.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `chunks` | 14-24 |  | len, unpack_from, append, fullmatch, decode | [(tag, a, payload)] of the top level of an IFF0 file (16-byte chunk headers: tag[8], u32 a, u32 size). |
| `parse_layout` | 32-41 |  | finditer, append, group, findall | [(buffer name, [(attribute name, semantic, [component formats])])] |
| `attr_size` | 44-47 |  | all, sum, startswith |  |
| `decode_attr` | 50-71 |  | range, astype, zeros, view, where, append, reshape, stack (+3) | (n, k) float array for one attribute. |
| `parse_layouts` | 74-86 |  | finditer, append, group, parse_layout, findall | [[(buffer name, [(attribute name, semantic, [component formats])])] per InputLayout], every BufferDesc kept |
| `Model.__init__` | 94-212 |  | Path, read_bytes, chunks, strip, parse_layout, parse_layouts, next, len (+25) |  |
| `Model.positions` | 215-216 |  |  |  |
| `Model.uv` | 218-220 |  | startswith |  |

## `tools/equipment/render/png.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `_chunk` | 13-14 |  | pack, crc32, len |  |
| `write` | 17-32 |  | ascontiguousarray, copy, full, reshape, compress, open, write, tobytes (+3) |  |

## `tools/equipment/render/render.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `load_texture` | 28-37 |  | find, get, astype, decode_bcn, level0_bytes | RGBA float array (h, w, 4) in 0..1 of a bank texture, or None. BC4 comes back grey and opaque. |
| `rotation` | 40-46 |  | array, cos, sin |  |
| `item` | 49-55 |  | dict, reshape, asarray | One mesh to draw: its base colour is `color` at uv (or `flat` without a texture); `logo` at uv2 and `logo2` at |
| `_mips` | 63-75 |  | get, id, len, clear, min, append, mean, reshape |  |
| `_bilinear` | 78-89 |  | floor, astype | Bilinear, repeat-wrapped lookup of an (h, w, c) float texture at uv (n, 2); v = 0 is the first row. |
| `_sample` | 92-100 |  | _mips, minimum, empty, unique, _bilinear, len | tex at uv (n, 2), each sample from its own mip level (n,). |
| `_levels` | 103-109 |  | astype, log2, abs, clip, maximum, floor | The mip level of every triangle: the one whose texels are about the size of a sample. |
| `render_items` | 114-220 |  | rotation, concatenate, int, full, zeros, enumerate, astype, sum (+29) |  |
| `render_items.interp` | 189-190 |  |  |  |
| `render_items.layer` | 192-193 |  | _sample, interp, _levels |  |
| `render` | 223-224 |  | render_items, item |  |

## `tools/equipment/render/render_all.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `equipment_list` | 35-39 |  | with_name, exists, Path | The game's equipment list as it shipped (its .orig when equipment.py has changed the file). |
| `Ctx.__init__` | 43-51 |  | Path, loads, read_text, equipment_list, get, upper, strip |  |
| `Ctx.bank` | 53-57 |  | Bank | A TX12 bank by romfs-relative path (cached), e.g. 'NSW/OBJECTS/G4BATTEXTURES.TEX'. |
| `Ctx.model` | 59-63 |  | Model | A model by romfs-relative path without extension (cached), e.g. 'NSW/OBJECTS/G4GAMEBAT'. |
| `Ctx.maker` | 65-66 |  | get |  |
| `modules` | 69-70 |  | import_module, exists |  |
| `out_name` | 73-74 |  |  |  |
| `render_one` | 77-88 |  | next, render_item, format_exc, type | (picture, '') or (None, why not). |
| `sheet` | 91-104 |  | zeros, enumerate, astype, mean, clip, len, reshape, rint | A contact sheet (uint8 RGBA) of 512x512 pictures over a dark background. |
| `main` | 107-138 |  | ArgumentParser, add_argument, parse_args, Ctx, modules, time, print, mkdir (+11) |  |

## `tools/equipment/render/slot_bats.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `_tex` | 46-62 |  | find, lower, level0_bytes, get, astype, decode_bcn | (kind, float array) of '<name>' or None. kind 'rgba' -> (h,w,4); 'mask' (BC4, format 19) -> (h,w). |
| `_brand_tokens` | 65-73 |  | set, match, add, group |  |
| `brand_token` | 76-86 |  | sub, findall, _brand_tokens, startswith, lower, append, endswith |  |
| `fields` | 89-95 |  | split, strip, get, lower |  |
| `expand` | 98-99 |  | replace |  |
| `_model` | 104-110 |  | model, lower, astype, uv |  |
| `_turn_to_camera` | 113-120 |  | rotation, array, radians, atan2, cos, sin | Rotate about the bat axis (z) so face_normal (model space) faces the camera of YAW/PITCH/ROLL. |
| `_finish` | 130-137 |  | copy, max, clip | Opaque copy of a bat finish texture. Tintable finishes (alpha < 0.5 everywhere: alpha = colour zone, e.g. |
| `_grip_colors` | 140-162 |  | copy, any, lower, clip, where, endswith, astype, asarray (+4) | Opaque grip texture. Texels with alpha >= 0.5 are the fixed print; the rest are player-tinted zones |
| `_ink` | 165-168 |  | float, mean, array | Decal ink: black on light finishes, near-white on dark ones (the decal texture is only a mask). |
| `render_bat` | 171-206 |  | _model, bank, get, _tex, _finish, unique, array, _turn_to_camera (+9) |  |
| `render_grip` | 209-226 |  | _model, bank, _tex, _grip_colors, _finish, vstack, full_like, unique (+4) |  |
| `game_bat_brand` | 233-235 |  | lower, replace, get | '$(B)' for bats, as the bat loader builds it (special cases, else the maker name without spaces). |
| `resolve_bat` | 241-246 |  | next, get | The entry the game really draws for bat e (None = item id 0: zGeneric, no fields). See the module docstring. |
| `skin_color` | 253-270 |  | get, splitlines, endswith, read_text, strip, split, len, startswith (+2) | Colour texture name of bat skin <index> (ACCMODELS_BATSKINS.CSV row 'T, SKIN, index, ...' -> TXC_ abbreviation |
| `bat_spec` | 273-297 |  | resolve_bat, game_bat_brand, expand, get, skin_color, maker, fields, _tex (+2) | (part, bclr, tx or None, colour bank) of the bat the game shows for entry e. |
| `render_item` | 300-305 |  | bank, render_bat, brand_token, render_grip, maker, expand, bat_spec, get (+1) |  |

## `tools/equipment/render/slot_gear.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `_decode` | 29-32 |  | decode_attr, zeros, len |  |
| `Meshes.__init__` | 38-97 |  | read, chunks, parse_layout, range, sorted, zip, enumerate, decode (+18) |  |
| `merge` | 100-112 |  | append, len, vstack, id, full_like | One vertex set from several meshes (pos, nrm, uv, uv2, tris); parts sharing a stream share its arrays. |
| `find_file` | 115-121 |  | join, lower, listdir, split, replace, endswith |  |
| `meshes` | 127-130 |  | Meshes |  |
| `tint_default` | 133-150 |  | astype, argmax, mean, where, copy, clip, rint, bincount (+1) | Shoe base textures are tint masks: alpha = zone id in steps of 17 (0..136), RGB = grey shading; the game |
| `tex` | 153-158 |  | lower, load_texture, bank, tint_default |  |
| `pick_textures` | 161-172 |  | tex, endswith, lower | (base color, logo color) for a model: its own '<x>-color' / '<x>_logos-color' names, or override base name. |
| `one_side` | 182-184 |  | lower, endswith |  |
| `draw` | 187-196 |  | meshes, merge, pick_textures, render, len, lower, part_filter |  |
| `tokens` | 199-207 |  | split, strip, partition |  |
| `render_item` | 214-249 |  | tokens, strip, replace, draw, join, find_file, lower, isdir (+4) |  |

## `tools/equipment/render/slot_gloves.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `tex` | 41-51 |  | lower, endswith, load_texture, bank | float RGBA array of a texture (case-insensitive name, '-color' added when missing) or None. |
| `mesh` | 54-62 |  | item, att, zeros | A draw item from Model m: triangles (absolute indices), textures and the UV attribute names to use. |
| `mesh.att` | 57-60 |  | zeros |  |
| `draw` | 65-67 |  | render_items | Render several draw items in one view (shared fit), into a 512x512 RGBA picture (transparent background). |
| `tinted` | 70-89 |  | copy, items, astype, mean, any, round, clip, array | The game colours glove textures at run time: alpha holds a tint-region id (multiples of 8/255), rgb the |
| `parts` | 92-93 |  | pred, len |  |
| `part` | 96-99 |  | lower, next, len | First part with this exact name (case-insensitive) having triangles, else None. |
| `btoken` | 102-103 |  | sub |  |
| `gfx` | 112-121 |  | split, strip, partition, get, lower | gfxinfo as {key: value} (bare tokens -> True). |
| `strap_part` | 124-146 |  | get, replace, startswith, btoken, append, lower, part, maker (+2) |  |
| `render_batglove` | 154-171 |  | gfx, strip, lower, tinted, get, model, strap_part, draw (+4) |  |
| `_rows` | 190-197 |  | splitlines, strip, append, read_text, startswith, split |  |
| `glove_tables` | 200-215 |  | _rows, setdefault, len, dict, int |  |
| `gtex` | 218-223 |  | tex |  |
| `glove_spec` | 226-243 |  | glove_tables, get, lower, sorted, gfx, maker, abs, index | (glove type, model row, web dg name, web texture name) for a fielding glove item. |
| `render_fglove` | 251-284 |  | glove_tables, glove_spec, model, get, tinted, part, append, draw (+4) |  |
| `model_any` | 292-298 |  | exists, model | (rel path, Model) from NSW, else the AND build's copy of the same model (same IFF0 format). |
| `color_and_logos` | 301-306 |  | next, tex, endswith, lower, startswith | The model's own '-color' textures: (base, logos) arrays (logos = the '_logos' one). |
| `render_eyewear` | 309-320 |  | strip, model_any, color_and_logos, shaded, draw, mesh, update, upper (+2) |  |
| `mask_parts` | 345-356 |  | get, append, len, lower, max, abs, unique | The mask's own geometry: drop the cap / helmet that some mask models carry (separate input layouts with |
| `shaded` | 362-374 |  | copy, max, min, array | Grey (run-time tinted) texels multiplied by a default colour; saturated texels (> max_sat) kept. |
| `render_mask` | 377-395 |  | get, model_any, shaded, mask_parts, draw, tex, len, mesh (+1) |  |
| `sleeve_colour` | 412-424 |  | astype, concatenate, clip | A sleeve's '-color' texture is a set of masks the game colours at run time: G = the fabric with its knit |
| `render_sleeve` | 427-449 |  | gfx, get, tex, sleeve_colour, model, part, strip, draw (+9) |  |
| `render_item` | 458-470 |  | render_batglove, render_fglove, render_eyewear, render_mask, render_sleeve |  |

## `tools/equipment/render/tx12.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Bank.__init__` | 39-54 |  | read, range, unpack_from, decode, Entry, open, lower, append (+2) |  |
| `Bank.find` | 56-57 |  | get, lower |  |
| `Bank.level0_bytes` | 59-63 |  | unpack_from, decompress | The largest quality level's data: the first LZ4 block at the entry's offset. Its sizes are at +0xc0 |
| `deswizzle` | 68-82 |  | zeros, frombuffer, tobytes, arange | Untile Tegra block-linear data: GOBs of 64 bytes x 8 rows, block_height_gobs GOBs stacked per block. |
| `default_block_height` | 85-91 |  |  | The usual block height for a level of height_blocks rows of 4x4 blocks: up to 16 GOBs (NVN's default). |
| `_rgb565` | 97-100 |  | stack | (N,) 16-bit colours -> (N, 3) 8-bit, bits replicated. |
| `_color_blocks` | 103-119 |  | astype, zeros, take_along_axis, _rgb565, len, arange | BC1 colour blocks (N, 8) -> (N, 16, 4) RGBA; texel k = 4 * row + column. four: always the 4-colour form (the |
| `_alpha_blocks` | 122-139 |  | astype, zeros, range, take_along_axis, len, arange | BC4 / BC3-alpha blocks (N, 8) -> (N, 16) values. |
| `_image` | 142-146 |  | reshape, astype, transpose, ascontiguousarray | (bw * bh, 16, C) block texels -> (h, w, C) uint8. |
| `_bc7_mode` | 190-266 |  | len, zeros, range, indices, empty, arange, take, astype (+7) | The blocks of one mode, as their 128 bits each (n, 128), lowest bit first -> (n, 16, 4) RGBA. |
| `_bc7_mode.take` | 197-201 |  | sum, zeros, astype, arange |  |
| `_bc7_mode.indices` | 235-244 |  | zeros, range, int, cumsum, sum, astype, minimum | 16 indices of k bits each, the anchors one bit shorter, read from the current position. |
| `_bc7_blocks` | 269-281 |  | unpackbits, astype, full, range, zeros, len, nonzero, _bc7_mode | BC7 blocks (N, 16) uint8 -> (N, 16, 4) RGBA; texel k = 4 * row + column. A block with no mode bit is empty. |
| `decode_bcn` | 284-304 |  | deswizzle, reshape, _image, _color_blocks, default_block_height, frombuffer, _alpha_blocks, stack (+3) | Mip 0 of a block-linear BCn texture as an (h, w, 4) uint8 RGBA array. n: 1 (BC1), 3 (BC3), 4 (BC4: the value in |

## `tools/equipment/romfs_index.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `sync` | 9-30 |  | split, enumerate, exists, with_name, write_text, replace, upper, stat (+5) | Set the listed size of each romfs-relative path in rels to the file's size now. -> lines changed. |

## `tools/equipment/tests/test_equipment.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `bits_to_block` | 27-34 |  | reshape, frombuffer, to_bytes | A 16-byte block from (value, bit count) fields, lowest bit first. |
| `Decoders.test_bc1_four_colours` | 38-45 |  | reshape, assertEqual, _color_blocks, tolist, frombuffer, pack |  |
| `Decoders.test_bc1_three_colours_and_transparent` | 47-51 |  | reshape, assertEqual, _color_blocks, tolist, frombuffer, pack |  |
| `Decoders.test_bc4_ramp` | 53-58 |  | sum, reshape, assertEqual, _alpha_blocks, tolist, frombuffer, range, bytes (+1) |  |
| `Decoders.test_bc7_mode6_endpoints` | 60-65 |  | assertEqual, _bc7_blocks, tolist, bits_to_block |  |
| `Decoders.test_bc7_empty_block` | 67-68 |  | assertEqual, int, sum, _bc7_blocks, zeros |  |
| `Decoders.test_bc7_encoder_and_decoder_agree` | 70-81 |  | default_rng, clip, astype, reshape, _bc7_blocks, assertTrue, assertLess, linspace (+7) |  |
| `Decoders.test_tiling_round_trip` | 83-89 |  | default_rng, tobytes, swizzle, assertEqual, deswizzle, integers, default_block_height |  |
| `make_bank` | 92-114 |  | len, bytearray, _align, pack_into, enumerate, write_bytes, encode, ljust (+2) | A small TX12NSW bank in the layout live_bank.py documents: `names` entries of 16 bytes each, one layout. |
| `make_game` | 117-144 |  | write_text, make_bank, join, mkdir, dumps, write_bytes, stat | An install folder with just what the tool reads and writes. |
| `snapshot` | 147-148 |  | str, read_bytes, relative_to, sorted, is_file, rglob |  |
| `Bank.test_add_check_and_put_back` | 152-164 |  | TemporaryDirectory, make_game, snapshot, encode_picture, assertEqual, install, names, uninstall (+7) |  |
| `Bank.test_install_twice_starts_from_the_original` | 166-173 |  | TemporaryDirectory, make_game, encode_picture, install, assertEqual, Path, zeros, names (+2) |  |
| `Install.install` | 177-178 |  | install |  |
| `Install.test_items` | 180-196 |  | TemporaryDirectory, make_game, install, read_text, assertEqual, assertIn, Path, split (+5) |  |
| `Install.test_every_added_entry_is_marked_for_this_build` | 198-204 |  | TemporaryDirectory, make_game, install, loads, assertEqual, Path, read_text, paths |  |
| `Install.test_rarity_comes_from_the_list` | 206-217 |  | loads, assertEqual, assertTrue, read_text, len, all, dict, TemporaryDirectory (+4) |  |
| `Install.test_not_owned` | 219-223 |  | TemporaryDirectory, make_game, install, assertEqual, Path, state, dict |  |
| `Install.test_uninstall_puts_every_file_back` | 225-234 |  | TemporaryDirectory, make_game, snapshot, install, assertNotEqual, uninstall, assertEqual, assertFalse (+2) |  |
| `Install.test_index_follows_the_sizes` | 236-246 |  | TemporaryDirectory, make_game, install, splitlines, assertEqual, Path, split, int (+2) |  |

---

_Generated by `tools/map_docs.py`; do not edit._
