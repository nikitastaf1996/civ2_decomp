#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8002E690(s32);                         /* extern */
M2C_UNK func_8002E70C(s32);                         /* extern */
M2C_UNK func_80061548(s8, s8, s32, s32);            /* extern */
s32 func_8007B810(s32, s32);                        /* extern */
M2C_UNK func_8007CEDC(s32, s8);                     /* extern */
s32 func_8007D7DC(s32, M2C_UNK);                    /* extern */
M2C_UNK func_80089484(s32, s8);                     /* extern */
s32 func_80089878(s32, s32);                        /* extern */
void *func_800982F4(s32, s32);                      /* extern */
u8 *func_80098324(s32, s32, s8);                    /* extern */
s32 func_800983DC(s32, s32);                        /* extern */
s32 func_80098684(s32, s32, s8);                    /* extern */
s8 func_80098848(s32, s32);                         /* extern */
s8 func_8009893C(s32, s32);                         /* extern */
M2C_UNK func_8009BC2C(s32, s32, M2C_UNK, s8, s32);  /* extern */
M2C_UNK func_8009BD08(s32, s32);                    /* extern */
M2C_UNK func_8009BDB4(s32, s32);                    /* extern */
M2C_UNK func_800B0B94(s8, s32, s32, M2C_UNK, s32);  /* extern */
s32 func_800CEC5C(s32);                             /* extern */
extern M2C_UNK D_8010D280;
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D288;
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6BD;
extern M2C_UNK D_8010D6C3;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113ED9;
extern M2C_UNK D_80113EDC;
extern M2C_UNK D_80113EDD;
extern M2C_UNK D_801176B4;
extern s16 D_8011A262;
extern M2C_UNK D_8011A271;
extern u8 D_8011A275;
extern u16 D_8011A390;
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern M2C_UNK D_8011AC3C;
extern M2C_UNK D_8011AC6C;
extern s32 D_8011ACB4;
extern s16 D_8011C308;
extern s16 D_8011C30A;

void func_8002E7F4(s32 arg0, s32 arg1) {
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
    register s32 sp70 __asm__("$22");
    s32 sp78;
    s32 sp80;
    s32 sp88;
    s32 sp90;
    M2C_UNK var_a2;
    s32 temp_a0_3;
    s32 temp_s0;
    s32 temp_s0_4;
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s4 __asm__("$20");
    register s32 temp_s5 __asm__("$21");
    s32 temp_s5_2;
    s32 temp_s5_3;
    register s32 temp_s6 __asm__("$22");
    register s32 temp_s6_2 __asm__("$21");
    s32 temp_s6_3;
    s32 temp_s7;
    s32 temp_v0;
    s32 temp_v0_10;
    s16 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    register s32 temp_v0_6 __asm__("$24");
    s32 temp_v0_8;
    s32 temp_v0_9;
    register s32 temp_v1 __asm__("$18");
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_t0;
    s32 var_t0_2;
    s32 var_t0_3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    register s32 var_v0_6 __asm__("$19");
    register s32 var_v0_7 __asm__("$24");
    s32 var_v0_8;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s8 temp_a0_2;
    s8 temp_s1;
    s8 temp_s1_2;
    s8 temp_s1_3;
    register s8 temp_s3 __asm__("$19");
    register s8 temp_v0_7 __asm__("$23");
    u8 *temp_a0;
    u8 temp_s0_3;
    void *temp_s0_2;
    register M2C_UNK var_s2 __asm__("$18");
    register M2C_UNK var_s3 __asm__("$19");
    sp18 = arg1;

    sp80 = 0;
    temp_s0 = var_s2 * 0x1A;
    sp20 = (s32) *(&D_8010D6B4 + temp_s0);
    sp28 = (s32) *(&D_8010D6B6 + temp_s0);
    temp_s3 = *(&D_8010D6BB + temp_s0);
    temp_v0 = *(&D_8010D6BA + temp_s0) * 0x14;
    temp_v1 = *(&D_8010D280 + temp_v0);
    sp38 = temp_v1 & 1;
    sp40 = temp_v1 & 8;
    sp48 = (s32) *(&D_8010D285 + temp_v0);
    sp50 = func_800983DC(sp20, sp28);
    sp58 = (1 << temp_s3) & 0xFF;
    sp60 = 0;
    sp68 = temp_s3 == D_8011ACB4;
    if (temp_s3 == 0) {
        *(&D_8010D6BD + temp_s0) = *(&D_8010D6BD + temp_s0) | M2C_FIELD(func_800982F4(sp20, sp28), u8 *, 4);
    }
    sp70 = 0;
    if ((M2C_FIELD(&D_8011A271, u8 *, 0) != 0) || ((M2C_FIELD(&D_8011A271, u16 *, -0x17) & 0x80) && (D_8011A390 & 8))) {
        sp70 = 1;
    }
    sp78 = (s32) M2C_FIELD(&D_8011A271, u8 *, 0);
    sp30 = 0;
loop_7:
    if (sp30 < 0x19) {
        temp_s6 = func_800CEC5C(sp20 + *(&D_8011AC3C + sp30));
        temp_s5 = sp28 + *(&D_8011AC6C + sp30);
        var_v1 = 0;
        if ((temp_s5 >= 0) && (temp_s5 < D_8011C30A) && (temp_s6 >= 0)) {
            var_v1 = temp_s6 < D_8011C308;
        }
        if (var_v1 != 0) {
            if ((sp30 >= 8) && (sp30 != 0x14)) {
                if (sp38 != 0) {
                    if (sp48 != 1) {
                        temp_v0_2 = func_800983DC(temp_s6, temp_s5);
                        temp_v0_3 = temp_v0_2 ^ 1;
                        if (sp48 == 2) {
                            var_v0 = temp_v0_3 == 0;
                        } else {
                            var_v0 = temp_v0_2 == 0;
                        }
                        if (var_v0 != 0) {
                            goto block_21;
                        }
                    } else {
                        goto block_21;
                    }
                }
            } else {
block_21:
                temp_s0_2 = func_800982F4(temp_s6, temp_s5);
                if (temp_s3 != 0) {
                    temp_a0 = func_80098324(temp_s6, temp_s5, temp_s3);
                    if ((sp68 != 0) && (sp70 == 0) && ((*temp_a0 != M2C_FIELD(temp_s0_2, u8 *, 1)) || !(M2C_FIELD(temp_s0_2, u8 *, 4) & sp58))) {
                        if (sp30 < 8) {
                            var_t0 = sp60 | 5;
                        } else {
                            var_t0 = sp60 | 0xA;
                        }
                        sp60 = var_t0;
                    }
                    *temp_a0 = M2C_FIELD(temp_s0_2, u8 *, 1);
                }
                M2C_FIELD(temp_s0_2, u8 *, 4) = (u8) (M2C_FIELD(temp_s0_2, u8 *, 4) | sp58);
            }
        }
        sp30 += 1;
        goto loop_7;
    }
    sp30 = 0;
loop_34:
    if (sp30 < 8) {
        temp_s6_2 = func_800CEC5C(sp20 + *(&D_8011AC24 + sp30));
        temp_s5_2 = sp28 + *(&D_8011AC30 + sp30);
        var_v1_2 = 0;
        if ((temp_s5_2 >= 0) && (temp_s5_2 < D_8011C30A) && (temp_s6_2 >= 0)) {
            var_v1_2 = temp_s6_2 < D_8011C308;
        }
        if (var_v1_2 != 0) {
            temp_v0_4 = func_80089878(temp_s6_2, temp_s5_2);
            if (temp_v0_4 >= 0) {
                temp_v0_5 = temp_v0_4 * 0x58;
                temp_s1 = *(&D_80113ED8 + temp_v0_5);
                if (temp_s1 != temp_s3) {
                    if ((sp68 != 0) && (sp70 == 0)) {
                        if (!(*(&D_80113EDC + temp_v0_5) & sp58)) {
                            var_t0_2 = sp60 | 5;
                            goto block_48;
                        }
                        temp_v1_2 = temp_v0_4 * 0x58;
                        if (*(temp_v1_2 + &D_80113EDD + temp_s3) != *(&D_80113ED9 + temp_v1_2)) {
                            var_t0_2 = sp60 | 1;
block_48:
                            sp60 = var_t0_2;
                        }
                    }
                    func_80089484(temp_v0_4, temp_s3);
                    if (sp40 == 0) {
                        func_8007CEDC(var_s2, temp_s1);
                    }
                    if ((sp48 == 0) && !(*((temp_s3 * 4) + ((temp_s1 * 0x578) + &D_801176B4)) & 4) && (sp18 != 0)) {
                        func_800B0B94(temp_s1, temp_s6_2, temp_s5_2, 0, 4);
                        func_800B0B94(temp_s1, temp_s6_2, temp_s5_2, 1, 2);
                    }
                }
            }
            temp_s7 = func_800983DC(temp_s6_2, temp_s5_2);
            if ((sp40 == 0) || (temp_s7 != 0)) {
                temp_v0_6 = func_8007B810(temp_s6_2, temp_s5_2);
                if (temp_v0_6 < 0) {
                    if (func_800983DC(sp20, sp28) == 0) {
                        temp_v0_7 = func_80098848(temp_s6_2, temp_s5_2);
                        if ((temp_v0_7 >= 0) && (temp_v0_7 != temp_s3) && !(*((temp_v0_7 * 4) + ((temp_s3 * 0x578) + &D_801176B4)) & 1)) {
                            if (sp80 == 0) {
                                func_8009BD08(sp20, sp28);
                                sp80 = 1;
                            }
                            func_80061548(temp_s3, temp_v0_7, temp_s6_2, temp_s5_2);
                        }
                    }
                } else {
                    temp_v0_8 = temp_v0_6 * 0x1A;
                    temp_s1_2 = *(&D_8010D6BB + temp_v0_8);
                    if (temp_s1_2 != temp_s3) {
                        temp_s0_3 = *(&D_8010D6BA + temp_v0_8);
                        if ((sp40 == 0) || (var_v0_2 = temp_s0_3 * 4, ((*(&D_8010D280 + (temp_s0_3 * 0x14)) & 0x4000) != 0))) {
                            var_v0_3 = temp_s3 * 2;
                            if (func_80098848(sp20, sp28) < 0) {
                                func_8007CEDC(var_s2, temp_s1_2);
                                var_v0_3 = temp_s3 * 2;
                            }
                            if (!(*((temp_s1_2 * 4) + (((((((var_v0_3 + temp_s3) * 4) - temp_s3) * 0x10) - temp_s3) * 8) + &D_801176B4)) & 8)) {
                                func_8002E70C(temp_v0_6);
                            }
                            if (((s32) D_8011A275 >> temp_s1_2) & 1) {
                                var_v0_2 = temp_s0_3 * 4;
                                if (sp50 == temp_s7) {
                                    goto block_78;
                                }
                            } else if ((temp_s7 != 0) || (var_v0_2 = temp_s0_3 * 4, (sp50 == 0))) {
block_78:
                                func_8002E690(temp_v0_6);
                                var_v0_2 = temp_s0_3 * 4;
                            }
                        }
                        if (!(*(&D_8010D280 + ((var_v0_2 + temp_s0_3) * 4)) & 8) || (func_8007D7DC(temp_v0_6, 2) >= 2) || (var_v0_4 = var_s2 * 2, ((*(&D_8010D280 + (*(&D_8010D6BA + (var_s2 * 0x1A)) * 0x14)) & 0x4000) != 0))) {
                            if (temp_v0_4 < 0) {
                                if ((sp68 != 0) && (sp78 == 0) && !(*(&D_8010D6BD + (temp_v0_6 * 0x1A)) & sp58)) {
                                    sp60 |= 1;
                                }
                                func_8007CEDC(temp_v0_6, temp_s3);
                            }
                            if (((s32) D_8011A275 >> temp_s3) & 1) {
                                if (sp50 != temp_s7) {
                                    goto block_93;
                                }
                                goto block_94;
                            }
                            if ((sp50 == 0) && (temp_s7 != 0)) {
block_93:
                                if (sp48 == 1) {
                                    goto block_94;
                                }
                            } else {
block_94:
                                func_8002E690(var_s2);
                            }
                            var_v0_4 = var_s2 * 2;
                            if (temp_s7 != 0) {
                                if ((temp_s1_2 != 0) && !(*((temp_s1_2 * 4) + ((temp_s3 * 0x578) + &D_801176B4)) & 4) && (sp18 != 0)) {
                                    if (*(&D_8010D280 + (temp_s0_3 * 0x14)) & 8) {
                                    }
                                    func_800B0B94(temp_s3, temp_s6_2, temp_s5_2, 2);
                                }
                                var_v0_4 = var_s2 * 2;
                            }
                        }
                        if ((*(&D_8010D285 + (*(&D_8010D6BA + ((((var_v0_4 + var_s2) * 4) + var_s2) * 2)) * 0x14)) == 0) && (sp50 == 0) && (temp_s7 == 0) && ((*(&D_8010D285 + (temp_s0_3 * 0x14)) != 1) || (temp_v0_4 >= 0))) {
                            var_v0_5 = var_s2 * 2;
                            if (sp80 == 0) {
                                var_v0_6 = var_s2 * 3;
                                if (sp78 == 0) {
                                    func_8009BD08(sp20, sp28);
                                    sp80 = 1;
                                    var_v0_5 = var_s2 * 2;
                                    goto block_112;
                                }
                            } else {
block_112:
                                var_v0_6 = var_v0_5 + var_s2;
                            }
                            if (*(&D_8010D6BA + (((var_v0_6 * 4) + var_s2) * 2)) != 9) {
                                func_80061548(temp_s3, temp_s1_2, temp_s6_2, temp_s5_2);
                            }
                            if ((*(&D_8010D28E + (*(&D_8010D6BA + (var_s2 * 0x1A)) * 0x14)) < 6) && (sp18 != 0)) {
                                if (temp_s3 != 0) {
                                }
                                func_800B0B94(temp_s1_2, temp_s6_2, temp_s5_2, 1);
                            }
                            if (!(*((temp_s1_2 * 4) + ((temp_s3 * 0x578) + &D_801176B4)) & 4)) {
                                var_v1_3 = 1;
                                if (temp_s1_2 != 0) {
                                    temp_a0_2 = *(&D_8010D28E + (temp_s0_3 * 0x14));
                                    if ((temp_a0_2 != 6) && ((*(&D_8010D6C3 + (temp_v0_6 * 0x1A)) != 2) || (temp_a0_2 != 1))) {
                                        var_v1_3 = 3;
                                    }
                                }
                                if (sp18 == 0) {
                                    func_800B0B94(temp_s3, temp_s6_2, temp_s5_2, 0, var_v1_3);
                                }
                            }
                        }
                    }
                }
            }
        }
        sp30 += 1;
        goto loop_34;
    }
    sp30 = 8;
    sp88 = var_s2 * 0xC;
    sp88 = var_s2 * 0xD;
    sp90 = temp_s3 * 0xB0;
    sp90 = temp_s3 * 0xAF;
loop_131:
    if (sp30 < 0x19) {
        if (sp30 != 0x14) {
            temp_s6_3 = func_800CEC5C(sp20 + *(&D_8011AC3C + sp30));
            temp_s5_3 = sp28 + *(&D_8011AC6C + sp30);
            var_v1_4 = 0;
            if ((temp_s5_3 >= 0) && (temp_s5_3 < D_8011C30A) && (temp_s6_3 >= 0)) {
                var_v1_4 = temp_s6_3 < D_8011C308;
            }
            if (var_v1_4 != 0) {
                temp_s2 = func_8007B810(temp_s6_3, temp_s5_3);
                temp_s1_3 = func_8009893C(temp_s6_3, temp_s5_3);
                temp_s4 = func_80089878(temp_s6_3, temp_s5_3);
                if (temp_s1_3 != temp_s3) {
                    if (sp38 != 0) {
                        if (sp48 != 1) {
                            var_v0_7 = func_800983DC(temp_s6_3, temp_s5_3);
                            if (sp48 == 2) {
                                var_v0_7 ^= 1;
                            }
                            if (var_v0_7 == 0) {
                                goto block_144;
                            }
                            goto block_166;
                        }
block_144:
                        if (temp_s4 >= 0) {
                            if ((sp68 != 0) && (sp70 == 0)) {
                                if (!(*(&D_80113EDC + (temp_s4 * 0x58)) & sp58)) {
                                    var_t0_3 = sp60 | 0xA;
                                    goto block_151;
                                }
                                temp_v1_3 = temp_s4 * 0x58;
                                if (*(temp_v1_3 + &D_80113EDD + temp_s3) != *(&D_80113ED9 + temp_v1_3)) {
                                    var_t0_3 = sp60 | 2;
block_151:
                                    sp60 = var_t0_3;
                                }
                            }
                            func_80089484(temp_s4, temp_s3);
                        }
                        if (temp_s2 >= 0) {
                            if (!(*(&D_8010D280 + (*(&D_8010D6BA + (temp_s2 * 0x1A)) * 0x14)) & 8)) {
                                if (temp_s4 < 0) {
                                    if ((sp68 != 0) && (sp78 == 0) && !(*(&D_8010D6BD + (sp88 * 2)) & sp58)) {
                                        sp60 |= 2;
                                    }
                                    func_8007CEDC(temp_s2, temp_s3);
                                }
                                if ((func_800983DC(temp_s6_3, temp_s5_3) != 0) && (temp_s1_3 != 0) && !(*((temp_s1_3 * 4) + ((sp90 * 8) + &D_801176B4)) & 4) && (sp18 != 0)) {
                                    func_800B0B94(temp_s3, temp_s6_3, temp_s5_3, 2, 2);
                                }
                            }
                            goto block_166;
                        }
                    } else {
block_166:
                        if ((temp_s2 >= 0) && (sp40 == 0)) {
                            temp_s0_4 = *(&D_8010D6BA + (temp_s2 * 0x1A)) * 0x14;
                            if (*(&D_8010D280 + temp_s0_4) & 1) {
                                if (*(&D_8010D285 + temp_s0_4) != 1) {
                                    temp_v0_9 = func_800983DC(sp20, sp28);
                                    temp_v0_10 = temp_v0_9 ^ 1;
                                    if (*(&D_8010D285 + temp_s0_4) == 2) {
                                        var_v0_8 = temp_v0_10 == 0;
                                    } else {
                                        var_v0_8 = temp_v0_9 == 0;
                                    }
                                    if (var_v0_8 != 0) {
                                        goto block_174;
                                    }
                                } else {
block_174:
                                    func_8002E690(temp_s2);
                                    func_8002E70C(temp_s2);
                                    if (func_80098848(sp20, sp28) < 0) {
                                        func_8007CEDC(var_s2, temp_s1_3);
                                    }
                                    if ((func_800983DC(temp_s6_3, temp_s5_3) == 0) && (temp_s1_3 != 0) && !(*((temp_s3 * 4) + ((temp_s1_3 * 0x578) + &D_801176B4)) & 4) && (sp18 != 0)) {
                                        func_800B0B94(temp_s1_3, sp20, sp28, 2, 2);
                                    }
                                }
                            }
                        }
                    }
                    if ((temp_s4 >= 0) && (func_80098684(sp20, sp28, temp_s1_3) != 0) && (*(&D_8010D288 + (*(&D_8010D6BA + (var_s2 * 0x1A)) * 0x14)) != 0) && (sp40 == 0)) {
                        func_8007CEDC(var_s2, temp_s1_3);
                    }
                }
            }
        }
        sp30 += 1;
        goto loop_131;
    }
    if (D_8011A262 != 0) {
        if (temp_s3 == D_8011ACB4) {
            var_a2 = 2;
            if ((sp38 == 0) || !(sp60 & 2)) {
                var_a2 = 1;
                if (sp60 & 4) {
                    var_a2 = 2;
                }
            } else if (sp60 & 8) {
                var_a2 = 3;
            }
            if (sp60 == 0) {
                var_a2 = 0;
                if (sp80 == 0) {
                    goto block_200;
                }
            } else {
block_200:
                func_8009BC2C(sp20, sp28, var_a2, temp_s3, 1);
            }
        } else {
            if ((M2C_FIELD(&D_8011A271, u8 *, 0) != 0) || (temp_a0_3 = var_s2 * 0x1A, ((((s32) *(&D_8010D6BD + temp_a0_3) >> D_8011ACB4) & 1) != 0)) || (*(&D_8010D6BB + temp_a0_3) == (u8) D_8011ACB4)) {
                func_8009BDB4(sp20, sp28);
                return;
            }
            if (sp80 == 0) {
                func_8009BD08(sp20, sp28);
            }
        }
    }
}

