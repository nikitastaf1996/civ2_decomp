#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80030560();
M2C_UNK func_8005A6FC();
s32 func_8007B3C8(s32);                             /* extern */
s32 func_8007B6A0(s32);                             /* extern */
s32 func_8007B810(s16, s16);                        /* extern */
M2C_UNK func_8007BCD8();
s8 func_8007D7DC(s32, s32);                           /* extern */
s32 func_80098354(s16, s16);                        /* extern */
s32 func_800983DC(s16, s16);                        /* extern */
s32 func_80098494(s16, s16);                        /* extern */
s32 func_800985A4(s16, s16);                        /* extern */
s32 func_80098848(s16, s16);                        /* extern */
s32 func_80098898(s16, s16);                        /* extern */
s32 func_800988E8(s32, s16);                        /* extern */
s32 func_8009893C(s32, s32);                        /* extern */
s32 func_800CEC5C(s32);                             /* extern */
s32 func_800CED94(s32, s32, s16, s16);              /* extern */
extern u8 D_8010C873;
extern u8 D_8010D280;
extern u8 D_8010D285;
extern u8 D_8010D287;
extern u8 D_8010D288;
extern u8 D_8010D289;
extern u8 D_8010D28A;
extern u8 D_8010D28B;
extern u8 D_8010D28C;
extern u8 D_8010D28D;
extern u8 D_8010D6B4;
extern u8 D_8010D6B6;
extern u8 D_8010D6B8;
extern u8 D_8010D6BA;
extern s8 D_8010D6BB;
extern u8 D_8010D6BD;
extern u8 D_8010D6C0;
extern u8 D_8010D6C1;
extern u8 D_8010D6C3;
extern u8 D_80113ED0;
extern s16 D_80113ED2;
extern u8 D_80113ED4;
extern u8 D_80113ED8;
extern u8 D_80113ED9;
extern u8 D_801176B4;
extern u16 D_8011A25A;
extern s16 D_8011A262;
extern u8 D_8011A275;
extern s16 D_8011A280;
extern s16 D_8011A282;
extern s16 D_8011A390;
extern s16 D_8011A3EA;
extern u8 D_8011A5C8;
extern u8 D_8011AC24;
extern u8 D_8011AC30;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern s32 D_80158824;

s32 func_80035A28(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 arg4, s32 *arg5, s32 arg6, s32 arg7, s32 arg8) {
    u8 *sp98;
    s32 sp60;
    s32 sp58;
    s32 sp50;
    s32 sp48;
    s32 sp40;
    s32 sp38;
    s32 sp30;
    s32 sp28;
    s32 *sp20;
    s32 *sp18;
    s32 sp10;
    s32 var_a1;
    s32 var_a1_2;
    s16 *var_s1_7;
    s16 *var_s2_4;
    s16 *var_s2_5;
    s16 *var_s3_5;
    s16 temp_s0_4;
    s16 temp_s0_8;
    s16 temp_s5;
    s16 temp_s5_2;
    s16 temp_s5_3;
    s16 temp_s5_4;
    s16 temp_s6;
    s16 temp_s6_2;
    s16 var_a2;
    s16 var_a3;
    s16 var_s5_2;
    s16 var_s6_2;
    s32 temp_a0;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s0_7;
    s32 temp_s0_9;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s1_4;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_s6_3;
    s32 temp_s6_4;
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_12;
    s32 temp_v0_13;
    s32 temp_v0_14;
    s32 temp_v0_15;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s1_5;
    s32 var_s1_6;
    s32 var_s1_8;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_s2_6;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s3_3;
    s32 var_s3_4;
    s32 var_s3_6;
    s32 var_s3_7;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s4_3;
    s32 var_s4_5;
    s32 var_s4_6;
    s32 var_s4_7;
    s32 var_s4_8;
    s32 var_s7;
    s32 var_s7_2;
    s32 var_s7_3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s8 *var_s4_4;
    s8 *var_s5;
    s8 *var_s6;
    s8 temp_a1;
    s8 temp_fp;
    s8 temp_v0_4;
    s8 temp_v1_2;
    s8 temp_v1_6;
    s8 var_s2;
    u8 temp_v0_2;

    var_s7 = arg0;
    temp_s1 = var_s7 * 0x1A;
    sp10 = arg1;
    sp18 = arg2;
    sp20 = arg3;
    temp_fp = *(s16 *)((u8 *)&D_8010D6BB + temp_s1);
    if (*(&D_8010D287 + (*(s16 *)((u8 *)&D_8010D6BA + temp_s1) * 0x14)) == 0) {
        sp28 = func_8007B3C8() * 2;
    } else {
        temp_s0 = func_8007B6A0(var_s7);
        sp28 = temp_s0 + (func_8007B3C8(var_s7) * ((*(&D_8010D287 + (*(s16 *)((u8 *)&D_8010D6BA + temp_s1) * 0x14)) - 1) - *(s16 *)((u8 *)&D_8010D6C1 + temp_s1)));
    }
    var_s4 = 0;
    sp30 = 0x270F;
    sp28 = sp28 / (s32) D_8011A5C8;
    if (D_8011A282 > 0) {
        var_s1 = 0;
        do {
            if (*(s16 *)((u8 *)&D_80113ED8 + var_s1) == temp_fp) {
                temp_v0 = func_800CED94(*sp18, *sp20, *(s16 *)((u8 *)&D_80113ED0 + var_s1), *(s16 *)((u8 *)&D_80113ED2 + var_s1));
                if (temp_v0 < sp30) {
                    sp30 = temp_v0;
                }
            }
            var_s4 += 1;
            var_s1 += 0x58;
        } while (var_s4 < D_8011A282);
    }
    temp_s1_2 = var_s7 * 0x1A;
    temp_v0_2 = *(&D_8010D287 + (*(s16 *)((u8 *)&D_8010D6BA + temp_s1_2) * 0x14));
    if ((s8) temp_v0_2 != 0) {
        if ((s8) temp_v0_2 == 1) {
            var_v0_2 = var_s7 * 2;
            if (*(s16 *)((u8 *)&D_8010D6C3 + temp_s1_2) != 0xB) {
                temp_s0_2 = func_8007B6A0(var_s7);
                var_v0_2 = var_s7 * 2;
                if ((func_8007B3C8(var_s7) >> 1) >= temp_s0_2) {
                    if (sp28 < (sp30 + 1)) {
                        var_v0_2 = var_s7 * 2;
                        if (sp28 >= sp30) {
                            *(s16 *)((u8 *)&D_8010D6C0 + temp_s1_2) = 0x48;
                            goto block_164;
                        }
                        goto block_20;
                    }
                    goto block_19;
                }
            }
            goto block_20;
        }
        var_v0_2 = var_s7 * 2;
        if (*(s16 *)((u8 *)&D_8010D6C1 + temp_s1_2) >= ((s32) ((s8) temp_v0_2 + ((u32) (temp_v0_2 << 0x18) >> 0x1F)) >> 1)) {
            var_v0_2 = var_s7 * 2;
            if (sp28 >= sp30) {
                *(s16 *)((u8 *)&D_8010D6C0 + temp_s1_2) = 0x48;
                goto block_164;
            }
        }
        goto block_20;
    }
block_19:
    var_v0_2 = var_s7 * 2;
block_20:
    temp_v1 = *(&D_8010D6BA + ((((var_v0_2 + var_s7) * 4) + var_s7) * 2)) * 0x14;
    if ((*(s16 *)((u8 *)&D_8010D280 + temp_v1) & 0x1000) && (*(&D_8010D288 + (sp10 * 0x14)) < 0x63)) {
        sp40 = var_s7;
        var_s7_2 = 0;
        sp48 = -1;
        sp98 = &D_8010D6BA;
        var_s4_2 = 0;
        sp38 = *(s16 *)((u8 *)&D_8010D28C + temp_v1) * 4;
loop_23:
        if (var_s7_2 < D_8011A280) {
            temp_v1_2 = (&D_8010D6BB)[var_s4_2];
            if ((temp_v1_2 != temp_fp) && (*((temp_v1_2 * 4) + ((temp_fp * 0x578) + &D_801176B4)) & 0x2000) && (*(&D_8010D285 + ((&D_8010D6BA)[var_s4_2] * 0x14)) != 1)) {
                temp_s5 = *(s16 *)((u8 *)&D_8010D6B6 + var_s4_2);
                temp_s6 = *(s16 *)((u8 *)&D_8010D6B4 + var_s4_2);
                var_v1_2 = 0;
                if ((temp_s5 >= 0) && (temp_s5 < D_8011C30A) && (temp_s6 >= 0)) {
                    var_v1_2 = temp_s6 < D_8011C308;
                }
                if (var_v1_2 != 0) {
                    temp_s0_3 = func_800CED94(*sp18, *sp20, temp_s6, temp_s5);
                    var_s0 = 0;
                    if ((func_8007B3C8(sp40) / (s32) D_8011A5C8) >= temp_s0_3) {
                        var_s2 = *(&D_8010D28C + (*sp98 * 0x14));
                        if (((func_800985A4(temp_s6, temp_s5) & 0x42) == 0x40) || (func_80098898(temp_s6, temp_s5) != 0)) {
                            var_s0 = 1;
                        }
                        if (var_s0 == 0) {
                            if (func_80098848(temp_s6, temp_s5) < 0) {
                                var_s2 = func_8007D7DC(var_s7_2, 0);
                            } else {
                                var_s3_2 = 0;
                                if (func_8007D7DC(var_s7_2, 2) == 1) {
                                    var_s2 *= 2;
                                }
loop_42:
                                if (var_s3_2 < 8) {
                                    temp_s1_3 = func_800CEC5C(temp_s6 + *(s16 *)((u8 *)&D_8011AC24 + var_s3_2));
                                    temp_s0_4 = temp_s5 + *(s16 *)((u8 *)&D_8011AC30 + var_s3_2);
                                    var_v1_3 = 0;
                                    if ((temp_s0_4 >= 0) && (temp_s0_4 < D_8011C30A) && (temp_s1_3 >= 0)) {
                                        var_v1_3 = temp_s1_3 < D_8011C308;
                                    }
                                    if ((var_v1_3 == 0) || (func_800988E8(temp_s1_3, temp_s0_4) != temp_fp)) {
                                        var_s3_2 += 1;
                                        goto loop_42;
                                    }
                                    var_s2 *= 2;
                                }
                            }
                        }
                        if (func_800983DC(temp_s6, temp_s5) != 0) {
                            var_s2 *= 2;
                        }
                        if ((func_800985A4(temp_s6, temp_s5) & 0x42) == 0x40) {
                            var_s2 *= 2;
                        }
                        temp_s2 = var_s2 + *(&D_8010D28D + (*sp98 * 0x14));
                        if (temp_s2 >= sp38) {
                            sp38 = temp_s2;
                            sp48 = var_s7_2;
                        }
                    }
                }
            }
            var_s4_2 += 0x1A;
            var_s7_2 += 1;
            sp98 += 0x1A;
            goto loop_23;
        }
        var_s3 = 0;
        if (sp48 >= 0) {
            temp_v0_3 = sp48 * 0x1A;
            temp_s6_2 = *(s16 *)((u8 *)&D_8010D6B4 + temp_v0_3);
            temp_s5_2 = *(s16 *)((u8 *)&D_8010D6B6 + temp_v0_3);
loop_60:
            if (var_s3 < 8) {
                temp_s1_4 = func_800CEC5C(temp_s6_2 + *(s16 *)((u8 *)&D_8011AC24 + var_s3));
                temp_s0_5 = temp_s5_2 + *(s16 *)((u8 *)&D_8011AC30 + var_s3);
                var_v1_4 = 0;
                if ((temp_s0_5 >= 0) && (temp_s0_5 < D_8011C30A) && (temp_s1_4 >= 0)) {
                    var_v1_4 = temp_s1_4 < D_8011C308;
                }
                if ((var_v1_4 == 0) || (func_8009893C(temp_s1_4, temp_s0_5) >= 0)) {
                    var_s3 += 1;
                    goto loop_60;
                }
                func_8007BCD8(sp40, temp_s1_4, temp_s0_5);
                *(&D_8010D6BD + (sp40 * 0x1A)) = 0;
                *sp18 = temp_s1_4;
                *sp20 = temp_s0_5;
                return var_s3 ^ 4;
            }
            goto block_68;
        }
block_68:
        temp_v0_4 = func_8007D7DC(sp40, 8);
        var_v0 = 8;
        if (temp_v0_4 >= 2) {
            var_s4_3 = 0;
            if (D_8011A282 > 0) {
                var_s1_2 = 0;
loop_71:
                if ((*(s16 *)((u8 *)&D_80113ED8 + var_s1_2) != temp_fp) || (func_8007D7DC(func_8007B810(*(s16 *)((u8 *)&D_80113ED0 + var_s1_2), *(s16 *)((u8 *)&D_80113ED2 + var_s1_2)), 8) >= temp_v0_4) || (temp_s0_6 = func_800CED94(*sp18, *sp20, *(s16 *)((u8 *)&D_80113ED0 + var_s1_2), *(s16 *)((u8 *)&D_80113ED2 + var_s1_2)), (((func_8007B3C8(sp40) / (s32) D_8011A5C8) < temp_s0_6) != 0))) {
                    var_s4_3 += 1;
                    var_s1_2 += 0x58;
                    if (var_s4_3 >= D_8011A282) {
                        return 8;
                    }
                    goto loop_71;
                }
                func_8007BCD8(sp40, (s32) *(s16 *)((u8 *)&D_80113ED0 + var_s1_2), (s32) *(s16 *)((u8 *)&D_80113ED2 + var_s1_2));
                *(&D_8010D6BD + (sp40 * 0x1A)) = 0;
                *sp18 = (s32) *(s16 *)((u8 *)&D_80113ED0 + var_s1_2);
                *sp20 = (s32) *(s16 *)((u8 *)&D_80113ED2 + var_s1_2);
                return 8;
            }
            goto block_162;
        }
        /* Duplicate return node #212. Try simplifying control flow for better match */
        return var_v0;
    }
    if (arg4 == 3) {
        sp38 = 0x270F;
        sp40 = var_s7;
        var_s7_3 = 0;
        sp50 = 0x270F;
        sp48 = -1;
        if (D_8011A280 > 0) {
            var_s4_4 = &D_8010D6BB;
            var_s6 = &D_8010D6BB - 5;
            var_s5 = &D_8010D6BB - 7;
            var_s2_2 = 0;
            do {
                temp_a1 = *var_s4_4;
                if ((temp_fp != temp_a1) && !(*((temp_a1 * 4) + ((temp_fp * 0x578) + &D_801176B4)) & 6) && ((((s32) *(s16 *)((u8 *)&D_8010D6BD + var_s2_2) >> temp_fp) & 1) || (temp_a1 == (temp_fp & 0xFF)))) {
                    temp_v1_3 = (&D_8010D6BA)[var_s2_2] * 0x14;
                    if (*(s16 *)((u8 *)&D_8010D285 + temp_v1_3) != 1) {
                        if (*(s16 *)((u8 *)&D_8010D28D + temp_v1_3) != 0) {
                            var_a1 = 5;
                        } else {
                            var_a1 = 2;
                        }
                        if (func_8007D7DC(var_s7_3, var_a1) < 2) {
                            temp_v1_4 = sp10 * 0x14;
                            temp_lo = *(s16 *)((u8 *)&D_8010D288 + temp_v1_4) * *(s16 *)((u8 *)&D_8010D28A + temp_v1_4) * *(s16 *)((u8 *)&D_8010D28B + temp_v1_4);
                            if (*(&D_8010D6B8 + (sp40 * 0x1A)) & 0x2000) {
                                var_s3_3 = temp_lo * 3;
                            } else {
                                var_s3_3 = temp_lo * 2;
                            }
                            temp_v0_5 = (&D_8010D6BA)[var_s2_2] * 0x14;
                            temp_lo_2 = *(s16 *)((u8 *)&D_8010D289 + temp_v0_5) * *(s16 *)((u8 *)&D_8010D28A + temp_v0_5) * *(s16 *)((u8 *)&D_8010D28B + temp_v0_5);
                            if (*(s16 *)((u8 *)&D_8010D6B8 + var_s2_2) & 0x2000) {
                                var_s1_3 = temp_lo_2 * 3;
                            } else {
                                var_s1_3 = temp_lo_2 * 2;
                            }
                            if ((*(&D_8010D28D + ((&D_8010D6BA)[var_s2_2] * 0x14)) != 0) && (func_8007D7DC(var_s7_3, 2) == 1)) {
                                var_s1_3 *= 2;
                            }
                            if ((var_s3_3 * 2) >= (((s32) (var_s1_3 * *(&D_8010C873 + ((func_80098354(*var_s5, *var_s6) & 0xFF) * 0x14))) >> 1) * 3)) {
                                goto block_98;
                            }
                        }
                    } else {
block_98:
                        temp_v0_6 = func_800CED94(*sp18, *sp20, *var_s5, *var_s6);
                        var_s1_4 = temp_v0_6 * 2;
                        if (((s32) D_8011A275 >> *var_s4_4) & 1) {
                            var_s1_4 = var_s1_4 >> 1;
                        }
                        if (*(&D_8010D287 + ((&D_8010D6BA)[var_s2_2] * 0x14)) != 0) {
                            var_s1_4 -= 1;
                        }
                        if (func_8007D7DC(var_s7_3, 2) == 1) {
                            var_s1_4 -= 1;
                        }
                        if (sp50 >= var_s1_4) {
                            sp38 = temp_v0_6;
                            sp50 = var_s1_4;
                            sp48 = var_s7_3;
                        }
                    }
                }
                var_s4_4 += 0x1A;
                var_s6 += 0x1A;
                var_s5 += 0x1A;
                var_s7_3 += 1;
                var_s2_2 += 0x1A;
            } while (var_s7_3 < D_8011A280);
        }
        var_s7 = sp40;
        if (sp48 >= 0) {
            var_v0_3 = sp28 - sp38;
            if (sp28 < sp38) {
                if (sp28 < sp30) {
                    var_v0_3 = sp28 - sp38;
                    goto block_111;
                }
                goto block_139;
            }
block_111:
            if (((var_v0_3 >= sp30) && (sp38 == 1)) || (sp28 < sp30)) {
                temp_v0_7 = sp48 * 0x1A;
                var_a2 = *(s16 *)((u8 *)&D_8010D6B4 + temp_v0_7);
                var_a3 = *(s16 *)((u8 *)&D_8010D6B6 + temp_v0_7);
                var_a1_2 = 0x41;
                goto block_159;
            }
            sp50 = 0x270F;
            var_s3_4 = 0;
loop_116:
            if (var_s3_4 < 8) {
                temp_s0_7 = sp48 * 0x1A;
                temp_s6_3 = func_800CEC5C(*(s16 *)((u8 *)&D_8010D6B4 + temp_s0_7) + *(s16 *)((u8 *)&D_8011AC24 + var_s3_4));
                temp_s5_3 = *(s16 *)((u8 *)&D_8010D6B6 + temp_s0_7) + *(s16 *)((u8 *)&D_8011AC30 + var_s3_4);
                var_a0 = 0;
                if ((temp_s5_3 >= 0) && (temp_s5_3 < D_8011C30A) && (temp_s6_3 >= 0)) {
                    var_a0 = temp_s6_3 < D_8011C308;
                }
                if ((var_a0 != 0) && (func_80098848((s16) temp_s6_3, temp_s5_3) < 0) && ((temp_v0_8 = func_800988E8(temp_s6_3, temp_s5_3), (temp_v0_8 < 0)) || (temp_v0_8 == temp_fp))) {
                    var_s2_3 = -1;
                    if ((sp38 - 1) >= func_800CED94(*sp18, *sp20, (s16) temp_s6_3, temp_s5_3)) {
                        D_80158824 = 0x270F;
                        var_s4_5 = 0;
                        if (D_8011A282 > 0) {
                            var_s1_5 = 0;
                            do {
                                if (*(s16 *)((u8 *)&D_80113ED8 + var_s1_5) == temp_fp) {
                                    temp_v0_9 = func_800CED94(temp_s6_3, (s32) temp_s5_3, *(s16 *)((u8 *)&D_80113ED0 + var_s1_5), *(s16 *)((u8 *)&D_80113ED2 + var_s1_5));
                                    if (temp_v0_9 < D_80158824) {
                                        D_80158824 = temp_v0_9;
                                        var_s2_3 = var_s4_5;
                                    }
                                }
                                var_s4_5 += 1;
                                var_s1_5 += 0x58;
                            } while (var_s4_5 < D_8011A282);
                        }
                        if (var_s2_3 < 0) {
                            D_80158824 = 0;
                        }
                        if (D_80158824 < sp50) {
                            sp50 = D_80158824;
                        }
                    }
                }
                var_s3_4 += 1;
                goto loop_116;
            }
            if (sp28 >= (sp38 + sp50)) {
                temp_v0_10 = sp48 * 0x1A;
                var_a2 = *(s16 *)((u8 *)&D_8010D6B4 + temp_v0_10);
                var_a3 = *(s16 *)((u8 *)&D_8010D6B6 + temp_v0_10);
                var_a1_2 = 0x41;
                goto block_159;
            }
block_139:
            temp_v0_11 = sp48 * 0x1A;
            var_s6_2 = *(s16 *)((u8 *)&D_8010D6B4 + temp_v0_11);
            var_s5_2 = *(s16 *)((u8 *)&D_8010D6B6 + temp_v0_11);
            var_s4_6 = 0;
            if (D_8011A282 > 0) {
                sp60 = temp_fp * 0x578;
                var_s2_4 = &D_80113ED2;
                var_s3_5 = &D_80113ED2 - 2;
                var_s1_6 = 0;
                do {
                    if ((((s32) D_8011A275 >> *(s16 *)((u8 *)&D_80113ED8 + var_s1_6)) & 1) && (*(s16 *)((u8 *)&D_80113ED4 + var_s1_6) & 0x10000)) {
                        temp_v1_5 = *((*(s16 *)((u8 *)&D_80113ED8 + var_s1_6) * 4) + (sp60 + &D_801176B4));
                        var_s0_2 = func_800CED94((s32) var_s6_2, (s32) var_s5_2, *var_s3_5, *var_s2_4);
                        if (!(temp_v1_5 & 0x10)) {
                            if (!(temp_v1_5 & 0x2000)) {
                                var_s0_2 *= 2;
                            }
                            if (!(temp_v1_5 & 4)) {
                                goto block_147;
                            }
                        } else {
block_147:
                            if (var_s0_2 < sp38) {
                                sp38 = var_s0_2;
                                var_s6_2 = *var_s3_5;
                                var_s5_2 = *var_s2_4;
                            }
                        }
                    }
                    var_s2_4 += 0x58;
                    var_s3_5 += 0x58;
                    var_s4_6 += 1;
                    var_s1_6 += 0x58;
                } while (var_s4_6 < D_8011A282);
            }
            var_s4_7 = 0;
            sp38 = 0x3E7;
            sp58 = -1;
            if (D_8011A282 > 0) {
                var_s1_7 = &D_80113ED2;
                var_s2_5 = &D_80113ED2 - 2;
                var_s3_6 = 0;
                do {
                    if ((*(s16 *)((u8 *)&D_80113ED8 + var_s3_6) == temp_fp) && (sp28 >= func_800CED94(*sp18, *sp20, *var_s2_5, *var_s1_7))) {
                        temp_v0_12 = func_800CED94((s32) var_s6_2, (s32) var_s5_2, *var_s2_5, *var_s1_7);
                        if (temp_v0_12 < sp38) {
                            sp38 = temp_v0_12;
                            sp58 = var_s4_7;
                        }
                    }
                    var_s1_7 += 0x58;
                    var_s2_5 += 0x58;
                    var_s4_7 += 1;
                    var_s3_6 += 0x58;
                } while (var_s4_7 < D_8011A282);
            }
            if (sp58 >= 0) {
                temp_v0_13 = sp58 * 0x58;
                var_a2 = *(s16 *)((u8 *)&D_80113ED0 + temp_v0_13);
                var_a3 = *(s16 *)((u8 *)&D_80113ED2 + temp_v0_13);
                var_a1_2 = 0x61;
block_159:
                func_80030560(var_s7, var_a1_2, var_a2, var_a3);
                return -1;
            }
            if (arg6 == 0) {
                *(&D_8010D6C0 + (var_s7 * 0x1A)) = 0x68;
block_162:
                return 8;
            }
            goto block_164;
        }
        if (arg6 != 0) {
block_164:
            func_8005A6FC(var_s7);
            return -1;
        }
        goto block_165;
    }
block_165:
    var_v0 = -0x63;
    if (arg4 == 0) {
        temp_a0 = var_s7 * 0x1A;
        var_v0 = -0x63;
        if (*(&D_8010D287 + (*(s16 *)((u8 *)&D_8010D6BA + temp_a0) * 0x14)) != 0) {
            if (*(&D_8010D288 + (sp10 * 0x14)) < 0x63) {
                if (*(s16 *)((u8 *)&D_8010D6C3 + temp_a0) != 0xB) {
                    sp48 = -1;
                    sp38 = -0x270F;
                    if ((D_8011A25A & 0x80) && (D_8011A390 & 0x8000)) {
                        temp_s0_8 = D_8011A262;
                        var_s4_8 = 0;
                        if (temp_s0_8 == 1) {
                            var_s1_8 = 0;
                            if (temp_fp == D_8011A3EA) {
                                if (func_800988E8(0x2D, 0x35) >= 0) {
                                    func_80030560(var_s7, 0x42, 0x2D, 0x35);
                                    if (arg8 != 0) {
                                        *arg5 = (s32) temp_s0_8;
                                    }
                                    var_v0_4 = *arg5;
                                    goto block_203;
                                }
                                goto block_177;
                            }
                            goto loop_179;
                        }
                        goto block_178;
                    }
block_177:
                    var_s4_8 = 0;
block_178:
                    var_s1_8 = 0;
loop_179:
                    if (var_s4_8 < D_8011A282) {
                        temp_v1_6 = *(s16 *)((u8 *)&D_80113ED8 + var_s1_8);
                        if ((temp_v1_6 != temp_fp) && !(*((temp_v1_6 * 4) + ((temp_fp * 0x578) + &D_801176B4)) & 6)) {
                            temp_s0_9 = func_800CED94(*sp18, *sp20, *(s16 *)((u8 *)&D_80113ED0 + var_s1_8), *(s16 *)((u8 *)&D_80113ED2 + var_s1_8));
                            if ((func_8007B6A0(var_s7) / (s32) D_8011A5C8) >= temp_s0_9) {
                                temp_v0_14 = func_8007B810(*(s16 *)((u8 *)&D_80113ED0 + var_s1_8), *(s16 *)((u8 *)&D_80113ED2 + var_s1_8));
                                if (temp_v0_14 >= 0) {
                                    temp_s2_2 = *(s16 *)((u8 *)&D_80113ED9 + var_s1_8) * 0xA;
                                    var_s2_6 = temp_s2_2 - (func_8007D7DC(temp_v0_14, 2) * 0x19);
                                    var_s3_7 = 0;
                                    if (func_80098494(*(s16 *)((u8 *)&D_80113ED0 + var_s1_8), *(s16 *)((u8 *)&D_80113ED2 + var_s1_8)) == arg7) {
                                        var_s2_6 += 0x28;
                                    }
loop_187:
                                    if (var_s3_7 < 8) {
                                        temp_s6_4 = func_800CEC5C(*(s16 *)((u8 *)&D_80113ED0 + var_s1_8) + *(s16 *)((u8 *)&D_8011AC24 + var_s3_7));
                                        temp_s5_4 = *(s16 *)((u8 *)&D_80113ED2 + var_s1_8) + *(s16 *)((u8 *)&D_8011AC30 + var_s3_7);
                                        var_a0_2 = 0;
                                        if ((temp_s5_4 >= 0) && (temp_s5_4 < D_8011C30A) && (temp_s6_4 >= 0)) {
                                            var_a0_2 = temp_s6_4 < D_8011C308;
                                        }
                                        if ((var_a0_2 != 0) && (func_800988E8(temp_s6_4, temp_s5_4) == temp_fp)) {
                                            var_s2_6 += 0x3C;
                                        }
                                        var_s3_7 += 1;
                                        goto loop_187;
                                    }
                                    if (var_s2_6 >= sp38) {
                                        sp38 = var_s2_6;
                                        sp48 = var_s4_8;
                                    }
                                }
                            }
                        }
                        var_s1_8 += 0x58;
                        var_s4_8 += 1;
                        goto loop_179;
                    }
                    if (sp48 >= 0) {
                        temp_v0_15 = sp48 * 0x58;
                        func_80030560(var_s7, 0x42, *(s16 *)((u8 *)&D_80113ED0 + temp_v0_15), *(s16 *)((u8 *)&D_80113ED2 + temp_v0_15));
                        if (arg8 != 0) {
                            *arg5 = 1;
                        }
                        var_v0_4 = *arg5;
block_203:
                        var_v1 = -1;
                        if (var_v0_4 != 0) {
                            var_v1 = -2;
                        }
                        return var_v1;
                    }
                    goto block_211;
                }
                if ((*(s16 *)((u8 *)&D_8010D6C1 + temp_a0) == 0) && (arg8 != 0)) {
                    *arg5 = 1;
                    return -2;
                }
                goto block_211;
            }
block_211:
            var_v0 = -0x63;
            /* Duplicate return node #212. Try simplifying control flow for better match */
            return var_v0;
        }
    }
    return var_v0;
}
