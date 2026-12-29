# Stochastic search results (civ2)

- functions: 28, improved: 15, exact: 1
- total diffs: 867 -> 601
- best drafts: `/home/user/civ2_search_drafts`

## Per-function

| func | queue | start | best | evals | applied moves |
|---|---|---|---|---|---|
| func_80014638 | 15/base | 15 | 15 | 50 | opt -O2 -G8 -fno-schedule-insns2 (sideways); opt -O1 -G0 -fno-schedule-insns (sideways); opt -O1 -G8 -fno-schedule-insns (sideways); opt -O1 -G8 -fno-schedule-insns2 (sideways) |
| func_8002B864 | 27/pinned | 27 | 22 | 215 | paramwidth arg2:s32->s16; unpin var_s2; cast (u32) on var_s3=arg3 (sideways); cast (s32) on var_s2=arg2 (sideways); opt -O2 -G8 (sideways); opt -O2 -G0 (sideways) |
| func_80042ABC | 14/base | 14 | 14 | 443 | cast (s32) on temp_a0_2=M2C_FIELD(var_s0_2, s32  (sideways); cast (u32) on temp_a0_4=M2C_FIELD(arg0, s32 *, 0 (sideways); cast (s32) on temp_a0=M2C_FIELD((var_v0 + arg0 (sideways) |
| func_80045290 | 38/base | 33 | 33 | 86 | opt -O1 -G0 -fno-schedule-insns (sideways); paramwidth arg0:s32->s8 (sideways); paramwidth arg0:s8->s32 (sideways); opt -O1 -G8 (sideways) |
| func_80067A3C | 40/base | 195 | 114 | 399 | plusassign-inv var_s1 (sideways); plusassign var_s0 (sideways); tempcopy var_s1->var_s1_c1; plusassign var_s3 (sideways); pin var_s2=$s7; pin var_s0=$s5 |
| func_80072AD8 | 37/pinned | 37 | 10 | 272 | paramwidth arg0:s8->s32; opt -O1 -G8 -fno-schedule-insns; opt -O1 -G8 -fno-schedule-insns2 (sideways); cast (s32) on var_v0=1 (sideways); cast (s32) on var_s0=arg1 (sideways); pin temp_s1=$s5 (sideways) |
| func_80075228 | 36/base | 39 | 23 | 443 | tempcopy var_v0_2->var_v0_2_c1; paramwidth arg0:s32->s16; pin var_v0_2_c1=$s3 (sideways); cast (s32) on var_v0=0 (sideways); typeflip var_v0->u32 (sideways); opt -O1 -G0 -fno-schedule-insns (sideways) |
| func_8007D464 | 14/pinned | 57 | 19 | 425 | typeflip var_v1->u32 (sideways); cast (u32) on var_s5=arg1 (sideways); paramwidth arg2:u32->s32 (sideways); pin var_v1=$s2; unpin var_v1; cast (s32) on var_s3=0 (sideways) |
| func_80085170 | 13/base | 13 | 13 | 440 | pin sp14=$s4 (sideways); typeflip sp12->u16 (sideways); pin sp10=$s6 (sideways); swap L13 (sideways) |
| func_80088BD8 | 28/base | 18 | 12 | 436 | pin var_s5=$s5; pin var_v0=$s3; cast (u32) on var_s4=0 (sideways); cast (u32) on var_v1=temp_s2 < D_8011C308 (sideways) |
| func_8009446C | 35/w2 | 39 | 34 | 419 | pin var_s0_2=$s0; cast (u32) on var_s1=0 (sideways); cast (u32) on var_a0=temp_v0 (sideways); cast (u8) on temp_v0=*var_s0 (sideways); cast (u32) on var_s0=arg0 (sideways) |
| func_80095BFC | 39/base | 37 | 37 | 230 | cast (s32) on var_s2=arg2 (sideways); opt -O1 -G8 -fno-schedule-insns2 (sideways); unpin var_s3 (sideways); cast (s32) on temp_v0=func_80095DF0(arg0) (sideways) |
| func_800964C8 | 27/base | 18 | 18 | 230 | opt -O1 -G0 (sideways); opt -O1 -G8 -fno-schedule-insns2 (sideways); cast (s32) on temp_s3=M2C_FIELD(temp_v0, s32 * (sideways); opt -O1 -G8 (sideways) |
| func_800A392C | 15/base | 15 | 15 | 381 | cast (u32) on var_a0=arg0 + 0x17C (sideways); opt -O1 -G0 -fno-schedule-insns2 (sideways); cast (u32) on temp_s0=arg0 + 0x4F4 (sideways); cast (u32) on var_a0=arg0 + 0x17C (sideways) |
| func_800A3FB0 | 14/base | 14 | 12 | 302 | pin temp_s1=$s1; cast (s32) on var_v1=temp_s1 (sideways); cast (u32) on temp_s1=(arg0 * 0x10) + &D_8010C (sideways); cast (s32) on var_v1=temp_s1 + var_s0 (sideways); tempcopy var_v1->var_v1_c1 (sideways) |
| func_800A4958 | 35/base | ERROR starting draft does not compile/score | | | |
| func_800A7EDC | 27/w2 | 24 | 20 | 204 | pin var_v0=$s0; opt -O2 -G0; cast (u32) on var_s1=arg0 (sideways); cast (s32) on var_v0=-1 (sideways); cast (u32) on var_v0=temp_v0 (sideways); unpin var_s1 (sideways) |
| func_800B2B10 | 30/pinned | 32 | 24 | 232 | paramwidth arg2:s16->u32; swap L10; cast (s32) on var_s1=arg1 (sideways); paramwidth arg3:s16->s8 (sideways); unpin var_s0 (sideways); tempcopy var_s1->var_s1_c1 (sideways) |
| func_800BFA3C | 33/w2 | 41 | 35 | 450 | cast (s32) on var_s2=0; pin sp28=$s3 (sideways); cast (s32) on temp_v1_c1=temp_v1 (sideways); cast (s32) on temp_s3=D_80121104 (sideways); swap L42 (sideways); cast (u32) on var_s1=0 (sideways) |
| func_800C67FC | 12/pinned | 40 | 18 | 166 | typewidth temp_a0:s32->s16; cast (u32) on temp_a0=M2C_FIELD(arg0, s32 *, 0 (sideways); opt -O2 -G0 (sideways); typewidth temp_a0:s16->s8 (sideways); tempcopy temp_a0->temp_a0_c1 (sideways) |
| func_800C80D4 | 21/pinned | 51 | 27 | 500 | opt -O1 -G8 -fno-schedule-insns2 (sideways); opt -O1 -G0 -fno-schedule-insns2 (sideways); cast (s32) on var_s0=arg0 (sideways); tempcopy temp_a3->temp_a3_c1 (sideways); unpin var_s2; pin spE0=$s5 (sideways) |
| func_800CB094 | 15/base | 15 | 15 | 442 | paramwidth arg5:s32->u32 (sideways); typeflip var_t1->u32 (sideways); cast (u32) on var_t1=temp_t0 (sideways); cast (u32) on var_t1=-1 (sideways) |
| func_800CE838 | 14/base | 14 | 14 | 495 | typeflip var_s2->u32 (sideways); typewidth temp_a0:s16->s32 (sideways); typewidth temp_a0:s32->s16 (sideways); cast (u32) on temp_a0=M2C_FIELD(temp_s0, s16 * (sideways) |
| func_800D8C58 | 39/base | 33 | 17 | 471 | tempcopy var_v0->var_v0_c1; opt -O1 -G0; paramwidth arg0:s32->s16 (sideways); cast (u32) on var_v0=3 (sideways); opt -O1 -G8 -fno-schedule-insns (sideways); opt -O1 -G0 -fno-schedule-insns (sideways) |
| func_800E00A8 | 16/base | 6 | 0 | 31 | paramwidth arg2:s16->u32 |
| func_800E028C | 12/base | 12 | 12 | 46 | opt -O2 -G8 (sideways); opt -O1 -G0 (sideways); opt -O2 -G8 -fno-schedule-insns2 (sideways); opt -O1 -G0 -fno-schedule-insns2 (sideways) |
| func_800E02BC | 14/base | 14 | 14 | 46 | opt -O1 -G8 -fno-schedule-insns2 (sideways); opt -O2 -G0 -fno-delayed-branch (sideways); opt -O2 -G0 (sideways); opt -O1 -G8 -fno-schedule-insns2 (sideways) |
| func_800E02F4 | 14/base | 14 | 14 | 46 | opt -O2 -G8 (sideways); opt -O1 -G0 -fno-schedule-insns (sideways); opt -O1 -G8 -fno-schedule-insns (sideways); opt -O1 -G8 -fno-schedule-insns2 (sideways) |

## Exact (verify_with_try_match recorded in pickle)
- func_800E00A8: try_match=0
