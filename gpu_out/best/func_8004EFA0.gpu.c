#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8002FE8C(M2C_UNK);                     /* extern */
M2C_UNK func_80049FD0(s32, s32, s32);               /* extern */
s8 func_8004A058(s32, s32);                         /* extern */
M2C_UNK func_8004A1A4(s32, s32);                    /* extern */
M2C_UNK func_8004C104(s32, s32);                    /* extern */
s32 func_8004CE60(s32, s32, s16, s16, s32, s32);    /* extern */
M2C_UNK func_8004DD34(s32, s32);                    /* extern */
M2C_UNK func_8004DEC0(s32, s32);                    /* extern */
M2C_UNK func_8004E4E0(s32, s32, s32);               /* extern */
s32 func_8004EEFC(s32);                             /* extern */
s32 func_80072B6C(s32, s32);                        /* extern */
M2C_UNK func_80073FD4(s32, s32, s32);               /* extern */
M2C_UNK func_8007BCD8(s32, s16, s16);               /* extern */
s32 func_80089980(s16, s16, s32, M2C_UNK, s32);     /* extern */
s16 func_80094DC8(M2C_UNK, M2C_UNK);                /* extern */
s32 func_80095174(s32);                             /* extern */
s32 func_80095228(s32);                             /* extern */
s32 func_800983DC(s16, s16);                        /* extern */
M2C_UNK func_8009BD08(s16, s16);                    /* extern */
M2C_UNK func_800A36BC(M2C_UNK, M2C_UNK *);          /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
s32 func_800B8AD0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
s32 func_800CEBD4(s32, M2C_UNK, s32);               /* extern */
M2C_UNK func_800DD590(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_800DD688(s32, s32, M2C_UNK);           /* extern */
s32 func_800DD82C(s32, s32);                        /* extern */
s32 func_800DD908(s32, s32);                        /* extern */
M2C_UNK func_800DDD68(s32, s32);                    /* extern */
s32 func_800DEF04(s32, M2C_UNK, M2C_UNK *);         /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, s32);              /* extern */
s16 func_800FA798(M2C_UNK *);                       /* extern */
extern M2C_UNK D_8010C2A0;
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6BD;
extern M2C_UNK D_8010D6C3;
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80116AD0;
extern M2C_UNK D_80117694;
extern M2C_UNK D_80117698;
extern M2C_UNK D_801176A2;
extern M2C_UNK D_801176A7;
extern M2C_UNK D_801176B0;
extern M2C_UNK D_801176B1;
extern M2C_UNK D_801176B4;
extern M2C_UNK D_801176DC;
extern M2C_UNK D_801176FA;
extern M2C_UNK D_80117700;
extern M2C_UNK D_80117A56;
extern s16 D_8011A262;
extern u8 D_8011A272;
extern s16 D_8011A280;
extern s8 D_8011A2F4;
extern M2C_UNK D_8011A37E;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_8011FD98;
extern M2C_UNK D_8011FE38;
extern s32 D_8011FF28;
extern M2C_UNK D_80121340;
extern M2C_UNK D_80135948;
extern M2C_UNK D_801359DC;
extern M2C_UNK D_80135A70;
extern M2C_UNK D_80135B04;
extern s32 D_80158654;
extern s32 D_80158824;
extern s8 D_80158872;
extern M2C_UNK D_80158EF0;
extern s32 D_80159460;
extern s32 D_8015946C;
extern s32 D_80159470;
extern s32 D_80159474;
extern s32 D_80159478;
extern s32 D_80159488;
extern s32 D_80159490;
extern s32 D_80159494;
extern s32 D_80159498;
extern s32 D_8015949C;
extern s32 D_801594AC;
extern s32 D_801594B8;

s32 func_8004EFA0(s32 arg0, s32 arg1, s32 arg2) {
    register s32 sp20 __asm__("$19");
    s32 sp28;
    register s16 sp30 __asm__("$19");
    register s32 sp38 __asm__("$17");
    M2C_UNK *var_a3;
    M2C_UNK *var_a3_2;
    M2C_UNK *var_a3_3;
    M2C_UNK *var_a3_4;
    M2C_UNK var_a1_10;
    M2C_UNK var_a1_11;
    M2C_UNK var_a1_12;
    register M2C_UNK var_a1_3 __asm__("$16");
    M2C_UNK var_a1_4;
    M2C_UNK var_a1_5;
    M2C_UNK var_a1_6;
    register M2C_UNK var_a1_8 __asm__("$17");
    register M2C_UNK var_a1_9 __asm__("$24");
    s16 temp_v0_10;
    register s16 temp_v0_15 __asm__("$24");
    s16 temp_v0_9;
    register s16 var_fp __asm__("$23");
    s16 var_s7;
    s32 *temp_a0_7;
    s32 temp_a0;
    register s32 temp_a0_10 __asm__("$20");
    s32 temp_a0_11;
    s32 temp_a0_12;
    s32 temp_a0_3;
    register u16 temp_a0_4 __asm__("$17");
    register s32 temp_a0_5 __asm__("$16");
    s32 temp_a0_8;
    s32 temp_a0_9;
    s32 temp_a1_2;
    s32 temp_a1_5;
    u16 temp_a1_7;
    register s32 temp_a2 __asm__("$23");
    s32 temp_s0;
    register s32 temp_s0_2 __asm__("$22");
    register s32 temp_s0_3 __asm__("$21");
    s32 temp_s3;
    u32 temp_s3_2;
    register s32 temp_v0 __asm__("$16");
    register s32 temp_v0_11 __asm__("$20");
    s32 temp_v0_12;
    s32 temp_v0_13;
    s32 temp_v0_14;
    u16 temp_v0_16;
    s16 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v1_11;
    s32 temp_v1_2;
    s32 temp_v1_5;
    s32 temp_v1_7;
    s32 temp_v1_8;
    register s32 temp_v1_9 __asm__("$21");
    u16 var_a0;
    u8 var_a0_2;
    s32 var_a1;
    s32 var_a1_2;
    s16 var_a1_7;
    s32 var_a2;
    s32 var_s0;
    s16 var_s0_2;
    s32 var_s0_3;
    register s32 var_s0_4 __asm__("$23");
    u32 var_s0_5;
    s32 var_s0_6;
    s32 var_s0_7;
    s32 var_s0_8;
    register s32 var_s3 __asm__("$19");
    register s32 var_s3_2 __asm__("$22");
    register s32 var_s4 __asm__("$21");
    s32 var_s4_2;
    s32 var_s4_3;
    register s32 var_s5 __asm__("$16");
    register s32 var_s6 __asm__("$22");
    s32 var_t0;
    u16 var_t1;
    s32 var_v0;
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_12;
    s32 var_v0_13;
    s32 var_v0_14;
    s32 var_v0_15;
    s32 var_v0_16;
    s32 var_v0_17;
    s32 var_v0_18;
    s8 var_v0_19;
    s32 var_v0_20;
    register s32 var_v0_21 __asm__("$22");
    register s32 var_v0_22 __asm__("$18");
    s32 var_v0_23;
    s32 var_v0_24;
    u16 var_v0_2;
    u16 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    register s32 var_v1 __asm__("$20");
    u16 temp_a0_13;
    u8 temp_a0_6;
    u16 temp_a1;
    u16 temp_a1_3;
    u16 temp_a1_4;
    u8 temp_a1_6;
    u8 temp_a0_14;
    u8 temp_a0_2;
    register u8 temp_s0_4 __asm__("$21");
    u8 temp_v1;
    u8 temp_v1_10;
    s32 temp_v1_3;
    register u32 temp_v1_4 __asm__("$16");
    u8 temp_v1_6;

    var_s7 = saved_reg_s7;
    var_fp = saved_reg_fp;
    sp20 = arg2;
    sp28 = 0;
    var_s5 = 0;
    D_80158872 = 0;
    var_s4 = 0;
    switch (sp20) {
    case 1:
        var_s0 = 0;
        var_a0 = 1;
        var_v0 = 1 * 4;
        do {
            if (*(var_v0 + ((arg0 * 0x578) + &D_801176B4)) & 8) {
                var_s0 += 1;
            }
            var_a0 += 1;
            var_v0 = var_a0 * 4;
        } while (var_a0 < 8);
        var_a1 = ~D_80159478 == 0;
        if ((u8) D_8011A272 < 2U) {
            var_a1 -= 1;
        }
        if (((u8) *(&D_8011A37E + arg1) < 5U) && ((u8) *(&D_8011A37E + arg0) < 5U)) {
            if (((u8) D_8011A272 >= 2U) && (var_s0 == 0)) {
                var_a1 -= 1;
            }
            var_a1 -= 1;
        }
        temp_v1 = *(&D_8011A37E + arg1);
        if ((u8) *(&D_8011A37E + arg0) < temp_v1) {
            if (temp_v1 >= 6U) {
                var_a1 += 1;
            }
            if ((u8) *(&D_8011A37E + arg1) >= 7U) {
                var_a1 += 1;
            }
            if (((u8) *(&D_8011A37E + arg0) < 6U) && ((u16) *(&D_80117700 + (arg1 * 0x578)) < (u16) *(&D_80117700 + (arg0 * 0x578)))) {
                var_a1 -= 1;
            }
        }
        if (D_8015949C != 0) {
            var_a1 += 1;
        } else if ((*(&D_8011A37E + arg0) - *(&D_8011A37E + arg1)) >= 3) {
            var_a1 -= 1;
        }
        if (D_80159460 != 0) {
            var_a1 -= 1;
        }
        var_s3 = var_a1 < D_80159474;
        if (func_800DD82C(D_80158654, var_a1) >= 4) {
            var_s3 = 0;
        }
        if (D_8011A272 == 0) {
            var_s3 = 1;
        }
        if (*(&D_8011A37E + arg0) == 7) {
            var_v0_2 = arg0 * 2;
            if (var_s0 != 0) {
                var_s3 = 0;
                goto block_35;
            }
        } else {
block_35:
            var_v0_2 = arg0 * 2;
        }
        temp_a0 = *(&D_801176B0 + ((((((var_v0_2 + arg0) * 4) - arg0) * 0x10) - arg0) * 8)) - *((arg1 * 0x578) + &D_801176DC + arg0);
        var_v0_3 = temp_a0 < 3;
        if (D_8011A272 == 0) {
            var_v0_3 = temp_a0 < 5;
        }
        if ((var_v0_3 ^ 1) != 0) {
            var_s3 = 0;
        }
        temp_a0_2 = *(&D_8011A37E + arg0);
        if ((temp_a0_2 < 4U) && ((temp_a0_2 * 0x14) < D_8011A262)) {
            var_s3 = 1;
        }
        if (D_80159478 > 0) {
            if (func_800DD908(arg0, D_80159478) == 0) {
                temp_v1_2 = *((D_80159478 * 4) + ((arg0 * 0x578) + &D_801176B4));
                if (temp_v1_2 & 1) {
                    temp_a1 = *(&D_80117700 + (arg1 * 0x578));
                    if (temp_v1_2 & 4) {
                        var_a1_2 = (s32) (temp_a1 * 3) >> 1;
                    } else {
                        var_a1_2 = temp_a1 * 2;
                    }
                    if ((*((D_80159478 * 4) + ((arg1 * 0x578) + &D_801176B4)) & 0x200) && ((s32) *(&D_80117700 + (D_80159478 * 0x578)) >= var_a1_2)) {
                        var_s3 = 1;
                        var_s4 = 2;
                    }
                }
            }
            if ((D_80159478 <= 0) || (var_v0_4 = arg1 * 2, ((var_s4 & 2) == 0))) {
                goto block_54;
            }
        } else {
block_54:
            temp_v1_3 = *(&D_8011A37E + arg0);
            var_v0_4 = arg1 * 2;
            if (temp_v1_3 < 7U) {
                var_v0_4 = arg1 * 2;
                if ((u8) *(&D_8011A37E + arg1) < 7U) {
                    var_v0_4 = arg1 * 2;
                    if (D_8011A262 >= 0x64) {
                        var_v0_4 = arg1 * 2;
                        if (var_s0 < (7 - temp_v1_3)) {
                            var_t0 = -1;
                            if (func_800DD82C(D_80158654) < 5) {
                                var_t1 = 8;
                                var_a0_2 = 1;
                                do {
                                    if ((var_a0_2 != arg1) && (var_a0_2 != arg0)) {
                                        temp_v1_4 = *(&D_8011A37E + var_a0_2);
                                        if (temp_v1_4 >= (u8) *(&D_8011A37E + arg1)) {
                                            var_v1 = var_a0_2 * 4;
                                            if (temp_v1_4 >= (u8) *(&D_8011A37E + arg0)) {
                                                var_v0_5 = arg0 * 0x578;
                                                if (!(*(var_v1 + ((arg0 * 0x578) + &D_801176B4)) & 1)) {
                                                    var_v0_5 = arg0 * 0x578;
                                                    if (*(var_v1 + ((arg1 * 0x578) + &D_801176B4)) & 1) {
                                                        var_v1 = var_a0_2 * 4;
                                                        goto block_67;
                                                    }
                                                } else {
block_67:
                                                    temp_a1_2 = *(var_v1 + (var_v0_5 + &D_801176B4));
                                                    if (!(temp_a1_2 & 0x2000) && !(*(var_v1 + ((arg1 * 0x578) + &D_801176B4)) & 8)) {
                                                        temp_v1_5 = *(&D_8011A37E + var_a0_2) - (temp_a1_2 & 1);
                                                        if (temp_v1_5 < var_t1) {
                                                            var_t0 = var_a0_2;
                                                            var_t1 = temp_v1_5;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    var_a0_2 += 1;
                                } while (var_a0_2 < 8);
                                if ((D_80159478 > 0) && (*(&D_8011A37E + D_80159478) != 7)) {
                                    var_t0 = D_80159478;
                                }
                                var_v0_4 = arg1 * 2;
                                if (var_t0 > 0) {
                                    D_80159478 = var_t0;
                                    var_s3 = 1;
                                    var_s4 |= 4;
                                    goto block_77;
                                }
                            } else {
block_77:
                                var_v0_4 = arg1 * 2;
                            }
                        }
                    }
                }
            }
        }
        temp_a0_3 = (((((var_v0_4 + arg1) * 4) - arg1) * 0x10) - arg1) * 8;
        if ((*((arg0 * 4) + (temp_a0_3 + &D_801176B4)) & 0x10) || ((*(&D_801176B0 + (arg0 * 0x578)) - *(temp_a0_3 + (&D_801176B4 + 0x28) + arg0)) >= 5)) {
            var_s3 = 0;
        }
        if ((D_80159478 >= 0) && (*((D_80159478 * 4) + ((arg0 * 0x578) + &D_801176B4)) & 8)) {
            var_s3 = 1;
            var_s4 |= 1;
        }
        if (D_80158654 >= 0x4C) {
            var_s3 = 0;
        }
        if ((*(&D_801176B1 + (arg1 * 0x578)) >= 5) && (D_8011A272 != 0)) {
            var_s3 = 0;
        }
        func_8004C104(arg0, arg1);
        func_800E1E94(&D_8011FD48, func_80095228(arg0));
        func_800E1E94(&D_8011FD98, func_80095228(arg1));
        if (var_s3 == 0) {
            temp_a0_4 = arg1 * 0x578;
            var_v0_6 = arg1 * 2;
            if ((*((arg0 * 4) + (temp_a0_4 + &D_801176B4)) & 0x10) || (var_v0_6 = arg1 * 2, (((*(&D_801176B0 + (arg0 * 0x578)) - *(temp_a0_4 + (&D_801176B4 + 0x28) + arg0)) < 3) == 0)) || (var_v0_6 = arg1 * 2, (D_801594B8 != 0))) {
                temp_a0_5 = (((((var_v0_6 + arg1) * 4) - arg1) * 0x10) - arg1) * 8;
                if (!(*((arg0 * 4) + (temp_a0_5 + &D_801176B4)) & 0x10) && ((*(&D_801176B0 + (arg0 * 0x578)) - *(temp_a0_5 + (&D_801176B4 + 0x28) + arg0)) >= 3) && ((D_80159460 != 0) || (func_800DD82C(D_80158654 < 2, (s32) &D_801176B4) != 0))) {
                    func_800A36BC(3);
                    var_a1_3 = 0x910F;
                } else {
                    func_800A36BC(4);
                    var_a1_3 = 0x907D;
                }
block_207:
                func_800B8AD0(&D_80158EF0, var_a1_3, 0, 0);
                temp_v0 = arg1 * 0x578;
                *(&D_801176B1 + temp_v0) = *(&D_801176B1 + temp_v0) + 1;
            } else {
                if ((*(&D_801176FA + (arg0 * 0x578)) >= 4) && ((temp_v1_6 = *(&D_8011A37E + arg0), (temp_v1_6 == 7)) || (((temp_v1_6 - *(&D_8011A37E + arg1)) >= 3) && (temp_v1_6 >= 5U)))) {
                    func_800A36BC(4, &D_801176B4);
                    var_a1_4 = 0x9206;
                } else if (func_800DD82C(D_80158654, (s32) &D_801176B4) >= 4) {
                    func_800A36BC(4);
                    var_a1_4 = 0x9286;
                } else if ((u8) *(&D_8011A37E + arg0) < (u8) *(&D_8011A37E + arg1)) {
                    func_800A36BC(3);
                    var_a1_4 = 0x930E;
                } else if (*(&D_801176B1 + (arg1 * 0x578)) >= 3) {
                    func_800A36BC(3);
                    var_a1_4 = 0x944F;
                } else {
                    func_800A36BC(3);
                    var_a1_4 = 0x9380;
                }
                goto block_395;
            }
        } else {
            var_v0_7 = var_s4 & 3;
            if (*(&D_801176B1 + (arg1 * 0x578)) < 2) {
                if (D_80158654 < 0x1A) {
                    var_v0_7 = var_s4 & 3;
                    if (*(&D_801176B0 + (arg0 * 0x578)) == 0) {
                        var_v0_8 = arg1 * 2;
                        if (D_80159470 != 0) {
                            goto block_115;
                        }
                    } else {
                        goto block_116;
                    }
                } else {
block_115:
                    var_v0_7 = var_s4 & 3;
                    goto block_116;
                }
            } else {
block_116:
                if ((var_v0_7 == 0) || (var_v0_8 = arg1 * 2, (D_80159470 != 0))) {
                    var_v0_8 = arg1 * 2;
                    if (0 == 0) {
                        if (D_80159490 > 0) {
                            func_800AB2AC(3, *(&D_8010C2A0 + (D_80159490 * 0x10)));
                            func_800C6B2C(&D_80121340);
                            func_800A36BC(3);
                            var_a1_5 = 0x96F2;
                            if ((func_80094DC8(0, 1) << 0x10) != 0) {
                                var_a1_5 = 0x9638;
                            }
                            if (func_800B8AD0(&D_80158EF0, var_a1_5, 0, 0, 0, 0, 0) == 0) {
                                var_s3 = 0;
                            } else {
                                var_s5 = 1;
                                func_80073FD4(arg1, D_80159490, arg0);
                                func_80049FD0(arg1, arg0, -(func_80072B6C(arg1, D_80159490) * 2));
                                func_8004C104(arg0, arg1);
                                D_80159490 = D_80159498;
                                D_80159498 = -1;
                            }
                        }
                        var_v0_8 = arg1 * 2;
                    }
                }
            }
            var_v0_9 = var_s4 & 2;
            if (*(&D_801176B1 + ((((((var_v0_8 + arg1) * 4) - arg1) * 0x10) - arg1) * 8)) < 2) {
                if (D_80158654 < 0x1A) {
                    var_v0_9 = var_s4 & 2;
                    if (*(&D_801176B0 + (arg0 * 0x578)) == 0) {
                        if (D_80159470 != 0) {
                            goto block_130;
                        }
                        goto block_147;
                    }
                    goto block_131;
                }
block_130:
                var_v0_9 = var_s4 & 2;
                goto block_131;
            }
block_131:
            if (((var_v0_9 == 0) || (D_80159470 != 0)) && (var_s5 == 0)) {
                if (var_s3 != 0) {
                    temp_v1_7 = arg0 * 0x578;
                    temp_a0_6 = *(&D_80117700 + (arg1 * 0x578));
                    temp_a1_3 = *(&D_80117700 + temp_v1_7);
                    temp_s0 = ((s32) ((*(&D_80117694 + temp_v1_7) / 50) * temp_a0_6) / (s32) (temp_a0_6 + temp_a1_3 + 1)) + (*(&D_801176B0 + temp_v1_7) * 2);
                    var_s0_2 = temp_s0 * 0x32;
                    if (temp_a0_6 < temp_a1_3) {
                        var_s0_2 = temp_s0 * 0x64;
                    }
                    if (*(&D_80117694 + (arg0 * 0x578)) < var_s0_2) {
                        var_s0_3 = var_s0_2 - 0x32;
                        do {
                            var_s0_3 -= 0x32;
                        } while (*(&D_80117694 + (arg0 * 0x578)) < var_s0_3);
                        var_s0_2 = var_s0_3 + 0x32;
                    }
                    if (var_s0_2 > 0) {
                        D_8011FF28 = var_s0_2;
                        func_800A36BC(3, (M2C_UNK *) temp_a1_3);
                        var_a1_6 = 0x9589;
                        if ((func_80094DC8(0, 1) << 0x10) != 0) {
                            var_a1_6 = 0x94D9;
                        }
                        if (func_800B8AD0(&D_80158EF0, var_a1_6, 0, 0, 0, 0, 0) == 0) {
                            var_s3 = 0;
                        } else {
                            temp_v0_2 = arg0 * 0x578;
                            *(&D_80117694 + temp_v0_2) = *(&D_80117694 + temp_v0_2) - var_s0_2;
                            temp_v0_3 = arg1 * 0x578;
                            *(&D_80117694 + temp_v0_3) = var_s0_2 + *(&D_80117694 + temp_v0_3);
                            var_s5 = 1;
                            func_80049FD0(arg1, arg0, -func_8004EEFC(var_s0_2));
                            func_8002FE8C(1);
                            func_8004C104(arg0, arg1);
                        }
                    }
                    goto block_147;
                }
                goto block_148;
            }
block_147:
            if (var_s3 == 0) {
block_148:
                func_800A36BC(3);
                var_a1_4 = 0x944F;
                goto block_395;
            }
            if (D_80159478 > 0) {
                func_800E1E94(&D_8011FE38, func_80095174(D_80159478));
                func_800A36BC(3);
                if (func_800B8AD0(&D_80158EF0, 0x97CB, 0, 0, 0, 0, 0) == 0) {
                    var_v0_10 = arg1 * 2;
                    if (var_s4 == 0) {
                        if (*(&D_8011A37E + arg0) != 7) {
                            var_v0_10 = arg1 * 2;
                            if ((*(&D_801176B0 + (arg0 * 0x578)) - *((arg1 * 0x578) + &D_801176DC + arg0)) < 3) {
                                if (D_80159470 != 0) {
                                    goto block_155;
                                }
                                goto block_163;
                            }
                            goto block_156;
                        }
block_155:
                        var_v0_10 = arg1 * 2;
                        goto block_156;
                    }
block_156:
                    temp_v0_4 = (((((var_v0_10 + arg1) * 4) - arg1) * 0x10) - arg1) * 8;
                    *(&D_801176B1 + temp_v0_4) = *(&D_801176B1 + temp_v0_4) + 1;
                    func_800A36BC(3);
                    var_a1_4 = 0x9A08;
                    if (var_s5 != 0) {
block_395:
                        func_800B8AD0(&D_80158EF0, var_a1_4, 0, 0);
                    } else {
                        func_800B8AD0(&D_80158EF0, 0x9ABB, 0, 0, 0, 0, 0);
block_369:
                        sp28 = 1;
                    }
                } else {
                    func_8004E4E0(arg0, D_80159478, arg1);
                    if (var_s4 & 4) {
                        func_800DD688(arg1, D_80159478, 0x2001);
                        func_800DD688(arg0, D_80159478, 1);
                    }
                    temp_a0_7 = (D_80159478 * 4) + ((arg1 * 0x578) + &D_801176B4);
                    *temp_a0_7 |= 0x80800;
                    D_80159478 = -1;
                    goto block_162;
                }
            } else {
block_162:
block_163:
                func_8004DD34(arg0, arg1);
            }
        }
        break;
    case 2:
        temp_a0_8 = *(&D_801176B0 + (arg0 * 0x578)) - *((arg1 * 0x578) + &D_801176DC + arg0);
        var_s3_2 = 1;
        if (D_8011A272 == 0) {
            var_v0_11 = temp_a0_8 < 7;
        } else {
            var_v0_11 = temp_a0_8 < 5;
        }
        if ((var_v0_11 ^ 1) != 0) {
            var_s3_2 = 0;
        }
        if (D_80158654 >= 0x33) {
            var_s3_2 = 0;
        }
        if (D_8015949C != 0) {
            var_s3_2 = 0;
        }
        var_v0_12 = arg1 * 2;
        if (D_80159478 > 0) {
            if (func_800DD908(arg0, D_80159478) == 0) {
                temp_v1_8 = *((D_80159478 * 4) + ((arg0 * 0x578) + &D_801176B4));
                if (temp_v1_8 & 1) {
                    temp_a1_4 = *(&D_80117700 + (arg1 * 0x578));
                    if (temp_v1_8 & 4) {
                        var_a1_7 = (s32) (temp_a1_4 * 3) >> 1;
                    } else {
                        var_a1_7 = temp_a1_4 * 2;
                    }
                    if ((*((D_80159478 * 4) + ((arg1 * 0x578) + &D_801176B4)) & 0x200) && ((s32) *(&D_80117700 + (D_80159478 * 0x578)) >= var_a1_7)) {
                        var_s3_2 = 3;
                    }
                }
            }
            if (D_80159478 > 0) {
                var_v0_12 = arg1 * 2;
                if (*((D_80159478 * 4) + ((arg0 * 0x578) + &D_801176B4)) & 8) {
                    var_s3_2 |= 4;
                    goto block_185;
                }
            } else {
block_185:
                var_v0_12 = arg1 * 2;
            }
        }
        temp_a1_5 = (((((var_v0_12 + arg1) * 4) - arg1) * 0x10) - arg1) * 8;
        if (((*((arg0 * 4) + (temp_a1_5 + &D_801176B4)) & 0x10) && ((2 - *(&D_80116AD0 + (*(&D_80117698 + temp_a1_5) * 0x30))) < (*(&D_801176B0 + (arg0 * 0x578)) - *(temp_a1_5 + (&D_801176B4 + 0x28) + arg0)))) || ((*(&D_801176B0 + (arg0 * 0x578)) - *((arg1 * 0x578) + &D_801176DC + arg0)) >= 7)) {
            var_s3_2 = 0;
        }
        var_s0_4 = 0;
        if (D_80158654 >= 0x4C) {
            var_s3_2 = 0;
        }
        if ((func_800DEF04(arg0, 6, &D_801176B4) != 0) || (func_800DEF04(arg0, 0x18) != 0)) {
            var_s0_4 = 1;
        }
        if (var_s0_4 != 0) {
            var_s3_2 |= 8;
        }
        if (var_s3_2 == 0) {
            temp_a0_9 = arg1 * 0x578;
            var_v0_13 = arg1 * 2;
            if ((*((arg0 * 4) + (temp_a0_9 + &D_801176B4)) & 0x10) || (var_v0_13 = arg1 * 2, (((*(&D_801176B0 + (arg0 * 0x578)) - *(temp_a0_9 + (&D_801176B4 + 0x28) + arg0)) < 5) == 0)) || (var_v0_13 = arg1 * 2, ((D_801594B8 < 2) == 0))) {
                temp_a0_10 = (((((var_v0_13 + arg1) * 4) - arg1) * 0x10) - arg1) * 8;
                if (!(*((arg0 * 4) + (temp_a0_10 + &D_801176B4)) & 0x10) && ((*(&D_801176B0 + (arg0 * 0x578)) - *(temp_a0_10 + (&D_801176B4 + 0x28) + arg0)) >= 5) && ((D_80159460 != 0) || (func_800DD82C(D_80158654 < 2, (s32) &D_801176B4) != 0))) {
                    func_800A36BC(3);
                    var_a1_3 = 0x910F;
                } else {
                    func_800A36BC(4);
                    var_a1_3 = 0x9B43;
                }
                goto block_207;
            }
            if ((D_8015949C != 0) || ((*(&D_8011A37E + arg1) + 2) < (s32) *(&D_8011A37E + arg0))) {
                func_800A36BC(4, &D_801176B4);
                var_a1_4 = 0x9BED;
            } else if ((D_80158654 >= 0x33) || (((u8) *(&D_8011A37E + arg0) < (u8) *(&D_8011A37E + arg1)) && (D_80158654 >= 0x1A))) {
                func_800A36BC(4, &D_801176B4);
                var_a1_4 = 0x9C6C;
            } else {
                func_800A36BC(3, &D_801176B4);
                var_a1_4 = 0x9CE8;
            }
            goto block_395;
        }
        temp_a0_11 = arg1 * 0x578;
        var_v0_14 = var_s3_2 & 6;
        if (*(&D_801176B1 + temp_a0_11) < 2) {
            if ((D_80158654 >= 0x33) || (var_v0_15 = arg1 * 2, (((*(&D_801176B0 + (arg0 * 0x578)) - *(temp_a0_11 + &D_801176DC + arg0)) < 2) == 0))) {
                var_v0_14 = var_s3_2 & 6;
                goto block_220;
            }
        } else {
block_220:
            if (var_v0_14 == 0) {
                var_v0_15 = arg1 * 2;
                if (0 == 0) {
                    if (D_80159490 > 0) {
                        func_800AB2AC(3, *(&D_8010C2A0 + (D_80159490 * 0x10)));
                        func_800A36BC(3);
                        var_a1_8 = 0x96F2;
                        if ((func_80094DC8(0, 1) << 0x10) != 0) {
                            var_a1_8 = 0x9638;
                        }
                        if (func_800B8AD0(&D_80158EF0, var_a1_8, 0, 0, 0, 0, 0) == 0) {
                            var_s3_2 &= 8;
                        } else {
                            var_s5 = 1;
                            func_80073FD4(arg1, D_80159490, arg0);
                            func_80049FD0(arg1, arg0, -(func_80072B6C(arg1, D_80159490) * 2));
                            func_8004C104(arg0, arg1);
                            D_80159490 = D_80159498;
                            D_80159498 = -1;
                        }
                    }
                    goto block_228;
                }
            } else {
block_228:
                var_v0_15 = arg1 * 2;
            }
        }
        temp_a0_12 = (((((var_v0_15 + arg1) * 4) - arg1) * 0x10) - arg1) * 8;
        var_v0_16 = var_s3_2 & 4;
        if (*(&D_801176B1 + temp_a0_12) < 2) {
            if ((D_80158654 >= 0x33) || ((*(&D_801176B0 + (arg0 * 0x578)) - *(temp_a0_12 + &D_801176DC + arg0)) >= 2)) {
                var_v0_16 = var_s3_2 & 4;
                goto block_233;
            }
            goto block_248;
        }
block_233:
        if ((var_v0_16 == 0) && (var_s5 == 0)) {
            if (var_s3_2 != 0) {
                temp_v1_9 = arg0 * 0x578;
                temp_a0_13 = *(&D_80117700 + (arg1 * 0x578));
                temp_a1_6 = *(&D_80117700 + temp_v1_9);
                temp_s0_2 = ((s32) ((*(&D_80117694 + temp_v1_9) / 50) * temp_a0_13) / (s32) (temp_a0_13 + temp_a1_6 + 1)) + *(&D_801176B0 + temp_v1_9);
                var_s0_5 = temp_s0_2 * 0x32;
                if (temp_a0_13 < temp_a1_6) {
                    var_s0_5 = temp_s0_2 * 0x64;
                }
                if (*(&D_80117694 + (arg0 * 0x578)) < var_s0_5) {
                    var_s0_6 = var_s0_5 - 0x32;
                    do {
                        var_s0_6 -= 0x32;
                    } while (*(&D_80117694 + (arg0 * 0x578)) < var_s0_6);
                    var_s0_5 = var_s0_6 + 0x32;
                }
                if (var_s0_5 > 0) {
                    D_8011FF28 = var_s0_5;
                    var_a1_9 = 0x9589;
                    if ((func_80094DC8(0, 1) << 0x10) != 0) {
                        var_a1_9 = 0x94D9;
                    }
                    if (func_800B8AD0(&D_80158EF0, var_a1_9, 0, 0, 0, 0, 0) == 0) {
                        var_s3_2 &= 8;
                    } else {
                        temp_v0_5 = arg0 * 0x578;
                        *(&D_80117694 + temp_v0_5) = *(&D_80117694 + temp_v0_5) - var_s0_5;
                        temp_v0_6 = arg1 * 0x578;
                        *(&D_80117694 + temp_v0_6) = var_s0_5 + *(&D_80117694 + temp_v0_6);
                        var_s5 = 1;
                        func_80049FD0(arg1, arg0, -func_8004EEFC(var_s0_5));
                        func_8004C104(arg0, arg1);
                        func_8002FE8C(1);
                    }
                }
                goto block_248;
            }
            goto block_249;
        }
block_248:
        if (var_s3_2 == 0) {
block_249:
            func_800A36BC(3);
            var_a1_4 = 0x9CE8;
            goto block_395;
        }
        if (D_80159478 > 0) {
            func_800E1E94(&D_8011FE38, func_80095174(D_80159478));
            func_800A36BC(3);
            if (func_800B8AD0(&D_80158EF0, 0x97CB, 0, 0, 0, 0, 0) == 0) {
                var_v0_17 = arg1 * 2;
                if (!(var_s3_2 & 6)) {
                    if ((*(&D_8011A37E + arg0) == 7) || ((*(&D_801176B0 + (arg0 * 0x578)) - *((arg1 * 0x578) + &D_801176DC + arg0)) >= 4)) {
                        var_v0_17 = arg1 * 2;
                        goto block_256;
                    }
                    goto block_261;
                }
block_256:
                temp_v0_7 = (((((var_v0_17 + arg1) * 4) - arg1) * 0x10) - arg1) * 8;
                *(&D_801176B1 + temp_v0_7) = *(&D_801176B1 + temp_v0_7) + 1;
                func_800A36BC(3);
                var_a1_4 = 0x9A08;
                if (var_s5 != 0) {
                    goto block_395;
                }
                func_800B8AD0(&D_80158EF0, 0x9ABB, 0, 0, 0, 0, 0);
                goto block_369;
            }
            func_8004E4E0(arg0, D_80159478, arg1);
            D_80159478 = -1;
            goto block_260;
        }
block_260:
block_261:
        func_8004DEC0(arg0, arg1);
        break;
    case 3:
    case 4:
    case 5:
        temp_s0_3 = arg1 * 0x578;
        sp38 = (s32) *(&D_801176B1 + temp_s0_3);
        if (sp20 < 5) {
            *(&D_801176B1 + temp_s0_3) = func_8004A058(arg0, arg1);
        } else {
            temp_v0_8 = arg1 * 0x578;
            *(&D_801176B1 + temp_v0_8) = *(&D_801176B1 + temp_v0_8) + 1;
        }
        func_8004C104(arg0, arg1);
        if ((D_80159470 != 0) || (*((arg0 * 4) + ((arg1 * 0x578) + &D_801176B4)) & 0x60)) {
            sp28 = 1;
            func_8004C104(arg0, arg1);
            D_80159470 = 0;
            func_800A36BC(4);
            func_800DD688(arg1, arg0, 0x2000);
            *((arg1 * 2) + ((arg0 * 0x578) + &D_80117A56)) = (u16) D_8011A262;
            temp_v0_9 = func_80094DC8(0, 2);
            if (temp_v0_9 != 0) {
                if (temp_v0_9 != sp28) {
                    var_a1_10 = 0x6B7D;
                } else {
                    var_a1_10 = 0x6AD0;
                }
            } else {
                var_a1_10 = 0x6A39;
            }
            func_800B8C60(&D_80158EF0, var_a1_10, 0, &D_801359DC);
        } else {
            var_v0_18 = arg1 * 2;
            if (sp20 == 3) {
                temp_a0_14 = *(&D_8011A37E + arg1);
                temp_v1_10 = *(&D_8011A37E + arg0);
                if (temp_v1_10 < temp_a0_14) {
                    D_80159460 = temp_a0_14 - temp_v1_10;
                }
                var_v0_18 = arg1 * 2;
            }
            var_s4_2 = func_800CEBD4(D_80159460, 0, *(&D_80117694 + ((((((var_v0_18 + arg1) * 4) - arg1) * 0x10) - arg1) * 8)) / 50) * 0x32;
            if ((D_8011A262 - D_801594AC) < 8) {
                var_s4_2 = 0;
                D_80159494 = -1;
            }
            var_s4_3 = var_s4_2 / 2;
            if ((D_8011A262 - D_801594AC) < 0x10) {

            }
            var_s0_7 = 0;
            if (!(*((arg1 * 4) + ((arg0 * 0x578) + &D_801176B4)) & 4)) {
                var_s4_3 = var_s4_3 / 2;
            }
            if ((func_800DEF04(arg1, 6) != 0) || (func_800DEF04(arg1, 0x18) != 0)) {
                var_s0_7 = 1;
            }
            if (var_s0_7 != 0) {
                var_s4_3 = 0;
            }
            temp_a2 = arg1 * 0x578;
            var_s6 = 0;
            if ((*((arg0 * 4) + (temp_a2 + &D_801176B4)) & 8) && (D_80159494 >= 0)) {
                temp_a1_7 = arg0 * 0x578;
                if (((*(&D_801176A2 + temp_a1_7) + D_8011A272) < (s32) *(&D_801176A2 + temp_a2)) && (((u16) *(&D_80117700 + temp_a2) < (u16) *(&D_80117700 + temp_a1_7)) || ((u8) *(&D_8011A37E + arg0) < (u8) *(&D_8011A37E + arg1)))) {
                    var_s4_3 = 0;
                    D_80159460 = 1;
                    var_s6 = 0;
                }
            }
            sp30 = 0;
            if (func_800DEF04(arg0, 6, (M2C_UNK *) temp_a2) == 0) {
                var_v0_19 = arg0 * 2;
                if (func_800DEF04(arg0, 0x18) != 0) {
                    goto block_297;
                }
            } else {
block_297:
                sp30 = 1;
                var_v0_19 = arg0 * 2;
            }
            if ((*(&D_801176B0 + ((((((var_v0_19 + arg0) * 4) - arg0) * 0x10) - arg0) * 8)) - *((arg1 * 0x578) + &D_801176DC + arg0)) >= 7) {
                sp30 = 0;
            }
            temp_v1_11 = *((arg0 * 4) + ((arg1 * 0x578) + &D_801176B4));
            if (temp_v1_11 & 4) {
                if (!(temp_v1_11 & 8) && (((D_8015946C == 0) && (D_80158654 < 0x4B)) || (D_80159460 != 0) || (sp30 != 0) || (temp_s3 = arg1 * 0x578, temp_s0_4 = *(&D_801176A7 + temp_s3), temp_v0_10 = func_800FA798(&D_801176B4), (((s32) temp_s0_4 < ((s16) (temp_v0_10 - (((s32) (temp_v0_10 + ((u32) (temp_v0_10 << 0x10) >> 0x1F)) >> 1) * 2)) + 5)) == 0)) || (*((arg0 * 4) + (temp_s3 + &D_801176B4)) & 0x4000) || (D_80158654 < 0x1A))) {
                    var_s0_8 = 0;
                    if (D_8011A280 > 0) {
                        var_v0_20 = 0 * 2;
                        do {
                            temp_s3_2 = (((var_v0_20 + var_s0_8) * 4) + var_s0_8) * 2;
                            if ((*(&D_8010D6BB + temp_s3_2) == arg1) && (*(&D_8010D28E + (*(&D_8010D6BA + temp_s3_2) * 0x14)) < 6)) {
                                var_fp = *(&D_8010D6B4 + temp_s3_2);
                                var_s7 = *(&D_8010D6B6 + temp_s3_2);
                                if ((func_800983DC(var_fp, var_s7) == 0) && (func_80089980(var_fp, var_s7, arg0, -1, -1) >= 0) && (D_80158824 < 3)) {
                                    temp_v0_11 = func_80089980(var_fp, var_s7, arg1, -1, -1);
                                    if (temp_v0_11 >= 0) {
                                        temp_v0_12 = temp_v0_11 * 0x58;
                                        func_8007BCD8(var_s0_8, *(&D_80113ED0 + temp_v0_12), *(&D_80113ED2 + temp_v0_12));
                                        *(&D_8010D6BD + temp_s3_2) = 0;
                                        *(&D_8010D6C3 + temp_s3_2) = -1;
                                        func_8009BD08(var_fp, var_s7);
                                        var_s6 += 1;
                                    }
                                }
                            }
                            var_s0_8 += 1;
                            var_v0_20 = var_s0_8 * 2;
                        } while (var_s0_8 < D_8011A280);
                    }
                }
            }
            if (sp20 == 5) {
                var_a2 = 2;
            } else {
                var_a2 = 0xA;
                if (sp20 == 3) {
                    if ((u8) *(&D_8011A37E + arg0) < (u8) *(&D_8011A37E + arg1)) {
                        var_a2 = 5;
                    }
                    if ((((u8) *(&D_801176A2 + (arg0 * 0x578)) < (u8) *(&D_801176A2 + (arg1 * 0x578))) && ((u8) *(&D_8011A37E + arg0) < (u8) *(&D_8011A37E + arg1))) || ((u8) *(&D_8011A37E + arg0) < 4U)) {
                        var_a2 = 0;
                    }
                }
            }
            func_80049FD0(arg1, arg0, var_a2);
            if ((var_s6 == 0) || (func_800A36BC(3), func_800B8C60(&D_80158EF0, 0x7B97, 0, &D_80135948, 0), (sp20 != 5))) {
                if (var_s4_3 == 0) {
                    var_v0_21 = arg1 * 2;
                    if (D_80159494 >= 0) {
                        if (D_80159460 != 0) {
                            goto block_336;
                        }
                        var_v0_21 = arg1 * 2;
                        goto block_353;
                    }
                    goto block_353;
                }
block_336:
                var_v0_21 = arg1 * 2;
                if (sp20 != 5) {
                    if (D_80159494 >= 0) {
                        if (var_s4_3 != 0) {
                            if ((u8) *(&D_801176A2 + (arg0 * 0x578)) < (u8) *(&D_801176A2 + (arg1 * 0x578))) {
                                goto block_341;
                            }
                            goto block_342;
                        }
block_341:
                        func_800AB2AC(1, *(&D_8010C2A0 + (D_80159494 * 0x10)));
                        func_800A36BC(2);
                        func_800B8AD0(&D_80158EF0, 0x9D78, 0, 0, 0, 0, 0);
                        func_80073FD4(arg0, D_80159494, arg1);
                        D_80159494 = -1;
                        var_v0_22 = arg1 * 2;
                    } else {
block_342:
                        D_8011FF28 = var_s4_3;
                        func_800A36BC(2);
                        if (sp20 == 3) {
                            var_a3 = &D_80135A70;
                            if (D_8011A2F4 != 0) {
                                var_a3 = &D_80135B04;
                            }
                            func_800B8C60(&D_80158EF0, 0x9E87, 0, var_a3, 0);
                            var_v0_23 = arg0 * 2;
                        } else {
                            func_800B8AD0(&D_80158EF0, 0x9DFC, 0, 0, 0, 0, 0);
                            var_v0_23 = arg0 * 2;
                        }
                        temp_v0_13 = (((((var_v0_23 + arg0) * 4) - arg0) * 0x10) - arg0) * 8;
                        *(&D_80117694 + temp_v0_13) = var_s4_3 + *(&D_80117694 + temp_v0_13);
                        temp_v0_14 = arg1 * 0x578;
                        *(&D_80117694 + temp_v0_14) = *(&D_80117694 + temp_v0_14) - var_s4_3;
                        func_8002FE8C(1);
                        var_v0_22 = arg1 * 2;
                    }
                    if (!(*((arg0 * 4) + (((((((var_v0_22 + arg1) * 4) - arg1) * 0x10) - arg1) * 8) + &D_801176B4)) & 4)) {
                        if (D_80159488 == 0) {
                            func_800DD688(arg1, arg0, 0x40000);
                        }
                        func_800DD688(arg1, arg0, 2);
                    }
                } else {
block_353:
                    if (*((arg0 * 4) + (((((((var_v0_21 + arg1) * 4) - arg1) * 0x10) - arg1) * 8) + &D_801176B4)) & 8) {
                        var_v0_24 = 3;
                        if (sp38 >= 2) {
                            var_v0_24 = 2;
                        }
                        if (func_8004CE60(arg0, arg1, var_fp, var_s7, var_v0_24, 0) == 0) {
                            if ((((u8) *(&D_801176A2 + (arg0 * 0x578)) < (u8) *(&D_801176A2 + (arg1 * 0x578))) && ((u8) *(&D_8011A37E + arg0) < (u8) *(&D_8011A37E + arg1))) || ((u8) *(&D_8011A37E + arg0) < 4U)) {
                                func_800A36BC(3);
                                var_a3_2 = &D_80135A70;
                                if (D_8011A2F4 != 0) {
                                    var_a3_2 = &D_80135B04;
                                }
                                var_a1_11 = 0x5433;
                                goto block_374;
                            }
                            if ((D_8015946C != 0) || (D_80158654 >= 0x33) || (D_8015949C != 0)) {
                                func_800A36BC(4);
                                var_a3_3 = &D_80135A70;
                                if (D_8011A2F4 != 0) {
                                    var_a3_3 = &D_80135B04;
                                }
                                func_800B8C60(&D_80158EF0, 0x9F2A, 0, var_a3_3, 0);
                                func_800DDD68(arg0, arg1);
                                goto block_369;
                            }
                            if (var_s6 == 0) {
                                func_800A36BC(3);
                                var_a3_2 = &D_80135A70;
                                if (D_8011A2F4 != 0) {
                                    var_a3_2 = &D_80135B04;
                                }
                                var_a1_11 = 0x9FAC;
block_374:
                                func_800B8C60(&D_80158EF0, var_a1_11, 0, var_a3_2);
                            }
                        }
                    } else if ((D_8015946C != 0) || (D_80158654 >= 0x4C)) {
                        if (var_s6 == 0) {
                            if (((D_80159460 == 0) && (sp30 == 0) && !(*((arg0 * 4) + ((arg1 * 0x578) + &D_801176B4)) & 0x4000) && (D_80158654 >= 0x1A)) || ((((func_800FA798(&D_801176B4) % 3) << 0x10) == 0) && (sp20 != 5))) {
                                sp28 = 1;
                                func_8004C104(arg0, arg1);
                                D_80159470 = 0;
                                func_800A36BC(4);
                                func_800DD688(arg1, arg0, 0x2000);
                                temp_v0_15 = func_80094DC8(0, 2);
                                if (temp_v0_15 != 0) {
                                    if (temp_v0_15 != sp28) {
                                        var_a1_12 = 0x6B7D;
                                    } else {
                                        var_a1_12 = 0x6AD0;
                                    }
                                } else {
                                    var_a1_12 = 0x6A39;
                                }
                                func_800B8C60(&D_80158EF0, var_a1_12, 0, &D_801359DC);
                                *((arg1 * 2) + ((arg0 * 0x578) + &D_80117A56)) = (u16) D_8011A262;
                            } else {
                                goto block_391;
                            }
                        }
                    } else {
block_391:
                        if (var_s6 == 0) {
                            func_800A36BC(3);
                            var_a1_4 = 0xA01C;
                            if (sp20 == 5) {
                                var_a1_4 = 0x69DE;
                            }
                            goto block_395;
                        }
                    }
                }
            }
        }
        break;
    case 6:
        func_800DD590(arg1, arg0, 8);
        func_80049FD0(arg1, arg0, 0x32);
        func_8004A1A4(arg0, arg1);
        func_8004C104(arg0, arg1);
        func_800A36BC(4);
        var_a3_4 = &D_80135A70;
        if (D_8011A2F4 != 0) {
            var_a3_4 = &D_80135B04;
        }
        func_800B8C60(&D_80158EF0, 0xA073, 0, var_a3_4, 0);
        temp_v0_16 = arg0 * 0x578;
        *(&D_801176B0 + temp_v0_16) = *(&D_801176B0 + temp_v0_16) + 1;
        func_800DDD68(arg0, arg1);
        break;
    }
    return sp28;
}

