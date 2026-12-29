#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK DrawPrim(s16 *);                            /* extern */
M2C_UNK DrawSync(M2C_UNK);                          /* extern */
M2C_UNK SetPolyF4(s16 *);                           /* extern */
s32 func_8007B6FC(s32);                             /* extern */
s32 func_8007B810(s32, s32);                        /* extern */
u8 *func_800982F4(s32, s32);                        /* extern */
u8 *func_80098324(s32, s32, s32);                   /* extern */
u8 func_800985A4(s32, s32);                         /* extern */
s32 func_80098684(s32, s32, s32);                   /* extern */
s32 func_80098848(s32, s32);                        /* extern */
s32 func_80098A7C(s32, s32);                        /* extern */
s32 func_80098BB4(s32, s32);                        /* extern */
M2C_UNK func_800998F0(s32, s32);                    /* extern */
s32 func_800CEC5C(s32, s32);                        /* extern */
M2C_UNK func_800FBA24(s16 *, M2C_UNK *, M2C_UNK, s16, s32); /* extern */
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_8011EA4C;
extern M2C_UNK D_8011EA5C;
extern M2C_UNK D_80123020;
extern M2C_UNK D_80123710;
extern M2C_UNK D_80124050;
extern M2C_UNK D_80124990;
extern M2C_UNK D_801252D0;
extern M2C_UNK D_80125C10;
extern M2C_UNK D_80125F88;
extern M2C_UNK D_80127208;
extern M2C_UNK D_80127458;
extern M2C_UNK D_801274EC;
extern M2C_UNK D_8012798C;
extern M2C_UNK D_80127A20;
extern M2C_UNK D_80127EC0;
extern M2C_UNK D_80127F54;
extern M2C_UNK D_80127FE8;
extern M2C_UNK D_8012807C;
extern M2C_UNK D_80128110;
extern M2C_UNK D_80128E5C;
extern M2C_UNK D_8012E074;
extern M2C_UNK D_801588DC;
extern M2C_UNK D_801588E0;
extern M2C_UNK D_801588E8;
extern s32 D_801589D0;
extern M2C_UNK D_801589D4;

void func_80099AC4(void *arg0, M2C_UNK arg1, s16 arg2, s16 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg8) {
    s16 sp20;
    s8 sp24;
    s8 sp25;
    register u8 sp26 __asm__("$18");
    s16 sp28;
    s16 sp2A;
    s16 sp2C;
    s16 sp2E;
    s16 sp30;
    s32 sp32;
    s16 sp34;
    s8 sp36;
    s32 sp38;
    s32 sp40;
    s32 sp48;
    s32 sp50;
    s32 sp58;
    u32 sp60;
    M2C_UNK *var_a1;
    M2C_UNK *var_a1_3;
    M2C_UNK *var_a1_4;
    M2C_UNK *var_v1_6;
    s16 temp_s6;
    register s32 temp_a0 __asm__("$16");
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    register s32 temp_a0_6 __asm__("$23");
    s32 temp_a1;
    s32 temp_a1_2;
    s16 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_a1_5;
    s32 temp_v0;
    s32 temp_v0_5;
    s32 var_a0;
    register s32 var_a0_2 __asm__("$22");
    s32 var_a1_2;
    s32 var_a3;
    s32 var_a3_2;
    register s32 var_s0 __asm__("$16");
    s16 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s0_6;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    register s32 var_s2 __asm__("$18");
    register s32 var_s2_2 __asm__("$17");
    s32 var_s6;
    register s32 var_s7 __asm__("$23");
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    s32 var_v1_10;
    s32 var_v1_12;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    u8 var_v1_5;
    s32 var_v1_7;
    register s32 var_v1_8 __asm__("$20");
    u8 *temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v1;
    u8 var_v1_11;
    u8 var_v1_9;
    sp30 = arg2;
    sp2A = arg3;

    sp50 = (s32) M2C_FIELD(arg0, s16 *, 0x244);
    sp58 = (s32) M2C_FIELD(arg0, s16 *, 0x246);
    temp_s6 = M2C_FIELD(arg0, s16 *, 0x248);
    sp60 = (s32) M2C_FIELD(arg0, s16 *, 0x24A);
    if (arg8 < 0) {
        var_v1 = 0;
        if (arg5 >= 0) {
            var_v0 = arg5 < D_8011C30A;
            goto block_6;
        }
        goto block_9;
        goto block_10;
    }
    temp_v0 = arg8 >= 0x15;
    sp48 = temp_v0;
    if (temp_v0 == 0) {
        var_v1 = 0;
        if (arg5 >= 0) {
            var_v0 = arg5 < D_8011C30A;
block_6:
            if (var_v0 != 0) {
                var_v1_2 = 0 == 0;
                if (arg4 >= 0) {
                    var_v1 = arg4 < D_8011C308;
                    goto block_9;
                }
            } else {
                goto block_9;
            }
        } else {
block_9:
            var_v1_2 = var_v1 == 0;
        }
block_10:
        sp48 = var_v1_2;
    }
    if (((arg6 >= 0) || (sp48 != 0)) && ((sp48 != 0) || (func_80098684(arg4, arg5, arg6) == 0))) {
        SetPolyF4(&sp20);
        sp24 = 0;
        sp25 = 0;
        sp26 = 0;
        sp28 = arg2 + (u16) M2C_FIELD(arg0, s16 *, 0x248);
        sp2C = arg2 + (u16) M2C_FIELD(arg0, s16 *, 0x244);
        sp2E = arg3 + (u16) M2C_FIELD(arg0, s16 *, 0x24A);
        sp32 = arg3 + (u16) M2C_FIELD(arg0, s16 *, 0x24A);
        sp34 = arg2 + (u16) M2C_FIELD(arg0, s16 *, 0x248);
        sp36 = arg3 + (u16) M2C_FIELD(arg0, s16 *, 0x246);
        DrawPrim(&sp20);
        DrawSync(0);
        return;
    }
    var_v1_3 = 0;
    if ((arg5 >= 0) && (arg5 < D_8011C30A) && (arg4 >= 0)) {
        var_v1_3 = arg4 < D_8011C308;
    }
    if (var_v1_3 == 0) {
        sp48 = 1;
        var_s7 = 7;
        sp40 = 0;
        sp38 = 0;
    } else {
        sp48 = 0;
        temp_v0_2 = func_800982F4(arg4, arg5);
        temp_v0_3 = M2C_FIELD(temp_v0_2, u8 *, 0);
        var_s7 = temp_v0_3 & 0xF;
        sp38 = temp_v0_3 & 0x80;
        if (arg6 <= 0) {
            sp40 = (s32) M2C_FIELD(temp_v0_2, u8 *, 1);
        } else {
            sp40 = (s32) *func_80098324(arg4, arg5, arg6);
        }
    }
    var_s1 = 0;
    if (var_s7 == 0xA) {
        func_800998F0(arg4, arg5);
        var_s0 = 0;
        var_a0 = 0 * 4;
        do {
            func_800FBA24(&sp20, (*(&D_801589D4 + var_s0) * 0x250) + ((var_s0 * 0x94) + &D_80125F88), arg1, (s16) (arg2 + ((*(var_a0 + &D_8011EA4C) + 1) * (temp_s6 >> 1))), (s32) (s16) (arg3 + ((sp60 >> 1) * *(&D_8011EA5C + var_a0))));
            var_s0 += 1;
            var_a0 = var_s0 * 4;
        } while (var_s0 < 4);
        var_s0_2 = 0;
loop_29:
        if (var_s0_2 < 4) {
            temp_a0 = func_800CEC5C(arg4 + *(&D_801588E0 + var_s0_2));
            temp_a1 = arg5 + *(&D_801588E8 + var_s0_2);
            var_v1_4 = 0;
            if ((temp_a1 >= 0) && (temp_a1 < D_8011C30A) && (temp_a0 >= 0)) {
                var_v1_4 = temp_a0 < D_8011C308;
            }
            if ((var_v1_4 != 0) && (*func_800982F4(temp_a0, temp_a1) & 0x80)) {
                func_800FBA24(&sp20, (var_s0_2 * 0x94) + &D_80127208, arg1, arg2, (s32) arg3);
            }
            var_s0_2 += 1;
            goto loop_29;
        }
    } else {
        var_s2 = 0;
        var_s0_3 = 0;
loop_39:
        if (var_s0_3 < 4) {
            temp_a0_2 = func_800CEC5C(arg4 + *(&D_801588E0 + var_s0_3), var_s7 * 8);
            temp_a1_2 = arg5 + *(&D_801588E8 + var_s0_3);
            var_v1_5 = 0;
            if ((temp_a1_2 >= 0) && (temp_a1_2 < D_8011C30A) && (temp_a0_2 >= 0)) {
                var_v1_5 = temp_a0_2 < D_8011C308;
            }
            if (var_v1_5 != 0) {
                temp_v1 = *func_800982F4(temp_a0_2, temp_a1_2);
                temp_a0_3 = temp_v1 & 0xF;
                var_v0_2 = temp_v1 & 0x80;
                if (temp_a0_3 == var_s7) {
                    var_s1 += *(&D_801588DC + var_s0_3);
                    var_v0_2 = temp_v1 & 0x80;
                }
                if ((var_v0_2 != 0) || (temp_a0_3 == 0xA)) {
                    var_s2 += *(&D_801588DC + var_s0_3);
                }
            }
            var_s0_3 += 1;
            goto loop_39;
        }
        func_800FBA24(&sp20, (var_s7 * 0x94) + &D_80123020, arg1, arg2, (s32) arg3);
        switch (var_s7) {                           /* irregular */
        case 3:
            var_a1 = (var_s1 * 0x94) + &D_80124050;
block_58:
            func_800FBA24(&sp28, var_a1, arg1, arg2);
            break;
        case 5:
            var_v1_6 = &D_80124990;
            var_a1_2 = var_s1 * 0x94;
block_57:
            var_a1 = var_a1_2 + var_v1_6;
            goto block_58;
        case 4:
            var_a1_2 = var_s1 * 0x94;
            var_v1_6 = &D_801252D0;
            goto block_57;
        }
        if ((D_801589D0 == 0) && ((sp40 & 0xC) == 0xC)) {
            func_800FBA24(&sp28, &D_80127F54, arg1, arg2, (s32) arg3);
        }
        if ((sp38 != 0) && (D_801589D0 == 0)) {
            func_800FBA24(&sp28, (var_s2 * 0x94) + &D_80123710, arg1, arg2, (s32) arg3);
        }
        var_s1_2 = 0;
        if ((sp40 & 0x42) == 2) {
            var_s0_4 = 2;
loop_67:
            if (var_s0_4 < 5) {
                temp_a0_4 = func_800CEC5C(arg4 + *(&D_8011AC24 + var_s0_4));
                temp_a1_3 = arg5 + *(&D_8011AC30 + var_s0_4);
                var_v1_7 = 0;
                if ((temp_a1_3 >= 0) && (temp_a1_3 < D_8011C30A) && (temp_a0_4 >= 0)) {
                    var_v1_7 = temp_a0_4 < D_8011C308;
                }
                if (var_v1_7 != 0) {
                    temp_v0_4 = func_800985A4(temp_a0_4, temp_a1_3);
                    if (temp_v0_4 & 4) {
                        var_s1_2 |= 1;
                        if (temp_v0_4 & 8) {
                            var_s1_2 |= 2;
                        }
                    }
                }
                var_s0_4 += 2;
                goto loop_67;
            }
        }
        if (D_801589D0 == 0) {
            if (((sp40 & 0xC) == 4) || (var_s1_2 == 1)) {
                var_a3 = arg2 << 0x10;
                var_a1_3 = &D_80127EC0;
                goto block_83;
            }
            if (var_s1_2 & 2) {
                var_a3 = arg2 << 0x10;
                var_a1_3 = &D_80127F54;
block_83:
                func_800FBA24(&sp28, var_a1_3, arg1, (s16) (var_a3 >> 0x10));
            }
        }
        if ((var_s7 == 2) && ((((u32) ((arg4 * 7) + (((s32) (arg5 + arg4) >> 1) * 0xB)) >> 1) ^ 1) & 1)) {
            func_800FBA24(&sp28, &D_80128110, arg1, arg2, (s32) arg3);
        }
    }
    if (sp48 == 0) {
        temp_v0_5 = func_80098A7C(arg4, arg5);
        if (temp_v0_5 != 0) {
            func_800FBA24(&sp20, (var_s7 * 0x128) + &D_80128110 + (temp_v0_5 * 0x94), arg1, arg2, (s32) arg3);
        }
    }
    if (D_801589D0 == 0) {
        var_s6 = 0;
        if ((sp40 & 0x10) || (var_s6 = 0, (func_80098848(arg4, arg5) >= 0))) {
            var_s2_2 = 0;
            var_s1_3 = 0;
            if ((sp40 & 0x20) || (var_s0_5 = 0, (func_80098848(arg4, arg5) >= 0))) {
                var_s1_3 = 1;
                var_s0_5 = 0;
            }
loop_98:
            if (var_s0_5 < 8) {
                temp_a0_5 = func_800CEC5C(arg4 + *(&D_8011AC24 + var_s0_5));
                temp_a1_4 = arg5 + *(&D_8011AC30 + var_s0_5);
                var_v1_8 = 0;
                if ((temp_a1_4 >= 0) && (temp_a1_4 < D_8011C30A) && (temp_a0_5 >= 0)) {
                    var_v1_8 = temp_a0_5 < D_8011C308;
                }
                if (var_v1_8 != 0) {
                    if (arg6 <= 0) {
                        var_v1_9 = func_800985A4(temp_a0_5, temp_a1_4);
                    } else {
                        var_v1_9 = *func_80098324(temp_a0_5, temp_a1_4, arg6);
                    }
                    if ((var_v1_9 & 0x12) && ((var_s6 += 1, (var_s1_3 == 0)) || !(var_v1_9 & 0x22))) {
                        func_800FBA24(&sp20, (var_s0_5 * 0x94) + &D_801274EC, arg1, arg2, (s32) arg3);
                    }
                }
                var_s0_5 += 1;
                goto loop_98;
            }
            var_s0_6 = 0;
            if (var_s1_3 != 0) {
loop_114:
                if (var_s0_6 < 8) {
                    temp_a0_6 = func_800CEC5C(arg4 + *(&D_8011AC24 + var_s0_6));
                    temp_a1_5 = arg5 + *(&D_8011AC30 + var_s0_6);
                    var_v1_10 = 0;
                    if ((temp_a1_5 >= 0) && (temp_a1_5 < D_8011C30A) && (temp_a0_6 >= 0)) {
                        var_v1_10 = temp_a0_6 < D_8011C308;
                    }
                    if (var_v1_10 != 0) {
                        if (arg6 <= 0) {
                            var_v1_11 = func_800985A4(temp_a0_6, temp_a1_5);
                        } else {
                            var_v1_11 = *func_80098324(temp_a0_6, temp_a1_5, arg6);
                        }
                        if (var_v1_11 & 0x22) {
                            var_s2_2 += 1;
                            func_800FBA24(&sp20, (var_s0_6 * 0x94) + &D_80127A20, arg1, arg2, (s32) arg3);
                        }
                    }
                    var_s0_6 += 1;
                    goto loop_114;
                }
            }
            if (func_80098848(arg4, arg5) < 0) {
                if (var_s1_3 != 0) {
                    if (var_s2_2 == 0) {
                        var_a3_2 = arg2 << 0x10;
                        var_a1_4 = &D_8012798C;
                        goto block_133;
                    }
                } else if (var_s6 == 0) {
                    var_a3_2 = arg2 << 0x10;
                    var_a1_4 = &D_80127458;
block_133:
                    func_800FBA24(&sp20, var_a1_4, arg1, (s16) (var_a3_2 >> 0x10));
                }
            }
        }
        if ((D_801589D0 == 0) && ((sp40 & 0xC) == 8)) {
            func_800FBA24(&sp20, &D_80127FE8, arg1, arg2, (s32) arg3);
        }
    }
    if (sp48 == 0) {
        if (sp40 & 0x80) {
            func_800FBA24(&sp20, &D_8012807C, arg1, arg2, (s32) arg3);
        }
        if ((func_80098BB4(arg4, arg5) != 0) && (D_801589D0 == 0)) {
            func_800FBA24(&sp20, &D_80125C10, arg1, arg2, (s32) arg3);
        }
        var_v1_12 = sp40 & 0x42;
        if ((var_v1_12 == 0x40) && (D_801589D0 == 0)) {
            func_800FBA24(&sp20, &D_8012E074, arg1, arg2, (s32) (s16) (arg3 - sp60));
            var_v1_12 = sp40 & 0x42;
        }
        if (var_v1_12 == 0x42) {
            var_s1_4 = 0;
            if (D_801589D0 == 0) {
                var_a0_2 = func_8007B810(arg4, arg5);
                if (var_a0_2 >= 0) {
                    var_v0_3 = var_a0_2 * 2;
loop_150:
                    if (*(&D_8010D285 + (*(&D_8010D6BA + ((((var_v0_3 + var_a0_2) * 4) + var_a0_2) * 2)) * 0x14)) != 1) {
                        var_a0_2 = func_8007B6FC(var_a0_2);
                        var_v0_3 = var_a0_2 * 2;
                        if (var_a0_2 >= 0) {
                            goto loop_150;
                        }
                    } else {
                        var_s1_4 = 1;
                    }
                }
                func_800FBA24(&sp20, (var_s1_4 * 0x94) + &D_80128E5C, arg1, arg2, (s32) (s16) (arg3 - sp60));
            }
        }
    }
}

