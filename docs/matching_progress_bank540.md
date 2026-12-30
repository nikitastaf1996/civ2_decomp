# Matching Progress — Bank 540 (2026-12-30)

Status snapshot for the graph-driven batch-matching campaign. HEAD at time of
writing: `48f7c17` (#1265), pushed to GitHub. This document describes the
working bank (`bank.json`), how batches were produced and verified, the
compiler/scheduling lemmas learned, dead ends, parked near-misses, and the
current call-graph frontier. It complements `README.md` (whose headline
splice counts use a broader accounting and are stale) — numbers below are
strictly the verified bank.

## 1. Bank accounting

- **540 keys** in `bank.json`: civ2 467 (450 @-O1 -G8, 17 @-O2 -G8), slus 73 (all @-O1 -G8).
- Game-function totals (README): civ2 1,427; slus 208. Bank coverage: civ2 467/1427 = 32.7%, slus 73/208 = 35.1%.
- `INCLUDE_ASM` stubs currently in the (uncommitted) spliced trees: civ2 game.c 502, slus game.c 81. Splice noise in `src/*/game.c`
  is a known side effect of `splice_matched.py` and is deliberately not
  committed; each commit carries only `bank.json` plus the new
  `gpu_out/seg2/func_*.seg.c` leaves.
- Preference: civ2 exacts at `-O1 -G8`; `-O2 -G8` exacts accepted when O1
  does not reach 0 (17 civ2 keys are O2). Batches of ≥5 exacts per commit
  preferred.

## 2. Batch history (summary)

Commits #847–#1243 (condensed): swarm phases banked the m2c-repairable mass;
recurring wins were pinned-register goto-mirrors, tied asm barriers at joins,
label-before-assignment delay-slot capture, asm `addu` copies that gcc would
copy-propagate away, and per-function flag choices. Notable: 14340-A41,
B0A04-A24, 18A24-A7, 18878-A3, 1C3E8-A7, 98980-C10, 662B4-D5, 8658C-A3,
9B488-B14, 7EB40-B14, 89878-B30, 41FC4-N1 (@O1+@O2), 19740-A2 (@O1+@O2),
14F10-A1 (@O1+@O2), 4989C-A2 (@O1+@O2), 9F980-A1 (@O1+@O2), B1FD4-A5 (@O1+@O2).

- #1244 `aa484d1` 1BE14-A1; #1245 `8146b4c` 19740-A2; #1246 195D8-A1; #1247 CEF5C-A3;
- #1248 1B124-A6 (packed struct); #1249 186E4-A7 (barrier on counter);
  #1250 1C860-A1+1D5D8-A1 twins; #1251 B0A04-A24; #1252 18A24-A7 (`$29` anchor);
  #1253 1B250-A2 (pad removal); #1254 18878-A3 (natural loop + goto epilogue);
  #1255 1C3E8-A7 (CD init retries).
- #1256 `395143c` tiny-leaf census: 54 leaves banked (bank 460→514). 127
  size-2 `jr $ra; nop` stubs are alignment padding mis-splits — skipped by
  policy. Trivial return-0/return-1/store leaves plus 10 drafted
  (`A28B8,B1EC4,AEB10,B8E78,1B628,B22F0,B2328,94AA4,300CC@O2,…`).
- #1257–#1259 slus debug-print family 19A24-A1, 198A4-A3, 19B9C-A1 (shared
  skeleton: `var_sp[0]=0`, GsInitGraph2, FntFlush, do-while VSync).
- #1260 8957C-B16 (asm slt compare + pre-branch `=1`); #1261 2BED4-A23
  (unconditional `a1+=1` before backedge fills both paths' delay).
- #1262 `0b4059b` slus 19C94-A3/19DD4-A2/19EFC-A1/1A004-A3 (CD-read family).
- #1263 `a935138` slus 1BAD4-A1, 1AA58-A2, 1AABC-A2, 1BA5C-A2, 1BCC0-A3.
- #1264 `daa60ba` slus 27244-A4 (literal asm `swl/swr`), civ2 198E8-A2
  (`(u32)>>1` → `srl`), D7DB8-A4 (asm `mult/addiu/mflo`), 26D68-A2
  (frame pad + load barriers).
- #1265 `48f7c17` (this batch, bank 532→540):
  - 5FF90-A2 jump-table switch; barrier on temp_s3 blocks known-zero copy.
  - 8C924-A14: func_80098768 takes a 3rd arg — (func_80098744 result)&7,
    computed in the jal delay slot; plain copies + pre-call andi.
  - C83D4-A7: duplicate chain-start `sll` on big path after the a1 check;
    gcc hoists it into the earlier branch delay (head placement A6 failed).
  - B5E68-A7: return codes assigned inside goto blocks (hoist into branch
    delays), loads via pinned temp_s0 (avoid s3 base alloc), asm
    `mult/lw/mflo` block + asm `addu a1,zero` before final jal.
  - 7D110-A6: ret-head duplicate `slti` + tied barrier → slti lands in
    the `bgez` delay; remaining rawdiff2 gp_rel hunks are artifacts
    (score 0 / bank_add authoritative).
  - 8F758-A15: s32 return makes v0=1 init live; ret1 barrier blocks
    crossjump; split ret/ret1ret labels zero v0 only on loop-exit path.
  - C84F0-A2: asm `addu v1,v1,v0` forces dest register; asm a1=0.
  - C855C-A2: shared join `temp_v0 = temp_s0 + temp_v0` (operand order)
    for both dispatcher arms; else-arm s0+=s1 falls into j delay.

Full commit list #847–#1265: Appendix A.

## 3. Workflow (how a batch is produced)

Toolchain env (sandbox no-sudo install under `/home/user/.tmp_as`):

```bash
export PATH=/home/user/.tmp_as/shim:$PATH \
  LD_LIBRARY_PATH=/home/user/.tmp_as/root/usr/lib/x86_64-linux-gnu \
  PYTHONPATH=/home/user/.tmp_as/pylibs CIV2_BANK=$PWD/bank.json
cd /home/user/civ2_decomp_inspect
```

1. Pick frontier targets from the call graph (`queue291.py` →
   `work28/queue291.json`): smallest instruction counts first; leaves with
   all callees banked. Rerun the graph after every banking batch.
2. Print the retail listing (`A.target_listing(bin, func)`), draft C with
   pinned register variables (`register s32 temp_x __asm__("$N")`),
   goto-mirror structure, and score with `run.score` (O1 and O2) +
   `rawdiff2.py` hunks.
3. Iterate one scheduling fix at a time from the best-scoring base.
4. **Verify with `tools/bank_add.py <draft.c> <func> --bin <bin> --opt "-O1 -G8"`
   — `score()==0` is necessary, not sufficient. Check the draft's function
   definition line matches the banked name before trusting rawdiff2.**
5. Chain with `&&`: bank_add each exact → `tools/splice_matched.py` → copy
   leaves to `gpu_out/seg2/func_<SHORT>.seg.c` → copy `bank.json` to
   `/home/user/bank.json` → snapshot prior bank in `work28/bank<N>.json` →
   commit only `bank.json` + seg leaves.
6. Push with a user-supplied inline PAT (never stored in any file/remote):
   `git push https://x-access-token:<PAT>@github.com/nikitastaf1996/civ2_decomp.git main`
   then `git update-ref refs/remotes/origin/main HEAD`.

Pitfalls: wrong `--bin` crashes rawdiff2/bank_add (missing .s); Python
`str.replace` replaces ALL — assert counts; wrong-arity or void/value
callee declarations hide arg copies or fail compilation (score None);
`"+r"` asm operands fail — use `"=r"/"0"` tied form; clobber by name
fails — use `"$6"`.

## 4. Lemmas (what works)

- **Delay-slot capture:** a plain unconditional statement immediately before
  a branch (or as first fallthrough statement) can be stolen into the delay
  slot — but only if gcc keeps it live. Dead assignments are deleted before
  reorg; make them live (return value, tied barrier, real use) or duplicate
  the statement on the taken path (C83D4-A7, 7D110-A6) so crossjumping
  hoists the common copy into the delay. Asm statements are NOT stolen.
- **Label before assignment:** `label: temp_a0 = ...; if(...)` claims the
  delay slot / forces reload before jal (1C3E8-A7, 19C94-A3). A label before
  a gate `if` joins fallthrough paths into one path (8C924).
- **Unconditional ops before a backedge branch execute on the skip path too**
  (their "delay" is the fallthrough branch's) — write them unconditional in C
  (2BED4-A23, 1BCC0-A3, 8F758 inc-in-j-delay).
- **Asm copies force moves gcc copy-propagates away:**
  `addu %0,%1,$zero` into a pinned temp (1A004-A3, 1AA58-A2, C84F0-A2);
  asm avoids the jal-delay `li` steal for constant args (1BA5C-A2, B5E68-A7);
  asm `sll`/`slt`/`addiu` force chain starts and compares (B0A04-A12, 8957C-B16).
- **Literal asm instruction blocks place insns exactly** where C scheduling
  cannot: `swl/swr` packed stores (27244-A4), `mult/addiu/mflo` (D7DB8-A4),
  `mult/lw/mflo` latency interleave (B5E68-A7), `nor/srl` return (7D110).
- **Tied barriers** (`"" : "=r"(x) : "0"(x)`) on the CSE source / counter /
  andi result keep values live across calls and joins (186E4-A7, 662B4-D5,
  8C924 early attempts). A barrier in a shared exit block blocks crossjump
  duplication (8F758-A15 ret1).
- **Return-code-in-branch-delay:** assign the code inside the goto block;
  gcc hoists it into the preceding branch delay (B5E68-A3/A4, cf. B0A04-A23).
- **Split return labels** separate paths that set different return values
  but share an epilogue (8F758 ret vs ret1ret); a single joint `return temp`
  with preceding unconditional assigns is the alternative (C855C join).
- **Operand/order details matter:** `(u32)x>>1` emits `srl` not `sra`
  (198E8-A2); `temp_v0 = temp_s0 + temp_v0` vs `+=` flips addu operands
  (C855C-A2); or-operand order (19740-A2); load order (1BF20-A2).
- **Pinning:** pin arg-copy callee-saved temps and chain results in their
  retail registers; pin a0/a1/a2 leaving v0 free (9B488-B14); t2 pin is
  $10 not $14. Minimal pin sets sometimes beat full sets (13F50-A5);
  unpinning a wrongly-pinned temp can fix rotation (90D5C-A3). `$29`
  barrier as first statement anchors the frame (18A24-A7). Frame pads
  force `addiu sp` but overshoot easily — try removing (1B250-A2).
- **Structure:** goto-mirror shared tails beat duplicated blocks (crossjump
  merges distinct tails unless a plain stealable statement distinguishes
  them, 8F4A8-A4→A5); natural loop + `goto epilogue` (18878-A3); stmt inside
  goto block hoists into branch delay (B0A04-A23); increment AFTER guarded
    call (1B9A0-A3); test saved call result, increment counter via pinned-$v0
  temp after the call (19C94-A3).
- **Data types:** `__attribute__((packed))` from unaligned bases forces
  lwl/lwr/swr (1B124-A6); separate extern per struct field (1B738/1B794);
  identical twins bank by sed rename (1C860/1D5D8); near-duplicates template
  from a banked sibling (19EFC from 19DD4-A2). Plain `=0` on a pinned reg
  emits `addu rd,$zero,$zero`, never nop — apparent nop diffs are scheduling.
- **Verification:** bank_add/score are authoritative over rawdiff2 for
  `%gp_rel` and jump-table words (rawdiff2 shows gp_rel as `0($gp)` hunks
  even at score 0, e.g. 7D110-A6; switch tables appear as missing `.word`
  lines in cand, e.g. 5FF90).

## 5. Dead ends (do not retry)

- Redundant re-sets of a constant/mode do not defeat CSE of a delay-slot
  `addiu a0,K` (1C03C-A6..A9, 1C588-A9..A15) — label placement does.
- Barriers/asm on a `+=1` statement flip block layout instead of fixing
  the delay (2C08C-A14/A16/A18). Volatile pinned temps can grow the frame
  (1C1D4-A6, 1C588-A15).
- Combining several delay fixes at once breaks scheduling — one at a time
  from a known-good base (B0A04-A22).
- C-level reordering/single-expr fusion cannot fix mult-delay placement
  (D7DB8-A2/A3) — use an asm mult block. Statement reordering cannot put
  a post-call `andi` in the next jal delay — check callee arity first
  (8C924: the andi is a 3rd-arg setup from the previous call).
- Duplicate chain-start on the wrong path: head-of-block copy emits an
  extra insn (C83D4-A6); the copy must sit after the intermediate check
  on the taken path (A7). Ret-head duplicates without a barrier are
  deleted as dead (7D110-A4/A5 → A6 with barrier works).
- `char*` constant-offset loads emit aligned lw/sw (1B124-A1); packed
  offsets must be 0/4/8/0xC, tail bytes need s8. Signed temp `>>1` emits
  `sra` where retail has `srl` (198E8-A1).
- Per-function dead variants are recorded with each parked near-miss below.

## 6. Parked near-misses (best draft / blocker)

Draft files live in the sandbox workspace `work28/leaf_<SHORT>-<VAR>.c`
(banked leaves are preserved in `bank.json` + `gpu_out/seg2/`).

| Function | Best | Blocker |
|---|---|---|
| civ2 `8F4A8` | A5 @22@O1/@29@O2 | zeroing addu in branch delays; found-path beq vs j+delay |
| civ2 `30488` | E27 @1@O2 (E32 rechecked @528) | `lb $v0`/`srav $v0` same-reg delay clobber; cand55 vs tgt54 |
| slus `2C08C` | A6 @2/@8 | `temp_a1+=1` in j delay vs retail before j |
| civ2 `CB0F0` | A4/A6 @2 | cand nop vs tgt `sll v0,t0,4` in backedge delay |
| slus `184C0` | Z4 @1 | shift in loop body ≠ retail backedge-delay re-shift |
| civ2 `9B114` | @1 | gcc jump-threads goto past `if(v0==0)`; G1–AL1 exhausted |
| civ2 `A8718` | @8@O2 | — |
| civ2 `B097C` | @9 | — |
| slus `1C588` | A8 @11@O1/@17@O2 | missing `addiu a0,9` in CdControl beqz delay (A9–A15 dead) |
| slus `1C1D4` | A3 @22@O1/@39@O2 | — |
| civ2 `47C9C` | A3/A4 @12 | — |
| civ2 `C68A8` | @12 | beqz vs tgt bnez + missing j/delay |
| slus `13F50` | A5 @15 | digit-loop reg rotation; dead slti at exit |
| slus `B072C` | A6 @17 | missing `addiu sp,-8` prologue; extra in blez delay |
| civ2 `B20E4` | N1 @22/@22 | missing `srl v0,a1,31` pre-mult; 2 nops after mflo |
| civ2 `B2B10` | @36 | — |
| slus `2B228` | A2/A3 @38 | slti dst a3/t2 vs tgt v0; buf ptr t2 vs a3; extra nop |
| slus `1C03C` | A9 @30/@38 | tgt-only `addiu a0,0xE/2`, final beqz+`addiu a0,3`; cand38 vs tgt42 |
| slus `1C2D8` | A2 @61/@64 | gcc materializes `addiu s0,sp,24` vs tgt `addiu a2,sp,0x18` |
| civ2 `70CD4` | A4 @41/@55 | a2=0 hoist / inner sh into bnez delay |
| civ2 `CA9C8` | A3 @77/@66 | gcc steals chain addu into compare delay over sll |
| civ2 `7B810` | B2 @50 | frame cand 0x28 vs tgt 0x20; tail |
| slus `2BDDC` | @34 | copy order; extra nop; tail reload |
| civ2 `98BB4` | @64 | re-read listing first |
| civ2 `2E70C` | F1/F12 @55, F17/F20 @54 | tgt duplicates chain-start sll into both branch delays |
| civ2 `E065C` | A6p6/A7 @36 | — |
| civ2 `94B1C` | T1 @5@O1/@2@O2 | tiny leaf |
| civ2 `1452C` | T1 @8 | tiny leaf |
| civ2 `14494` | T1 @7 | tiny leaf |
| civ2 `142BC` | undrafted | `andi v0,v0,0xFF` in jr delay |

## 7. Call-graph state @bank540 (queue291)

- Frontier: 61 functions (≥1 unbanked callee), leaves: 186.
- Smallest frontier:

| Bin | Function | Insns | | |
|---|---|---:|---:|---:|
| civ2 | `func_800C8720` | 39 | 1 | 1 |
| slus | `func_8002C08C` | 46 | 1 | 1 |
| civ2 | `func_80030488` | 48 | 2 | 2 |
| civ2 | `func_800E065C` | 51 | 1 | 3 |
| civ2 | `func_8002E70C` | 54 | 1 | 3 |
| civ2 | `func_8007B810` | 57 | 32 | 2 |
| slus | `func_8002BDDC` | 58 | 1 | 1 |
| civ2 | `func_80098BB4` | 61 | 5 | 2 |
| civ2 | `func_80047C9C` | 67 | 4 | 4 |
| civ2 | `func_8008F4A8` | 68 | 5 | 3 |
| civ2 | `func_8004A058` | 78 | 4 | 1 |
| slus | `func_800270FC` | 79 | 1 | 1 |
| civ2 | `func_8001D720` | 80 | 5 | 2 |
| civ2 | `func_800996A4` | 82 | 1 | 1 |
| civ2 | `func_8007D264` | 88 | 6 | 3 |
| civ2 | `func_80026BE0` | 88 | 2 | 1 |
| civ2 | `func_8008F5CC` | 91 | 2 | 3 |
| slus | `func_800207EC` | 91 | 1 | 1 |
| slus | `func_80027EC4` | 91 | 1 | 1 |
| slus | `func_8002A87C` | 91 | 1 | 1 |

- Big tiers still frontier: `79B2C` (244 insns), `858C0` (253), `89D20` (2344, mega — defer).
- Largest leaves (by fanin): civ2 B20E4 (fanin 20), C68A8 (8), 42078 (4),
  CEB2C/AF5CC/2635C/B1408 (3); slus 1A648 (fanin 3). Most size-2 leaves are
  `jr $ra; nop` padding mis-splits — skip by policy.

## 8. Resume path

1. Smallest frontier: civ2 `C8720` (39), slus `2C08C` (46, parked A6 @2),
   civ2 `30488` (48, parked E27 @1@O2), `E065C` (51), `2E70C` (54),
   `7B810` (57), slus `2BDDC` (58), `98BB4` (61), `47C9C` (67), `8F4A8` (68).
2. Then older parked near-misses in §6 (several are single delay-slot hunks:
   30488, CB0F0, 184C0, 9B114, 2C08C).
3. Rerun `queue291.py` after each banking batch; snapshots are kept as
   `work28/queue291_at<N>.json` / `work28/bank<N>.json`.

## Appendix A — Match commits #847–#1265

(116 match commits; hash + title as recorded in git.)

- `ca4bbc3` seg corp: func_800C8368 (#870) banked source
- `7f78232` Match civ2 func_800B3FE4 (#890)
- `ab423cc` Match civ2 func_8009CA14 (#891)
- `8122a81` Match civ2 func_800A25A0 (#892)
- `2aaa522` Match civ2 func_800B24F4 (#893)
- `4cdad58` Match civ2 func_8002FBE8 (#894)
- `be72b15` Match civ2 func_800AD88C (#895)
- `d516bac` Match civ2 func_800857CC (#896)
- `656bbce` Match civ2 func_800C80D4 (#897)
- `5bfc390` Match civ2 func_8005419C (#898)
- `ff0c07d` Match civ2 func_80088788 (#899)
- `99689db` Match civ2 func_800C8658 (#900)
- `ed6549a` Match civ2 func_800948AC (#901)
- `8b8ceaa` Match civ2 func_800A2A68 (#902)
- `2f55507` Match civ2 func_800A4958 (#903)
- `86a2a4a` Match civ2 func_800CB254 (#904)
- `49fd93f` Match civ2 func_800894F4 (#905)
- `ce19d8b` Match civ2 func_80099124 (#906)
- `35f008f` Match civ2 func_800A3A04 (#907)
- `e52f397` Match civ2 func_800A4A4C (#908)
- `c78c2fe` Match civ2 func_80089430 (#917)
- `0388f1b` Match civ2 func_800CED94 (#918)
- `2d6ab6a` Match civ2 func_8007B6FC (#919)
- `e0e4de2` Match civ2 func_8007B798 (#920)
- `50cdc89` Match civ2 func_80098324 (#930)
- `1c5ea1b` Match civ2 func_8001470C (#953)
- `4423658` Match slus func_8001B074 (#954)
- `2490573` Match civ2 func_800CAC4C (#955)
- `b2f7aae` Match civ2 func_800144FC (#985)
- `330a2f2` Match civ2 func_800145C8 (#994)
- `37bd05d` Match civ2 func_800917A4 (#995)
- `8d989b9` Match civ2 func_800CEF38 (#1053)
- `8645cf5` Match civ2 func_800CEE08 (#1062)
- `03de76b` Match civ2 func_800C87C0 (#1067)
- `75e7117` Match civ2 func_80067F34 (#1070)
- `b8290d7` Match civ2 func_800B1230 (#1071)
- `ca5efbb` Match civ2 func_800A13C4 (#1074)
- `316cbbb` Match civ2 func_80097504 (#1075)
- `8399316` Match civ2 func_8007B72C (#1087)
- `2291eed` Match civ2 func_800929B8 (#1088)
- `747806c` Match civ2 func_80072A28 (#1090)
- `19b5c40` Match civ2 func_800CEAA8 (#1091)
- `5554c5d` Match civ2 func_800B322C (#1092)
- `41ef395` Match civ2 func_80085CFC (#1093)
- `9bbfab8` Match civ2 func_80098404 (#1116)
- `621d684` Match civ2 func_800D89C0 (#1117)
- `118e508` Match civ2 func_8007CE2C (#1123)
- `acc297a` Match civ2 func_800D627C (#1129)
- `bb27b10` Match civ2 func_800CEE9C (#1135)
- `70a8812` Match civ2 func_800C6B5C (#1138)
- `b703c14` Match civ2 func_800988E8 (#1144)
- `22c052c` Match civ2 func_800985C8 (#1150)
- `c6b24a8` Match civ2 func_800A2BB8 (#1160)
- `966ef94` Match civ2 func_8007E648 (#1161)
- `63bb259` Match civ2 func_80098378 (#1162)
- `77f6758` Match civ2 func_80089B20 (#1175)
- `451ffaf` Match civ2 func_80099828 (#1176)
- `a3b4948` Match civ2 func_8007D62C (#1183)
- `d05b566` Match civ2 func_8004EEFC (#1184)
- `c7f3273` Match civ2 func_800DEEC4 (#1187)
- `4cbb3ad` Match civ2 func_80089BA4 (#1188)
- `8fe2495` Match civ2 func_8008E990 (#1189)
- `e7b0e04` Match slus func_8001863C (#1190)
- `faa597d` Match civ2 func_8005B7F4 (#1191)
- `fe77314` Match civ2 func_8009205C (#1192)
- `955579b` Match civ2 func_800DEFB0 (#1193)
- `9bd82a4` Match slus func_8001A20C (#1194)
- `d1eaf6f` Match civ2 func_800D0984 (#1195)
- `e5cc5a2` Match civ2 func_800DEF04 (#1196)
- `617a070` Match civ2 func_800B07CC (#1197)
- `eef483d` Match civ2 func_80077AF0 (#1198)
- `726a018` Match slus func_8001B6C0 (#1221)
- `32c6e04` Match civ2 func_8004989C (#1222)
- `799b345` Match civ2 func_8002E690 (#1223)
- `6fb19e2` Match civ2 func_80029CFC (#1224)
- `3f0cd4d` Match slus func_8001891C (#1225)
- `71cc5b4` Match slus func_80018510 (#1226)
- `a80ec5b` Match civ2 func_80041FC4 (#1227)
- `d25ed6b` Match slus func_8001A29C (#1228)
- `79b852f` Match civ2 func_800D5EB0 (#1229)
- `e497d37` Match civ2 func_80098A7C (#1230)
- `86d87c7` Match slus func_8001B9A0 (#1231)
- `831c2ce` Match civ2 func_80014F10 (#1232)
- `23b08d2` Match civ2 func_8006B7F8 (#1233)
- `ea51ae3` Match slus func_8001D874 (#1234)
- `83653c1` Match slus func_8001BF20 (#1235)
- `75a644b` Match civ2 func_80094CF8 (#1236)
- `117ebe3` Match civ2 func_80094DC8 (#1237)
- `f68c016` Match civ2 func_80091428 and func_800914AC (#1238)
- `a2d51bd` Match civ2 func_800912F8 and func_80091390 (#1239)
- `f1fb859` Match civ2 func_80090D5C and func_80090E40 (#1240)
- `8ea091c` Match civ2 func_800D5F6C (#1241)
- `579a1c6` Match slus func_8001B738 and func_8001B794 (#1242)
- `29b22b1` Match slus func_8001B8E4 (#1243)
- `aa484d1` Match slus func_8001BE14 (#1244)
- `8146b4c` Match slus func_80019740 (#1245)
- `42af50b` Match slus func_800195D8 (#1246)
- `2578205` Match civ2 func_800CEF5C (#1247)
- `77f9224` Match slus func_8001B124 (#1248)
- `dda57ed` Match slus func_800186E4 (#1249)
- `1c2e57b` Match slus func_8001C860 and func_8001D5D8 (#1250)
- `8e9d142` Match civ2 func_800B0A04 (#1251)
- `08c9727` Match civ2 func_80018A24 (#1252)
- `39e8bb1` Match slus func_8001B250 (#1253)
- `3354996` Match slus func_80018878 (#1254)
- `bdd3094` Match slus func_8001C3E8 (#1255)
- `395143c` Match 54 tiny civ2/slus leaves (#1256)
- `abfd7d5` Match slus func_80019A24 (#1257)
- `2f8e09c` Match slus func_800198A4 (#1258)
- `32b5ea7` Match slus func_80019B9C (#1259)
- `2f2f7f3` Match civ2 func_8008957C (#1260)
- `0a978f3` Match slus func_8002BED4 (#1261)
- `0b4059b` Match slus func_80019C94, func_80019DD4, func_80019EFC, func_8001A004 (#1262)
- `a935138` Match slus func_8001BAD4, func_8001AA58, func_8001AABC, func_8001BA5C, func_8001BCC0 (#1263)
- `daa60ba` Match slus func_80027244, civ2 func_800198E8, func_800D7DB8, func_80026D68 (#1264)
- `48f7c17` Match civ2 func_8005FF90, func_8008C924, func_800C83D4, func_800B5E68, func_8007D110, func_8008F758, func_800C84F0, func_800C855C (#1265)

