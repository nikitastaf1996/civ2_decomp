#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800269A0(s32, s32);                    /* extern */
M2C_UNK func_80049FD0(s32, s32, s32);               /* extern */
M2C_UNK func_8004C104(s32, s32);                    /* extern */
s32 func_8004C5E0(s32, s32, s32, s32);              /* extern */
s32 func_8004C9FC(s32, s32, s32);                   /* extern */
s32 func_80072A28(s32, s32);                        /* extern */
s32 func_80072B6C(s32, s32, s32);                   /* extern */
M2C_UNK func_80073FD4(s32, s32, s32);               /* extern */
s32 func_80094DC8(M2C_UNK, M2C_UNK);                /* extern */
s32 func_80095228(s32);                             /* extern */
M2C_UNK func_800A36BC(M2C_UNK);                     /* extern */
M2C_UNK func_800AB0CC(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32, s32);           /* extern */
M2C_UNK func_800B1408(M2C_UNK *);                   /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B26A0(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B8AD0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_800CEBD4(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_800CEBFC(s32 *, s32 *);                /* extern */
s32 func_800DD82C(s32);                             /* extern */
s32 func_800DEF04(s32, M2C_UNK);                    /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_8010C2A0;
extern M2C_UNK D_8010D064;
extern M2C_UNK D_8010D06A;
extern M2C_UNK D_8010D447;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113F0D;
extern M2C_UNK D_80116AD2;
extern M2C_UNK D_80117690;
extern M2C_UNK D_80117698;
extern M2C_UNK D_801176A2;
extern M2C_UNK D_801176A9;
extern M2C_UNK D_801176B1;
extern M2C_UNK D_801176B4;
extern M2C_UNK D_801176FA;
extern s16 D_8011A262;
extern u8 D_8011A272;
extern s16 D_8011A282;
extern M2C_UNK D_8011A342;
extern M2C_UNK D_8011A37E;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_8011FD98;
extern M2C_UNK D_80121340;
extern s32 D_80158654;
extern M2C_UNK D_80158EF0;
extern s32 D_80159468;
extern s32 D_80159490;
extern s32 D_80159494;
extern s32 D_80159498;
extern s32 D_801594B8;

s32 func_8004CE60(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    M2C_UNK sp28;
    M2C_UNK sp78;
    s32 sp318;
    s32 sp320;
    s32 sp328;
    s32 sp330;
    s32 sp338;
    s32 sp340;
    u32 sp348;
    s32 sp350;
    M2C_UNK var_a1_2;
    M2C_UNK var_a1_3;
    M2C_UNK var_a1_4;
    M2C_UNK var_a2_2;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s4;
    s32 temp_s4_2;
    register s32 temp_v0_2 __asm__("$17");
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s16 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a1;
    s32 var_a2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s5;
    s32 var_s6;
    register s32 var_s7 __asm__("$23");
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s8 var_v1;
    u32 temp_v0;
    u8 *temp_at;
    u8 temp_s1_2;
    register M2C_UNK var_s1 __asm__("$19");
    var_s1 = arg0;
    sp318 = arg2;
    sp320 = arg3;

    func_800B16B4(&sp78, 0x2000);
    temp_v0 = (u32) *((var_s1 * 4) + ((arg1 * 0x578) + &D_801176B4)) >> 3;
    sp348 = temp_v0;
    sp348 = temp_v0 & 1;
loop_1:
    sp340 = 0;
    sp338 = 0;
    var_s6 = 0;
    sp330 = 0;
    sp328 = 0;
    var_s7 = -1;
    var_s5 = -1;
    D_80159498 = -1;
    D_80159490 = -1;
    D_80159494 = -1;
    var_s0 = 0;
    sp350 = var_s1 * 0xC;
    do {
        temp_s1 = func_80072A28(var_s1, var_s0);
        temp_s4 = func_80072A28(arg1, var_s0);
        if (temp_s1 != 0) {
            sp328 += 1;
            if (var_s5 < 0) {
                var_s5 = var_s0;
            }
        }
        if (temp_s4 != 0) {
            sp330 += 1;
            if (temp_s1 == 0) {
                var_a1 = 0;
                var_a2 = 0x27;
                do {
                    if ((*(&D_8010D06A + (var_a2 * 8)) == var_s0) && (*((var_a1 * 2) + &D_8011A342) == -1)) {
                        temp_v0_2 = var_a1 / 7;
                        if ((u8) *((arg1 * 0x578) + &D_801176A9 + temp_v0_2) < (u8) *(((((sp350 - var_s1) * 0x10) - var_s1) * 8) + &D_801176A9 + temp_v0_2)) {
                            var_a0 = 0;
                            if (D_8011A282 > 0) {
                                var_v0 = 0 * 2;
loop_13:
                                temp_v1 = (((var_v0 + var_a0) * 4) - var_a0) * 8;
                                if ((*(&D_80113ED8 + temp_v1) == arg1) && (*(&D_80113F0D + temp_v1) == -var_a2)) {
                                    var_s7 = var_a1;
                                } else {
                                    var_a0 += 1;
                                    var_v0 = var_a0 * 2;
                                    if (var_a0 < D_8011A282) {
                                        goto loop_13;
                                    }
                                }
                            }
                        }
                    }
                    var_a1 += 1;
                    var_a2 = var_a1 + 0x27;
                } while (var_a1 < 0x1C);
                temp_v0_3 = func_80072B6C(var_s1, var_s0, var_a2);
                if (temp_v0_3 >= var_s6) {
                    var_s6 = temp_v0_3;
                    D_80159494 = var_s0;
                }
                goto block_20;
            }
            goto block_21;
        }
block_20:
        if (temp_s1 != 0) {
block_21:
            if (temp_s4 == 0) {
                temp_v0_4 = func_80072B6C(arg1, var_s0);
                if (temp_v0_4 >= sp338) {
                    if (D_80159490 >= 0) {
                        D_80159498 = D_80159490;
                        sp340 = sp338;
                    }
                    sp338 = temp_v0_4;
                    D_80159490 = var_s0;
                    var_s0 += 1;
                } else {
                    if (temp_v0_4 >= sp340) {
                        sp340 = temp_v0_4;
                        D_80159498 = var_s0;
                    }
                    goto block_28;
                }
            } else {
                goto block_28;
            }
        } else {
block_28:
            var_s0 += 1;
        }
    } while (var_s0 < 0x5D);
    if (arg5 == 0) {
        func_8004C104(var_s1, arg1);
        func_800E1E94(&D_8011FD48, func_80095228(arg1));
        if (sp348 == 0) {
            if ((*((var_s1 * 4) + ((arg1 * 0x578) + &D_801176B4)) & 0x10) || (*((arg1 * 4) + ((var_s1 * 0x578) + &D_801176B4)) & 0x1000) || (D_801594B8 != 0)) {
                if (arg4 == 0) {
                    if ((func_80094DC8(0, 2) << 0x10) != 0) {
                        func_800A36BC(4);
                        var_a1_2 = 0x4E0B;
                    } else {
                        func_800A36BC(3);
                        var_a1_2 = 0x4E96;
                    }
                    func_800B8AD0(&D_80158EF0, var_a1_2, 0, 0);
                }
                goto block_128;
            }
            if ((*((var_s1 * 4) + ((arg1 * 0x578) + &D_801176B4)) & 0x200) || ((D_80159468 != 0) && (sp330 >= 6)) || (func_800DD82C(D_80158654) >= 6)) {
                if (arg4 == 0) {
                    if ((func_80094DC8(0, 2) << 0x10) != 0) {
                        func_800A36BC(4);
                        var_a1_3 = 0x4E0B;
                    } else {
                        func_800A36BC(3);
                        var_a1_3 = 0x4E96;
                    }
                    func_800B8AD0(&D_80158EF0, var_a1_3, 0, 0);
                }
                goto block_128;
            }
            goto block_49;
        }
block_49:
        if ((var_s7 >= 0) && ((u8) D_8011A272 >= 4U)) {
            if (arg4 == 0) {
                temp_a2 = var_s7 + 0x27;
                func_800AB2AC(1, *(&D_8010D064 + (temp_a2 * 8)), temp_a2);
                func_800B8AD0(&D_80158EF0, 0x4F5E, 0, 0, 0, 0, 0);
            }
            goto block_128;
        }
        if (sp328 < sp330) {
            if (arg4 != 1) {
                temp_v0_5 = func_800DD82C(D_80158654);
                var_v0_2 = temp_v0_5 < 6;
                if (!(*((var_s1 * 4) + ((arg1 * 0x578) + &D_801176B4)) & 4)) {
                    var_v0_2 = temp_v0_5 < 5;
                }
                if (((var_v0_2 ^ 1) != 0) && (sp348 == 0)) {
                    if (func_8004C9FC(var_s1, arg1, arg4) == 0) {
                        if (arg4 == 0) {
                            func_800E1E94(&D_8011FD48, func_80095228(var_s1));
                            func_800A36BC(3);
                            func_800B8AD0(&D_80158EF0, 0x4E96, 0, 0, 0, 0, 0);
                        }
                        goto block_128;
                    }
                    goto block_98;
                }
                goto block_62;
            }
            goto block_128;
        }
block_62:
        if ((*(&D_8011A37E + var_s1) == 7) && (*(&D_801176FA + (var_s1 * 0x578)) >= 5) && (sp348 == 0)) {
            var_s0_2 = 3;
            if (D_8011A262 >= 0xC9) {
                var_s0_2 = 2;
            }
            temp_a1 = func_800DD82C(D_80158654);
            if (*((var_s1 * 4) + ((arg1 * 0x578) + &D_801176B4)) & 4) {
                var_v0_3 = (var_s0_2 + 1) < temp_a1;
            } else {
                var_v0_3 = var_s0_2 < temp_a1;
            }
            if ((var_v0_3 != 0) && (D_80159490 != M2C_FIELD(&D_8010D447, s8 *, 0)) && (D_80159490 != M2C_FIELD(&D_8010D447, s8 *, -0x14)) && (D_80159490 != M2C_FIELD(&D_8010D447, s8 *, 0x3C)) && (D_80159490 != M2C_FIELD(&D_8010D447, s8 *, 0x50)) && (D_80159490 != M2C_FIELD(&D_8010D447, s8 *, -0xDC)) && (D_80159490 != M2C_FIELD(&D_8010D447, s8 *, -0x12C)) && (D_80159490 != 0x22)) {
                if (arg4 != 1) {
                    if (func_8004C9FC(var_s1, arg1, arg4) == 0) {
                        if (arg4 == 0) {
                            func_800B8AD0(&D_80158EF0, 0x500F, 0, 0, 0, 0, 0);
                        }
                        goto block_128;
                    }
                    goto block_98;
                }
                goto block_127;
            }
            goto block_82;
        }
block_82:
        if (D_80159490 < 0) {
            if (D_80159494 >= 0) {
                temp_s4_2 = arg1 * 0x578;
                if (*((var_s1 * 4) + (temp_s4_2 + &D_801176B4)) & 8) {
                    temp_at = &D_801176A2 + temp_s4_2;
                    temp_s1_2 = *temp_at;
                    temp_s0 = *(&D_801176A2 + (var_s1 * 0x578)) - (*(&D_80116AD2 + (*(&D_80117698 + temp_s4_2) * 0x30)) - 6);
                    if (((temp_s0 - func_800CEBD4((*temp_at / 12) & 0xFF, 0, 5)) < (s32) temp_s1_2) && ((*(&D_801176B1 + temp_s4_2) < 2) || (arg4 == 3))) {
                        func_800AB2AC(1, *(&D_8010C2A0 + (D_80159494 * 0x10)));
                        func_800A36BC(3);
                        var_a1_4 = 0x5086;
                        if (arg4 < 2) {
                        } else {
                            var_a1_4 = 0x515B;
                        }
                        func_800B8AD0(&D_80158EF0, var_a1_4, 0, 0);
                        func_80073FD4(var_s1, D_80159494, arg1);
                        D_80159494 = -1;
                        if (arg4 < 2) {
                            var_v0_4 = arg1 * 0x578;
                            var_v1 = *(&D_801176B1 + var_v0_4) + 2;
                            goto block_126;
                        }
                        goto block_131;
                    }
                }
                goto block_93;
            }
            goto block_95;
        }
block_93:
        if (D_80159494 >= 0) {
            if (D_80159490 < 0) {
block_95:
                goto block_96;
            }
            if ((arg4 < 2) && (func_8004C5E0(var_s1, arg1, sp318, sp320) != 0)) {
                func_800AB2AC(1, *(&D_8010C2A0 + (D_80159494 * 0x10)));
                func_800E1E94(&D_8011FD98, func_80095228(var_s1));
                func_800AB2AC(3, *(&D_8010C2A0 + (D_80159490 * 0x10)));
                var_v0_5 = D_80159498 * 0x10;
                if ((D_80159498 >= 0) || (var_v0_5 = var_s5 * 0x10, (var_s5 >= 0))) {
                    func_800AB2AC(4, *(&D_8010C2A0 + var_v0_5));
                }
                func_800B1408(&sp78);
                if ((arg4 != 0) || (D_80159468 != 0) || (func_800DD82C(D_80158654) >= 5)) {
                    var_a2_2 = 0x54C0;
                } else {
                    var_a2_2 = 0x55D9;
                }
                func_800B80B0(&sp78, &D_80158EF0, var_a2_2, 0);
                if ((D_80159498 >= 0) && (D_80159498 != D_80159490)) {
                    func_800C6B2C(&sp28);
                    func_800C6DCC(&sp28, 0x6B);
                    func_800AB0CC(&sp28, &D_80121340);
                    func_800B26A0(&sp78, &D_80121340, 2);
                }
                temp_v0_6 = func_800B7D48(&sp78, 0);
                if (temp_v0_6 != 0) {
                    var_s0_3 = sp338 * 2;
                    if (temp_v0_6 == 2) {
                        var_s0_4 = 0;
                        if ((func_80072A28(arg1, D_80159498) != 0) || (func_800DEF04(arg1, 9) != 0) || ((*(&D_8011A37E + var_s1) == 7) && (*(&D_801176FA + (var_s1 * 0x578)) >= 5)) || ((sp340 < sp338) && ((sp328 < sp330) || (func_800DD82C(D_80158654) >= 5)))) {
                            var_s0_4 = 1;
                        }
                        if (var_s0_4 != 0) {
                            func_800A36BC(3);
                            func_800B8AD0(&D_80158EF0, 0x56D6, 0, 0, 0, 0, 0);
                            var_v0_4 = arg1 * 0x578;
                            var_v1 = *(&D_801176B1 + var_v0_4) + 1;
block_126:
                            *(&D_801176B1 + var_v0_4) = var_v1;
                            goto block_127;
                        }
                        func_800CEBFC(&D_80159490, &D_80159498);
                        var_s0_3 = sp340;
                        goto block_130;
                    }
block_130:
                    func_80073FD4(arg1, D_80159490, var_s1);
                    func_800269A0(var_s1, arg1);
                    D_80159490 = D_80159498;
                    D_80159498 = -1;
                    func_80049FD0(arg1, var_s1, -var_s0_3);
                    temp_v0_7 = arg1 * 0x578;
                    *(&D_80117690 + temp_v0_7) = *(&D_80117690 + temp_v0_7) | 0x80;
                    temp_v0_8 = var_s1 * 0x578;
                    *(&D_80117690 + temp_v0_8) = *(&D_80117690 + temp_v0_8) | 0x80;
                    D_80159468 = 0;
                    if (arg4 == 0) {
block_131:
                        func_800B1C28(&sp78, 2);
                        return 1;
                    }
                    goto loop_1;
                }
                goto block_127;
            }
            goto block_127;
        }
block_96:
        if (arg4 != 1) {
            if (func_8004C9FC(var_s1, arg1, arg4) != 0) {
block_98:
                func_800B1C28(&sp78, 2);
                return arg4;
            }
            if (arg4 == 0) {
                func_800B8AD0(&D_80158EF0, 0x500F, 0, 0, 0, 0, 0);
            }
            goto block_128;
        }
        goto block_127;
    }
block_127:
block_128:
    func_800B1C28(&sp78, 2);
    return 0;
}

