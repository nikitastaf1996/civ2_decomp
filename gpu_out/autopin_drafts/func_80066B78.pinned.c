#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8002635C(s16);                             /* extern */
s32 func_8007B810(s16, s16);                        /* extern */
M2C_UNK func_8007B91C(s32);                         /* extern */
M2C_UNK func_8007BD48(s32);                         /* extern */
s32 func_8007C234(s32, M2C_UNK, s16, s16);          /* extern */
M2C_UNK func_8007CCF4(s32);                         /* extern */
s32 func_8007D264(s16, s16, M2C_UNK);               /* extern */
s16 func_80089980(s16, s16, M2C_UNK, M2C_UNK, s32); /* extern */
void *func_800982F4(s16, s16);                      /* extern */
s32 func_800983DC(s16, s16);                        /* extern */
s32 func_80098494(s16, s16);                        /* extern */
s32 func_80098684(s16, s16, s8);                    /* extern */
s32 func_800988E8(s16, s16);                        /* extern */
M2C_UNK func_8009BD08(s16, s16);                    /* extern */
M2C_UNK func_800B918C(M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
void *func_800CEA98(s32);                           /* extern */
s32 func_800CEBD4(s16, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_800CEBFC(s32 *, s32 *);                /* extern */
s16 func_800CEC5C(s32, s32);                        /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, void *);           /* extern */
s16 func_800FA798(s16, M2C_UNK);                    /* extern */
extern M2C_UNK D_8010CC68;
extern s8 D_8010D447;
extern M2C_UNK D_8010D6B8;
extern M2C_UNK D_8010D6BD;
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113ED9;
extern M2C_UNK D_80113EDA;
extern M2C_UNK D_80113EF2;
extern M2C_UNK D_801176A7;
extern u16 D_8011A250;
extern M2C_UNK D_8011A262;
extern M2C_UNK D_8011A273;
extern u8 D_8011A275;
extern M2C_UNK D_8011A282;
extern M2C_UNK D_8011A2E5;
extern M2C_UNK D_8011A308;
extern M2C_UNK D_8011A30C;
extern s8 D_8011A312;
extern M2C_UNK D_8011A318;
extern s8 D_8011A31E;
extern M2C_UNK D_8011A336;
extern s32 D_8011ACB4;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_8011FD48;
extern s32 D_80158824;
extern void *D_8015894C;
extern M2C_UNK D_80158EF0;

void func_80066B78(void) {
    s32 sp18;
    s32 sp1C;
    s16 temp_ret;
    register s16 temp_s4 __asm__("$20");
    s16 temp_v0_6;
    s16 var_a0_3;
    s16 var_s3_2;
    s16 var_s4;
    s16 var_s5_2;
    s16 var_v0_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_6;
    s32 temp_s6;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_4;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_s3;
    register s32 var_s5 __asm__("$21");
    s32 var_s6;
    s32 var_s6_2;
    s32 var_s7;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v1;
    s32 var_v1_2;
    s8 temp_a2;
    s8 var_fp;
    void *temp_s0_5;
    register M2C_UNK var_s0 __asm__("$16");

    var_fp = saved_reg_fp;
    if (M2C_FIELD(&D_8011A273, u8 *, 0) != 0) {
        if ((u8) M2C_FIELD(&D_8011A273, u8 *, -1) >= 5U) {
            if (M2C_FIELD(&D_8011A273, s16 *, -0x11) < (((3 - M2C_FIELD(&D_8011A273, u8 *, 0)) * 3) + 0xF)) {
                return;
            }
            goto block_5;
        }
        if (M2C_FIELD(&D_8011A262, s16 *, 0) >= ((5 - M2C_FIELD(&D_8011A262, u8 *, 0x10)) * (((3 - M2C_FIELD(&D_8011A262, u8 *, 0x11)) * 3) + 0x1E))) {
block_5:
            switch (M2C_FIELD(&D_8011A273, u8 *, 0)) { /* irregular */
            case 1:
                var_fp = 0xF;
                break;
            case 2:
            case 3:
                var_fp = 7;
                break;
            }
            if (!((M2C_FIELD(&D_8011A262, s16 *, 0) + 1) & var_fp) && (*(&D_8011A2E5 + D_8010D447) == 0)) {
                do {
                    var_s3 = 0;
                    if ((D_8011C308 - 1) > 0) {
                        var_s3 = func_800FA798() % (s16) D_8011C308;
                    }
                    var_s4 = 3;
                    if ((D_8011C30A - 7) > 0) {
                        var_s4 = (func_800FA798() % (s32) (D_8011C30A - 6)) + 3;
                    }
                    if (var_s3 & 1) {
                        var_s3 -= 1;
                    }
                    var_s0 = 0;
                    if (var_s4 & 1) {
                        var_s3 += 1;
                    }
                    if ((func_800983DC((s16) var_s3, var_s4) == 0) || (func_800988E8((s16) var_s3, var_s4) >= 0) || (*(&D_8010CC68 + (func_80098494((s16) var_s3, var_s4) * 0x10)) < 0x10)) {
                        var_s0 = 1;
                    }
                } while (var_s0 != 0);
                temp_v0 = func_800CEBD4(((s16) M2C_FIELD(&D_8011A262, s16 *, 0) / (s32) (0xFA - (M2C_FIELD(&D_8011A262, u8 *, 0x11) * 0x32))) + 1, 1, 5);
                var_s6 = temp_v0 + 1;
                if (M2C_FIELD(&D_8011A262, u8 *, 0x11) == 3) {
                    var_s6 = temp_v0 + 2;
                }
                var_s7 = 0x20;
                if (D_8011A31E != 0) {
                    var_s7 = 0x21;
                }
                if (D_8011A312 != 0) {
                    var_s7 = 0x23;
                }
                var_s5 = 2;
                if (D_8011A250 & 1) {
                    var_s5 = 4;
                }
                if (M2C_FIELD(&D_8011A30C, s8 *, 0) & M2C_FIELD(&D_8011A30C, u8 *, -0x97)) {
                    var_s5 = 5;
                }
                var_v0 = var_s3 & 1;
                if ((M2C_FIELD(&D_8011A318, s8 *, 0) != 0) || ((M2C_FIELD(&D_8011A318, u8 *, -0xA5) == 3) && (var_v0 = var_s3 & 1, (M2C_FIELD(&D_8011A318, s8 *, -0x28) != 0)))) {
                    var_s5 = 0x13;
                    if ((var_v0 != 0) && (D_8011A250 & 1)) {
                        var_s5 = 0x12;
                    }
                }
                if (M2C_FIELD(&D_8011A336, s8 *, 0) & M2C_FIELD(&D_8011A336, u8 *, -0xC1)) {
                    var_s2 = var_s6 - 1;
                    if (M2C_FIELD(&D_8011A336, u16 *, -0xE6) & 1) {
                        var_s5 = 0x14;
                        goto block_48;
                    }
                } else {
block_48:
                    var_s2 = var_s6 - 1;
                }
                if (var_s2 >= 0) {
                    do {
                        var_s0_2 = var_s5;
                        if (var_s2 != 0) {
                            var_a0 = var_s0_2;
                            if (var_s2 == (var_s6 - 1)) {
                                var_s0_2 = 0x2E;
                                goto block_54;
                            }
                        } else {
block_54:
                            var_a0 = var_s0_2;
                        }
                        temp_v0_2 = func_8007C234(var_a0, 0, (s16) var_s3, var_s4);
                        if (temp_v0_2 >= 0) {
                            func_8007B91C(temp_v0_2);
                        }
                        var_s2 -= 1;
                    } while (var_s2 >= 0);
                }
                temp_v0_3 = func_8007C234(var_s7, 0, (s16) var_s3, var_s4);
                if (temp_v0_3 < 0) {
                    temp_v0_4 = func_8007B810((s16) var_s3, var_s4);
                    if (temp_v0_4 >= 0) {
                        func_8007CCF4(temp_v0_4);
                    }
                } else {
                    if (!(func_800FA798((s16) var_s3) & 1)) {
                        temp_v0_5 = temp_v0_3 * 0x1A;
                        *(&D_8010D6B8 + temp_v0_5) = *(&D_8010D6B8 + temp_v0_5) | 0x2000;
                    }
                    func_8007BD48(temp_v0_3);
                }
            }
            temp_v0_6 = func_800FA798();
            var_v0_2 = temp_v0_6;
            if (temp_v0_6 < 0) {
                var_v0_2 = temp_v0_6 + 0x7F;
            }
            var_s5_2 = temp_v0_6 - ((var_v0_2 >> 7) << 7);
            if ((var_s5_2 < M2C_FIELD(&D_8011A282, s16 *, 0)) && (((s32) M2C_FIELD(&D_8011A282, u8 *, -0xD) >> *(&D_80113ED8 + (var_s5_2 * 0x58))) & 1)) {
                temp_s0 = func_8002635C(var_s5_2);
                var_s2_2 = 0;
                if ((s16) (func_800FA798() % 100) < temp_s0) {
loop_71:
                    temp_ret = func_800FA798();
                    temp_s0_2 = var_s5_2 * 0x58;
                    var_s3_2 = func_800CEC5C((*(&D_80113ED0 + temp_s0_2) + ((s32) ((temp_ret % 13) << 0x10) >> 0xF)) - 6, temp_ret / 13);
                    temp_s4 = (*(&D_80113ED2 + temp_s0_2) + (s16) (func_800FA798() % 13)) - 6;
                    if (var_s3_2 & 1) {
                        var_s3_2 -= 1;
                    }
                    if (temp_s4 & 1) {
                        var_s3_2 += 1;
                    }
                    var_v1 = 0;
                    if ((temp_s4 >= 0) && (temp_s4 < D_8011C30A) && (var_s3_2 >= 0)) {
                        var_v1 = var_s3_2 < D_8011C308;
                    }
                    if ((var_v1 == 0) || (var_s5_2 = func_80089980(var_s3_2, temp_s4, -1, -1, -1), (var_s5_2 >= 0))) {
                        var_s2_2 += 1;
                        var_s1 = 0;
                        if (var_s2_2 < (M2C_FIELD(&D_8011A273, u8 *, 0) * 0x32)) {
                            var_v1_2 = 0;
                            if ((temp_s4 >= 0) && (temp_s4 < D_8011C30A) && (var_s3_2 >= 0)) {
                                var_v1_2 = var_s3_2 < D_8011C308;
                            }
                            if ((var_v1_2 == 0) || (D_80158824 < 5) || (func_8007D264(var_s3_2, temp_s4, 0) != 0) || (func_800983DC(var_s3_2, temp_s4) != 0) || (func_800988E8(var_s3_2, temp_s4) >= 0) || (temp_s0_3 = func_80098494(var_s3_2, temp_s4), temp_v0_7 = var_s5_2 * 0x58, (temp_s0_3 != func_80098494(*(&D_80113ED0 + temp_v0_7), *(&D_80113ED2 + temp_v0_7))))) {
                                var_s1 = 1;
                            }
                        }
                        if (var_s1 != 0) {
                            goto loop_71;
                        }
                    } else {
                        var_s2_2 = 0xC8;
                    }
                    if (var_s2_2 < (M2C_FIELD(&D_8011A273, u8 *, 0) * 0x32)) {
                        if (M2C_FIELD(&D_8011A273, u8 *, 0) != 2) {
                            if ((s32) M2C_FIELD(&D_8011A273, u8 *, 0) < 3) {
                                var_v0_3 = var_s5_2 * 2;
                                if (M2C_FIELD(&D_8011A273, u8 *, 0) != 1) {
                                    var_v0_4 = var_fp - 1;
                                } else {
                                    goto block_101;
                                }
                            } else {
                                var_v0_4 = var_fp - 1;
                                if (M2C_FIELD(&D_8011A273, u8 *, 0) == 3) {
                                    goto block_100;
                                }
                            }
                        } else {
block_100:
                            var_v0_3 = var_s5_2 * 2;
block_101:
                            var_fp = *(&D_80113ED9 + ((((var_v0_3 + var_s5_2) * 4) - var_s5_2) * 8));
                            var_v0_4 = var_fp - 1;
                        }
                        var_s6_2 = 0;
                        if (var_v0_4 > 0) {
                            var_s6_2 = func_800FA798() % var_fp;
                        }
                        var_a0_2 = var_s6_2;
                        if (M2C_FIELD(&D_8011A273, u8 *, 0) == 3) {
                            if (M2C_FIELD(&D_8011A273, s16 *, -0x11) >= 0x96) {
                                if ((9 - M2C_FIELD(&D_8011A273, u8 *, -1)) > 0) {
                                    var_a0_3 = (func_800FA798((s16) var_a0_2, 2) % (s32) (0xA - M2C_FIELD(&D_8011A273, u8 *, -1))) == 0;
                                } else {
                                    var_a0_3 = 1;
                                }
                                temp_s0_4 = var_fp / 2;
                                if (var_a0_3 != 0) {
                                    if ((temp_s0_4 - 1) > 0) {
                                        var_s6_2 += temp_s0_4 + (func_800FA798(var_a0_3) % temp_s0_4);
                                    } else {
                                        var_s6_2 += temp_s0_4;
                                    }
                                }
                                var_a0_2 = var_s6_2;
                            }
                        }
                        temp_s6 = func_800CEBD4((s16) var_a0_2, 2, 0x63);
                        sp18 = 0x10;
                        sp1C = 0xF;
                        if (((func_800FA798() % 3) << 0x10) == 0) {
                            func_800CEBFC(&sp18, &sp1C);
                        }
                        func_800E1E94(&D_8011FCF8, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x188)));
                        if ((temp_s6 >= 0xB) && (((s8) *(&D_80113ED9 + (var_s5_2 * 0x58)) / 2) < temp_s6)) {
                            func_800E1E94(&D_8011FCF8, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x18C)));
                        }
                        if (M2C_FIELD(&D_8011A308, s8 *, 0) != 0) {
                            func_800E1E94(&D_8011FCF8, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x190)));
                            if (M2C_FIELD(&D_8011A308, u16 *, -0xB8) & 1) {
                                sp18 = 4;
                                sp1C = 0x11;
                            }
                        }
                        temp_s0_5 = &D_8011A308 + 2;
                        var_s1_2 = -1;
                        if ((M2C_FIELD(&D_8011A308, s8 *, 2) != 0) && (func_800E1E94(&D_8011FCF8, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x194))), sp18 = 0x18, sp1C = 7, var_s1_2 = -1, (*(&D_8011A2E5 + D_8010D447) != 0))) {
                            func_800E1E94(&D_8011FCF8, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x198)));
                            sp1C = 0xB;
                            if (M2C_FIELD(temp_s0_5, u16 *, -0xBA) & 1) {
                                sp18 = 0x19;
                                var_s1_2 = -1;
                                if (M2C_FIELD(temp_s0_5, s8 *, -3) != 0) {
                                    if (((u8) *(&D_801176A7 + (M2C_FIELD(temp_s0_5, u8 *, 0x72) * 0x578)) >= 5U) && (temp_v0_8 = var_s5_2 * 0x58, (*(&D_80113EDA + temp_v0_8) == *(&D_80113ED8 + temp_v0_8)))) {
                                        sp1C = 8;
                                        func_800E1E94(&D_8011FCF8, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x19C)));
                                        var_s2_3 = temp_s6;
                                    } else {
                                        sp18 = 0x15;
                                        sp1C = 9;
                                        goto block_131;
                                    }
                                } else {
                                    goto block_132;
                                }
                            } else {
block_131:
                                var_s1_2 = -1;
                                goto block_132;
                            }
                        } else {
block_132:
                            var_s2_3 = temp_s6;
                        }
                        var_v0_5 = var_s5_2 * 2;
                        if (var_s2_3 >= 0) {
                            var_v0_6 = var_s2_3 & 4;
                            do {
                                if (var_v0_6 != 0) {
                                    var_s0_3 = sp18;
                                } else {
                                    var_s0_3 = sp1C;
                                }
                                var_a0_4 = var_s0_3;
                                if (var_s2_3 == temp_s6) {
                                    var_s0_3 = 0x2E;
                                    var_a0_4 = 0x2E;
                                }
                                var_s1_2 = func_8007C234(var_a0_4, 0, var_s3_2, temp_s4);
                                if (var_s1_2 >= 0) {
                                    if (var_s0_3 == 8) {
                                        temp_v0_9 = var_s1_2 * 0x1A;
                                        *(&D_8010D6B8 + temp_v0_9) = *(&D_8010D6B8 + temp_v0_9) | 0x2000;
                                    }
                                    temp_v1 = var_s1_2 * 0x1A;
                                    *(&D_8010D6BD + temp_v1) = *(&D_8010D6BD + temp_v1) | M2C_FIELD(func_800982F4(var_s3_2, temp_s4), u8 *, 4);
                                }
                                var_s2_3 -= 1;
                                var_v0_6 = var_s2_3 & 4;
                            } while (var_s2_3 >= 0);
                            var_v0_5 = var_s5_2 * 2;
                        }
                        temp_s0_6 = (((var_v0_5 + var_s5_2) * 4) - var_s5_2) * 8;
                        temp_a2 = *(&D_80113ED8 + temp_s0_6);
                        if ((temp_a2 == D_8011ACB4) && (func_80098684(var_s3_2, temp_s4, temp_a2) != 0)) {
                            func_800E1E94(&D_8011FD48, temp_s0_6 + &D_80113EF2);
                            if (var_s1_2 >= 0) {
                                func_800B918C(&D_80158EF0, 0x43D7, 0, var_s1_2);
                            }
                        }
                        if (((s32) D_8011A275 >> *(&D_80113ED8 + (var_s5_2 * 0x58))) & 1) {
                            func_8009BD08(var_s3_2, temp_s4);
                        }
                    }
                }
            }
        }
    }
}

