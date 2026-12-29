#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s16 func_80014638(s8);                              /* extern */
s8 func_8001E974(s32, M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_80089430(s32);                         /* extern */
s32 func_80095174(s8);                              /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B24EC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B24F4(M2C_UNK *, void *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B7D48(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
s32 func_800DEF04(s8, s32);                         /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_8010C1BC;
extern M2C_UNK D_8010D064;
extern M2C_UNK D_8010D068;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113EEE;
extern M2C_UNK D_80113F0D;
extern M2C_UNK D_801176A9;
extern M2C_UNK D_801177CF;
extern u8 D_8011A272;
extern u8 D_8011A275;
extern s16 D_8011A282;
extern M2C_UNK D_8011A2F4;
extern M2C_UNK D_8011A342;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_80131638;
extern s32 D_80158684;
extern s32 D_80158860;
extern M2C_UNK D_80158EF0;

void func_8008EA50(s32 arg0, s8 arg1) {
    M2C_UNK sp28;
    M2C_UNK var_a2;
    s32 temp_a0;
    s32 temp_a1;
    register s32 temp_a2 __asm__("$16");
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_4;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_5;
    s32 var_a0;
    register s32 var_a0_2 __asm__("$21");
    s32 var_a0_3;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s6;
    s32 var_s7;
    s32 var_v0;
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_2;
    register s32 var_v0_3 __asm__("$18");
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    register s32 var_v1 __asm__("$19");
    s8 temp_s4;
    s8 temp_v0_3;
    s8 temp_v1;
    s8 var_s0;
    s8 var_s3;
    s8 var_s3_2;
    u8 *temp_v0_2;
    u8 *temp_v0_5;
    u8 *temp_v1_4;
    u8 *temp_v1_6;
    u8 temp_a0_2;
    u8 temp_a0_3;
    register u8 temp_s5 __asm__("$23");
    u8 temp_v1_7;

    var_s6 = saved_reg_s6;
    var_s7 = saved_reg_s7;
    var_s0 = arg1;
    func_800B16B4(&sp28, 0x2000);
    temp_v0 = arg0 * 0x58;
    temp_s5 = *(&D_80113F0D + temp_v0);
    temp_s4 = *(&D_80113ED8 + temp_v0);
    if (temp_s5 < 0x36U) {
        temp_v0_2 = (temp_s4 * 0x578) + &D_801177CF + (s8) temp_s5;
        *temp_v0_2 -= 1;
    }
    if ((var_s0 < 0x63) || (var_s0 = func_8001E974(arg0, 0, 0), var_v0 = arg0 * 2, ((var_s0 < 0x63) != 0))) {
        var_v0_2 = arg0 * 2;
        if (arg0 == D_80158860) {
            var_v0_2 = arg0 * 2;
            if (((s32) D_8011A275 >> temp_s4) & 1) {
                var_v0_2 = arg0 * 2;
                if (D_80158684 == 0) {
                    func_80089430(arg0);
                    *(&D_80113EEE + (arg0 * 0x58)) = func_80014638(var_s0);
                    var_v0_2 = arg0 * 2;
                }
            }
        }
        *(&D_80113F0D + ((((var_v0_2 + arg0) * 4) - arg0) * 8)) = var_s0;
        var_v0 = arg0 * 2;
    }
    temp_v1 = *(&D_80113F0D + ((((var_v0 + arg0) * 4) - arg0) * 8));
    var_v0_3 = arg0 * 2;
    if (temp_v1 != (s8) temp_s5) {
        var_v0_3 = arg0 * 2;
        if (!(((s32) D_8011A275 >> temp_s4) & 1)) {
            if ((temp_v1 < -0x26) || (var_v0_4 = arg0 * 2, (((s8) temp_s5 < -0x26) != 0))) {
                var_s7 = 0;
                var_a0 = 0;
                var_s6 = 0;
                if (D_8011A282 > 0) {
                    var_v0_5 = 0 * 2;
                    do {
                        temp_v1_2 = (((var_v0_5 + var_a0) * 4) - var_a0) * 8;
                        if ((*(&D_80113ED8 + temp_v1_2) == *(&D_80113ED8 + (arg0 * 0x58))) && (var_a0 != arg0)) {
                            if (*(&D_80113F0D + temp_v1_2) == (s8) temp_s5) {
                                var_s6 += 1;
                            }
                            if (*(&D_80113F0D + (var_a0 * 0x58)) == *(&D_80113F0D + (arg0 * 0x58))) {
                                var_s7 += 1;
                            }
                        }
                        var_a0 += 1;
                        var_v0_5 = var_a0 * 2;
                    } while (var_a0 < D_8011A282);
                }
                var_v0_4 = arg0 * 2;
            }
            temp_a0 = (((var_v0_4 + arg0) * 4) - arg0) * 8;
            if (*(&D_80113F0D + temp_a0) < -0x26) {
                var_v0_6 = arg0 * 2;
                if ((s8) temp_s5 >= -0x26) {
                    *(&D_80113EEE + temp_a0) = (s16) ((s16) *(&D_80113EEE + temp_a0) / 2);
                    var_v0_6 = arg0 * 2;
                }
                temp_v0_3 = *(&D_80113F0D + ((((var_v0_6 + arg0) * 4) - arg0) * 8));
                var_s3 = temp_v0_3;
                if (temp_v0_3 <= 0) {
                    var_s3 = ~*(&D_80113F0D + (arg0 * 0x58)) + 1;
                }
                if ((s8) temp_s5 < -0x26) {
                    var_s0_2 = -(s8) temp_s5 - 0x27;
                } else {
                    var_s0_2 = 0;
                }
                func_800E1E94(&D_8011FD48, func_80095174(temp_s4));
                var_v0_7 = arg0 * 2;
                if (var_s7 == 0) {
                    if ((s8) temp_s5 < -0x26) {
                        if (var_s6 != 0) {
                            if (*(&D_8011A342 + (var_s0_2 * 2)) == -1) {
                                goto block_35;
                            }
                            var_v0_8 = temp_s5 << 0x18;
                            if (var_s6 != 0) {
                                var_a0_2 = 0;
                                if (D_8011A282 > 0) {
                                    var_v0_9 = 0 * 2;
                                    do {
                                        temp_v1_3 = (((var_v0_9 + var_a0_2) * 4) - var_a0_2) * 8;
                                        if ((*(&D_80113ED8 + temp_v1_3) == temp_s4) && (*(&D_80113F0D + temp_v1_3) == (s8) temp_s5)) {
                                            *(&D_80113F0D + temp_v1_3) = *(&D_80113F0D + (arg0 * 0x58));
                                        }
                                        var_a0_2 += 1;
                                        var_v0_9 = var_a0_2 * 2;
                                    } while (var_a0_2 < D_8011A282);
                                }
                                goto block_44;
                            }
                            goto block_45;
                        }
block_44:
                        var_v0_8 = temp_s5 << 0x18;
block_45:
                        temp_v0_4 = var_v0_8 >> 0x18;
                        var_v0_10 = temp_v0_4 * 8;
                        if (temp_v0_4 <= 0) {
                            var_v0_10 = (~(s8) temp_s5 + 1) * 8;
                        }
                        func_800AB2AC(2, *(&D_8010D064 + var_v0_10));
                        var_s0_3 = var_s3 * 8;
                        func_800AB2AC(3, *(&D_8010D064 + var_s0_3));
                        var_a2 = 0xE688;
                        goto block_48;
                    }
block_35:
                    temp_v1_4 = (temp_s4 * 0x1C) + &D_8010C1BC + (var_s3 - 0x27);
                    temp_a0_2 = *temp_v1_4;
                    var_v0_7 = arg0 * 2;
                    if (!(temp_a0_2 & 1)) {
                        *temp_v1_4 = temp_a0_2 | 1;
                        var_s0_3 = var_s3 * 8;
                        func_800AB2AC(2, *(&D_8010D064 + var_s0_3));
                        var_a2 = 0xE615;
block_48:
                        func_800B80B0(&sp28, &D_80158EF0, var_a2, 0);
                        func_800B24F4(&sp28, ((((var_s0_3 + var_s3) * 4) + var_s3) * 4) + &D_80131638, 0, 0);
                        func_800B24EC(&sp28, 8);
                        func_800B7D48(&sp28, 0);
                        var_v0_7 = arg0 * 2;
                    }
                }
                var_v0_3 = arg0 * 2;
                if (*(&D_80113EEE + ((((var_v0_7 + arg0) * 4) - arg0) * 8)) == 0) {
                    temp_a2 = (var_s3 - 0x27) / 7;
                    var_v0_3 = arg0 * 2;
                    if (*((temp_s4 * 0x578) + &D_801176A9 + temp_a2) == 0) {
                        var_a0_3 = 1;
                        var_v1 = 1;
                        do {
                            if (((s32) D_8011A275 >> var_v1) & 1) {
                                var_v0_11 = 0;
                                if (var_a0_3 != 0) {
                                    var_v0_11 = *((var_v1 * 0x578) + &D_801176A9 + temp_a2) != 0;
                                }
                                var_a0_3 = var_v0_11;
                            }
                            var_v1 += 1;
                        } while (var_v1 < 8);
                        if (var_a0_3 != 0) {
                            temp_a1 = D_8011A272 - (*((temp_s4 * 0x578) + &D_801176A9 + temp_a2) * 2);
                            temp_v1_5 = arg0 * 0x58;
                            *(&D_80113EEE + temp_v1_5) = *(&D_80113EEE + temp_v1_5) + (*(&D_8010D068 + (var_s3 * 8)) * (-(temp_a1 > 0) & temp_a1));
                            var_v0_3 = arg0 * 2;
                        } else {
                            goto block_67;
                        }
                    }
                }
            } else if (((s8) temp_s5 < -0x26) && (var_s6 == 0)) {
                var_s3_2 = (s8) temp_s5;
                if ((s8) temp_s5 <= 0) {
                    var_s3_2 = ~(s8) temp_s5 + 1;
                }
                temp_s1 = var_s3_2 - 0x27;
                if (*(&D_8011A2F4 + (var_s3_2 * 2)) != arg0) {
                    var_v0_3 = arg0 * 2;
                    if (func_800DEF04(temp_s4, temp_s1) == 0) {
                        temp_v1_6 = (temp_s4 * 0x1C) + &D_8010C1BC + temp_s1;
                        temp_a0_3 = *temp_v1_6;
                        var_v0_3 = arg0 * 2;
                        if (!(temp_a0_3 & 2)) {
                            *temp_v1_6 = temp_a0_3 | 2;
                            func_800E1E94(&D_8011FD48, func_80095174(temp_s4));
                            func_800AB2AC(2, *(&D_8010D064 + (var_s3_2 * 8)));
                            func_800B80B0(&sp28, &D_80158EF0, 0xE6FF, 0, 0, 0, 0, 0, 0);
                            func_800B24F4(&sp28, (var_s3_2 * 0x94) + &D_80131638, 0, 0);
                            func_800B24EC(&sp28, 8);
                            func_800B7D48(&sp28, 0);
                            goto block_67;
                        }
                    }
                } else {
                    goto block_67;
                }
            } else {
block_67:
                var_v0_3 = arg0 * 2;
            }
        }
    }
    temp_v1_7 = *(&D_80113F0D + ((((var_v0_3 + arg0) * 4) - arg0) * 8));
    if (temp_v1_7 < 0x36U) {
        temp_v0_5 = (temp_s4 * 0x578) + &D_801177CF + (s8) temp_v1_7;
        *temp_v0_5 += 1;
    }
    func_800B1C28(&sp28, 2);
}

