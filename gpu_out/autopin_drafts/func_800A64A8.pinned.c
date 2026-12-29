#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8007B3C8(s32);                             /* extern */
s32 func_8007D3F0(s32, s32, s32);                   /* extern */
M2C_UNK func_8007EAF8(s32, s32);                    /* extern */
u8 *func_800982F4(s32, s32);                        /* extern */
s32 func_80098354(s32, s32);                        /* extern */
s32 func_800985A4(s32, s32);                        /* extern */
s32 func_80098848(s32, s32);                        /* extern */
s32 func_80098898(s32, s32);                        /* extern */
s32 func_800988E8(s32, s32);                        /* extern */
s32 func_800A4A4C(s32, s32);                        /* extern */
s32 func_800A4BC0(s32, s32, M2C_UNK);               /* extern */
s32 func_800A5F4C(s32, s32, s32, s32);              /* extern */
s32 func_800CEC5C(s32);                             /* extern */
s32 func_800CED14(s32, s32);                        /* extern */
s32 func_800CED94(s32, s32, s32, s32);              /* extern */
extern M2C_UNK D_8010C872;
extern M2C_UNK D_8010D280;
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6BC;
extern M2C_UNK D_8010D6BF;
extern M2C_UNK D_8010D6C3;
extern M2C_UNK D_8010D6C6;
extern M2C_UNK D_8010D6C8;
extern u16 D_8011A250;
extern M2C_UNK D_8011A275;
extern u8 D_8011A5C8;
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern s32 D_80158ABC;
extern s32 D_80158AD4;
extern s32 D_80158AD8;

s32 func_800A64A8(s32 arg0) {
    s32 sp10;
    s32 sp18;
    s32 sp20;
    s32 sp28;
    s32 sp30;
    s32 sp38;
    s32 sp40;
    s32 sp48;
    s32 sp50;
    s32 sp58;
    s32 sp60;
    s32 sp68;
    s32 sp70;
    s32 sp78;
    s32 sp80;
    s32 sp88;
    s32 sp90;
    s32 sp98;
    s32 spA0;
    s32 spA8;
    s32 temp_a0;
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s7 __asm__("$23");
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_a1;
    s32 var_fp;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s4;
    register s32 var_s5 __asm__("$21");
    register s32 var_s6 __asm__("$22");
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s8 temp_v0_3;
    s8 temp_v0_6;

    sp10 = -1;
    temp_v0 = arg0 * 0x1A;
    sp40 = (s32) *(&D_8010D6C6 + temp_v0);
    sp48 = (s32) *(&D_8010D6C8 + temp_v0);
    sp30 = (s32) *(&D_8010D6B4 + temp_v0);
    sp38 = (s32) *(&D_8010D6B6 + temp_v0);
    D_80158ABC = (s32) *(&D_8010D6BA + temp_v0);
    sp58 = *(&D_8010D285 + (*(&D_8010D6BA + temp_v0) * 0x14)) == 2;
    var_v1 = 0;
    if ((sp48 >= 0) && (sp48 < D_8011C30A) && (sp40 >= 0)) {
        var_v1 = sp40 < D_8011C308;
    }
    if ((var_v1 != 0) && ((sp40 != sp30) || (sp48 != sp38))) {
        sp18 = (s32) *(&D_8010D6BB + (arg0 * 0x1A));
        sp50 = M2C_FIELD(&D_8011A275, u8 *, 0) & (1 << sp18);
        sp20 = sp40 - sp30;
        if (!(M2C_FIELD(&D_8011A275, u16 *, -0x25) & 0x8000)) {
            var_v0 = sp40 < 2;
            if (sp40 >= (D_8011C308 - 2)) {
                var_v0 = sp40 < 2;
                if (sp30 < 2) {
                    sp20 = -1;
                    var_v0 = sp40 < 2;
                }
            }
            if ((var_v0 != 0) && (sp30 >= (D_8011C308 - 2))) {
                sp20 = 1;
            }
        }
        sp28 = sp48 - sp38;
        if (func_800CED94(sp30, sp38, sp40, sp48) < 2) {
            sp10 = func_800A4A4C(sp20, sp28);
        } else {
            if (*(&D_8010D285 + (*(&D_8010D6BA + (arg0 * 0x1A)) * 0x14)) == 1) {
                D_80158AD4 = sp40;
                D_80158AD8 = sp48;
                goto block_25;
            }
            if ((func_800CED94(sp30, sp38, sp40, sp48) >= 0x17) || (D_80158AD4 = sp40, D_80158AD8 = sp48, temp_v0_2 = func_800A4BC0(sp30, sp38, 0x3E7), sp10 = temp_v0_2, (temp_v0_2 < 0))) {
                if (func_800A5F4C(sp30, sp38, sp40, sp48) != 0) {
                    if (func_800CED94(sp30, sp38, D_80158AD4, D_80158AD8) < 0x17) {
                        sp10 = func_800A4BC0(sp30, sp38, 0x3E6);
                    } else {
                        sp10 = -1;
                    }
                    if (sp10 < 0) {
                        goto block_25;
                    }
                } else {
block_25:
                    sp20 = D_80158AD4 - sp30;
                    sp28 = D_80158AD8 - sp38;
                    var_a0 = sp20;
                    if (var_a0 <= 0) {
                        var_a0 = ~var_a0 + 1;
                    }
                    var_a1 = sp28;
                    if (var_a1 <= 0) {
                        var_a1 = ~var_a1 + 1;
                    }
                    var_v1_2 = var_a0 + var_a1;
                    if (!(D_8011A250 & 0x8000)) {
                        if (((s32) ((u16) D_8011C308 << 0x10) >> 0x11) < var_a0) {
                            var_a0 = (s16) (u16) D_8011C308 - var_a0;
                            var_v0_2 = var_a0;
                            if (sp20 >= 0) {
                                var_v0_2 = -var_a0;
                            }
                            sp20 = var_v0_2;
                        }
                        var_v1_2 = var_a0 + var_a1;
                    }
                    temp_v1 = var_v1_2 >> 1;
                    if (var_a1 < var_a0) {
                        sp60 = (var_a0 * 2) - 1;
                        sp60 -= temp_v1 - var_a1;
                    } else {
                        sp60 = (var_a1 * 2) - 1;
                        sp60 -= temp_v1 - var_a0;
                    }
                    if (sp20 == 0) {
                        if (sp28 == 0) {
                            *(&D_8010D6C3 + (arg0 * 0x1A)) = -1;
                            func_8007EAF8(arg0, var_a1);
                        } else {
                            goto block_42;
                        }
                    } else {
block_42:
                        sp68 = 0x270F;
                        sp10 = 8;
                        var_fp = 0;
                        sp70 = func_800985A4(sp30, sp38) & 0x10;
                        sp88 = *func_800982F4(sp30, sp38) & 0x80;
                        sp90 = func_800985A4(sp30, sp38) & 0x20;
                        sp78 = func_8007D3F0(sp30, sp38, sp18);
                        sp98 = arg0 * 0xC;
                        sp98 = arg0 * 0xD;
                        spA0 = arg0 * 3;
                        spA8 = arg0 * 3;
loop_43:
                        if (var_fp < 8) {
                            temp_s2 = func_800CEC5C(sp30 + *(&D_8011AC24 + var_fp));
                            temp_v0_3 = *(&D_8011AC30 + var_fp);
                            temp_s1 = sp38 + temp_v0_3;
                            var_s5 = sp20 - *(&D_8011AC24 + var_fp);
                            if (var_s5 <= 0) {
                                var_s5 = ~var_s5 + 1;
                            }
                            var_s4 = sp28 - temp_v0_3;
                            var_v0_3 = var_s5 + var_s4;
                            if (var_s4 <= 0) {
                                var_s4 = ~var_s4 + 1;
                                var_v0_3 = var_s5 + var_s4;
                            }
                            temp_v1_2 = var_v0_3 >> 1;
                            if (var_s4 < var_s5) {
                                var_s6 = ((var_s5 * 2) - 1) - (temp_v1_2 - var_s4);
                            } else {
                                var_s6 = ((var_s4 * 2) - 1) - (temp_v1_2 - var_s5);
                            }
                            if ((sp50 == 0) || (sp60 >= var_s6)) {
                                var_v1_3 = 0;
                                if ((temp_s1 >= 0) && (temp_s1 < D_8011C30A) && (temp_s2 >= 0)) {
                                    var_v1_3 = temp_s2 < D_8011C308;
                                }
                                if ((var_v1_3 != 0) && ((*(&D_8010D285 + (*(&D_8010D6BA + (sp98 * 2)) * 0x14)) != 1) || (func_80098898(temp_s2, temp_s1) < 0) || ((temp_s2 == D_80158AD4) && (temp_s1 == D_80158AD8)))) {
                                    temp_s7 = func_80098354(temp_s2, temp_s1) & 0xFF;
                                    temp_v0_4 = func_800988E8(temp_s2, temp_s1);
                                    sp80 = temp_v0_4;
                                    var_s0 = 0;
                                    if ((temp_v0_4 < 0) || (temp_v0_4 == sp18)) {
                                        if (temp_s7 == 0xA) {
                                            if (sp58 != 1) {
                                                goto block_71;
                                            }
                                            goto block_68;
                                        }
                                        if (sp58 == 0) {
block_68:
                                            if ((sp78 != 0) && (func_8007D3F0(temp_s2, temp_s1, sp18) != 0) && !(*(&D_8010D280 + (*(&D_8010D6BA + (((spA0 * 4) + arg0) * 2)) * 0x14)) & 2)) {
                                                goto block_71;
                                            }
                                            goto block_75;
                                        }
block_71:
                                        if (*(&D_8010D285 + (*(&D_8010D6BA + (((spA8 * 4) + arg0) * 2)) * 0x14)) != 1) {
                                            goto block_72;
                                        }
                                        goto block_75;
                                    }
block_72:
                                    if ((func_80098848(temp_s2, temp_s1) == sp18) && (temp_s2 == sp40) && (temp_s1 == sp48)) {
block_75:
                                        var_s0 = 1;
                                    }
                                    if (var_s0 != 0) {
                                        if (*(&D_8010D285 + (*(&D_8010D6BA + (arg0 * 0x1A)) * 0x14)) == 0) {
                                            if (((sp90 == 0) || (var_v1_4 = 1, ((func_800985A4(temp_s2, temp_s1) & 0x20) == 0))) && ((sp70 == 0) || (var_v1_4 = 4, ((func_800985A4(temp_s2, temp_s1) & 0x10) == 0)))) {
                                                var_s0_2 = 0;
                                                if ((sp88 != 0) && (*func_800982F4(temp_s2, temp_s1) & 0x80)) {
                                                    var_s0_2 = func_800CED14(sp30, temp_s2) == 1;
                                                }
                                                if (var_s0_2 != 0) {
                                                    temp_v0_5 = sp38 - temp_s1;
                                                    if (temp_v0_5 > 0) {
                                                        var_v1_4 = 4;
                                                        if (temp_v0_5 != 1) {
                                                            goto block_90;
                                                        }
                                                        goto block_93;
                                                    }
                                                    var_v1_4 = 4;
                                                    if ((~temp_v0_5 + 1) != 1) {
                                                        goto block_90;
                                                    }
                                                    goto block_93;
                                                }
block_90:
                                                if ((s32) D_8011A5C8 < func_8007B3C8(arg0)) {
                                                    var_v1_5 = (*(&D_8010C872 + (temp_s7 * 0x14)) * (D_8011A5C8 * 4)) + var_s5;
                                                } else {
                                                    goto block_92;
                                                }
                                            } else {
                                                goto block_93;
                                            }
                                        } else {
block_92:
                                            var_v1_4 = D_8011A5C8 * 4;
block_93:
                                            var_v1_5 = var_v1_4 + var_s5;
                                        }
                                        var_v1_6 = (var_v1_5 + var_s4 + (var_s6 * 4)) * 4;
                                        if ((var_s6 != 0) && (sp80 >= 0)) {
                                            var_v1_6 += 1;
                                        }
                                        if (var_v1_6 < sp68) {
                                            sp10 = var_fp;
                                            sp68 = var_v1_6;
                                        }
                                    }
                                }
                            }
                            var_fp += 1;
                            goto loop_43;
                        }
                        temp_a0 = arg0 * 0x1A;
                        temp_v0_6 = *(&D_8010D6BF + temp_a0);
                        if (temp_v0_6 >= 0) {
                            if ((sp10 == (s8) (temp_v0_6 ^ 4)) && (*(&D_8010D285 + (*(&D_8010D6BA + temp_a0) * 0x14)) != 1)) {
                                if (*(&D_8010D6BC + temp_a0) != 0) {
                                    sp10 = -1;
                                    *(&D_8010D6C3 + temp_a0) = -1;
                                    if (sp50 == 0) {
                                        func_8007EAF8(arg0);
                                    }
                                }
                            }
                        }
                        if (sp10 == 8) {
                            *(&D_8010D6C3 + (arg0 * 0x1A)) = -1;
                            if (sp50 == 0) {
                                func_8007EAF8(arg0);
                            }
                            sp10 = -1;
                        }
                    }
                }
            }
        }
    }
    return sp10;
}

