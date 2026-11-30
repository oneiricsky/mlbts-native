# Functions in `recomp`

263 functions in 12 files. Purpose is the comment or docstring directly above the definition, blank when there is none. Calls lists direct callees by name (functions only).

## `recomp/flags.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `effect` | 36-47 |  | bool, findall, search, len, FlagError | (reads flags, kind of the flags written or None) of one instruction's C. |
| `Plan.__init__` | 54-61 |  |  |  |
| `Plan.decl` | 63-65 |  |  | Declaration of F at the top of the function. |
| `Plan.publish` | 67-70 |  |  | Statement writing the flags to c->nzcv at instruction i's tail exit ('' when it need not). |
| `Plan.rewrite` | 72-91 |  | effect, sub, replace, search, FlagError, group | code of instruction i with its flag reads and writes on F. |
| `plan` | 94-144 |  | len, Plan, add, enumerate, any, set, pop, range (+3) | effects[i]: (reads, kind or None); succ[i]: successor indices inside the function; calls: indices of calls, |
| `plan.kind` | 119-120 |  |  |  |
| `plan.use` | 122-132 |  | kind, len, pop | Kind a use of the definitions r reads; several kinds read the packed form, which they then all write. |

## `recomp/fpcr.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `finish` | 32-37 |  | any, sub, search, replace, group | (function lines with the helpers on FPCR and the reload markers resolved, whether the function uses FPCR). |

## `recomp/gen.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `fname` | 70-71 |  |  |  |
| `header` | 74-75 |  |  |  |
| `_sext` | 80-82 |  | astype, where |  |
| `discover` | 85-171 |  | len, idx, _sext, astype, int64, searchsorted, zeros, range (+13) | Function starts of mod as a sorted int64 array of word indices into mod.words, plus discovery statistics. |
| `discover.idx` | 90-91 |  | astype, flatnonzero |  |
| `discover.imm21` | 112-114 |  | _sext |  |
| `estimate_sizes` | 174-188 |  | full, zeros, concatenate, append, len, flatnonzero, cumsum | Estimated bytes of C per function (for chunking only; the manifest records the real sizes). |
| `partition` | 191-208 |  | enumerate, tolist, len, append | Contiguous [i0, i1) function ranges: at most max_fns functions and about max_bytes of C each; a function |
| `Emitter.__init__` | 216-225 |  | Counter, frozenset |  |
| `Emitter.scan` | 227-264 |  | enumerate, set, replacements, add, resolve, update, len, is_computed (+6) | Labels and jump tables of one function: {pc: sorted targets} for resolved tables, 'all' for an |
| `Emitter.replacements` | 266-277 |  | enumerate, append, lift, PatchError, len | The lifted words of each alternative of the patched site a, in set order. Only the last word of an |
| `Emitter.flow` | 279-307 |  | enumerate, append, of, idx, get, replacements | Successors of each instruction inside the function [entry, end). Index len(insns) stands for falling |
| `Emitter.flow.idx` | 282-283 |  |  |  |
| `Emitter.flow.of` | 285-296 |  | idx, get |  |
| `Emitter.flag_plan` | 309-332 |  | len, enumerate, append, plan, set, add, replacements, patched_effect (+1) | recomp/flags.py plan for the function: each instruction's flag use over the flow succ (flow()). |
| `Emitter.patched_effect` | 334-350 |  | any, replacements, append, PatchError, len, effect | Flag effect of a patched site: every alternative (the original and each replacement) must write the same |
| `Emitter.function` | 352-527 |  | scan, set, enumerate, len, finish, append, lift, values (+31) | (lines of C, referenced function starts) for the guest function [entry, end). |
| `Emitter.function.fx` | 378-379 |  | rewrite |  |
| `Emitter.function.publish` | 381-382 |  | publish |  |
| `Emitter.function.jump` | 384-391 |  | add, publish, hx, fname |  |
| `Emitter.function.call` | 411-416 |  | add, hx, fname |  |
| `Emitter.function.op` | 418-422 |  | fx, search |  |
| `Emitter.function.one` | 424-436 |  | PatchError, op, call, jump, fx | C of one lifted word of a patched site. |
| `Emitter.function.patch` | 438-447 |  | zip, PatchError, replacements, one, join | if (switch) { replacement } else if ... else { original } for a patched site (recomp/patches.py). |
| `Emitter.function.emit` | 451-452 |  | append, rewrite |  |
| `chunk_text` | 530-543 |  | join, set, function, append, sorted, fname, header | C text of one chunk. fns: [(entry, end)]. |
| `write_if_changed` | 546-562 |  | encode, with_name, write_bytes, _retry, unlink, len, read_bytes, getpid (+1) | Returns True if the file was written. An unchanged file keeps its mtime, so the build skips it. A changed one |
| `_retry` | 565-574 |  | range, fn, sleep, isinstance | Windows refuses to rewrite or delete a file another process has open or mapped (clang maps its sources, so a |
| `_worker_init` | 583-590 |  |  |  |
| `_emitter` | 593-609 |  | get, Module, Emitter, setdefault, append, read, set, for_module (+2) |  |
| `_emitter.recorded` | 602-604 |  | append, read |  |
| `merge_ranges` | 612-620 |  | sorted, max, append | Sorted [start, end) ranges with overlapping and touching ones joined. |
| `_emit_chunk` | 623-645 |  | perf_counter, get, _emitter, clear, chunk_text, merge_ranges, write_if_changed, len (+3) | Worker: write one chunk. Returns its statistics. |
| `table_text` | 650-658 |  | append, join, header, fname, hx, len |  |
| `folded_text` | 661-666 |  | join | <mod>/folded.txt: the module offsets [start, end) of the bytes the jump tables read at lift time, in hex. |
| `remove_stale` | 669-681 |  | compile, iterdir, fullmatch, escape, startswith, endswith, _retry, int (+2) | Delete chunks an earlier run wrote beyond this run's count, and temporary files an interrupted run left. |
| `pick_jobs` | 689-706 |  | strip, available_ram, max, print, cpu_count, min, get, int | Worker count and the reason for it: --jobs if given, else the CPU count capped by the free memory. |
| `main` | 709-871 |  | ArgumentParser, add_argument, parse_args, perf_counter, layout, write_layout, write_if_changed, split (+44) |  |

## `recomp/jumptables.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `_mask` | 50-51 |  |  |  |
| `C` | 56-57 |  | _mask |  |
| `lo` | 60-69 |  | max | Low 32 bits of a 64-bit value. |
| `zx` | 72-73 |  |  |  |
| `sx` | 76-77 |  | C, sext |  |
| `binop` | 80-91 |  | C, zx, _mask, binop, lo |  |
| `shift` | 94-100 |  | C |  |
| `bfm` | 103-118 |  | zx, sx, shift, binop, C, lo, bfm, _bfm | UBFM/SBFM of the sz-bit value x. |
| `bfi` | 121-125 |  | C, _bfi | BFM (bfi, bfxil): bits of src inserted into dst. |
| `_bfi` | 128-132 |  | decode_bit_masks, _mask |  |
| `extend` | 135-148 |  | lo, C, zx, sx, sext | Extended-register operand: option applied to the 64-bit register value e, result sz bits. |
| `_bfm` | 151-160 |  | _mask, sext |  |
| `_State.__init__` | 187-193 |  | range |  |
| `_State.unknown` | 195-197 |  |  |  |
| `_State.get` | 199-203 |  | C, lo |  |
| `_State.set` | 205-208 |  | zx |  |
| `_State.kill` | 210-213 |  | unknown | r gets an unknown value; a 32-bit write leaves the upper half zero. |
| `_State.clobber` | 215-218 |  |  | Memory changed in an unknown way. |
| `_State.kill_all` | 220-224 |  | range, clobber, unknown |  |
| `_State.call` | 226-230 |  | clobber, list, unknown, range |  |
| `_State.store` | 232-238 |  | _split, append | value (64-bit for 8 bytes, else 32-bit) stored at addr. Stores that may overlap are forgotten: same base |
| `_State.load` | 240-254 |  | _split, binop, C, sx, sext | sz-bit value of the size-byte load at addr, forwarded from a store when the same bytes were stored. |
| `_split` | 257-262 |  |  |  |
| `_addr_imm` | 265-285 |  | bits, get, sext, binop, extend, C, shift | Base and offset of the load/store register (immediate and register offset) forms. |
| `_ldst` | 288-368 |  | kill_all, bits, get, binop, _addr_imm, kill, clobber, C (+5) |  |
| `_dp_imm` | 371-419 |  | bits, sext, set, C, get, binop, decode_bit_masks, kill_all (+5) |  |
| `_dp_reg` | 422-468 |  | bits, shift, binop, set, get, kill_all, extend, C (+3) |  |
| `_fp_simd` | 471-478 |  | bits, kill |  |
| `_step` | 481-503 |  | bits, _dp_imm, _ldst, _dp_reg, _fp_simd, call, kill, clobber (+1) | Effect of one non-branch instruction. |
| `_edge` | 506-517 |  | bits, append, get, bool | Record the condition a conditional branch edge proves. |
| `_init` | 520-523 |  | items | Registers at the top of a path from the function-wide facts (see _facts). |
| `_spend` | 533-536 |  |  |  |
| `_run` | 539-561 |  | _State, range, _spend, _init, word, _step, get, _edge (+3) | Symbolic state at the br that ends path [(start, last, taken)] (top block first) and the br register value. |
| `_branch_target` | 566-574 |  | sext, bits | Target of a direct branch (b, b.cond, cbz/cbnz, tbz/tbnz), else None. |
| `_no_fallthrough` | 577-581 |  |  | b, b.al, br/ret/eret (branch-register forms other than blr), udf, brk, hlt. |
| `_ends_block` | 584-585 |  | _no_fallthrough |  |
| `_ends_block_np` | 588-591 |  |  |  |
| `_is_br` | 594-595 |  |  |  |
| `_is_call` | 598-599 |  |  |  |
| `_branch_index` | 602-619 |  | get, astype, zeros, argsort, len, arange | (targets, sources) of every direct branch in .text, sorted by target; cached per module. |
| `branch_sources` | 622-629 |  | _branch_index, searchsorted, zip, tolist, append, setdefault | {target: [sources]} of the direct branches anywhere in .text that land in [entry, end). |
| `_Cfg.__init__` | 641-664 |  | branch_sources, astype, tolist, sorted, zip, items, word, _branch_target (+7) |  |
| `_Cfg.block` | 666-668 |  | bisect_right | Start of the block holding a. |
| `_Cfg.path_preds` | 670-678 |  | block | [(start, last, taken)] predecessor segments of block b, or None if some entry is not visible. |
| `_facts` | 681-748 |  | range, set, _spend, zip, len, _meet, _State, _init (+14) | {block start: {reg: fact}} for the registers whose value is known the same way on every path into the block. |
| `_clean` | 751-758 |  | all, _clean, isinstance | e is built from constants and names only, and is small (larger values get a name). |
| `_names` | 761-768 |  | any, _names, isinstance | e mentions a name written by instruction a. |
| `_facts_of` | 771-780 |  | enumerate, _clean |  |
| `_values` | 783-784 |  | frozenset |  |
| `_zext` | 787-788 |  | _values, max |  |
| `_meet` | 791-811 |  | items, get, _zext, _values, len |  |
| `_eval` | 821-856 |  | _eval, _bfm, _bfi, sext, _mask, _const_mem, read | Value of e with the subexpressions in env [(expr, value)] fixed. |
| `_const_mem` | 859-864 |  |  | [a, a+n) lies in .text or .rodata (no relocations, never written). |
| `_holds` | 867-870 |  | bool |  |
| `_nzcv` | 873-881 |  | _mask |  |
| `_flags` | 884-904 |  | _flags, _nzcv, _holds, _eval | Possible NZCV values of the flags record f under env; None for one that is not determined. |
| `_violated` | 907-920 |  | _flags, bool, all, _eval, _mask, _holds | The path condition rec is provably false under env. |
| `_bounds` | 926-954 |  | range, append, get, len, _holds, lo | [(expr, values)] that the path conditions bound: x <= N, x < N, x == N, x == 0. |
| `_subexprs` | 957-965 |  | append, isinstance, _subexprs |  |
| `_indices` | 968-975 |  | _subexprs, isinstance, _indices | Subexpressions of the addresses of the loads in e (candidate table indices). |
| `_domain` | 978-1019 |  | range, tuple, _domain, count, append, sorted, bin, _mask (+3) | Values e can take by construction (masks, narrow extracts, selects of constants), or None. |
| `_solve` | 1022-1070 |  | _bounds, sorted, min, _indices, set, combinations, _eval, _domain (+9) | Targets of t over the values the path proves for the unknowns in it, or None. |
| `_uleb` | 1075-1083 |  |  |  |
| `_sleb` | 1086-1089 |  | _uleb |  |
| `_enc` | 1092-1107 |  | _uleb, _sleb, from_bytes | DWARF pointer encoding at image offset o: (value as image offset or plain number, next offset). |
| `landing_pads` | 1110-1152 |  | get, _enc, len, from_bytes, decode, _uleb, _sleb, startswith (+2) | {landing pad: [(start, end)]}: the call-site ranges of each pad, from .eh_frame and the LSDAs. |
| `_lsda` | 1155-1173 |  | _enc, _uleb, append, setdefault |  |
| `_explore` | 1178-1207 |  | bits, explore, word, _run, _solve, any, get, path_preds (+3) | Targets of the table jump at br_pc over every path into its dispatch block, or None. |
| `_explore.explore` | 1184-1202 |  | _run, _solve, get, path_preds, set, explore |  |
| `_round` | 1210-1222 |  | _Cfg, _explore, _facts | Resolution of every br in brs over the blocks, facts and predecessors that the table edges `tables` give. |
| `_function` | 1225-1249 |  | get, _resolve_all, is_computed, items, int, nonzero, landing_pads | {br: set of targets or None} for the table-shaped brs of [entry, end); cached for the last function. |
| `_resolve_all` | 1252-1277 |  | range, set, items, _round, get, add |  |
| `table_targets` | 1282-1287 |  | get, is_computed, sorted, _function | Every target the `br` at br_pc can reach through a proved table index, anywhere in .text; None if unproved. |
| `resolve` | 1290-1299 |  | table_targets | Targets of the `br` at br_pc when it dispatches through a bounds-checked jump table inside [entry, end). |
| `_table_shape` | 1302-1312 |  | in_text, _refers | The br value is a code address, or address arithmetic over a loaded entry or an image address. |
| `_refers` | 1315-1331 |  | pop, in_image, extend, append, isinstance | e contains a load or an image address and something unknown or loaded. |
| `is_computed` | 1334-1345 |  | word, _table_shape, _is_br, _ends_block, _run, bits | True if the br register comes from address arithmetic (a table) rather than a load (a pointer call). |

## `recomp/layout.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `align_up` | 23-24 |  |  |  |
| `layout` | 27-40 |  | Path, append, align_up, ValueError, exists, Nso, str | [(name, base, size)] for the modules present in the ExeFS directory, in load order. |
| `write` | 43-55 |  | Path, mkdir, write_text, append, join, dumps, len, upper | layout.json for Python tools and layout.h for the runtime. |
| `read` | 58-61 |  | loads, read_text, int, Path | [(name, base, size)] from a layout.json written by write(). |

## `recomp/lifter.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `bits` | 26-27 |  |  |  |
| `sext` | 30-31 |  |  |  |
| `ones` | 34-35 |  |  |  |
| `ror` | 38-40 |  | ones |  |
| `replicate` | 43-47 |  | range |  |
| `decode_bit_masks` | 50-69 |  | ones, replicate, Unsupported, bit_length, ror |  |
| `hx` | 72-73 |  |  |  |
| `X` | 78-79 |  |  |  |
| `XS` | 82-83 |  |  |  |
| `W` | 86-87 |  |  |  |
| `WS` | 90-91 |  |  |  |
| `R` | 94-97 |  | WS, W, XS, X |  |
| `set_reg` | 100-107 |  |  | Statement writing expr to Rd (zero-extending 32-bit results). |
| `shift_expr` | 110-119 |  |  |  |
| `extend_expr` | 122-134 |  | X |  |
| `Insn.__init__` | 143-148 |  |  |  |
| `AsmInsn.__init__` | 155-160 |  |  |  |
| `is_fp_simd_dp` | 163-164 |  | bits |  |
| `is_ldst` | 167-168 |  | bits |  |
| `Lifter.__init__` | 172-180 |  | ValueError, SimdC |  |
| `Lifter.lift` | 182-196 |  | bits, Insn, dp_imm, branch_sys, ldst, dp_reg, fp_simd, hx | pc is absolute. Returns an Insn. |
| `Lifter.dp_imm` | 200-274 |  | bits, Unsupported, sext, Insn, R, decode_bit_masks, set_reg, hx (+2) |  |
| `Lifter.branch_sys` | 278-317 |  | Unsupported, bits, Insn, system, ones, sext, X, upper (+2) |  |
| `Lifter.system` | 319-360 |  | bits, get, Insn, Unsupported, format, set_reg, X |  |
| `Lifter.ldst` | 364-388 |  | bits, Unsupported, ldst_simd, ldst_excl, Insn, ldst_pair, ldst_reg, stg (+4) |  |
| `Lifter.stg` | 390-398 |  | Insn, bits, sext, XS, hx | STG (post-index, signed offset, pre-index). Horizon runs without MTE, so storing an allocation tag |
| `Lifter.ldst_excl` | 400-417 |  | XS, Insn, bits, casp, cas, excl_pair, set_reg, X |  |
| `Lifter.excl_pair` | 419-431 |  | Insn, X, W, set_reg | LDXP/LDAXP/STXP/STLXP. Two W registers form one 64-bit exclusive, two X registers one 128-bit. |
| `Lifter.cas` | 433-437 |  | Insn, X, set_reg | CAS{A}{L}{B,H}: Rs is the compare value and receives the old memory value. |
| `Lifter.casp` | 439-454 |  | Insn, Unsupported, set_reg, X, W | CASP{A}{L}: register pairs (Rs, Rs+1) compared and (Rt, Rt+1) stored as one 64- or 128-bit access. |
| `Lifter.atomic` | 456-474 |  | Insn, bits, set_reg, Unsupported, XS, X | LSE LD<op>{A}{L}{B,H} and SWP{A}{L}{B,H}: Rt receives the old memory value, Rs is the operand. |
| `Lifter.ldst_pair` | 476-509 |  | XS, Insn, bits, sext, Unsupported, append, set_reg, join (+2) |  |
| `Lifter.ldst_reg` | 511-559 |  | XS, insert, Insn, bits, append, sext, set_reg, hx (+6) |  |
| `Lifter.ldst_simd` | 561-593 |  | bits, Insn, add, get, append, AsmInsn, sext, Unsupported (+1) | FP/SIMD loads and stores are passed through as asm; GPR address regs are remapped. |
| `Lifter.dp_reg` | 597-707 |  | bits, Unsupported, Insn, R, get, shift_expr, str, set_reg (+8) |  |
| `Lifter.fp_simd` | 711-750 |  | Insn, bits, dp, AsmInsn, range |  |
| `cond_expr` | 753-754 |  | upper |  |
| `emit_asm_batch` | 757-805 |  | set, items, enumerate, sorted, join, append, len, Unsupported (+2) | Emit one inline-asm block for a run of FP/SIMD instructions. |

## `recomp/module.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `_read_encoded` | 18-32 |  | unpack_from, ValueError |  |
| `Module.__init__` | 36-46 |  | Nso, bytes, frombuffer, Lifter, OrderedDict, str |  |
| `Module.in_text` | 50-51 |  |  |  |
| `Module.in_image` | 53-54 |  | len |  |
| `Module.word` | 56-57 |  | int |  |
| `Module.read` | 59-62 |  | from_bytes | Little-endian integer of n bytes at guest address a (unrelocated image). |
| `Module.lift` | 66-79 |  | get, move_to_end, lift, len, popitem, word, Insn, hx | Lifted instruction at a; Unsupported becomes an rt_udf trap. |
| `Module.eh_frame_functions` | 83-101 |  | _read_encoded, range, append, len | Function starts from .eh_frame_hdr's binary search table (absolute addresses). |
| `Module.seeds` | 103-112 |  | set, sorted, eh_frame_functions, add, in_text | Known function starts: .eh_frame_hdr, exported FUNC symbols, R_AARCH64_RELATIVE targets in .text. |

## `recomp/nso.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `Nso.__init__` | 16-39 |  | read, hex, range, bytearray, _parse_mod0, unpack_from, append, len (+3) |  |
| `Nso.u32` | 41 |  | unpack_from |  |
| `Nso.u64` | 42 |  | unpack_from |  |
| `Nso._parse_mod0` | 44-96 |  | u32, get, symbol_count, rel, setdefault, cstr, range, u64 (+2) |  |
| `Nso.symbol_count` | 98-114 |  | max, u32, range | Number of .dynsym entries: DT_HASH nchain, else one past the last symbol a DT_GNU_HASH chain reaches. |
| `Nso.cstr` | 116-118 |  | index, decode |  |
| `Nso.imports` | 120-121 |  |  |  |
| `Nso.exports` | 123-124 |  |  |  |

## `recomp/patches.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `adrp` | 42-47 |  | PatchError |  |
| `Table.__init__` | 54-58 |  | list |  |
| `Table.spins_for` | 60-62 |  | items, get | {absolute back-edge address: absolute head address}. |
| `Table.for_module` | 64-71 |  | items, get, isinstance, adrp | {absolute address: [(set index, [words])]} with @page resolved. |
| `load` | 74-122 |  | enumerate, min, Table, splitlines, split, PatchError, len, append (+6) | Table from a patch file; mods is layout() output [(name, base, size)]. |
| `check` | 125-137 |  | items, word, get, in_text, PatchError, branch_target | Stops on a site whose original word differs from the module's. |
| `branch_target` | 140-148 |  |  | Target of the direct branch w at a (b, b.cond, cbz / cbnz, tbz / tbnz), or None. |
| `header_text` | 151-158 |  | join, len, enumerate |  |

## `recomp/regs.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `name` | 51-52 |  |  |  |
| `cpu` | 55-56 |  |  |  |
| `refs` | 59-61 |  | int, finditer, group | Registers text reads or writes, once per occurrence. |
| `written` | 64-65 |  | group, int, finditer |  |
| `Plan.__init__` | 69-74 |  | set |  |
| `Plan.decl` | 76-78 |  | join, name, cpu | Locals at the top of the function, loaded from the Cpu. |
| `Plan.resolve` | 80-92 |  | sub, join, replace, int, name, group, sorted, cpu | text of instruction i with its registers on the locals and its sync markers expanded. |
| `Plan.resolve.local` | 82-84 |  | int, name, group |  |
| `plan` | 95-131 |  | len, Counter, range, Plan, set, pop, union, sorted (+4) | texts[i]: instruction i's C with markers; succ[i]: successor indices inside the function; clean: instructions |

## `recomp/simd_c.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `lop` | 12-14 |  |  | C name of a lane op (enum in runtime/simd.h), with the unsigned flag. |
| `vu` | 17-18 |  |  |  |
| `vs` | 21-22 |  |  |  |
| `ut` | 25-26 |  |  |  |
| `VR` | 29-30 |  |  |  |
| `VQ` | 33-34 |  |  |  |
| `VWr` | 37-38 |  |  |  |
| `cond` | 41-42 |  | upper |  |
| `gen` | 45-47 |  | hx |  |
| `same` | 50-52 |  | gen | Lane-wise op, all operands the same size. |
| `lanes` | 55-56 |  |  |  |
| `shuf` | 59-60 |  | join, str |  |
| `u128` | 63-65 |  | hx |  |
| `vfp_expand_imm` | 82-89 |  |  |  |
| `simd_expand_imm` | 92-122 |  | sum, range, vfp_expand_imm |  |
| `SimdC.dp` | 130-200 |  | Unsupported, bits, crypto_aes, crypto_sha3, crypto_sha2, tbl, permute, ext (+19) |  |
| `SimdC.crypto_aes` | 204-210 |  | bits, Unsupported |  |
| `SimdC.crypto_sha3` | 212-224 |  | bits, Unsupported, int |  |
| `SimdC.crypto_sha2` | 226-233 |  | bits, get, Unsupported |  |
| `SimdC._imm5` | 238-242 |  | Unsupported, bit_length |  |
| `SimdC.scalar_copy` | 244-251 |  | _imm5, bits, Unsupported |  |
| `SimdC.copy` | 253-287 |  | _imm5, Unsupported, bits, VWr, set_reg, vu, shuf, VR (+2) |  |
| `SimdC.permute` | 289-308 |  | range, VWr, bits, Unsupported, lanes, vu, shuf, append (+1) |  |
| `SimdC.ext` | 310-318 |  | VWr, bits, Unsupported, shuf, VR, range |  |
| `SimdC.tbl` | 320-324 |  | bits, Unsupported |  |
| `SimdC.three_same` | 328-400 |  | lanes, Unsupported, bits, three_same_fp, three_same_scalar, vu, vs, VR (+5) |  |
| `SimdC._pair_idx` | 403-410 |  | lanes, list, range | Lane indices (into SHUF(a, b)) of the left / right operands of a pairwise op; for Q=0 the |
| `SimdC.three_same_scalar` | 412-436 |  | Unsupported, same, lop |  |
| `SimdC.three_same_fp` | 438-468 |  | get, bits, Unsupported, VWr, VQ, _pair_idx, upper, shuf (+1) |  |
| `SimdC.three_diff` | 472-503 |  | startswith, gen, bits, Unsupported, lop |  |
| `SimdC.misc2` | 507-573 |  | lanes, Unsupported, bits, misc2_fp, misc2_scalar, vu, vs, get (+9) |  |
| `SimdC.misc2_scalar` | 575-596 |  | Unsupported, same, gen, lop |  |
| `SimdC.misc2_fp` | 598-677 |  | VQ, Unsupported, bits, get, VWr, same, lop, lanes (+3) | FP two-register misc, vector and scalar. |
| `SimdC.across` | 681-694 |  | get, bits, Unsupported |  |
| `SimdC.scalar_pairwise` | 696-707 |  | get, bits, Unsupported, VR |  |
| `SimdC.modimm` | 711-728 |  | simd_expand_imm, bits, Unsupported, VWr, u128, VR, hx |  |
| `SimdC.shift_imm` | 732-805 |  | Unsupported, bits, bit_length, lanes, VWr, gen, vu, vs (+6) |  |
| `SimdC.indexed` | 809-866 |  | vu, lanes, shuf, get, gen, bits, VR, VWr (+6) |  |
| `SimdC._ftype` | 871-875 |  | bits, Unsupported |  |
| `SimdC.fp_dp3` | 877-883 |  | _ftype, bits |  |
| `SimdC.fp_dp2` | 885-892 |  | _ftype, bits, Unsupported |  |
| `SimdC.fp_dp1` | 894-925 |  | bits, get, Unsupported |  |
| `SimdC.fp_cmp` | 927-934 |  | _ftype, bits, Unsupported |  |
| `SimdC.fp_ccmp` | 936-940 |  | _ftype, bits, cond, hx |  |
| `SimdC.fp_csel` | 942-946 |  | _ftype, bits, cond |  |
| `SimdC.fp_imm` | 948-953 |  | _ftype, bits, Unsupported, hx, vfp_expand_imm |  |
| `SimdC.fp_fixed` | 955-969 |  | Unsupported, bits, set_reg, X, W |  |
| `SimdC.fp_int` | 971-995 |  | set_reg, bits, Unsupported, X, W |  |
| `SimdC.ldst` | 999-1013 |  | bits, Unsupported, ldst_struct, ldst_pair, ldst_reg, hx, sext |  |
| `SimdC.ldst_pair` | 1015-1041 |  | XS, bits, sext, Unsupported, append, join |  |
| `SimdC.ldst_reg` | 1043-1086 |  | XS, bits, append, Unsupported, join, hx, sext, extend_expr |  |
| `SimdC.ldst_struct` | 1088-1146 |  | XS, bits, Unsupported, get, append, join, range, X (+1) |  |
| `SimdC.crc` | 1151-1156 |  | set_reg, bits, bool, Unsupported, X, W |  |

## `recomp/vregs.py`

| Function | Lines | Signature | Calls | Purpose |
|---|---|---|---|---|
| `_statement_end` | 54-66 |  | ValueError, len | Index of the ';' ending the expression that starts at text[i]. |
| `rewrite` | 69-82 |  | sub, search, _statement_end, end, group, start | Lifted C on the Cpu's V registers -> the same on VB: lane pointers ((sa32 *)&c->v[n])[i] become vector lanes |
| `_args` | 85-103 |  | ValueError, len, append, strip | Top-level comma-separated arguments of the call whose '(' is at text[start - 1]; (args, end). |
| `_int` | 106-107 |  | int |  |
| `_helper` | 110-131 |  | ValueError, _int, set, range | (writes, reads) of a helper call; a = its arguments after (c, VB). |
| `effect` | 134-159 |  | set, finditer, search, group, _args, _helper, end, add (+2) | (written, read) V registers of one instruction's C (after rewrite()), or None when it cannot tell. |
| `Plan.__init__` | 163-168 |  | sorted |  |
| `Plan.decl` | 170-173 |  | join |  |
| `Plan.resolve` | 175-184 |  | join, sub, map, sorted, group | text with the V register syncs added next to the general registers' sync markers. |
| `plan` | 187-223 |  | len, sum, set, union, range, Plan, effect, pop (+1) | texts[i]: instruction i's C (rewritten, with regs.py's markers); succ, clean as for regs.plan; lazy: registers |

---

_Generated by `tools/map_docs.py`; do not edit._
