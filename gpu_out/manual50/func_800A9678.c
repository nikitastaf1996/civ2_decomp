#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800F8268();
M2C_UNK func_800F82A4();
M2C_UNK func_800F8530();
s32 func_800F8D10(void *, s16, s32, s32);                  /* extern */
M2C_UNK func_800FB3F0();
M2C_UNK func_800FB448();
M2C_UNK func_800FB59C();
M2C_UNK func_800FBA24();
extern u8 D_80011EE8;
extern u8 D_80011EEA;
extern u8 D_80011EEC;
extern u8 D_80011EEE;
extern u8 D_80011F48;
extern u8 D_80011F4A;
extern u8 D_80011F68;
extern u8 D_80011F6A;
extern u8 D_80011F6C;
extern u8 D_80011F6E;
extern u8 D_80011FC8;
extern u8 D_80011FCA;
extern u8 D_80011FCC;
extern u8 D_80011FCE;
extern u8 D_80011FE8;
extern u8 D_80011FEA;
extern u8 D_80011FEC;
extern u8 D_80011FEE;
extern u8 D_80012000;
extern u8 D_80117A67;
extern u8 D_80117A6A;
extern u8 D_80117A6B;
extern u8 D_80117A6E;
extern u8 D_80117A6F;

s32 func_800A9678(void *arg0) {
    s32 spE8;
    s32 sp50;
    s32 sp20;
    s16 temp_s0;
    s16 temp_s0_2;
    s16 temp_s0_3;
    s16 temp_s0_4;
    s16 temp_s0_5;
    s16 temp_s0_6;
    s16 temp_s0_7;
    s16 temp_s0_8;
    s16 temp_s1;
    s16 temp_s1_2;
    s16 temp_s1_4;
    s16 temp_s1_5;
    s16 temp_s1_6;
    s16 temp_s1_7;
    s16 temp_s1_8;
    s16 temp_s1_9;
    s16 var_s3;
    s16 var_s3_2;
    s16 var_s3_3;
    s16 var_s3_4;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a0_7;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_s1_3;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_7;
    u8 *temp_v1;
    u8 *temp_v1_5;
    u8 temp_v1_2;
    u8 temp_v1_6;

    func_800F8268(&sp20);
    func_800FB3F0(&sp50);
    var_s3 = 0;
loop_1:
    if (var_s3 < 3) {
        temp_v1 = (M2C_FIELD(arg0, s32 *, 0x8C) * 0x578) + &D_80117A67 + var_s3;
        if (*temp_v1 != 0) {
            temp_v1_2 = *temp_v1;
            if (func_800F8D10(&sp20, (s16) (((var_s3 + 1) * 5) + (temp_v1_2 + 0x63)), 0xA, 0xEC) != 0) {
                temp_a0 = ((s32) ((temp_v1_2 - 1) << 0x10) >> 0xD) + ((s32) (var_s3 << 0x10) >> 0xB);
                temp_s1 = *(s16 *)((u8 *)&D_80011EE8 + temp_a0) / 3;
                temp_s0 = *(s16 *)((u8 *)&D_80011EEA + temp_a0) / 3;
                func_800FB59C(&sp50, &sp20, 9, temp_s1, (s32) temp_s0, (s32) (s16) ((*(s16 *)((u8 *)&D_80011EEC + temp_a0) / 3) - 1), (s32) (s16) ((*(s16 *)((u8 *)&D_80011EEE + temp_a0) / 3) - 1));
                func_800FBA24(&spE8, &sp50, arg0 + 0x90, (s16) (temp_s1 + 0x36), (s32) (s16) (temp_s0 + 0x28));
                func_800F82A4(&sp20, 0, 0);
                goto block_5;
            }
            goto block_42;
        }
block_5:
        var_s3 += 1;
        goto loop_1;
    }
    if ((M2C_FIELD(arg0, s32 *, 0xE06) != 0) && (*(&D_80117A6F + (M2C_FIELD(arg0, s32 *, 0x8C) * 0x578)) & 1)) {
        if (func_800F8D10(&sp20, 0xA0, 0xA, 0xEC) != 0) {
            temp_s1_2 = M2C_FIELD(&D_80011FE8, s32 *, 0x0) / 3;
            temp_s0_2 = M2C_FIELD(&D_80011FE8, s32 *, 0x2) / 3;
            func_800FB59C(&sp50, &sp20, 9, temp_s1_2, (s32) temp_s0_2, (s32) (s16) ((M2C_FIELD(&D_80011FE8, s32 *, 0x4) / 3) - 1), (s32) (s16) ((M2C_FIELD(&D_80011FE8, s32 *, 0x6) / 3) - 1));
            func_800FBA24(&spE8, &sp50, arg0 + 0x90, (s16) (temp_s1_2 + 0x36), (s32) (s16) (temp_s0_2 + 0x28));
            func_800F82A4(&sp20, 0, 0);
            goto block_10;
        }
        goto block_42;
    }
block_10:
    temp_v1_3 = M2C_FIELD(arg0, s32 *, 0x8C) * 0x578;
    if (*(s16 *)((u8 *)&D_80117A6A + temp_v1_3) != 0) {
        temp_a1 = *(s16 *)((u8 *)&D_80117A6A + temp_v1_3) - 1;
        if (func_800F8D10(&sp20, temp_a1 + 0x78, 0xA, 0xEC) != 0) {
            temp_s1_3 = (s32) (temp_a1 << 0x10) >> 0xD;
            temp_a0_2 = temp_s1_3 + ((s32) (var_s3 << 0x10) >> 0xB);
            func_800FB59C(&sp50, &sp20, 9, (s16) (*(s16 *)((u8 *)&D_80011EE8 + temp_a0_2) / 3), (s32) (s16) (*(s16 *)((u8 *)&D_80011EEA + temp_a0_2) / 3), (s32) (s16) ((*(s16 *)((u8 *)&D_80011EEC + temp_a0_2) / 3) - 1), (s32) (s16) ((*(s16 *)((u8 *)&D_80011EEE + temp_a0_2) / 3) - 1));
            func_800FBA24(&spE8, &sp50, arg0 + 0x90, (s16) ((*(s16 *)((u8 *)&D_80011F48 + temp_s1_3) / 3) + 0x36), (s32) (s16) ((*(s16 *)((u8 *)&D_80011F4A + temp_s1_3) / 3) + 0x28));
            func_800F82A4(&sp20, 0, 0);
            goto block_13;
        }
        goto block_42;
    }
block_13:
    var_s3_2 = 1;
    if (M2C_FIELD(arg0, s32 *, 0xE06) != 0) {
loop_15:
        if (var_s3_2 < 3) {
            if (((s32) *(&D_80117A6F + (M2C_FIELD(arg0, s32 *, 0x8C) * 0x578)) >> var_s3_2) & 1) {
                if (func_800F8D10(&sp20, (s16) (var_s3_2 + 0xA0), 0xA, 0xEC) != 0) {
                    temp_a0_3 = (s32) (var_s3_2 << 0x10) >> 0xD;
                    temp_s1_4 = *(s16 *)((u8 *)&D_80011FE8 + temp_a0_3) / 3;
                    temp_s0_3 = *(s16 *)((u8 *)&D_80011FEA + temp_a0_3) / 3;
                    func_800FB59C(&sp50, &sp20, 9, temp_s1_4, (s32) temp_s0_3, (s32) (s16) ((*(s16 *)((u8 *)&D_80011FEC + temp_a0_3) / 3) - 1), (s32) (s16) ((*(s16 *)((u8 *)&D_80011FEE + temp_a0_3) / 3) - 1));
                    func_800FBA24(&spE8, &sp50, arg0 + 0x90, (s16) (temp_s1_4 + 0x36), (s32) (s16) (temp_s0_3 + 0x28));
                    func_800F82A4(&sp20, 0, 0);
                    goto block_19;
                }
                goto block_42;
            }
block_19:
            var_s3_2 += 1;
            goto loop_15;
        }
        goto block_20;
    }
block_20:
    temp_v1_4 = M2C_FIELD(arg0, s32 *, 0x8C) * 0x578;
    if (*(s16 *)((u8 *)&D_80117A6B + temp_v1_4) != 0) {
        temp_a1_2 = *(s16 *)((u8 *)&D_80117A6B + temp_v1_4) - 1;
        if (func_800F8D10(&sp20, temp_a1_2 + 0x7D, 0xA, 0xEC) != 0) {
            temp_a0_4 = (s32) (temp_a1_2 << 0x10) >> 0xD;
            temp_s1_5 = *(s16 *)((u8 *)&D_80011F68 + temp_a0_4) / 3;
            temp_s0_4 = *(s16 *)((u8 *)&D_80011F6A + temp_a0_4) / 3;
            func_800FB59C(&sp50, &sp20, 9, temp_s1_5, (s32) temp_s0_4, (s32) (s16) ((*(s16 *)((u8 *)&D_80011F6C + temp_a0_4) / 3) - 1), (s32) (s16) ((*(s16 *)((u8 *)&D_80011F6E + temp_a0_4) / 3) - 1));
            func_800FBA24(&spE8, &sp50, arg0 + 0x90, (s16) (temp_s1_5 + 0x36), (s32) (s16) (temp_s0_4 + 0x28));
            func_800F82A4(&sp20, 0, 0);
            goto block_23;
        }
        goto block_42;
    }
block_23:
    var_s3_3 = 5;
    if ((M2C_FIELD(arg0, s32 *, 0xE06) != 0) && (*(&D_80117A6F + (M2C_FIELD(arg0, s32 *, 0x8C) * 0x578)) & 8)) {
        if (func_800F8D10(&sp20, 0xA3, 0xA, 0xEC) != 0) {
            temp_s1_6 = M2C_FIELD(&D_80012000, s32 *, 0x0) / 3;
            temp_s0_5 = M2C_FIELD(&D_80012000, s32 *, 0x2) / 3;
            func_800FB59C(&sp50, &sp20, 9, temp_s1_6, (s32) temp_s0_5, (s32) (s16) ((M2C_FIELD(&D_80012000, s32 *, 0x4) / 3) - 1), (s32) (s16) ((M2C_FIELD(&D_80012000, s32 *, 0x6) / 3) - 1));
            func_800FBA24(&spE8, &sp50, arg0 + 0x90, (s16) (temp_s1_6 + 0x36), (s32) (s16) (temp_s0_5 + 0x28));
            func_800F82A4(&sp20, 0, 0);
            var_s3_3 = 5;
            goto block_27;
        }
        goto block_42;
    }
block_27:
loop_28:
    if (var_s3_3 < 7) {
        temp_v1_5 = (M2C_FIELD(arg0, s32 *, 0x8C) * 0x578) + &D_80117A67 + var_s3_3;
        if (*temp_v1_5 != 0) {
            temp_v1_6 = *temp_v1_5;
            if (func_800F8D10(&sp20, (s16) (((var_s3_3 + 1) * 5) + (temp_v1_6 + 0x63)), 0xA, 0xEC) != 0) {
                temp_a0_5 = ((s32) ((temp_v1_6 - 1) << 0x10) >> 0xD) + ((s32) (var_s3_3 << 0x10) >> 0xB);
                temp_s1_7 = *(s16 *)((u8 *)&D_80011EE8 + temp_a0_5) / 3;
                temp_s0_6 = *(s16 *)((u8 *)&D_80011EEA + temp_a0_5) / 3;
                func_800FB59C(&sp50, &sp20, 9, temp_s1_7, (s32) temp_s0_6, (s32) (s16) ((*(s16 *)((u8 *)&D_80011EEC + temp_a0_5) / 3) - 1), (s32) (s16) ((*(s16 *)((u8 *)&D_80011EEE + temp_a0_5) / 3) - 1));
                func_800FBA24(&spE8, &sp50, arg0 + 0x90, (s16) (temp_s1_7 + 0x36), (s32) (s16) (temp_s0_6 + 0x28));
                func_800F82A4(&sp20, 0, 0);
                goto block_32;
            }
            goto block_42;
        }
block_32:
        var_s3_3 += 1;
        goto loop_28;
    }
    var_s3_4 = 4;
    if (M2C_FIELD(arg0, s32 *, 0xE06) != 0) {
loop_35:
        if (var_s3_4 < 7) {
            if (((s32) *(&D_80117A6F + (M2C_FIELD(arg0, s32 *, 0x8C) * 0x578)) >> var_s3_4) & 1) {
                if (func_800F8D10(&sp20, (s16) (var_s3_4 + 0xA0), 0xA, 0xEC) != 0) {
                    temp_a0_6 = (s32) (var_s3_4 << 0x10) >> 0xD;
                    temp_s1_8 = *(s16 *)((u8 *)&D_80011FE8 + temp_a0_6) / 3;
                    temp_s0_7 = *(s16 *)((u8 *)&D_80011FEA + temp_a0_6) / 3;
                    func_800FB59C(&sp50, &sp20, 9, temp_s1_8, (s32) temp_s0_7, (s32) (s16) ((*(s16 *)((u8 *)&D_80011FEC + temp_a0_6) / 3) - 1), (s32) (s16) ((*(s16 *)((u8 *)&D_80011FEE + temp_a0_6) / 3) - 1));
                    func_800FBA24(&spE8, &sp50, arg0 + 0x90, (s16) (temp_s1_8 + 0x36), (s32) (s16) (temp_s0_7 + 0x28));
                    func_800F82A4(&sp20, 0, 0);
                    goto block_39;
                }
                goto block_42;
            }
block_39:
            var_s3_4 += 1;
            goto loop_35;
        }
        goto block_40;
    }
block_40:
    temp_v1_7 = M2C_FIELD(arg0, s32 *, 0x8C) * 0x578;
    if (*(s16 *)((u8 *)&D_80117A6E + temp_v1_7) != 0) {
        temp_a1_3 = *(s16 *)((u8 *)&D_80117A6E + temp_v1_7) - 1;
        if (func_800F8D10(&sp20, temp_a1_3 + 0x8C, 0xA, 0xEC) == 0) {
block_42:
            func_800FB448(&sp50, 2);
            func_800F8530(&sp20, 2);
            return 0;
        }
        temp_a0_7 = (s32) (temp_a1_3 << 0x10) >> 0xD;
        temp_s1_9 = *(s16 *)((u8 *)&D_80011FC8 + temp_a0_7) / 3;
        temp_s0_8 = *(s16 *)((u8 *)&D_80011FCA + temp_a0_7) / 3;
        func_800FB59C(&sp50, &sp20, 9, temp_s1_9, (s32) temp_s0_8, (s32) (s16) ((*(s16 *)((u8 *)&D_80011FCC + temp_a0_7) / 3) - 1), (s32) (s16) ((*(s16 *)((u8 *)&D_80011FCE + temp_a0_7) / 3) - 1));
        func_800FBA24(&spE8, &sp50, arg0 + 0x90, (s16) (temp_s1_9 + 0x36), (s32) (s16) (temp_s0_8 + 0x28));
        func_800F82A4(&sp20, 0, 0);
        goto block_44;
    }
block_44:
    func_800FB448(&sp50, 2);
    func_800F8530(&sp20, 2);
    return 1;
}
