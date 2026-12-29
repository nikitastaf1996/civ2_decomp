#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8007B810(s32, s32);                        /* extern */
s32 func_8007D110(s32, s32, s32);                   /* extern */
s32 func_8007DBC8(s32, s8);                         /* extern */
u8 *func_800982F4(s32, s32);                        /* extern */
s32 func_80098354(s32, s32);                        /* extern */
s32 func_800983DC(s32, s32);                        /* extern */
s32 func_80098494(s32, s32);                        /* extern */
s32 func_800985A4(s32, s32);                        /* extern */
s32 func_80098848(s32, s32);                        /* extern */
s32 func_8009893C(s32, s32);                        /* extern */
s32 func_80098980(s32, s32, s32);                   /* extern */
s32 func_800A4B24(s32, s32);                        /* extern */
M2C_UNK func_800A4B74(s32, s32, s32);               /* extern */
s32 func_800CEC5C(s32);                             /* extern */
s32 func_800CED14(s32, s32);                        /* extern */
s32 func_800CEE9C(s32, s32, s32, s32);              /* extern */
M2C_UNK func_800E1F24(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_8010C872;
extern M2C_UNK D_8010CC68;
extern M2C_UNK D_8010D280;
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D286;
extern M2C_UNK D_8010D28E;
extern u16 D_8011A250;
extern u8 D_8011A275;
extern u8 D_8011A5C8;
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_8011C32C;
extern s32 D_80158ABC;
extern s32 D_80158AC0;
extern s32 D_80158AC4;
extern s32 D_80158AC8;
extern s32 D_80158AD4;
extern s32 D_80158AD8;
extern s32 D_80158ADC;
extern s32 D_801594EC;
extern s32 D_801594F0;
extern s32 D_801594F4;
extern s32 D_801594F8;
extern s32 D_801594FC;
extern s32 D_80159500;
extern s32 D_80159A80;
extern s32 D_8015BE80;

s32 func_800A4BC0(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp10;
    s32 sp18;
    s32 sp20;
    s32 sp28;
    s32 sp30;
    register s32 sp38 __asm__("$23");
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
    s32 temp_fp;
    s32 temp_s0;
    s32 temp_s1;
    register s32 temp_s2 __asm__("$18");
    s32 temp_s2_2;
    register s32 temp_s3 __asm__("$19");
    s32 temp_s3_2;
    register s32 temp_s4 __asm__("$20");
    register s32 temp_s6 __asm__("$22");
    s32 temp_s6_2;
    register s32 temp_s7 __asm__("$23");
    s32 temp_s7_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 var_fp;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s0_6;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    register s32 var_s5 __asm__("$21");
    s32 var_s5_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    register s8 temp_v1_2 __asm__("$16");
    sp10 = arg0;
    sp18 = arg1;
    sp20 = arg2;

    D_801594F4 = D_80158AD4;
    D_801594F8 = D_80158AD8;
    temp_v1 = D_80158ABC * 0x14;
    sp30 = *(&D_8010D285 + temp_v1) == 2;
    temp_v1_2 = *(&D_8010D286 + temp_v1);
    sp38 = (s32) temp_v1_2;
    sp38 = (s32) D_8011A5C8 >= temp_v1_2;
    sp88 = 0;
    if (sp30 != 0) {
        sp88 = func_800983DC(sp10, sp18) == 0;
    }
    D_80158ADC = 0;
    sp40 = sp10 - D_801594F4;
    if (!(D_8011A250 & 0x8000)) {
        if (sp40 < 0) {
            sp40 += D_8011C308;
        }
        if (sp40 >= ((s32) ((u16) D_8011C308 << 0x10) >> 0x11)) {
            sp40 -= (s16) (u16) D_8011C308;
        }
    }
    sp40 += D_801594F4;
    sp48 = sp18;
    if ((D_80158AD4 != D_801594EC) || (D_80158AD8 != D_801594F0) || (func_800A4B24(sp40, sp48) == 0)) {
        D_801594EC = D_80158AD4;
        D_801594F0 = D_80158AD8;
        func_800E1F24(&D_8011C32C, 0, 0x1200);
        D_80159500 = 0;
        D_801594FC = 0;
        D_80159A80 = D_80158AD4;
        D_801594FC = 1;
        D_8015BE80 = D_80158AD8;
        func_800A4B74(D_80158AD4, D_80158AD8, 1);
        D_80158ADC = sp20;
loop_11:
        temp_v1_3 = D_80159500 * 4;
        sp28 = (&D_80159A80)[D_80159500];
        temp_v0 = D_80159500 + 1;
        D_80159500 = temp_v0;
        temp_s4 = *(&D_8015BE80 + temp_v1_3);
        if (temp_v0 >= 0x900) {
            D_80159500 = 0;
        }
        temp_fp = func_800CEC5C(sp28);
        sp50 = func_800A4B24(sp28, temp_s4);
        if (D_80158ADC >= sp50) {
            if ((temp_fp == sp10) && (temp_s4 == sp18)) {
                D_80158ADC = sp50;
                goto block_95;
            }
            sp58 = 0;
            if ((func_800985A4(temp_fp, temp_s4) & 0x10) || (func_80098848(temp_fp, temp_s4) >= 0)) {
                sp58 = 1;
            }
            sp68 = *func_800982F4(temp_fp, temp_s4) & 0x80;
            sp60 = 0;
            if (!(func_800985A4(temp_fp, temp_s4) & 0x20)) {
                var_s5 = 0;
                if (func_80098848(temp_fp, temp_s4) >= 0) {
                    goto block_23;
                }
            } else {
block_23:
                sp60 = 1;
                var_s5 = 0;
            }
loop_24:
            if (var_s5 < 8) {
                temp_s7 = sp28 + *(&D_8011AC24 + var_s5);
                temp_s2 = temp_s4 + *(&D_8011AC30 + var_s5);
                temp_s3 = func_800CEC5C(temp_s7);
                var_v1 = temp_s7 - D_80158AD4;
                if (var_v1 <= 0) {
                    var_v1 = ~var_v1 + 1;
                }
                var_v0 = temp_s2 - D_80158AD8;
                if (var_v0 <= 0) {
                    var_v0 = ~var_v0 + 1;
                }
                if (((s32) (var_v1 + var_v0) >> 1) < 0x18) {
                    var_v1_2 = 0;
                    if ((temp_s2 >= 0) && (temp_s2 < D_8011C30A) && (temp_s3 >= 0)) {
                        var_v1_2 = temp_s3 < D_8011C308;
                    }
                    if (var_v1_2 != 0) {
                        temp_s6 = func_80098354(temp_s3, temp_s2) & 0xFF;
                        if (temp_s6 == 0xA) {
                            if (sp30 != 1) {
                                goto block_39;
                            }
                            goto block_43;
                        }
                        if (sp30 != 0) {
block_39:
                            if (((temp_s3 == sp10) && (temp_s2 == sp18)) || ((temp_s3 == D_801594EC) && (temp_s2 == D_801594F0))) {
                                goto block_43;
                            }
                            goto block_94;
                        }
block_43:
                        if ((sp88 == 0) || ((temp_v0_2 = func_80098494(temp_s3, temp_s2), (temp_v0_2 != 0x3F)) && (*(&D_8010CC68 + (temp_v0_2 * 0x10)) != 1))) {
                            var_s0 = sp50;
                            if (D_80158AC4 >= 0) {
                                temp_v0_3 = func_8009893C(temp_s3, temp_s2);
                                sp78 = temp_v0_3;
                                if ((temp_v0_3 < 0) || (sp78 == D_80158AC4)) {
                                    if ((D_80158AC4 == sp78) && !(((s32) D_8011A275 >> sp78) & 1) && ((func_800985A4(temp_s3, temp_s2) & 0x43) == 1)) {
                                        if (func_8007D110(temp_s3, temp_s2, sp78) != 0) {
                                            var_s0 += func_8007DBC8(func_8007B810(temp_s3, temp_s2), *(&D_8010D28E + (D_80158ABC * 0x14))) * 0x10;
                                        }
                                    }
                                    if ((func_80098980(temp_s3, temp_s2, D_80158AC4) >= 0) && (*(&D_8010D28E + (D_80158ABC * 0x14)) < 5)) {
                                        var_s0 += D_8011A5C8 * 4;
                                    }
                                    goto block_58;
                                }
                                goto block_94;
                            }
block_58:
                            if (D_80158AC0 == 0) {
                                var_s1 = 0;
                                if (sp60 != 0) {
                                    if ((func_800985A4(temp_s3, temp_s2) & 0x20) || (func_80098848(temp_s3, temp_s2) >= 0)) {
                                        var_s1 = 1;
                                    }
                                    if (var_s1 != 0) {
                                        goto block_64;
                                    }
                                    goto block_65;
                                }
block_65:
                                if (!(*(&D_8010D280 + (D_80158ABC * 0x14)) & 0x200)) {
                                    var_s1_2 = 0;
                                    if (sp58 != 0) {
                                        if ((func_800985A4(temp_s3, temp_s2) & 0x10) || (func_80098848(temp_s3, temp_s2) >= 0)) {
                                            var_s1_2 = 1;
                                        }
                                        if (var_s1_2 == 0) {
                                            goto block_71;
                                        }
                                        goto block_81;
                                    }
block_71:
                                    if (D_80158AC8 == 0) {
                                        var_s1_3 = 0;
                                        if ((sp68 != 0) && (*func_800982F4(temp_s3, temp_s2) & 0x80)) {
                                            temp_v0_4 = func_800CED14(temp_fp, temp_s3);
                                            temp_v1_4 = temp_s4 - temp_s2;
                                            if (temp_v0_4 == 1) {
                                                if (temp_v1_4 > 0) {
                                                    if (temp_v1_4 != temp_v0_4) {
                                                    } else {
                                                        goto block_79;
                                                    }
                                                } else if ((~(temp_s4 - temp_s2) + 1) == 1) {
block_79:
                                                    var_s1_3 = 1;
                                                }
                                            }
                                        }
                                        if (var_s1_3 != 0) {
                                            goto block_81;
                                        }
                                        if (sp38 != 0) {
                                            var_s0_2 = var_s0 + (D_8011A5C8 * 4);
                                        } else {
                                            var_s0_2 = var_s0 + (*(&D_8010C872 + (temp_s6 * 0x14)) * (D_8011A5C8 * 4));
                                        }
                                        goto block_85;
                                    }
                                    goto block_94;
                                }
block_81:
                                var_s0_2 = var_s0 + 4;
                                goto block_85;
                            }
block_64:
                            var_s0_2 = var_s0 + 1;
block_85:
                            if (*(&D_8010D280 + (D_80158ABC * 0x14)) & 0x20) {
                                if (*func_800982F4(temp_s3, temp_s2) & 0x40) {
                                    var_s0_2 += D_8011A5C8 * 4;
                                }
                            }
                            temp_v0_5 = func_800A4B24(temp_s7, temp_s2);
                            if ((temp_v0_5 == 0) || (var_s0_2 < temp_v0_5)) {
                                func_800A4B74(temp_s7, temp_s2, var_s0_2);
                                temp_v1_5 = D_801594FC * 4;
                                (&D_80159A80)[D_801594FC] = temp_s7;
                                temp_v0_6 = D_801594FC + 1;
                                D_801594FC = temp_v0_6;
                                *(&D_8015BE80 + temp_v1_5) = temp_s2;
                                if (temp_v0_6 >= 0x900) {
                                    D_801594FC = 0;
                                }
                                if (D_801594FC != D_80159500) {
                                    goto block_94;
                                }
                            } else {
                                goto block_94;
                            }
                        } else {
                            goto block_94;
                        }
                    } else {
                        goto block_94;
                    }
                } else {
block_94:
                    var_s5 += 1;
                    goto loop_24;
                }
            } else {
                goto block_95;
            }
        } else {
block_95:
            if ((D_80159500 != D_801594FC) && (D_80159500 != 0)) {
                goto loop_11;
            }
        }
    }
    sp70 = -1;
    if (D_80158ADC < sp20) {
        sp50 = 0x4E1F;
        sp58 = 0;
        var_fp = 0x4E1F;
        if ((func_800985A4(sp10, sp18) & 0x10) || (func_80098848(sp10, sp18) >= 0)) {
            sp58 = 1;
        }
        sp68 = *func_800982F4(sp10, sp18) & 0x80;
        sp60 = 0;
        if ((func_800985A4(sp10, sp18) & 0x20) || (func_80098848(sp10, sp18) >= 0)) {
            sp60 = 1;
        }
        var_s5_2 = 0;
        sp80 = func_800A4B24(sp40, sp48);
loop_105:
        if (var_s5_2 < 8) {
            temp_s7_2 = sp10 + *(&D_8011AC24 + var_s5_2);
            temp_s2_2 = sp18 + *(&D_8011AC30 + var_s5_2);
            temp_s3_2 = func_800CEC5C(temp_s7_2);
            var_v1_3 = temp_s7_2 - D_80158AD4;
            if (var_v1_3 <= 0) {
                var_v1_3 = ~var_v1_3 + 1;
            }
            var_v0_2 = temp_s2_2 - D_80158AD8;
            if (var_v0_2 <= 0) {
                var_v0_2 = ~var_v0_2 + 1;
            }
            if (((s32) (var_v1_3 + var_v0_2) >> 1) < 0x18) {
                var_v1_4 = 0;
                if ((temp_s2_2 >= 0) && (temp_s2_2 < D_8011C30A) && (temp_s3_2 >= 0)) {
                    var_v1_4 = temp_s3_2 < D_8011C308;
                }
                if (var_v1_4 != 0) {
                    temp_s6_2 = func_80098354(temp_s3_2, temp_s2_2) & 0xFF;
                    if (temp_s6_2 == 0xA) {
                        if (sp30 != 1) {
                            goto block_120;
                        }
                        goto block_124;
                    }
                    if (sp30 != 0) {
block_120:
                        if (((temp_s3_2 == sp10) && (temp_s2_2 == sp18)) || ((temp_s3_2 == D_801594EC) && (temp_s2_2 == D_801594F0))) {
                            goto block_124;
                        }
                    } else {
block_124:
                        var_v1_5 = temp_s7_2 - D_801594F4;
                        if (!(D_8011A250 & 0x8000)) {
                            if (var_v1_5 < 0) {
                                var_v1_5 += D_8011C308;
                            }
                            if (var_v1_5 >= ((s32) ((u16) D_8011C308 << 0x10) >> 0x11)) {
                                var_v1_5 -= (s16) (u16) D_8011C308;
                            }
                        }
                        temp_v0_7 = func_800A4B24(var_v1_5 + D_801594F4, temp_s2_2);
                        if ((temp_v0_7 != 0) && ((D_80158AC4 < 0) || (((temp_v0_8 = func_8009893C(temp_s3_2, temp_s2_2), sp78 = temp_v0_8, (temp_v0_8 < 0)) || (sp78 == D_80158AC4)) && (temp_v0_7 != 0))) && (temp_v0_7 < sp80)) {
                            var_s0_3 = 1;
                            if (D_80158AC0 == 0) {
                                var_s0_4 = 0;
                                if (sp60 != 0) {
                                    if ((func_800985A4(temp_s3_2, temp_s2_2) & 0x20) || (func_80098848(temp_s3_2, temp_s2_2) >= 0)) {
                                        var_s0_4 = 1;
                                    }
                                    var_s0_3 = 1;
                                    if (var_s0_4 == 0) {
                                        goto block_141;
                                    }
                                    goto block_160;
                                }
block_141:
                                var_s0_3 = 4;
                                if (!(*(&D_8010D280 + (D_80158ABC * 0x14)) & 0x200)) {
                                    var_s0_5 = 0;
                                    if (sp58 != 0) {
                                        if ((func_800985A4(temp_s3_2, temp_s2_2) & 0x10) || (func_80098848(temp_s3_2, temp_s2_2) >= 0)) {
                                            var_s0_5 = 1;
                                        }
                                        var_s0_3 = 4;
                                        if (var_s0_5 == 0) {
                                            goto block_147;
                                        }
                                        goto block_160;
                                    }
block_147:
                                    if (D_80158AC8 == 0) {
                                        var_s0_6 = 0;
                                        if ((sp68 != 0) && (*func_800982F4(temp_s3_2, temp_s2_2) & 0x80)) {
                                            temp_v0_9 = func_800CED14(sp10, temp_s3_2);
                                            if (temp_v0_9 == 1) {
                                                temp_v1_6 = sp18 - temp_s2_2;
                                                if (temp_v1_6 > 0) {
                                                    if (temp_v1_6 != temp_v0_9) {
                                                    } else {
                                                        goto block_155;
                                                    }
                                                } else if ((~(sp18 - temp_s2_2) + 1) == 1) {
block_155:
                                                    var_s0_6 = 1;
                                                }
                                            }
                                        }
                                        var_s0_3 = 4;
                                        if (var_s0_6 == 0) {
                                            if (sp38 != 0) {
                                                var_s0_3 = D_8011A5C8 * 4;
                                            } else {
                                                var_s0_3 = *(&D_8010C872 + (temp_s6_2 * 0x14)) * (D_8011A5C8 * 4);
                                            }
                                        }
                                        goto block_160;
                                    }
                                } else {
block_160:
                                    if ((*(&D_8010D280 + (D_80158ABC * 0x14)) & 0x20) && (*func_800982F4(temp_s3_2, temp_s2_2) & 0x40)) {
                                        var_s0_3 += D_8011A5C8 * 4;
                                    }
                                    if ((D_80158AC4 == sp78) && !(((s32) D_8011A275 >> sp78) & 1) && ((func_800985A4(temp_s3_2, temp_s2_2) & 0x43) == 1)) {
                                        if (func_8007D110(temp_s3_2, temp_s2_2, sp78) != 0) {
                                            var_s0_3 += func_8007DBC8(func_8007B810(temp_s3_2, temp_s2_2), *(&D_8010D28E + (D_80158ABC * 0x14))) * 8;
                                        }
                                    }
                                    if ((func_80098980(temp_s3_2, temp_s2_2, D_80158AC4) >= 0) && (*(&D_8010D28E + (D_80158ABC * 0x14)) < 5)) {
                                        var_s0_3 += D_8011A5C8 * 4;
                                    }
                                    goto block_172;
                                }
                            } else {
block_172:
                                temp_s1 = temp_v0_7 + var_s0_3;
                                if (var_fp >= temp_s1) {
                                    temp_s0 = func_800CEE9C(D_80158AD4, D_80158AD8, temp_s7_2, temp_s2_2);
                                    if (temp_s1 < var_fp) {
                                        var_fp = temp_s1;
                                        goto block_176;
                                    }
                                    if (temp_s0 < sp50) {
block_176:
                                        sp70 = var_s5_2;
                                        sp50 = temp_s0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            var_s5_2 += 1;
            goto loop_105;
        }
    }
    if (sp70 < 0) {
        D_80158AD4 = D_801594EC;
        D_80158AD8 = D_801594F0;
    }
    return sp70;
}

