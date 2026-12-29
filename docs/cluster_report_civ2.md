# Diff-pattern clusters (civ2, queue diffs <= 40)

- functions scored: 124 (compile-failed 0, no draft 0)
- total differing regions: 844
- drafts: raw m2c cache, compiled with each function's queue opt
- region data: `/tmp/cluster_regions.pkl` (per-region: func, opt, kind, raw lines, signatures, prev/next retail insn)
- caveat: queue rows whose best variant is `pinned`/`widen`/`w2` are rescored here from the raw m2c draft, so their region counts can exceed the queue diffs
- caveat: trailing zero words are trimmed only in excess of the target's own trailing zeros (see align_diff.py) — a naive trim fabricates one phantom `missing nop` region per longer-than-target function

## Level `immfold` — 86 clusters covering >= 2 functions

### 34 funcs, 53 regions, ~53 insns touched
- candidate: `addu r r r`
- retail:    `addu r r r`
- e.g. func_8007D464 (-O1 -G8):
    - C `addu a0,s5,a0` | R `addu $a0, $s6, $a0`
- functions: func_80016AF4, func_8002A700, func_8002E5E0, func_80067A3C, func_80071828, func_80072AD8, func_80075228, func_80075924, func_8007D464, func_80084B84, func_80084C34, func_80088BD8 ...

### 16 funcs, 22 regions, ~22 insns touched
- candidate: `addiu r r n`
- retail:    `addiu r r n`
- e.g. func_80042554 (-O1 -G8):
    - C `addiu v1,v1,824` | R `addiu $a0, $a0, 0x338`
- functions: func_8002B864, func_8002E5E0, func_80042554, func_80067A3C, func_80071828, func_80084B84, func_80084C34, func_80088BD8, func_8008E990, func_80091530, func_80094544, func_8009F460 ...

### 15 funcs, 19 regions, ~19 insns touched
- candidate: `sll r r n`
- retail:    `sll r r n`
- e.g. func_80042ABC (-O1 -G8):
    - C `sll v1,s0,0x2` | R `sll $v0, $s0, 2`
- functions: func_80041FC4, func_80042ABC, func_8004DEC0, func_8005419C, func_80075228, func_80075924, func_80077C90, func_800894F4, func_800897F4, func_80096658, func_8009F6B4, func_800B097C ...

### 12 funcs, 14 regions, ~14 insns touched
- candidate: `(nothing)`
- retail:    `addiu r r n`
- e.g. func_800A392C (-O1 -G8):
    - C `` | R `addiu $s0, $s1, 0x8C`
- functions: func_8002E5E0, func_80085784, func_800857CC, func_80085864, func_800948AC, func_80094998, func_800A36C4, func_800A392C, func_800A8F94, func_800B12C0, func_800B3FE4, func_800C7AC8

### 9 funcs, 11 regions, ~11 insns touched
- candidate: `sw r n(r)`
- retail:    `sw r n(r)`
- e.g. func_8007199C (-O1 -G8):
    - C `sw v0,0(at)` | R `sw $v1, %lo(D_80158F28)($at)`
- functions: func_80014340, func_80045290, func_8007199C, func_800AEA2C, func_800BBCE8, func_800BEA94, func_800C0BC8, func_800C2198, func_800C3AB4

### 9 funcs, 10 regions, ~10 insns touched
- candidate: `addu r r r`
- retail:    `(nothing)`
- e.g. func_80090C5C (-O1 -G8):
    - C `move a0,v0` | R ``
- functions: func_80016138, func_80016AF4, func_80067A3C, func_80084B84, func_80084C34, func_80090C5C, func_80094544, func_800A250C, func_800DA388

### 8 funcs, 8 regions, ~8 insns touched
- candidate: `addiu r r n`
- retail:    `(nothing)`
- e.g. func_80042ABC (-O1 -G8):
    - C `addiu s0,s1,904` | R ``
- functions: func_80042ABC, func_8007199C, func_8008F8A0, func_800947A4, func_800AD88C, func_800BBCE8, func_800BC964, func_800BEA94

### 7 funcs, 9 regions, ~9 insns touched
- candidate: `slt r r r`
- retail:    `slt r r r`
- e.g. func_8007D464 (-O1 -G8):
    - C `slt v0,s4,v0` | R `slt $v0, $s5, $v0`
- functions: func_80067A3C, func_8007D464, func_80088BD8, func_8008F8A0, func_800A4958, func_800BFA3C, func_800C8368

### 7 funcs, 7 regions, ~7 insns touched
- candidate: `(nothing)`
- retail:    `addiu r r -n`
- e.g. func_80042ABC (-O1 -G8):
    - C `` | R `addiu $s0, $s0, -0x28`
- functions: func_80013F50, func_80042ABC, func_80085784, func_80085864, func_800948AC, func_800A25A0, func_800B98D0

### 7 funcs, 7 regions, ~7 insns touched
- candidate: `addiu r r -n`
- retail:    `addiu r r -n`
- e.g. func_800DA388 (-O1 -G8):
    - C `li v1,-1` | R `addiu $v0, $zero, -0x1`
- functions: func_80084B84, func_80084C34, func_800B9840, func_800BFA3C, func_800C6728, func_800CEB2C, func_800DA388

### 6 funcs, 8 regions, ~8 insns touched
- candidate: `addiu r r n`
- retail:    `addu r r r`
- e.g. func_800C67FC (-O1 -G8 -fschedule-insns -fschedule-insns2):
    - C `addiu a0,s0,772` | R `addu $a0, $s1, $zero`
- functions: func_8001E7E8, func_80042ABC, func_800A392C, func_800A8F94, func_800C67FC, func_800C7AC8

### 5 funcs, 8 regions, ~16 insns touched
- candidate: `addu r r r | lw r n(r)`
- retail:    `addu r r r | lb r n(r)`
- e.g. func_8007D464 (-O1 -G8):
    - C `addu at,at,s0` | R `addu $at, $at, $s2`
    - C `lw a0,0(at)` | R `lb $a0, %lo(D_8011AC24)($at)`
- functions: func_8002A700, func_80075924, func_8007D464, func_8008F8A0, func_800BFA3C

### 5 funcs, 8 regions, ~8 insns touched
- candidate: `addu r r r`
- retail:    `addiu r r n`
- e.g. func_800BC964 (-O2 -G0):
    - C `move a0,s0` | R `addiu $a0, $s0, 0x2C`
- functions: func_8008F8A0, func_800BBCE8, func_800BC964, func_800BEA94, func_800CEB2C

### 6 funcs, 6 regions, ~6 insns touched
- candidate: `(nothing)`
- retail:    `addu r r r`
- e.g. func_800CB094 (-O1 -G8 -fschedule-insns -fschedule-insns2):
    - C `` | R `addu $t1, $t0, $zero`
- functions: func_80074D5C, func_800857CC, func_800894F4, func_8008E990, func_800B8F0C, func_800CB094

### 5 funcs, 5 regions, ~15 insns touched
- candidate: `addu r r r | lw r n(r)`
- retail:    `addu r r r | lw r n(r) | lw r n(r)`
- e.g. func_800C67FC (-O1 -G8 -fschedule-insns -fschedule-insns2):
    - C `move a1,s1` | R `addu $a1, $s2, $zero`
    - C `lw ra,24(sp)` | R `lw $ra, 0x1C($sp)`
    - C `` | R `lw $s2, 0x18($sp)`
- functions: func_8001E7E8, func_8002E5E0, func_800A8F94, func_800C67FC, func_800C7AC8

### 5 funcs, 5 regions, ~15 insns touched
- candidate: `addiu r r -n | sw r n(r) | sw r n(r)`
- retail:    `addiu r r -n | sw r n(r) | sw r n(r)`
- e.g. func_80092A2C (-O1 -G8):
    - C `addiu sp,sp,-24` | R `addiu $sp, $sp, -0x20`
    - C `sw ra,20(sp)` | R `sw $ra, 0x1C($sp)`
    - C `sw s0,16(sp)` | R `sw $s0, 0x18($sp)`
- functions: func_8005419C, func_80077E04, func_80091530, func_80092A2C, func_800B47B4

### 5 funcs, 5 regions, ~10 insns touched
- candidate: `(nothing)`
- retail:    `sw r n(r) | sw r n(r)`
- e.g. func_800A3FB0 (-O2 -G8 -fno-strength-reduce):
    - C `` | R `sw $ra, 0x18($sp)`
    - C `` | R `sw $s1, 0x14($sp)`
- functions: func_8002A700, func_80072AD8, func_800A250C, func_800A3FB0, func_800CB254

### 5 funcs, 5 regions, ~5 insns touched
- candidate: `lw r n(r)`
- retail:    `lw r n(r)`
- e.g. func_80085170 (-O1 -G8):
    - C `lw a2,52(sp)` | R `lw $v0, 0x30($sp)`
- functions: func_80085170, func_8009270C, func_800964C8, func_800A8F94, func_800D5EB0

### 5 funcs, 5 regions, ~5 insns touched
- candidate: `(nothing)`
- retail:    `bne r r T`
- e.g. func_80042ABC (-O1 -G8):
    - C `` | R `bne $s2, $s0, .L80042B48`
- functions: func_80042ABC, func_8009CA14, func_800A250C, func_800A392C, func_800D8B4C

### 5 funcs, 5 regions, ~5 insns touched
- candidate: `sll r r n`
- retail:    `(nothing)`
- e.g. func_800C80D4 (-O1 -G8):
    - C `sll s0,s0,0x2` | R ``
- functions: func_80099124, func_800B2B10, func_800B47B4, func_800BFA3C, func_800C80D4

### 4 funcs, 6 regions, ~6 insns touched
- candidate: `nop`
- retail:    `addiu r r n`
- e.g. func_80042ABC (-O1 -G8):
    - C `nop` | R `addiu $s0, $s1, 0x308`
- functions: func_80042ABC, func_8007199C, func_800B3FE4, func_800C6728

### 4 funcs, 4 regions, ~12 insns touched
- candidate: `addiu r r -n | sw r n(r)`
- retail:    `addiu r r -n | sw r n(r) | sw r n(r)`
- e.g. func_8002E5E0 (-O1 -G8):
    - C `addiu sp,sp,-32` | R `addiu $sp, $sp, -0x28`
    - C `sw ra,28(sp)` | R `sw $ra, 0x20($sp)`
    - C `` | R `sw $s3, 0x1C($sp)`
- functions: func_8002E5E0, func_80084B84, func_80084C34, func_800A3A04

### 4 funcs, 4 regions, ~4 insns touched
- candidate: `lw r n(r)`
- retail:    `lh r n(r)`
- e.g. func_8009F460 (-O1 -G8):
    - C `lw v0,0(at)` | R `lh $v0, %lo(D_8010D6B6)($at)`
- functions: func_80075228, func_800897F4, func_8009F460, func_800C8658

### 4 funcs, 4 regions, ~4 insns touched
- candidate: `(nothing)`
- retail:    `jal T`
- e.g. func_8009F6B4 (-O1 -G8):
    - C `` | R `jal func_800FABA4`
- functions: func_8001E7E8, func_80077E04, func_8009F6B4, func_800B3FE4

### 4 funcs, 4 regions, ~4 insns touched
- candidate: `(nothing)`
- retail:    `sw r n(r)`
- e.g. func_80016138 (-O2 -G8):
    - C `` | R `sw $ra, 0x20($sp)`
- functions: func_80016138, func_80045290, func_80094998, func_800D8C58

### 4 funcs, 4 regions, ~4 insns touched
- candidate: `nop`
- retail:    `addu r r r`
- e.g. func_80094998 (-O2 -G8 -fno-strength-reduce):
    - C `nop` | R `addu $a0, $s0, $zero`
- functions: func_80074D5C, func_80094998, func_800A250C, func_800B12C0

### 3 funcs, 5 regions, ~5 insns touched
- candidate: `sh r n(r)`
- retail:    `sh r n(r)`
- e.g. func_800C80D4 (-O1 -G8):
    - C `sh v0,692(s1)` | R `sh $v0, 0x2B4($s0)`
- functions: func_8001416C, func_800C80D4, func_800D5EB0

### 3 funcs, 5 regions, ~5 insns touched
- candidate: `lw r n(r)`
- retail:    `lb r n(r)`
- e.g. func_800894F4 (-O1 -G8 -fschedule-insns -fschedule-insns2):
    - C `lw v0,0(at)` | R `lb $v0, %lo(D_80113ED9)($at)`
- functions: func_80067A3C, func_80088BD8, func_800894F4

### 3 funcs, 4 regions, ~8 insns touched
- candidate: `jal T | addu r r r`
- retail:    `(nothing)`
- e.g. func_800C2198 (-O2 -G0):
    - C `jal 0 <func_800C2198>` | R ``
    - C `move a0,s1` | R ``
- functions: func_800964C8, func_800C2198, func_800C3AB4

### 3 funcs, 4 regions, ~4 insns touched
- candidate: `bne r r T`
- retail:    `bne r r T`
- e.g. func_8007D464 (-O1 -G8):
    - C `bne v0,s6,11c <func_8007D464+0x11c>` | R `bne $v0, $s4, .L8007D57C`
- functions: func_80067A3C, func_8007D464, func_800CAF9C

### 3 funcs, 4 regions, ~4 insns touched
- candidate: `(nothing)`
- retail:    `sll r r n`
- e.g. func_800DA388 (-O1 -G8):
    - C `` | R `sll $a1, $s0, 3`
- functions: func_80072AD8, func_80074D5C, func_800DA388

### 3 funcs, 4 regions, ~4 insns touched
- candidate: `addu r r r`
- retail:    `sll r r n`
- e.g. func_800CB254 (-O2 -G8 -fno-strength-reduce):
    - C `move s2,v0` | R `sll $s0, $s0, 16`
- functions: func_8008E990, func_800CB254, func_800CEB2C

### 3 funcs, 3 regions, ~15 insns touched
- candidate: `addu r r r | sw r n(r) | lui r n | addiu r r n | addu r r r`
- retail:    `lui r n | addiu r r n | addu r r r`
- e.g. func_800C2198 (-O2 -G0):
    - C `move s0,a0` | R `lui $s0, %hi(D_80120D84)`
    - C `sw s1,36(sp)` | R `addiu $s0, $s0, %lo(D_80120D84)`
    - C `lui s1,0x0` | R `addu $a0, $s0, $zero`
    - C `addiu s1,s1,0` | R ``
    - C `move a0,s1` | R ``
- functions: func_800C0BC8, func_800C2198, func_800C3AB4

### 3 funcs, 3 regions, ~12 insns touched
- candidate: `lw r n(r) | lw r n(r) | lw r n(r) | addiu r r n`
- retail:    `lw r n(r) | lw r n(r) | lw r n(r) | addiu r r n`
- e.g. func_800BBCE8 (-O2 -G0):
    - C `lw ra,40(sp)` | R `lw $ra, 0x30($sp)`
    - C `lw s1,36(sp)` | R `lw $s1, 0x2C($sp)`
    - C `lw s0,32(sp)` | R `lw $s0, 0x28($sp)`
    - C `addiu sp,sp,48` | R `addiu $sp, $sp, 0x38`
- functions: func_800947A4, func_800BBCE8, func_800BEA94

### 3 funcs, 3 regions, ~9 insns touched
- candidate: `addu r r r | sll r r n | sra r r n`
- retail:    `addu r r r`
- e.g. func_800E00A8 (-O1 -G8):
    - C `move a0,s0` | R `addu $a0, $s1, $zero`
    - C `sll a0,s1,0x10` | R ``
    - C `sra a0,a0,0x10` | R ``
- functions: func_800C85FC, func_800C8658, func_800E00A8

### 3 funcs, 3 regions, ~9 insns touched
- candidate: `lw r n(r) | lw r n(r) | addiu r r n`
- retail:    `lw r n(r) | lw r n(r) | addiu r r n`
- e.g. func_8005419C (-O1 -G8):
    - C `lw ra,20(sp)` | R `lw $ra, 0x24($sp)`
    - C `lw s0,16(sp)` | R `lw $s0, 0x20($sp)`
    - C `addiu sp,sp,24` | R `addiu $sp, $sp, 0x28`
- functions: func_8005419C, func_80077E04, func_80091530

### 3 funcs, 3 regions, ~6 insns touched
- candidate: `lui r n | lh r n(r)`
- retail:    `lh r n(r)`
- e.g. func_80085784 (-O1 -G8):
    - C `lui v0,0x0` | R `lh $v0, 0x0($a2)`
    - C `lh v0,0(v0)` | R ``
- functions: func_80085784, func_80085864, func_8009F460

### 3 funcs, 3 regions, ~6 insns touched
- candidate: `sw r n(r)`
- retail:    `sw r n(r) | sw r n(r)`
- e.g. func_800C7AC8 (-O1 -G8):
    - C `sw ra,24(sp)` | R `sw $ra, 0x1C($sp)`
    - C `` | R `sw $s2, 0x18($sp)`
- functions: func_8008D428, func_800A8718, func_800C7AC8

### 3 funcs, 3 regions, ~6 insns touched
- candidate: `(nothing)`
- retail:    `sw r n(r) | addu r r r`
- e.g. func_800C2198 (-O2 -G0):
    - C `` | R `sw $s1, 0x24($sp)`
    - C `` | R `addu $s1, $a0, $zero`
- functions: func_800C0BC8, func_800C2198, func_800C3AB4

### 3 funcs, 3 regions, ~3 insns touched
- candidate: `lw r n(r)`
- retail:    `lw r %gp_rel(d_n)(r)`
- e.g. func_800CE838 (-O1 -G8):
    - C `lw s0,0(gp)` | R `lw $s0, %gp_rel(D_80159190)($gp)`
- functions: func_8002A700, func_800CE838, func_800DF7B8

## Level `regfold` — 69 clusters covering >= 2 functions

### 34 funcs, 53 regions, ~53 insns touched
- candidate: `addu r r r`
- retail:    `addu r r r`
- e.g. func_8007D464 (-O1 -G8):
    - C `addu a0,s5,a0` | R `addu $a0, $s6, $a0`
- functions: func_80016AF4, func_8002A700, func_8002E5E0, func_80067A3C, func_80071828, func_80072AD8, func_80075228, func_80075924, func_8007D464, func_80084B84, func_80084C34, func_80088BD8 ...

### 9 funcs, 10 regions, ~10 insns touched
- candidate: `addu r r r`
- retail:    `(nothing)`
- e.g. func_80090C5C (-O1 -G8):
    - C `move a0,v0` | R ``
- functions: func_80016138, func_80016AF4, func_80067A3C, func_80084B84, func_80084C34, func_80090C5C, func_80094544, func_800A250C, func_800DA388

### 7 funcs, 9 regions, ~9 insns touched
- candidate: `slt r r r`
- retail:    `slt r r r`
- e.g. func_8007D464 (-O1 -G8):
    - C `slt v0,s4,v0` | R `slt $v0, $s5, $v0`
- functions: func_80067A3C, func_8007D464, func_80088BD8, func_8008F8A0, func_800A4958, func_800BFA3C, func_800C8368

### 7 funcs, 9 regions, ~9 insns touched
- candidate: `sll r r 5`
- retail:    `sll r r 3`
- e.g. func_80077C90 (-O1 -G8):
    - C `sll v0,v0,0x5` | R `sll $v0, $v0, 3`
- functions: func_80041FC4, func_8004DEC0, func_8005419C, func_80077C90, func_800894F4, func_800897F4, func_800C8658

### 5 funcs, 8 regions, ~16 insns touched
- candidate: `addu r r r | lw r 0(r)`
- retail:    `addu r r r | lb r 0(r)`
- e.g. func_8007D464 (-O1 -G8):
    - C `addu at,at,s0` | R `addu $at, $at, $s2`
    - C `lw a0,0(at)` | R `lb $a0, %lo(D_8011AC24)($at)`
- functions: func_8002A700, func_80075924, func_8007D464, func_8008F8A0, func_800BFA3C

### 6 funcs, 6 regions, ~6 insns touched
- candidate: `(nothing)`
- retail:    `addu r r r`
- e.g. func_800CB094 (-O1 -G8 -fschedule-insns -fschedule-insns2):
    - C `` | R `addu $t1, $t0, $zero`
- functions: func_80074D5C, func_800857CC, func_800894F4, func_8008E990, func_800B8F0C, func_800CB094

### 5 funcs, 5 regions, ~5 insns touched
- candidate: `(nothing)`
- retail:    `bne r r T`
- e.g. func_80042ABC (-O1 -G8):
    - C `` | R `bne $s2, $s0, .L80042B48`
- functions: func_80042ABC, func_8009CA14, func_800A250C, func_800A392C, func_800D8B4C

### 5 funcs, 5 regions, ~5 insns touched
- candidate: `sw r 0(r)`
- retail:    `sw r 0(r)`
- e.g. func_8007199C (-O1 -G8):
    - C `sw v0,0(at)` | R `sw $v1, %lo(D_80158F28)($at)`
- functions: func_8007199C, func_800AEA2C, func_800C0BC8, func_800C2198, func_800C3AB4

### 3 funcs, 6 regions, ~6 insns touched
- candidate: `addu r r r`
- retail:    `addiu r r 44`
- e.g. func_800BC964 (-O2 -G0):
    - C `move a0,s0` | R `addiu $a0, $s0, 0x2C`
- functions: func_800BBCE8, func_800BC964, func_800BEA94

### 4 funcs, 4 regions, ~12 insns touched
- candidate: `addu r r r | lw r 24(r)`
- retail:    `addu r r r | lw r 28(r) | lw r 24(r)`
- e.g. func_800C67FC (-O1 -G8 -fschedule-insns -fschedule-insns2):
    - C `move a1,s1` | R `addu $a1, $s2, $zero`
    - C `lw ra,24(sp)` | R `lw $ra, 0x1C($sp)`
    - C `` | R `lw $s2, 0x18($sp)`
- functions: func_8001E7E8, func_800A8F94, func_800C67FC, func_800C7AC8

### 4 funcs, 4 regions, ~4 insns touched
- candidate: `(nothing)`
- retail:    `addiu r r -8`
- e.g. func_80085784 (-O1 -G8):
    - C `` | R `addiu $sp, $sp, -0x8`
- functions: func_80085784, func_80085864, func_800948AC, func_800A25A0

### 4 funcs, 4 regions, ~4 insns touched
- candidate: `lw r 0(r)`
- retail:    `lh r 0(r)`
- e.g. func_8009F460 (-O1 -G8):
    - C `lw v0,0(at)` | R `lh $v0, %lo(D_8010D6B6)($at)`
- functions: func_80075228, func_800897F4, func_8009F460, func_800C8658

### 4 funcs, 4 regions, ~4 insns touched
- candidate: `(nothing)`
- retail:    `jal T`
- e.g. func_8009F6B4 (-O1 -G8):
    - C `` | R `jal func_800FABA4`
- functions: func_8001E7E8, func_80077E04, func_8009F6B4, func_800B3FE4

### 4 funcs, 4 regions, ~4 insns touched
- candidate: `nop`
- retail:    `addu r r r`
- e.g. func_80094998 (-O2 -G8 -fno-strength-reduce):
    - C `nop` | R `addu $a0, $s0, $zero`
- functions: func_80074D5C, func_80094998, func_800A250C, func_800B12C0

### 3 funcs, 5 regions, ~5 insns touched
- candidate: `lw r 0(r)`
- retail:    `lb r 0(r)`
- e.g. func_800894F4 (-O1 -G8 -fschedule-insns -fschedule-insns2):
    - C `lw v0,0(at)` | R `lb $v0, %lo(D_80113ED9)($at)`
- functions: func_80067A3C, func_80088BD8, func_800894F4

### 3 funcs, 4 regions, ~8 insns touched
- candidate: `jal T | addu r r r`
- retail:    `(nothing)`
- e.g. func_800C2198 (-O2 -G0):
    - C `jal 0 <func_800C2198>` | R ``
    - C `move a0,s1` | R ``
- functions: func_800964C8, func_800C2198, func_800C3AB4

### 3 funcs, 4 regions, ~4 insns touched
- candidate: `bne r r T`
- retail:    `bne r r T`
- e.g. func_8007D464 (-O1 -G8):
    - C `bne v0,s6,11c <func_8007D464+0x11c>` | R `bne $v0, $s4, .L8007D57C`
- functions: func_80067A3C, func_8007D464, func_800CAF9C

### 3 funcs, 4 regions, ~4 insns touched
- candidate: `addiu r r 1`
- retail:    `addiu r r 1`
- e.g. func_80088BD8 (-O1 -G8):
    - C `addiu s1,s1,1` | R `addiu $s0, $s0, 0x1`
- functions: func_80067A3C, func_80088BD8, func_800A4958

### 3 funcs, 3 regions, ~15 insns touched
- candidate: `addu r r r | sw r 36(r) | lui r 0 | addiu r r 0 | addu r r r`
- retail:    `lui r 0 | addiu r r 0 | addu r r r`
- e.g. func_800C2198 (-O2 -G0):
    - C `move s0,a0` | R `lui $s0, %hi(D_80120D84)`
    - C `sw s1,36(sp)` | R `addiu $s0, $s0, %lo(D_80120D84)`
    - C `lui s1,0x0` | R `addu $a0, $s0, $zero`
    - C `addiu s1,s1,0` | R ``
    - C `move a0,s1` | R ``
- functions: func_800C0BC8, func_800C2198, func_800C3AB4

### 3 funcs, 3 regions, ~9 insns touched
- candidate: `addu r r r | sll r r 16 | sra r r 16`
- retail:    `addu r r r`
- e.g. func_800E00A8 (-O1 -G8):
    - C `move a0,s0` | R `addu $a0, $s1, $zero`
    - C `sll a0,s1,0x10` | R ``
    - C `sra a0,a0,0x10` | R ``
- functions: func_800C85FC, func_800C8658, func_800E00A8

### 3 funcs, 3 regions, ~9 insns touched
- candidate: `addiu r r -32 | sw r 28(r)`
- retail:    `addiu r r -40 | sw r 32(r) | sw r 28(r)`
- e.g. func_8002E5E0 (-O1 -G8):
    - C `addiu sp,sp,-32` | R `addiu $sp, $sp, -0x28`
    - C `sw ra,28(sp)` | R `sw $ra, 0x20($sp)`
    - C `` | R `sw $s3, 0x1C($sp)`
- functions: func_8002E5E0, func_80084B84, func_80084C34

### 3 funcs, 3 regions, ~6 insns touched
- candidate: `(nothing)`
- retail:    `sw r 24(r) | sw r 20(r)`
- e.g. func_800A3FB0 (-O2 -G8 -fno-strength-reduce):
    - C `` | R `sw $ra, 0x18($sp)`
    - C `` | R `sw $s1, 0x14($sp)`
- functions: func_8002A700, func_800A3FB0, func_800CB254

### 3 funcs, 3 regions, ~6 insns touched
- candidate: `(nothing)`
- retail:    `sw r 36(r) | addu r r r`
- e.g. func_800C2198 (-O2 -G0):
    - C `` | R `sw $s1, 0x24($sp)`
    - C `` | R `addu $s1, $a0, $zero`
- functions: func_800C0BC8, func_800C2198, func_800C3AB4

### 3 funcs, 3 regions, ~3 insns touched
- candidate: `bltz r T`
- retail:    `bltz r T`
- e.g. func_8007D464 (-O1 -G8):
    - C `bltz s5,6c <func_8007D464+0x6c>` | R `bltz $s6, .L8007D4D0`
- functions: func_8007D464, func_8008F8A0, func_800A4958

### 3 funcs, 3 regions, ~3 insns touched
- candidate: `(nothing)`
- retail:    `addiu r r 8`
- e.g. func_80085784 (-O1 -G8):
    - C `` | R `addiu $sp, $sp, 0x8`
- functions: func_80085784, func_80085864, func_800948AC

### 3 funcs, 3 regions, ~3 insns touched
- candidate: `sra r r 16`
- retail:    `nop`
- e.g. func_80096658 (-O1 -G8):
    - C `sra v0,v0,0x10` | R `nop`
- functions: func_80096658, func_800A8904, func_800CB254

### 3 funcs, 3 regions, ~3 insns touched
- candidate: `addiu r r 176`
- retail:    `(nothing)`
- e.g. func_800BC964 (-O2 -G0):
    - C `addiu s0,s0,176` | R ``
- functions: func_800BBCE8, func_800BC964, func_800BEA94

### 3 funcs, 3 regions, ~3 insns touched
- candidate: `(nothing)`
- retail:    `addiu r r 1`
- e.g. func_8002E5E0 (-O1 -G8):
    - C `` | R `addiu $s0, $zero, 0x1`
- functions: func_8002E5E0, func_800857CC, func_800B12C0

### 3 funcs, 3 regions, ~3 insns touched
- candidate: `addiu r r 32`
- retail:    `addiu r r 40`
- e.g. func_8002E5E0 (-O1 -G8):
    - C `addiu sp,sp,32` | R `addiu $sp, $sp, 0x28`
- functions: func_8002E5E0, func_80084B84, func_80084C34

### 3 funcs, 3 regions, ~3 insns touched
- candidate: `sll r r 16`
- retail:    `(nothing)`
- e.g. func_800B2B10 (-O2 -G8 -fno-strength-reduce):
    - C `sll a2,s1,0x10` | R ``
- functions: func_80099124, func_800B2B10, func_800B47B4

### 2 funcs, 3 regions, ~3 insns touched
- candidate: `sw r 0(r)`
- retail:    `sh r 0(r)`
- e.g. func_80077C90 (-O1 -G8):
    - C `sw zero,0(at)` | R `sh $zero, %lo(D_80117A7A)($at)`
- functions: func_80077C90, func_8009F6B4

### 2 funcs, 2 regions, ~12 insns touched
- candidate: `(nothing)`
- retail:    `addiu r r 44 | jal T | addiu r r 44 | jal T | addiu r r 44 | jal T`
- e.g. func_800C2198 (-O2 -G0):
    - C `` | R `addiu $a0, $s0, 0x2C`
    - C `` | R `jal func_800F7414`
    - C `` | R `addiu $a0, $s0, 0x2C`
    - C `` | R `jal func_800F7850`
- functions: func_800C2198, func_800C3AB4

### 2 funcs, 2 regions, ~10 insns touched
- candidate: `jal T | addu r r r | jal T | addu r r r | addiu r r 176`
- retail:    `(nothing)`
- e.g. func_800C2198 (-O2 -G0):
    - C `jal 0 <func_800C2198>` | R ``
    - C `move a0,s1` | R ``
    - C `jal 0 <func_800C2198>` | R ``
    - C `move a0,s1` | R ``
- functions: func_800C2198, func_800C3AB4

### 2 funcs, 2 regions, ~10 insns touched
- candidate: `addu r r r | j T | addu r r r | addu r r r | lw r 28(r)`
- retail:    `lw r 32(r) | lw r 28(r)`
- e.g. func_80084B84 (-O1 -G8):
    - C `move s2,s0` | R `lw $ra, 0x20($sp)`
    - C `j 98 <func_80084B84+0x98>` | R `lw $s3, 0x1C($sp)`
    - C `move v0,s2` | R ``
    - C `move v0,s0` | R ``
    - C `lw ra,28(sp)` | R ``
- functions: func_80084B84, func_80084C34

### 2 funcs, 2 regions, ~8 insns touched
- candidate: `lw r 40(r) | lw r 36(r) | lw r 32(r) | addiu r r 48`
- retail:    `lw r 48(r) | lw r 44(r) | lw r 40(r) | addiu r r 56`
- e.g. func_800BBCE8 (-O2 -G0):
    - C `lw ra,40(sp)` | R `lw $ra, 0x30($sp)`
    - C `lw s1,36(sp)` | R `lw $s1, 0x2C($sp)`
    - C `lw s0,32(sp)` | R `lw $s0, 0x28($sp)`
    - C `addiu sp,sp,48` | R `addiu $sp, $sp, 0x38`
- functions: func_800BBCE8, func_800BEA94

### 2 funcs, 2 regions, ~8 insns touched
- candidate: `andi r r 2`
- retail:    `nop | lw r 8(r) | nop | andi r r 2`
- e.g. func_800A2A68 (-O1 -G8):
    - C `andi v0,v1,0x2` | R `nop`
    - C `` | R `lw $v0, 0x8($a0)`
    - C `` | R `nop`
    - C `` | R `andi $v0, $v0, 0x2`
- functions: func_800A2A68, func_800A2B0C

### 2 funcs, 2 regions, ~6 insns touched
- candidate: `lui r 0 | lw r 0(r)`
- retail:    `lui r 0 | addiu r r 0 | lw r 0(r)`
- e.g. func_8009F460 (-O1 -G8):
    - C `lui v0,0x0` | R `lui $a0, %hi(D_8011A254)`
    - C `lw v0,0(v0)` | R `addiu $a0, $a0, %lo(D_8011A254)`
    - C `` | R `lw $v0, 0x0($a0)`
- functions: func_80045290, func_8009F460

### 2 funcs, 2 regions, ~6 insns touched
- candidate: `addiu r r -24 | sw r 20(r) | sw r 16(r)`
- retail:    `addiu r r -32 | sw r 28(r) | sw r 24(r)`
- e.g. func_80092A2C (-O1 -G8):
    - C `addiu sp,sp,-24` | R `addiu $sp, $sp, -0x20`
    - C `sw ra,20(sp)` | R `sw $ra, 0x1C($sp)`
    - C `sw s0,16(sp)` | R `sw $s0, 0x18($sp)`
- functions: func_80092A2C, func_800B47B4

### 2 funcs, 2 regions, ~6 insns touched
- candidate: `lw r 20(r) | lw r 16(r) | addiu r r 24`
- retail:    `lw r 36(r) | lw r 32(r) | addiu r r 40`
- e.g. func_8005419C (-O1 -G8):
    - C `lw ra,20(sp)` | R `lw $ra, 0x24($sp)`
    - C `lw s0,16(sp)` | R `lw $s0, 0x20($sp)`
    - C `addiu sp,sp,24` | R `addiu $sp, $sp, 0x28`
- functions: func_8005419C, func_80077E04

### 2 funcs, 2 regions, ~6 insns touched
- candidate: `(nothing)`
- retail:    `sw r 28(r) | sw r 24(r) | sw r 20(r)`
- e.g. func_800A8F94 (-O1 -G8 -fschedule-insns -fschedule-insns2):
    - C `` | R `sw $ra, 0x1C($sp)`
    - C `` | R `sw $s2, 0x18($sp)`
    - C `` | R `sw $s1, 0x14($sp)`
- functions: func_8001E7E8, func_800A8F94

## Level `exact` — 44 clusters covering >= 2 functions

### 7 funcs, 9 regions, ~9 insns touched
- candidate: `sll v0 v0 5`
- retail:    `sll v0 v0 3`
- e.g. func_80077C90 (-O1 -G8):
    - C `sll v0,v0,0x5` | R `sll $v0, $v0, 3`
- functions: func_80041FC4, func_8004DEC0, func_8005419C, func_80077C90, func_800894F4, func_800897F4, func_800C8658

### 4 funcs, 6 regions, ~6 insns touched
- candidate: `addu a0 s1 zero`
- retail:    `addu a0 s0 zero`
- e.g. func_800C2198 (-O2 -G0):
    - C `move a0,s1` | R `addu $a0, $s0, $zero`
- functions: func_800C0BC8, func_800C2198, func_800C3AB4, func_800D8C58

### 3 funcs, 6 regions, ~6 insns touched
- candidate: `addu a0 s0 zero`
- retail:    `addiu a0 s0 44`
- e.g. func_800BC964 (-O2 -G0):
    - C `move a0,s0` | R `addiu $a0, $s0, 0x2C`
- functions: func_800BBCE8, func_800BC964, func_800BEA94

### 4 funcs, 4 regions, ~12 insns touched
- candidate: `addu a1 s1 zero | lw ra 24(sp)`
- retail:    `addu a1 s2 zero | lw ra 28(sp) | lw s2 24(sp)`
- e.g. func_800C67FC (-O1 -G8 -fschedule-insns -fschedule-insns2):
    - C `move a1,s1` | R `addu $a1, $s2, $zero`
    - C `lw ra,24(sp)` | R `lw $ra, 0x1C($sp)`
    - C `` | R `lw $s2, 0x18($sp)`
- functions: func_8001E7E8, func_800A8F94, func_800C67FC, func_800C7AC8

### 4 funcs, 4 regions, ~4 insns touched
- candidate: `(nothing)`
- retail:    `addiu sp sp -8`
- e.g. func_80085784 (-O1 -G8):
    - C `` | R `addiu $sp, $sp, -0x8`
- functions: func_80085784, func_80085864, func_800948AC, func_800A25A0

### 4 funcs, 4 regions, ~4 insns touched
- candidate: `(nothing)`
- retail:    `jal T`
- e.g. func_8009F6B4 (-O1 -G8):
    - C `` | R `jal func_800FABA4`
- functions: func_8001E7E8, func_80077E04, func_8009F6B4, func_800B3FE4

### 3 funcs, 3 regions, ~15 insns touched
- candidate: `addu s0 a0 zero | sw s1 36(sp) | lui s1 0 | addiu s1 s1 0 | addu a0 s1 zero`
- retail:    `lui s0 0 | addiu s0 s0 0 | addu a0 s0 zero`
- e.g. func_800C2198 (-O2 -G0):
    - C `move s0,a0` | R `lui $s0, %hi(D_80120D84)`
    - C `sw s1,36(sp)` | R `addiu $s0, $s0, %lo(D_80120D84)`
    - C `lui s1,0x0` | R `addu $a0, $s0, $zero`
    - C `addiu s1,s1,0` | R ``
    - C `move a0,s1` | R ``
- functions: func_800C0BC8, func_800C2198, func_800C3AB4

### 3 funcs, 3 regions, ~9 insns touched
- candidate: `addiu sp sp -32 | sw ra 28(sp)`
- retail:    `addiu sp sp -40 | sw ra 32(sp) | sw s3 28(sp)`
- e.g. func_8002E5E0 (-O1 -G8):
    - C `addiu sp,sp,-32` | R `addiu $sp, $sp, -0x28`
    - C `sw ra,28(sp)` | R `sw $ra, 0x20($sp)`
    - C `` | R `sw $s3, 0x1C($sp)`
- functions: func_8002E5E0, func_80084B84, func_80084C34

### 3 funcs, 3 regions, ~6 insns touched
- candidate: `(nothing)`
- retail:    `sw ra 24(sp) | sw s1 20(sp)`
- e.g. func_800A3FB0 (-O2 -G8 -fno-strength-reduce):
    - C `` | R `sw $ra, 0x18($sp)`
    - C `` | R `sw $s1, 0x14($sp)`
- functions: func_8002A700, func_800A3FB0, func_800CB254

### 3 funcs, 3 regions, ~6 insns touched
- candidate: `(nothing)`
- retail:    `sw s1 36(sp) | addu s1 a0 zero`
- e.g. func_800C2198 (-O2 -G0):
    - C `` | R `sw $s1, 0x24($sp)`
    - C `` | R `addu $s1, $a0, $zero`
- functions: func_800C0BC8, func_800C2198, func_800C3AB4

### 3 funcs, 3 regions, ~3 insns touched
- candidate: `(nothing)`
- retail:    `addiu sp sp 8`
- e.g. func_80085784 (-O1 -G8):
    - C `` | R `addiu $sp, $sp, 0x8`
- functions: func_80085784, func_80085864, func_800948AC

### 3 funcs, 3 regions, ~3 insns touched
- candidate: `addu a0 s0 zero`
- retail:    `addu a0 s1 zero`
- e.g. func_8009F460 (-O1 -G8):
    - C `move a0,s0` | R `addu $a0, $s1, $zero`
- functions: func_8009F460, func_800A8F94, func_800C7AC8

### 3 funcs, 3 regions, ~3 insns touched
- candidate: `addiu s0 s0 176`
- retail:    `(nothing)`
- e.g. func_800BC964 (-O2 -G0):
    - C `addiu s0,s0,176` | R ``
- functions: func_800BBCE8, func_800BC964, func_800BEA94

### 3 funcs, 3 regions, ~3 insns touched
- candidate: `sw s0 0(at)`
- retail:    `sw s1 0(at)`
- e.g. func_800C2198 (-O2 -G0):
    - C `sw s0,0(at)` | R `sw $s1, %lo(D_801210C4)($at)`
- functions: func_800C0BC8, func_800C2198, func_800C3AB4

### 3 funcs, 3 regions, ~3 insns touched
- candidate: `addiu sp sp 32`
- retail:    `addiu sp sp 40`
- e.g. func_8002E5E0 (-O1 -G8):
    - C `addiu sp,sp,32` | R `addiu $sp, $sp, 0x28`
- functions: func_8002E5E0, func_80084B84, func_80084C34

### 3 funcs, 3 regions, ~3 insns touched
- candidate: `lw v0 0(at)`
- retail:    `lb v0 0(at)`
- e.g. func_800894F4 (-O1 -G8 -fschedule-insns -fschedule-insns2):
    - C `lw v0,0(at)` | R `lb $v0, %lo(D_80113ED9)($at)`
- functions: func_80067A3C, func_80088BD8, func_800894F4

### 3 funcs, 3 regions, ~3 insns touched
- candidate: `addu s1 a0 zero`
- retail:    `(nothing)`
- e.g. func_800A250C (-O2 -G8 -fno-strength-reduce):
    - C `move s1,a0` | R ``
- functions: func_80084B84, func_80084C34, func_800A250C

### 2 funcs, 2 regions, ~12 insns touched
- candidate: `(nothing)`
- retail:    `addiu a0 s0 44 | jal T | addiu a0 s0 44 | jal T | addiu a0 s0 44 | jal T`
- e.g. func_800C2198 (-O2 -G0):
    - C `` | R `addiu $a0, $s0, 0x2C`
    - C `` | R `jal func_800F7414`
    - C `` | R `addiu $a0, $s0, 0x2C`
    - C `` | R `jal func_800F7850`
- functions: func_800C2198, func_800C3AB4

### 2 funcs, 2 regions, ~10 insns touched
- candidate: `jal T | addu a0 s1 zero | jal T | addu a0 s1 zero | addiu s0 s1 176`
- retail:    `(nothing)`
- e.g. func_800C2198 (-O2 -G0):
    - C `jal 0 <func_800C2198>` | R ``
    - C `move a0,s1` | R ``
    - C `jal 0 <func_800C2198>` | R ``
    - C `move a0,s1` | R ``
- functions: func_800C2198, func_800C3AB4

### 2 funcs, 2 regions, ~10 insns touched
- candidate: `addu s2 s0 zero | j T | addu v0 s2 zero | addu v0 s0 zero | lw ra 28(sp)`
- retail:    `lw ra 32(sp) | lw s3 28(sp)`
- e.g. func_80084B84 (-O1 -G8):
    - C `move s2,s0` | R `lw $ra, 0x20($sp)`
    - C `j 98 <func_80084B84+0x98>` | R `lw $s3, 0x1C($sp)`
    - C `move v0,s2` | R ``
    - C `move v0,s0` | R ``
    - C `lw ra,28(sp)` | R ``
- functions: func_80084B84, func_80084C34

### 2 funcs, 2 regions, ~8 insns touched
- candidate: `lw ra 40(sp) | lw s1 36(sp) | lw s0 32(sp) | addiu sp sp 48`
- retail:    `lw ra 48(sp) | lw s1 44(sp) | lw s0 40(sp) | addiu sp sp 56`
- e.g. func_800BBCE8 (-O2 -G0):
    - C `lw ra,40(sp)` | R `lw $ra, 0x30($sp)`
    - C `lw s1,36(sp)` | R `lw $s1, 0x2C($sp)`
    - C `lw s0,32(sp)` | R `lw $s0, 0x28($sp)`
    - C `addiu sp,sp,48` | R `addiu $sp, $sp, 0x38`
- functions: func_800BBCE8, func_800BEA94

### 2 funcs, 2 regions, ~8 insns touched
- candidate: `andi v0 v1 2`
- retail:    `nop | lw v0 8(a0) | nop | andi v0 v0 2`
- e.g. func_800A2A68 (-O1 -G8):
    - C `andi v0,v1,0x2` | R `nop`
    - C `` | R `lw $v0, 0x8($a0)`
    - C `` | R `nop`
    - C `` | R `andi $v0, $v0, 0x2`
- functions: func_800A2A68, func_800A2B0C

### 2 funcs, 2 regions, ~6 insns touched
- candidate: `addiu sp sp -24 | sw ra 20(sp) | sw s0 16(sp)`
- retail:    `addiu sp sp -32 | sw ra 28(sp) | sw s0 24(sp)`
- e.g. func_80092A2C (-O1 -G8):
    - C `addiu sp,sp,-24` | R `addiu $sp, $sp, -0x20`
    - C `sw ra,20(sp)` | R `sw $ra, 0x1C($sp)`
    - C `sw s0,16(sp)` | R `sw $s0, 0x18($sp)`
- functions: func_80092A2C, func_800B47B4

### 2 funcs, 2 regions, ~6 insns touched
- candidate: `lw ra 20(sp) | lw s0 16(sp) | addiu sp sp 24`
- retail:    `lw ra 36(sp) | lw s0 32(sp) | addiu sp sp 40`
- e.g. func_8005419C (-O1 -G8):
    - C `lw ra,20(sp)` | R `lw $ra, 0x24($sp)`
    - C `lw s0,16(sp)` | R `lw $s0, 0x20($sp)`
    - C `addiu sp,sp,24` | R `addiu $sp, $sp, 0x28`
- functions: func_8005419C, func_80077E04

### 2 funcs, 2 regions, ~6 insns touched
- candidate: `(nothing)`
- retail:    `sw ra 28(sp) | sw s2 24(sp) | sw s1 20(sp)`
- e.g. func_800A8F94 (-O1 -G8 -fschedule-insns -fschedule-insns2):
    - C `` | R `sw $ra, 0x1C($sp)`
    - C `` | R `sw $s2, 0x18($sp)`
    - C `` | R `sw $s1, 0x14($sp)`
- functions: func_8001E7E8, func_800A8F94

### 2 funcs, 2 regions, ~4 insns touched
- candidate: `(nothing)`
- retail:    `addiu v0 v0 0 | addu a2 v0 zero`
- e.g. func_80085784 (-O1 -G8):
    - C `` | R `addiu $v0, $v0, %lo(D_8011C30C)`
    - C `` | R `addu $a2, $v0, $zero`
- functions: func_80085784, func_80085864

### 2 funcs, 2 regions, ~4 insns touched
- candidate: `lui v0 0 | lh v0 0(v0)`
- retail:    `lh v0 0(a2)`
- e.g. func_80085784 (-O1 -G8):
    - C `lui v0,0x0` | R `lh $v0, 0x0($a2)`
    - C `lh v0,0(v0)` | R ``
- functions: func_80085784, func_80085864

### 2 funcs, 2 regions, ~4 insns touched
- candidate: `sra v0 v1 24`
- retail:    `sll v0 v1 24 | sra v0 v0 24`
- e.g. func_800A25A0 (-O1 -G8):
    - C `sra v0,v1,0x18` | R `sll $v0, $v1, 24`
    - C `` | R `sra $v0, $v0, 24`
- functions: func_80096658, func_800A25A0

### 2 funcs, 2 regions, ~4 insns touched
- candidate: `lbu v0 0(a0)`
- retail:    `lbu v1 0(a0) | lb v0 0(a0)`
- e.g. func_800A25A0 (-O1 -G8):
    - C `lbu v0,0(a0)` | R `lbu $v1, 0x0($a0)`
    - C `` | R `lb $v0, 0x0($a0)`
- functions: func_80096658, func_800A25A0

### 2 funcs, 2 regions, ~4 insns touched
- candidate: `sw ra 24(sp)`
- retail:    `sw ra 28(sp) | sw s2 24(sp)`
- e.g. func_800C7AC8 (-O1 -G8):
    - C `sw ra,24(sp)` | R `sw $ra, 0x1C($sp)`
    - C `` | R `sw $s2, 0x18($sp)`
- functions: func_8008D428, func_800C7AC8

### 2 funcs, 2 regions, ~4 insns touched
- candidate: `lw ra 16(sp) | addiu sp sp 24`
- retail:    `lw ra 24(sp) | addiu sp sp 32`
- e.g. func_800B8FB8 (-O2 -G8 -fno-strength-reduce):
    - C `lw ra,16(sp)` | R `lw $ra, 0x18($sp)`
    - C `addiu sp,sp,24` | R `addiu $sp, $sp, 0x20`
- functions: func_800B8FB8, func_800CAF9C

### 2 funcs, 2 regions, ~4 insns touched
- candidate: `jal T | addu a0 s1 zero`
- retail:    `(nothing)`
- e.g. func_800C2198 (-O2 -G0):
    - C `jal 0 <func_800C2198>` | R ``
    - C `move a0,s1` | R ``
- functions: func_800C2198, func_800C3AB4

### 2 funcs, 2 regions, ~4 insns touched
- candidate: `addiu sp sp -48 | sw s1 36(sp)`
- retail:    `addiu sp sp -56 | sw s1 44(sp)`
- e.g. func_800BBCE8 (-O2 -G0):
    - C `addiu sp,sp,-48` | R `addiu $sp, $sp, -0x38`
    - C `sw s1,36(sp)` | R `sw $s1, 0x2C($sp)`
- functions: func_800BBCE8, func_800BEA94

### 2 funcs, 2 regions, ~2 insns touched
- candidate: `addiu a0 s0 772`
- retail:    `addu a0 s1 zero`
- e.g. func_800C67FC (-O1 -G8 -fschedule-insns -fschedule-insns2):
    - C `addiu a0,s0,772` | R `addu $a0, $s1, $zero`
- functions: func_8001E7E8, func_800C67FC

### 2 funcs, 2 regions, ~2 insns touched
- candidate: `(nothing)`
- retail:    `bne s2 s0 T`
- e.g. func_80042ABC (-O1 -G8):
    - C `` | R `bne $s2, $s0, .L80042B48`
- functions: func_80042ABC, func_800A392C

### 2 funcs, 2 regions, ~2 insns touched
- candidate: `sw zero 0(at)`
- retail:    `sb zero 0(at)`
- e.g. func_80077C90 (-O1 -G8):
    - C `sw zero,0(at)` | R `sb $zero, %lo(D_80117A74)($at)`
- functions: func_8004DEC0, func_80077C90

### 2 funcs, 2 regions, ~2 insns touched
- candidate: `(nothing)`
- retail:    `bne s0 s1 T`
- e.g. func_8009CA14 (-O1 -G8):
    - C `` | R `bne $s0, $s1, .L8009CA9C`
- functions: func_8009CA14, func_800D8B4C

### 2 funcs, 2 regions, ~2 insns touched
- candidate: `addu s1 a1 zero`
- retail:    `addu s1 a2 zero`
- e.g. func_8002A700 (-O1 -G8 -fschedule-insns -fschedule-insns2):
    - C `move s1,a1` | R `addu $s1, $a2, $zero`
- functions: func_8002A700, func_800947A4

### 2 funcs, 2 regions, ~2 insns touched
- candidate: `sw s0 32(sp)`
- retail:    `sw s0 40(sp)`
- e.g. func_800BBCE8 (-O2 -G0):
    - C `sw s0,32(sp)` | R `sw $s0, 0x28($sp)`
- functions: func_800BBCE8, func_800BEA94

### 2 funcs, 2 regions, ~2 insns touched
- candidate: `sw ra 40(sp)`
- retail:    `sw ra 48(sp)`
- e.g. func_800BBCE8 (-O2 -G0):
    - C `sw ra,40(sp)` | R `sw $ra, 0x30($sp)`
- functions: func_800BBCE8, func_800BEA94

## Level `opcode` — 83 clusters covering >= 2 functions

### 34 funcs, 53 regions, ~53 insns touched
- candidate: `addu`
- retail:    `addu`
- e.g. func_8007D464 (-O1 -G8):
    - C `addu a0,s5,a0` | R `addu $a0, $s6, $a0`
- functions: func_80016AF4, func_8002A700, func_8002E5E0, func_80067A3C, func_80071828, func_80072AD8, func_80075228, func_80075924, func_8007D464, func_80084B84, func_80084C34, func_80088BD8 ...

### 21 funcs, 29 regions, ~29 insns touched
- candidate: `addiu`
- retail:    `addiu`
- e.g. func_80042554 (-O1 -G8):
    - C `addiu v1,v1,824` | R `addiu $a0, $a0, 0x338`
- functions: func_8002B864, func_8002E5E0, func_80042554, func_80067A3C, func_80071828, func_80084B84, func_80084C34, func_80088BD8, func_8008E990, func_80091530, func_80094544, func_8009F460 ...

### 15 funcs, 23 regions, ~23 insns touched
- candidate: `lw`
- retail:    `lw`
- e.g. func_80085170 (-O1 -G8):
    - C `lw a2,52(sp)` | R `lw $v0, 0x30($sp)`
- functions: func_80014638, func_8002A700, func_80085170, func_8009270C, func_800964C8, func_8009F6B4, func_800A36C4, func_800A3FB0, func_800A85E4, func_800A8F94, func_800B47B4, func_800B92C8 ...

### 16 funcs, 21 regions, ~21 insns touched
- candidate: `(nothing)`
- retail:    `addiu`
- e.g. func_80042ABC (-O1 -G8):
    - C `` | R `addiu $s0, $s0, -0x28`
- functions: func_80013F50, func_8002E5E0, func_80042ABC, func_80085784, func_800857CC, func_80085864, func_800948AC, func_80094998, func_800A25A0, func_800A36C4, func_800A392C, func_800A8F94 ...

### 15 funcs, 19 regions, ~19 insns touched
- candidate: `sll`
- retail:    `sll`
- e.g. func_80042ABC (-O1 -G8):
    - C `sll v1,s0,0x2` | R `sll $v0, $s0, 2`
- functions: func_80041FC4, func_80042ABC, func_8004DEC0, func_8005419C, func_80075228, func_80075924, func_80077C90, func_800894F4, func_800897F4, func_80096658, func_8009F6B4, func_800B097C ...

### 14 funcs, 17 regions, ~17 insns touched
- candidate: `sw`
- retail:    `sw`
- e.g. func_800A3FB0 (-O2 -G8 -fno-strength-reduce):
    - C `sw v0,0(gp)` | R `sw $v0, %gp_rel(D_80158AA4)($gp)`
- functions: func_80014340, func_8002A700, func_80045290, func_8007199C, func_8009F6B4, func_800A3FB0, func_800A85E4, func_800AEA2C, func_800B92C8, func_800BBCE8, func_800BEA94, func_800C0BC8 ...

### 9 funcs, 11 regions, ~11 insns touched
- candidate: `addiu`
- retail:    `addu`
- e.g. func_800C67FC (-O1 -G8 -fschedule-insns -fschedule-insns2):
    - C `addiu a0,s0,772` | R `addu $a0, $s1, $zero`
- functions: func_8001E7E8, func_80042ABC, func_80084B84, func_80084C34, func_800A250C, func_800A392C, func_800A8F94, func_800C67FC, func_800C7AC8

### 9 funcs, 10 regions, ~10 insns touched
- candidate: `addu`
- retail:    `(nothing)`
- e.g. func_80090C5C (-O1 -G8):
    - C `move a0,v0` | R ``
- functions: func_80016138, func_80016AF4, func_80067A3C, func_80084B84, func_80084C34, func_80090C5C, func_80094544, func_800A250C, func_800DA388

### 8 funcs, 11 regions, ~11 insns touched
- candidate: `addu`
- retail:    `addiu`
- e.g. func_8009270C (-O1 -G8):
    - C `move s0,a0` | R `addiu $s0, $a0, -0x3E8`
- functions: func_80084B84, func_80084C34, func_8008F8A0, func_8009270C, func_800BBCE8, func_800BC964, func_800BEA94, func_800CEB2C

### 8 funcs, 9 regions, ~9 insns touched
- candidate: `addiu`
- retail:    `(nothing)`
- e.g. func_80042ABC (-O1 -G8):
    - C `addiu s0,s1,904` | R ``
- functions: func_80042ABC, func_8007199C, func_8008F8A0, func_800947A4, func_800AD88C, func_800BBCE8, func_800BC964, func_800BEA94

### 7 funcs, 9 regions, ~9 insns touched
- candidate: `slt`
- retail:    `slt`
- e.g. func_8007D464 (-O1 -G8):
    - C `slt v0,s4,v0` | R `slt $v0, $s5, $v0`
- functions: func_80067A3C, func_8007D464, func_80088BD8, func_8008F8A0, func_800A4958, func_800BFA3C, func_800C8368

### 5 funcs, 8 regions, ~16 insns touched
- candidate: `addu | lw`
- retail:    `addu | lb`
- e.g. func_8007D464 (-O1 -G8):
    - C `addu at,at,s0` | R `addu $at, $at, $s2`
    - C `lw a0,0(at)` | R `lb $a0, %lo(D_8011AC24)($at)`
- functions: func_8002A700, func_80075924, func_8007D464, func_8008F8A0, func_800BFA3C

### 6 funcs, 6 regions, ~6 insns touched
- candidate: `(nothing)`
- retail:    `addu`
- e.g. func_800CB094 (-O1 -G8 -fschedule-insns -fschedule-insns2):
    - C `` | R `addu $t1, $t0, $zero`
- functions: func_80074D5C, func_800857CC, func_800894F4, func_8008E990, func_800B8F0C, func_800CB094

### 5 funcs, 5 regions, ~15 insns touched
- candidate: `addu | lw`
- retail:    `addu | lw | lw`
- e.g. func_800C67FC (-O1 -G8 -fschedule-insns -fschedule-insns2):
    - C `move a1,s1` | R `addu $a1, $s2, $zero`
    - C `lw ra,24(sp)` | R `lw $ra, 0x1C($sp)`
    - C `` | R `lw $s2, 0x18($sp)`
- functions: func_8001E7E8, func_8002E5E0, func_800A8F94, func_800C67FC, func_800C7AC8

### 5 funcs, 5 regions, ~15 insns touched
- candidate: `addiu | sw | sw`
- retail:    `addiu | sw | sw`
- e.g. func_80092A2C (-O1 -G8):
    - C `addiu sp,sp,-24` | R `addiu $sp, $sp, -0x20`
    - C `sw ra,20(sp)` | R `sw $ra, 0x1C($sp)`
    - C `sw s0,16(sp)` | R `sw $s0, 0x18($sp)`
- functions: func_8005419C, func_80077E04, func_80091530, func_80092A2C, func_800B47B4

### 5 funcs, 5 regions, ~10 insns touched
- candidate: `(nothing)`
- retail:    `sw | sw`
- e.g. func_800A3FB0 (-O2 -G8 -fno-strength-reduce):
    - C `` | R `sw $ra, 0x18($sp)`
    - C `` | R `sw $s1, 0x14($sp)`
- functions: func_8002A700, func_80072AD8, func_800A250C, func_800A3FB0, func_800CB254

### 5 funcs, 5 regions, ~5 insns touched
- candidate: `(nothing)`
- retail:    `bne`
- e.g. func_80042ABC (-O1 -G8):
    - C `` | R `bne $s2, $s0, .L80042B48`
- functions: func_80042ABC, func_8009CA14, func_800A250C, func_800A392C, func_800D8B4C

### 5 funcs, 5 regions, ~5 insns touched
- candidate: `sll`
- retail:    `(nothing)`
- e.g. func_800C80D4 (-O1 -G8):
    - C `sll s0,s0,0x2` | R ``
- functions: func_80099124, func_800B2B10, func_800B47B4, func_800BFA3C, func_800C80D4

### 4 funcs, 6 regions, ~6 insns touched
- candidate: `nop`
- retail:    `addiu`
- e.g. func_80042ABC (-O1 -G8):
    - C `nop` | R `addiu $s0, $s1, 0x308`
- functions: func_80042ABC, func_8007199C, func_800B3FE4, func_800C6728

### 4 funcs, 4 regions, ~12 insns touched
- candidate: `addiu | sw`
- retail:    `addiu | sw | sw`
- e.g. func_8002E5E0 (-O1 -G8):
    - C `addiu sp,sp,-32` | R `addiu $sp, $sp, -0x28`
    - C `sw ra,28(sp)` | R `sw $ra, 0x20($sp)`
    - C `` | R `sw $s3, 0x1C($sp)`
- functions: func_8002E5E0, func_80084B84, func_80084C34, func_800A3A04

### 4 funcs, 4 regions, ~4 insns touched
- candidate: `lw`
- retail:    `lh`
- e.g. func_8009F460 (-O1 -G8):
    - C `lw v0,0(at)` | R `lh $v0, %lo(D_8010D6B6)($at)`
- functions: func_80075228, func_800897F4, func_8009F460, func_800C8658

### 4 funcs, 4 regions, ~4 insns touched
- candidate: `(nothing)`
- retail:    `jal`
- e.g. func_8009F6B4 (-O1 -G8):
    - C `` | R `jal func_800FABA4`
- functions: func_8001E7E8, func_80077E04, func_8009F6B4, func_800B3FE4

### 4 funcs, 4 regions, ~4 insns touched
- candidate: `(nothing)`
- retail:    `sw`
- e.g. func_80016138 (-O2 -G8):
    - C `` | R `sw $ra, 0x20($sp)`
- functions: func_80016138, func_80045290, func_80094998, func_800D8C58

### 4 funcs, 4 regions, ~4 insns touched
- candidate: `nop`
- retail:    `addu`
- e.g. func_80094998 (-O2 -G8 -fno-strength-reduce):
    - C `nop` | R `addu $a0, $s0, $zero`
- functions: func_80074D5C, func_80094998, func_800A250C, func_800B12C0

### 3 funcs, 5 regions, ~5 insns touched
- candidate: `sh`
- retail:    `sh`
- e.g. func_800C80D4 (-O1 -G8):
    - C `sh v0,692(s1)` | R `sh $v0, 0x2B4($s0)`
- functions: func_8001416C, func_800C80D4, func_800D5EB0

### 3 funcs, 5 regions, ~5 insns touched
- candidate: `lw`
- retail:    `lb`
- e.g. func_800894F4 (-O1 -G8 -fschedule-insns -fschedule-insns2):
    - C `lw v0,0(at)` | R `lb $v0, %lo(D_80113ED9)($at)`
- functions: func_80067A3C, func_80088BD8, func_800894F4

### 3 funcs, 4 regions, ~8 insns touched
- candidate: `jal | addu`
- retail:    `(nothing)`
- e.g. func_800C2198 (-O2 -G0):
    - C `jal 0 <func_800C2198>` | R ``
    - C `move a0,s1` | R ``
- functions: func_800964C8, func_800C2198, func_800C3AB4

### 3 funcs, 4 regions, ~4 insns touched
- candidate: `bne`
- retail:    `bne`
- e.g. func_8007D464 (-O1 -G8):
    - C `bne v0,s6,11c <func_8007D464+0x11c>` | R `bne $v0, $s4, .L8007D57C`
- functions: func_80067A3C, func_8007D464, func_800CAF9C

### 3 funcs, 4 regions, ~4 insns touched
- candidate: `(nothing)`
- retail:    `sll`
- e.g. func_800DA388 (-O1 -G8):
    - C `` | R `sll $a1, $s0, 3`
- functions: func_80072AD8, func_80074D5C, func_800DA388

### 3 funcs, 4 regions, ~4 insns touched
- candidate: `addu`
- retail:    `sll`
- e.g. func_800CB254 (-O2 -G8 -fno-strength-reduce):
    - C `move s2,v0` | R `sll $s0, $s0, 16`
- functions: func_8008E990, func_800CB254, func_800CEB2C

### 3 funcs, 3 regions, ~15 insns touched
- candidate: `addu | sw | lui | addiu | addu`
- retail:    `lui | addiu | addu`
- e.g. func_800C2198 (-O2 -G0):
    - C `move s0,a0` | R `lui $s0, %hi(D_80120D84)`
    - C `sw s1,36(sp)` | R `addiu $s0, $s0, %lo(D_80120D84)`
    - C `lui s1,0x0` | R `addu $a0, $s0, $zero`
    - C `addiu s1,s1,0` | R ``
    - C `move a0,s1` | R ``
- functions: func_800C0BC8, func_800C2198, func_800C3AB4

### 3 funcs, 3 regions, ~12 insns touched
- candidate: `lw | lw | lw | addiu`
- retail:    `lw | lw | lw | addiu`
- e.g. func_800BBCE8 (-O2 -G0):
    - C `lw ra,40(sp)` | R `lw $ra, 0x30($sp)`
    - C `lw s1,36(sp)` | R `lw $s1, 0x2C($sp)`
    - C `lw s0,32(sp)` | R `lw $s0, 0x28($sp)`
    - C `addiu sp,sp,48` | R `addiu $sp, $sp, 0x38`
- functions: func_800947A4, func_800BBCE8, func_800BEA94

### 3 funcs, 3 regions, ~9 insns touched
- candidate: `addu | sll | sra`
- retail:    `addu`
- e.g. func_800E00A8 (-O1 -G8):
    - C `move a0,s0` | R `addu $a0, $s1, $zero`
    - C `sll a0,s1,0x10` | R ``
    - C `sra a0,a0,0x10` | R ``
- functions: func_800C85FC, func_800C8658, func_800E00A8

### 3 funcs, 3 regions, ~9 insns touched
- candidate: `lw | lw | addiu`
- retail:    `lw | lw | addiu`
- e.g. func_8005419C (-O1 -G8):
    - C `lw ra,20(sp)` | R `lw $ra, 0x24($sp)`
    - C `lw s0,16(sp)` | R `lw $s0, 0x20($sp)`
    - C `addiu sp,sp,24` | R `addiu $sp, $sp, 0x28`
- functions: func_8005419C, func_80077E04, func_80091530

### 3 funcs, 3 regions, ~6 insns touched
- candidate: `lui | lh`
- retail:    `lh`
- e.g. func_80085784 (-O1 -G8):
    - C `lui v0,0x0` | R `lh $v0, 0x0($a2)`
    - C `lh v0,0(v0)` | R ``
- functions: func_80085784, func_80085864, func_8009F460

### 3 funcs, 3 regions, ~6 insns touched
- candidate: `sw`
- retail:    `sw | sw`
- e.g. func_800C7AC8 (-O1 -G8):
    - C `sw ra,24(sp)` | R `sw $ra, 0x1C($sp)`
    - C `` | R `sw $s2, 0x18($sp)`
- functions: func_8008D428, func_800A8718, func_800C7AC8

### 3 funcs, 3 regions, ~6 insns touched
- candidate: `(nothing)`
- retail:    `sw | addu`
- e.g. func_800C2198 (-O2 -G0):
    - C `` | R `sw $s1, 0x24($sp)`
    - C `` | R `addu $s1, $a0, $zero`
- functions: func_800C0BC8, func_800C2198, func_800C3AB4

### 3 funcs, 3 regions, ~3 insns touched
- candidate: `bltz`
- retail:    `bltz`
- e.g. func_8007D464 (-O1 -G8):
    - C `bltz s5,6c <func_8007D464+0x6c>` | R `bltz $s6, .L8007D4D0`
- functions: func_8007D464, func_8008F8A0, func_800A4958

### 3 funcs, 3 regions, ~3 insns touched
- candidate: `sra`
- retail:    `nop`
- e.g. func_80096658 (-O1 -G8):
    - C `sra v0,v0,0x10` | R `nop`
- functions: func_80096658, func_800A8904, func_800CB254

### 3 funcs, 3 regions, ~3 insns touched
- candidate: `addiu`
- retail:    `ori`
- e.g. func_8005B750 (-O1 -G8):
    - C `li a1,0xcfb2` | R `ori $a1, $zero, 0xCFB2`
- functions: func_8005B750, func_80067A3C, func_800BFA3C

