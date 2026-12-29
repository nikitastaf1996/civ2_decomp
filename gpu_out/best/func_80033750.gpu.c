#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8002635C(s32);                             /* extern */
M2C_UNK func_8002FE7C(M2C_UNK);                     /* extern */
M2C_UNK func_80030488(s16, M2C_UNK, M2C_UNK, s8);   /* extern */
M2C_UNK func_80030560(s16, M2C_UNK, s16, s16);      /* extern */
M2C_UNK func_800305B0(s16, M2C_UNK, s16, s16);      /* extern */
M2C_UNK func_8005A364(s16, M2C_UNK);                /* extern */
s32 func_8007B6A0(s16);                             /* extern */
s32 func_8007B810(s16, s32);                        /* extern */
M2C_UNK func_8007CCF4(s32);                         /* extern */
M2C_UNK func_8007CEDC(s16, s8);                     /* extern */
s32 func_8007D3F0(s32, s32, s32);                   /* extern */
s32 func_8007D7DC(s16, M2C_UNK);                    /* extern */
s32 func_8007DBC8(s16, s8);                         /* extern */
M2C_UNK func_8007E384(s16);                         /* extern */
M2C_UNK func_8007E4D4(s16);                         /* extern */
M2C_UNK func_8007EAF8(s16);                         /* extern */
s32 func_8007EB40(s32, s32, s32, s16);              /* extern */
s32 func_80089878(s16, s32, s32, s32);              /* extern */
s32 func_80089980(s32, s32, M2C_UNK, M2C_UNK, s32); /* extern */
s16 func_80094DC8(M2C_UNK, M2C_UNK);                /* extern */
void *func_800982F4(s32, s16);                      /* extern */
s32 func_80098354(s32, s32);                        /* extern */
s32 func_800983DC(s16, s16);                        /* extern */
s32 func_80098404(s16, s32);                        /* extern */
s32 func_80098494(s16, s16);                        /* extern */
s32 func_800985A4(s32, s32);                        /* extern */
s32 func_80098684(s16, s16, s32);                   /* extern */
s32 func_80098848(s16, s32);                        /* extern */
s32 func_800988E8(s16, s16);                        /* extern */
s32 func_8009893C(s16, s16);                        /* extern */
s32 func_80099004(s32, s32);                        /* extern */
M2C_UNK func_8009BD08(s16, s16);                    /* extern */
M2C_UNK func_8009F1B4(s16, s16, s32);               /* extern */
s8 func_800A64A8(s16);                              /* extern */
s32 func_800A83F0(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800A8560();                            /* extern */
s32 func_800B918C(M2C_UNK *, M2C_UNK, M2C_UNK, s16); /* extern */
s16 func_800CEC5C(s32);                             /* extern */
s32 func_800CEE9C(s32, s32, s16, s16);              /* extern */
s32 func_800E1E34(M2C_UNK *);                       /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK D_8010C872;
extern M2C_UNK D_8010D280;
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D288;
extern M2C_UNK D_8010D289;
extern M2C_UNK D_8010D28D;
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6B8;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6BD;
extern M2C_UNK D_8010D6BF;
extern M2C_UNK D_8010D6C0;
extern M2C_UNK D_8010D6C1;
extern M2C_UNK D_8010D6C3;
extern M2C_UNK D_8010D6C6;
extern M2C_UNK D_8010D6C8;
extern M2C_UNK D_80113ED0;
extern s16 D_80113ED2;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113ED9;
extern M2C_UNK D_80113EF2;
extern M2C_UNK D_80117694;
extern M2C_UNK D_801176FA;
extern u16 D_8011A250;
extern s16 D_8011A262;
extern s16 D_8011A264;
extern s16 D_8011A268;
extern u8 D_8011A275;
extern s16 D_8011A282;
extern M2C_UNK D_8011A37E;
extern u8 D_8011A5C8;
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern M2C_UNK D_8011AC3C;
extern M2C_UNK D_8011AC6C;
extern s32 D_8011ACB4;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_8011FD48;
extern s32 D_8011FF28;
extern M2C_UNK D_80121340;
extern M2C_UNK D_801585EC;
extern s32 D_801587E4;
extern s32 D_80158824;
extern M2C_UNK D_80158EF0;

s32 func_80033750(void) {
    s32 sp18;
    u32 sp20;
    s32 sp28;
    s32 sp30;
    u8 sp38;
    register u32 sp40 __asm__("$19");
    register s32 sp48 __asm__("$17");
    s32 sp50;
    s32 sp58;
    s32 sp60;
    register s16 sp68 __asm__("$20");
    s32 sp70;
    s32 sp78;
    s16 *var_s1;
    s16 *var_s2;
    register s16 temp_a0_2 __asm__("$16");
    register s16 temp_s4 __asm__("$22");
    s16 temp_s5;
    s16 temp_s5_2;
    s16 temp_s5_3;
    register s16 temp_s7 __asm__("$19");
    u32 temp_t2;
    s32 *temp_at;
    register s32 temp_a0 __asm__("$21");
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a2;
    s32 temp_a3_2;
    s32 temp_hi;
    register s32 temp_lo __asm__("$21");
    s32 temp_s0;
    s32 temp_s0_10;
    s32 temp_s0_11;
    u16 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    register s32 temp_s0_7 __asm__("$20");
    register s32 temp_s0_8 __asm__("$18");
    s32 temp_s0_9;
    s32 temp_s1;
    s32 temp_s1_2;
    s8 temp_s1_3;
    s32 temp_s1_4;
    u16 temp_s1_5;
    s32 temp_s2;
    s32 temp_s2_2;
    s16 temp_s2_3;
    s32 temp_s4_2;
    s32 temp_s4_3;
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s16 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    u16 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    register s32 temp_v1_4 __asm__("$23");
    s32 temp_v1_5;
    s32 temp_v1_7;
    s32 temp_v1_9;
    s32 var_a0;
    register u32 var_fp __asm__("$20");
    s32 var_fp_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s16 var_s0_5;
    s16 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    register s32 var_s6 __asm__("$24");
    s32 var_s6_2;
    s32 var_t1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    register s32 var_v0_5 __asm__("$22");
    s32 var_v0_6;
    s8 var_v1;
    s32 var_v1_2;
    register s32 var_v1_3 __asm__("$24");
    register s32 var_v1_4 __asm__("$17");
    s8 temp_a1;
    s8 temp_a3;
    s8 temp_v0_11;
    s8 temp_v0_12;
    s8 temp_v1_6;
    u8 temp_t0;
    u8 temp_v1_8;
    register M2C_UNK var_s7 __asm__("$24");

    temp_s7 = D_8011A268;
    sp18 = 1;
    sp28 = 8;
    temp_a0 = temp_s7 * 0x1A;
    sp30 = (s32) *(&D_8010D6BB + temp_a0);
    if (*(&D_8010D6C3 + temp_a0) != 0xB) {
        *(&D_8010D6C3 + temp_a0) = -1;
    }
    temp_t2 = *(&D_8010D6B6 + temp_a0);
    sp48 = (s32) temp_t2;
    temp_a0_2 = *(&D_8010D6B4 + temp_a0);
    sp40 = (s32) temp_a0_2;
    if ((temp_t2 >= 2) && (temp_t2 < (D_8011C30A - 2))) {
        var_v1 = 0;
        if ((temp_t2 >= 0) && (temp_t2 < D_8011C30A) && (temp_a0_2 >= 0)) {
            var_v1 = temp_a0_2 < D_8011C308;
        }
        if (var_v1 == 0) {
            goto block_9;
        }
        temp_s1 = temp_s7 * 0x1A;
        sp20 = func_8007D3F0(sp40, sp48, sp30);
        sp60 = (s32) *(&D_8010D6BA + temp_s1);
        temp_s2 = sp60 * 0x14;
        var_fp = func_80089980(sp40, sp48, -1, -1, -1);
        if (*(&D_8010D28D + temp_s2) != 0) {
            temp_s0 = func_8007D7DC(temp_s7, 2);
            if ((temp_s0 - func_8007DBC8(temp_s7, 6)) >= 2) {
                *(&D_8010D6C1 + temp_s1) = *(&D_8010D6C1 + temp_s1) + 1;
                if (*(&D_8010D6C1 + temp_s1) < 0x1F) {
                    sp68 = 0;
loop_14:
                    if (sp68 < 8) {
                        temp_s5 = func_800CEC5C(sp40 + *(&D_8011AC24 + sp68));
                        temp_s4 = sp48 + *(&D_8011AC30 + sp68);
                        var_v1_2 = 0;
                        if ((temp_s4 >= 0) && (temp_s4 < D_8011C30A) && (temp_s5 >= 0)) {
                            var_v1_2 = temp_s5 < D_8011C308;
                        }
                        if (var_v1_2 != 0) {
                            var_s0 = 0;
                            if ((var_fp >= 0) && (D_80158824 < 9) && (func_800983DC(temp_s5, temp_s4) == 0) && (func_8009893C(temp_s5, temp_s4) < 0) && (temp_s4 >= 2) && (temp_s4 < (D_8011C30A - 2))) {
                                temp_v1 = var_fp * 0x58;
                                temp_s0_2 = func_80098494(temp_s5, temp_s4);
                                var_s0 = temp_s0_2 == func_80098494(*(&D_80113ED0 + temp_v1), *(&D_80113ED2 + temp_v1));
                            }
                            if (var_s0 != 0) {
                                var_s0_2 = 0;
                                if (func_8007D7DC(temp_s7, 2) < 3) {
                                    if (func_8007DBC8(temp_s7, 0) == 0) {
                                        var_s0_2 = func_8007DBC8(temp_s7, 1) == 0;
                                    }
                                    if (var_s0_2 != 0) {
                                        if (D_80158824 >= 3) {
                                            goto block_33;
                                        }
                                        func_8007E4D4(temp_s7);
                                        var_v0 = temp_s7 * 2;
                                    } else {
                                        goto block_34;
                                    }
                                } else {
block_33:
block_34:
                                    if (func_80098684(temp_s5, temp_s4, D_8011ACB4) != 0) {
                                        temp_a1 = *(&D_80113ED8 + (var_fp * 0x58));
                                        if (temp_a1 == D_8011ACB4) {
                                            func_8007CEDC(temp_s7, temp_a1);
                                            func_8009F1B4(temp_s5, temp_s4, sp30);
                                            func_8009BD08(temp_s5, temp_s4);
                                            func_800E1E94(&D_8011FCF8, (func_80089980((s32) temp_s5, (s32) temp_s4, -1, -1, -1) * 0x58) + &D_80113EF2);
                                            func_800B918C(&D_80158EF0, 0x435D, 0, temp_s7);
                                        }
                                    }
                                    temp_v1_2 = temp_s7 * 0x1A;
                                    temp_t0 = M2C_FIELD(func_800982F4((s32) temp_s5, temp_s4), u8 *, 4);
                                    *(&D_8010D6C0 + temp_v1_2) = 0x55;
                                    temp_a3 = *(&D_8010D6BD + temp_v1_2) | temp_t0;
                                    *(&D_8010D6BD + temp_v1_2) = temp_a3;
                                    func_80030488(temp_s7, 0xFFFF, 0, temp_a3);
                                    goto block_224;
                                }
                                goto block_235;
                            }
                            var_s0_3 = 0;
                            if (func_800983DC(temp_s5, temp_s4) != 0) {
                                var_s0_3 = func_800988E8(temp_s5, temp_s4) > 0;
                            }
                            if (var_s0_3 == 0) {
                                goto block_42;
                            }
                            goto block_225;
                        }
block_42:
                        sp68 += 1;
                        goto loop_14;
                    }
                    var_s5 = -1;
                    if (*(&D_8010D6C3 + (temp_s7 * 0x1A)) != 0xB) {
                        sp78 = 0;
                        var_s4 = -1;
                        if (func_800983DC((s16) sp40, (s16) sp48) != 0) {
                            var_s4 = func_80098494((s16) sp40, (s16) sp48);
                        }
                        var_fp_2 = 0;
                        if (D_8011A282 > 0) {
                            var_s1 = &D_80113ED2;
                            var_s2 = &D_80113ED2 - 2;
                            var_s3 = 0;
                            do {
                                if ((*(&D_80113ED8 + var_s3) != 0) && ((var_s4 < 0) || (func_80099004(func_80098494(*var_s2, *var_s1), var_s4) != 0))) {
                                    temp_s0_3 = func_8002635C(var_fp_2);
                                    temp_lo = (s32) (temp_s0_3 + 0x32) / (s32) (func_800CEE9C(sp40, sp48, *var_s2, *var_s1) + 1);
                                    if (sp78 < temp_lo) {
                                        var_s5 = var_fp_2;
                                        sp78 = temp_lo;
                                    }
                                }
                                var_s1 += 0x58;
                                var_s2 += 0x58;
                                var_fp_2 += 1;
                                var_s3 += 0x58;
                            } while (var_fp_2 < D_8011A282);
                        }
                        if (var_s5 >= 0) {
                            temp_v0 = var_s5 * 0x58;
                            func_800305B0(temp_s7, 0x70, *(&D_80113ED0 + temp_v0), *(&D_80113ED2 + temp_v0));
                            var_v0 = temp_s7 * 2;
                            goto block_235;
                        }
                        goto block_113;
                    }
                    goto block_236;
                }
            }
            goto block_113;
        }
        if (((D_80158824 == 0) || ((func_800985A4(sp40, sp48) & 0x42) == 0x40)) && (((temp_s0_4 = func_8007D7DC(temp_s7, 2), (((temp_s0_4 - func_8007DBC8(temp_s7, 6)) < 2) != 0)) && (sp20 == 0)) || (*(&D_8010D28E + temp_s2) == 1))) {
            var_s0_4 = 3;
            if (D_80158824 != 0) {
                var_s0_4 = 2;
            }
            temp_v1_3 = func_8007D7DC(temp_s7, 2);
            if (sp20 == 0) {
                var_v0_2 = temp_v1_3 < (var_s0_4 + 1);
            } else {
                var_v0_2 = temp_v1_3 < var_s0_4;
            }
            var_v0_3 = temp_s7 * 2;
            if (((var_v0_2 ^ 1) == 0) || (temp_v0_2 = sp60 * 0x14, var_v0_3 = temp_s7 * 2, ((*(&D_8010D288 + temp_v0_2) < *(&D_8010D289 + temp_v0_2)) != 0))) {
                *(&D_8010D6C3 + ((((var_v0_3 + temp_s7) * 4) + temp_s7) * 2)) = 1;
                sp28 = 8;
                goto block_227;
            }
            goto block_69;
        }
block_69:
        var_s1_2 = 0;
        if ((var_fp >= 0) && !((D_8011A262 + temp_s7) & 3) && ((func_800983DC((s16) sp40, (s16) sp48) == 0) || (*(&D_8010D28D + (sp60 * 0x14)) != 0)) && ((temp_v1_4 = var_fp * 0x58, temp_s0_5 = func_80098494((s16) sp40, (s16) sp48), (temp_s0_5 != func_80098494(*(&D_80113ED0 + temp_v1_4), *(&D_80113ED2 + temp_v1_4)))) || (D_80158824 >= 9))) {
            var_s1_2 = 1;
        }
        if (var_s1_2 == 0) {
            sp58 = -3;
            sp50 = -3;
            if (var_fp >= 0) {
                temp_s1_2 = var_fp * 0x58;
                temp_s0_6 = func_80098494((s16) sp40, (s16) sp48);
                if ((temp_s0_6 == func_80098494(*(&D_80113ED0 + temp_s1_2), *(&D_80113ED2 + temp_s1_2))) && (((s32) D_8011A275 >> *(&D_80113ED8 + temp_s1_2)) & 1)) {
                    sp50 = *(&D_80113ED0 + temp_s1_2) - sp40;
                    if (!(D_8011A250 & 0x8000)) {
                        temp_v1_5 = (s32) ((u16) D_8011C308 << 0x10) >> 0x11;
                        if (sp50 > 0) {
                            var_v0_4 = sp50 < temp_v1_5;
                        } else {
                            var_v0_4 = (~sp50 + 1) < temp_v1_5;
                        }
                        if ((var_v0_4 ^ 1) != 0) {
                            sp50 = -sp50;
                        }
                    }
                    var_v1_3 = 1;
                    if (sp50 <= 0) {
                        var_v1_3 = sp50 >> 0x1F;
                    }
                    temp_v0_3 = *(&D_80113ED2 + (var_fp * 0x58)) - sp58;
                    sp50 = var_v1_3;
                    if (temp_v0_3 <= 0) {
                        var_v0_5 = temp_v0_3 >> 0x1F;
                    } else {
                        var_v0_5 = 1;
                    }
                    sp58 = var_v0_5;
                }
                if (var_fp >= 0) {
                    temp_v1_6 = *(&D_80113ED8 + (var_fp * 0x58));
                    if (temp_v1_6 == sp30) {
                        sp58 = -3;
                        sp50 = -3;
                    }
                    temp_v1_7 = temp_v1_6 * 0x578;
                    if (*(&D_801176FA + temp_v1_7) < 2) {
                        sp58 = -3;
                        sp50 = -3;
                    }
                    if (*(&D_80117694 + temp_v1_7) < 0x64) {
                        sp58 = -3;
                        sp50 = -3;
                    }
                }
            }
            if (sp50 != -3) {
                temp_v0_4 = var_fp * 0x58;
                temp_s0_7 = temp_s7 * 0x1A;
                *(&D_8010D6C6 + temp_s0_7) = *(&D_80113ED0 + temp_v0_4);
                *(&D_8010D6C8 + temp_s0_7) = *(&D_80113ED2 + temp_v0_4);
                *(&D_8010D6BF + temp_s0_7) = func_800A64A8(temp_s7);
            }
            temp_s2_2 = sp60 * 0x14;
            if (*(&D_8010D28E + temp_s2_2) >= 5) {
                var_s0_5 = 0;
                temp_s1_3 = func_80098354(sp40, sp48) & 0xFF;
                if ((func_8007D7DC(temp_s7, 2) >= 2) && (temp_s1_3 != 0xA)) {
                    var_s0_5 = func_8007DBC8(temp_s7, *(&D_8010D28E + temp_s2_2)) < 2;
                }
                var_t1 = 8;
                if (var_s0_5 == 0) {
                    if (temp_s1_3 != 0xA) {
                        temp_v0_5 = func_8007EB40(sp40, sp48, sp30, temp_s7);
                        sp70 = temp_v0_5;
                        if (D_801587E4 < 4) {
                            temp_a1_2 = ((((temp_v0_5 * 2) + sp70) * 4) + sp70) * 2;
                            if (*(&D_8010D28E + (*(&D_8010D6BA + temp_a1_2) * 0x14)) < 2) {
                                func_80030560(temp_s7, 0x58, *(&D_8010D6B4 + temp_a1_2), *(&D_8010D6B6 + temp_a1_2));
                                var_v0 = temp_s7 * 2;
                                goto block_235;
                            }
                        }
                        if (D_80158824 >= (((u16) D_8011A262 & 7) + 4)) {
                            goto block_113;
                        }
                        goto block_114;
                    }
                    if (D_80158824 < 3) {
                        goto block_113;
                    }
                    goto block_114;
                }
                goto block_226;
            }
block_114:
            sp78 = -0x3E7;
            sp68 = 0;
loop_115:
            if (sp68 < 8) {
                temp_s5_2 = func_800CEC5C(sp40 + *(&D_8011AC24 + sp68));
                temp_s4_2 = sp48 + *(&D_8011AC30 + sp68);
                var_v1_4 = 0;
                if ((temp_s4_2 >= 0) && (temp_s4_2 < D_8011C30A) && (temp_s5_2 >= 0)) {
                    var_v1_4 = temp_s5_2 < D_8011C308;
                }
                if ((var_v1_4 != 0) && (temp_s1_4 = func_80098354((s32) temp_s5_2, temp_s4_2) & 0xFF, temp_s0_8 = sp60 * 0x14, ((temp_s1_4 == 0xA) == (*(&D_8010D285 + temp_s0_8) == 2)))) {
                    sp38 = func_800988E8(temp_s5_2, (s16) temp_s4_2);
                    sp70 = func_8007B810(temp_s5_2, temp_s4_2);
                    var_s6 = 0;
                    if (*(&D_8010D28E + temp_s0_8) >= 5) {
                        if (sp70 >= 0) {
                            if (sp38 == sp30) {
                                var_s6 = 0x63;
                            } else {
                                var_s6 = -0x63;
                            }
                        }
                        func_80089980((s32) temp_s5_2, temp_s4_2, -1, -1, -1);
                        var_s6_2 = var_s6 + ((D_80158824 * 4) + *(&D_8010C872 + (temp_s1_4 * 0x14)) + func_80094DC8(0, 3));
                        goto block_209;
                    }
                    temp_v0_6 = func_80098848(temp_s5_2, temp_s4_2);
                    if ((temp_v0_6 >= 0) && (temp_v0_6 != sp30)) {
                        if (func_800983DC((s16) sp40, (s16) sp48) == 0) {
                            if (func_800988E8(temp_s5_2, (s16) temp_s4_2) < 0) {
                                temp_a2 = temp_v0_6 * 0x578;
                                temp_at = &D_80117694 + temp_a2;
                                temp_a1_3 = *temp_at;
                                temp_a3_2 = temp_a1_3 >> 0x1F;
                                temp_s2_3 = (s32) (temp_a1_3 - temp_a3_2) >> 1;
                                var_s2_2 = 0x32;
                                if (temp_s2_3 > 0x32) {
                                    var_s2_2 = temp_s2_3;
                                }
                                temp_v0_7 = *(&D_80113ED9 + (var_fp * 0x58)) * 0x19;
                                var_s2_3 = temp_v0_7;
                                if (temp_v0_7 < var_s2_2) {
                                    var_s2_3 = var_s2_2;
                                }
                                if ((*(&D_8011A37E + temp_v0_6) == 7) && (D_8011A264 >= 0xC9) && (*(&D_801176FA + temp_a2) >= 5)) {
                                    var_s2_3 = (*temp_at / 100) * 0x64;
                                    if (var_s2_3 < 0x3E8) {
                                        var_s2_3 = temp_a1_3 + 1;
                                    }
                                }
                                D_8011FF28 = var_s2_3;
                                if ((((s32) D_8011A275 >> temp_v0_6) & 1) && (*(&D_80117694 + (temp_v0_6 * 0x578)) >= var_s2_3) && (var_fp = func_80089878(temp_s5_2, temp_s4_2, temp_a2, temp_a3_2), temp_s1_5 = var_fp * 0x58, func_800E1E94(&D_8011FD48, temp_s1_5 + &D_80113EF2), (func_800A83F0(&D_801585EC, 0x19DC) == 0)) && (func_800A8560(), temp_v0_8 = func_800E1E34(&D_80121340), (temp_v0_8 > 0))) {
                                    temp_hi = (s32) ((*(&D_80113ED0 + temp_s1_5) * 5) + (*(&D_80113ED2 + temp_s1_5) * 3)) % temp_v0_8;
                                    var_s1_3 = 0;
                                    if (temp_hi >= 0) {
                                        do {
                                            var_s1_3 += 1;
                                            func_800A8560();
                                        } while (temp_hi >= var_s1_3);
                                    }
                                    func_800E1E94(&D_8011FCF8, &D_80121340);
                                    temp_s0_9 = var_fp * 0x58;
                                    func_8009F1B4(*(&D_80113ED0 + temp_s0_9), *(&D_80113ED2 + temp_s0_9), temp_v0_6);
                                    if (func_800B918C(&D_80158EF0, 0x10632, 0, temp_s7) != 0) {
                                        temp_v0_9 = temp_v0_6 * 0x578;
                                        *(&D_80117694 + temp_v0_9) = *(&D_80117694 + temp_v0_9) - var_s2_3;
                                        var_s1_4 = 0;
                                        func_8002FE7C(1);
loop_149:
                                        if (var_s1_4 < 0x14) {
                                            temp_s5_3 = func_800CEC5C(*(&D_80113ED0 + temp_s0_9) + *(&D_8011AC3C + var_s1_4));
                                            temp_s4_3 = *(&D_80113ED2 + temp_s0_9) + *(&D_8011AC6C + var_s1_4);
                                            var_a0 = 0;
                                            if ((temp_s4_3 >= 0) && (temp_s4_3 < D_8011C30A) && (temp_s5_3 >= 0)) {
                                                var_a0 = temp_s5_3 < D_8011C308;
                                            }
                                            if (var_a0 != 0) {
                                                temp_v0_10 = func_8007B810(temp_s5_3, temp_s4_3);
                                                if ((temp_v0_10 >= 0) && (*(&D_8010D6BB + (temp_v0_10 * 0x1A)) == 0)) {
                                                    func_8007CCF4(temp_v0_10);
                                                    func_8009BD08(temp_s5_3, (s16) temp_s4_3);
                                                }
                                            }
                                            var_s1_4 += 1;
                                            goto loop_149;
                                        }
                                    } else {
                                        goto block_159;
                                    }
                                } else {
                                    goto block_159;
                                }
                            } else {
block_159:
                                if ((sp60 == 9) && (func_800988E8(temp_s5_2, (s16) temp_s4_2) >= 0)) {
                                    if ((D_8011A262 + temp_s7) & 7) {
                                        if (func_8007D7DC(temp_s7, 2) < 2) {
                                            *(&D_8010D6C3 + (temp_s7 * 0x1A)) = 1;
                                            if (sp78 < 0x63) {
                                                sp78 = 0x63;
                                                sp28 = 8;
                                            }
                                        }
                                        goto block_166;
                                    }
                                    goto block_211;
                                }
block_225:
                                var_t1 = sp68;
block_226:
                                sp28 = var_t1;
                                goto block_227;
                            }
                        } else {
                            goto block_211;
                        }
                    } else {
block_166:
                        if (func_80098404(temp_s5_2, temp_s4_2) != sp30) {
                            var_s6 = 4;
                        }
                        if (func_800985A4((s32) temp_s5_2, temp_s4_2) & 0x40) {
                            var_s6 += 8;
                        } else if (func_800985A4((s32) temp_s5_2, temp_s4_2) & 0xC) {
                            var_s6 += 6;
                        }
                        var_s6_2 = var_s6 + func_80094DC8(0, 5);
                        if (sp70 >= 0) {
                            if (sp38 == sp30) {
                                var_s6_2 -= 0x14;
                                if (func_800983DC((s16) sp40, (s16) sp48) != 0) {
                                    goto block_183;
                                }
                            } else if (func_800983DC((s16) sp40, (s16) sp48) == 0) {
                                if (sp60 == 9) {
                                    var_s6_2 += 0x63;
                                    if (*(&D_8010D28E + (*(&D_8010D6BA + (sp70 * 0x1A)) * 0x14)) >= 5) {
                                        goto block_183;
                                    }
                                } else {
                                    if (*(&D_8010D28E + (*(&D_8010D6BA + (sp70 * 0x1A)) * 0x14)) != 6) {
                                        var_s6_2 += 0x63;
                                    }
                                    goto block_183;
                                }
                            }
                        } else {
block_183:
                            var_v0_6 = temp_s7 * 2;
                            if (sp20 != 0) {
                                if (*(&D_8010D28E + (sp60 * 0x14)) == 0) {
                                    var_v0_6 = temp_s7 * 2;
                                    if (sp70 < 0) {
                                        if ((func_8007D3F0((s32) temp_s5_2, temp_s4_2, sp30) == 0) || (*(&D_8010D280 + (*(&D_8010D6BA + (temp_s7 * 0x1A)) * 0x14)) & 2)) {
                                            goto block_188;
                                        }
                                    } else {
                                        goto block_189;
                                    }
                                } else {
block_188:
                                    var_v0_6 = temp_s7 * 2;
                                    goto block_189;
                                }
                            } else {
block_189:
                                if (sp68 == *(&D_8010D6BF + ((((var_v0_6 + temp_s7) * 4) + temp_s7) * 2))) {
                                    var_s6_2 += 6;
                                }
                                if (sp50 != -3) {
                                    temp_v0_11 = *(&D_8011AC24 + sp68);
                                    if (temp_v0_11 <= 0) {
                                        if (temp_v0_11 < 0) {
                                            if (sp50 != -1) {
                                            } else {
                                                goto block_199;
                                            }
                                        } else if (sp50 == 0) {
                                            var_s6_2 += 2;
                                        }
                                    } else if (sp50 == 1) {
block_199:
                                        var_s6_2 += 2;
                                    }
                                }
                                if (sp58 != -3) {
                                    temp_v0_12 = *(&D_8011AC30 + sp68);
                                    if (temp_v0_12 <= 0) {
                                        if (temp_v0_12 < 0) {
                                            if (sp58 != -1) {
                                            } else {
                                                goto block_208;
                                            }
                                        } else if (sp58 == 0) {
                                            var_s6_2 += 2;
                                        }
                                    } else if (sp58 == 1) {
block_208:
                                        var_s6_2 += 2;
                                    }
                                }
block_209:
                                if (var_s6_2 >= sp78) {
                                    sp78 = var_s6_2;
                                    sp28 = sp68;
                                }
                            }
                        }
                        goto block_211;
                    }
                } else {
block_211:
                    sp68 += 1;
                    goto loop_115;
                }
            } else {
                if ((func_80098848((s16) sp40, sp48) >= 0) && (func_8007D7DC(temp_s7, 2) < 2)) {
                    if (sp78 < 0x63) {
                        sp28 = 8;
                    }
                    goto block_227;
                }
                if ((sp78 < 0x63) && ((s32) D_8011A5C8 >= func_8007B6A0(temp_s7)) && (var_fp >= 0) && (((s32) D_8011A275 >> *(&D_80113ED8 + (var_fp * 0x58))) & 1) && ((temp_v1_8 = M2C_FIELD(func_800982F4(sp40, (s16) sp48), u8 *, 1), ((temp_v1_8 & 0x4C) != 0)) || ((sp60 == 9) && (temp_v1_8 & 0x10)))) {
                    func_8005A364(temp_s7, 0);
block_224:
                    func_8007EAF8(temp_s7);
                    var_v0 = temp_s7 * 2;
                } else {
block_227:
                    if (sp28 == 8) {
                        temp_s0_10 = temp_s7 * 0x1A;
                        *(&D_8010D6BF + temp_s0_10) = -1;
                        func_8007EAF8(temp_s7);
                        if ((*(&D_8010D28E + (sp60 * 0x14)) == 1) || (var_v0 = temp_s7 * 2, ((func_800985A4(sp40, sp48) & 0x42) == 0x40))) {
                            *(&D_8010D6C3 + temp_s0_10) = 1;
                            if (*(&D_8010D6B8 + temp_s0_10) & 0x100) {
                                *(&D_8010D6C3 + temp_s0_10) = 2;
                                var_v0 = temp_s7 * 2;
                            } else {
                                goto block_234;
                            }
                        }
                    } else {
                        temp_s0_11 = temp_s7 * 0x1A;
                        *(&D_8010D6C3 + temp_s0_11) = 0x1B;
                        *(&D_8010D6C6 + temp_s0_11) = func_800CEC5C(sp40 + *(&D_8011AC24 + sp28));
                        *(&D_8010D6C8 + temp_s0_11) = (s8) *(&D_8011AC30 + sp28) + sp48;
block_234:
                        var_v0 = temp_s7 * 2;
                    }
                }
block_235:
                if (*(&D_8010D6C3 + ((((var_v0 + temp_s7) * 4) + temp_s7) * 2)) == 0xB) {
block_236:
                    temp_v1_9 = temp_s7 * 0x1A;
                    if ((sp40 == *(&D_8010D6C6 + temp_v1_9)) && (sp48 == *(&D_8010D6C8 + temp_v1_9))) {
                        *(&D_8010D6C3 + temp_v1_9) = -1;
                    }
                }
                sp18 = 0;
            }
        } else {
block_113:
            func_8007E4D4(temp_s7);
        }
    } else {
block_9:
        func_8007E384(temp_s7);
    }
    return sp18;
}

