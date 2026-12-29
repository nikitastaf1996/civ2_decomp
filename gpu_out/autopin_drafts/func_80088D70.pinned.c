#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80085784(s32, M2C_UNK);                /* extern */
M2C_UNK func_80088BD8(u16 *);                       /* extern */
s32 func_800983DC(s32, s32);                        /* extern */
s32 func_800A4938(s32);                             /* extern */
s32 func_800CEC5C(s32);                             /* extern */
M2C_UNK func_800E1F24(u16 *, M2C_UNK, s32);         /* extern */
M2C_UNK func_800F5718(s32);                         /* extern */
u16 *func_800F59F0(s32);                            /* extern */
M2C_UNK func_800F5A24(s32);                         /* extern */
extern M2C_UNK D_8010CC64;
extern M2C_UNK D_8010CC68;
extern u16 D_8011A250;
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern s16 D_8011C30C;
extern s32 D_801589B0;

s32 func_80088D70(void) {
    s32 sp10;
    s32 sp18;
    register s32 sp20 __asm__("$21");
    u16 *sp28;
    s32 *temp_a0_2;
    s32 *temp_a1_2;
    s32 *temp_a1_3;
    s32 *temp_v1_2;
    s32 *temp_v1_4;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_a0_4;
    s32 var_a0_6;
    s32 var_a1;
    s32 var_a2_2;
    s32 var_fp;
    s32 var_s1;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_s3;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s4_3;
    s32 var_s6;
    s32 var_s7;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    u16 *temp_s5;
    u16 *var_a3;
    u16 *var_a3_2;
    u16 *var_a3_3;
    u16 temp_a0;
    u16 temp_v1_5;
    u16 var_a2;
    u16 var_t0;
    u16 var_v0_5;
    u8 *var_a0_5;
    register M2C_UNK var_s4 __asm__("$20");

    sp10 = 0;
    var_a0 = 0;
    var_v0 = 0 * 0x10;
    do {
        *(&D_8010CC64 + var_v0) = 0;
        *(&D_8010CC68 + var_v0) = 0;
        var_a0 += 1;
        var_v0 = var_a0 * 0x10;
    } while (var_a0 < 0x40);
    sp20 = func_800A4938(0x20000);
    var_fp = 1;
    temp_s5 = func_800F59F0(sp20);
    sp18 = func_800A4938(D_8011C30C * 4);
    sp28 = func_800F59F0(sp18);
    func_80085784(D_801589B0 + 3, 0);
loop_3:
    if (var_fp >= 0) {
        func_800E1F24(temp_s5, 0, 0xFFFF);
        func_800E1F24(sp28, 0, D_8011C30C * 4);
        var_s2 = 0;
        var_s1 = 0;
        var_s7 = 0;
        var_s3 = 0;
loop_5:
        if (var_s3 < D_8011C30A) {
            var_s6 = var_s3 & 1;
            if (D_8011A250 & 0x8000) {
                var_s7 = 0;
                var_s1 = 0;
            }
loop_8:
            if (var_s6 < D_8011C308) {
                if (func_800983DC(var_s6, var_s3) != var_fp) {
                    var_s7 = 0;
                    var_s1 = 0;
                } else {
                    var_s4 = 0;
                    if (var_s3 != 0) {
loop_12:
                        if (var_s4 < 3) {
                            temp_s0 = (var_s4 + 6) & 7;
                            temp_v1 = func_800CEC5C(var_s6 + *(&D_8011AC24 + temp_s0));
                            temp_a1 = var_s3 + *(&D_8011AC30 + temp_s0);
                            var_a0_2 = 0;
                            if ((temp_a1 >= 0) && (temp_a1 < D_8011C30A) && (temp_v1 >= 0)) {
                                var_a0_2 = temp_v1 < D_8011C308;
                            }
                            if (var_a0_2 != 0) {
                                temp_a0 = (&sp28[temp_v1 >> 1])[temp_a1 * ((s32) ((u16) D_8011C308 << 0x10) >> 0x11)];
                                if (temp_a0 != 0) {
                                    var_t0 = temp_a0;
                                    if ((var_s1 != 0) && (var_s1 != var_t0)) {
                                        if (var_s1 < (s32) var_t0) {
                                            var_t0 = (u16) var_s1;
                                        }
                                        var_a2 = temp_a0;
                                        if ((s32) temp_a0 < var_s1) {
                                            var_a2 = (u16) var_s1;
                                        }
                                        temp_a1_2 = (var_t0 * 4) + temp_s5;
                                        temp_a0_2 = (var_a2 * 4) + temp_s5;
                                        *temp_a1_2 += *temp_a0_2;
                                        *temp_a0_2 = 0;
                                        var_a3 = sp28;
                                        var_a1 = 0;
                                        if (var_s3 >= 0) {
                                            var_v1 = 0 & 1;
                                            do {
                                                if (var_v1 < D_8011C308) {
                                                    do {
                                                        if (*var_a3 == (var_a2 & 0xFFFF)) {
                                                            *var_a3 = var_t0;
                                                        }
                                                        var_v1 += 2;
                                                        var_a3 += 2;
                                                    } while (var_v1 < D_8011C308);
                                                }
                                                var_a1 += 1;
                                                var_v1 = var_a1 & 1;
                                            } while (var_s3 >= var_a1);
                                        }
                                    }
                                    var_s1 = (s32) var_t0;
                                }
                            }
                            var_s4 += 1;
                            goto loop_12;
                        }
                    }
                    var_v0_2 = var_s6 >> 1;
                    if (var_s1 == 0) {
                        if (var_s7 == 0) {
                            var_s2 = 1;
                            var_v0_3 = 1 * 4;
loop_38:
                            if (*(var_v0_3 + temp_s5) != 0) {
                                var_s2 += 1;
                                var_v0_3 = var_s2 * 4;
                                if (var_s2 < 0x7FFF) {
                                    goto loop_38;
                                }
                            }
                        }
                        var_s1 = var_s2;
                        var_v0_2 = var_s6 >> 1;
                    }
                    (&sp28[var_v0_2])[var_s3 * ((s32) ((u16) D_8011C308 << 0x10) >> 0x11)] = (u16) var_s1;
                    temp_v1_2 = (var_s1 * 4) + temp_s5;
                    *temp_v1_2 += 1;
                    var_s7 = 1;
                }
                var_s6 += 2;
                goto loop_8;
            }
            var_s3 += 1;
            goto loop_5;
        }
        var_a2_2 = 0;
        if (var_fp != 0) {
            var_a0_3 = 0;
            do {
                temp_a1_3 = (var_a0_3 * 4) + temp_s5;
                temp_v1_3 = *temp_a1_3;
                if (temp_v1_3 < 9) {
                    M2C_FIELD(temp_s5, s32 *, 0xFC) = (s32) (M2C_FIELD(temp_s5, s32 *, 0xFC) + temp_v1_3);
                    *temp_a1_3 = -1;
                    var_a2_2 += 1;
                }
                var_a0_3 += 1;
            } while (var_a0_3 < 0x3F);
            if (var_a2_2 != 0) {
                var_a3_2 = sp28;
                var_s4_2 = 0;
                if (D_8011C30C > 0) {
                    do {
                        if (*((*var_a3_2 * 4) + temp_s5) < 0) {
                            *var_a3_2 = 0x3F;
                        }
                        var_s4_2 += 1;
                        var_a3_2 += 2;
                    } while (var_s4_2 < D_8011C30C);
                }
                var_a0_4 = 0;
                var_v0_4 = 0 * 4;
                do {
                    temp_v1_4 = var_v0_4 + temp_s5;
                    if (*temp_v1_4 < 0) {
                        *temp_v1_4 = 0;
                    }
                    var_a0_4 += 1;
                    var_v0_4 = var_a0_4 * 4;
                } while (var_a0_4 < 0x3F);
            }
        }
        var_a3_3 = sp28;
        var_a0_5 = D_801589B0 + 3;
        var_s4_3 = 0;
        if (D_8011C30C > 0) {
            do {
                temp_v1_5 = *var_a3_3;
                if (temp_v1_5 != 0) {
                    if (temp_v1_5 >= 0x40U) {
                        if (*((temp_v1_5 * 4) + temp_s5) <= 0) {
                            var_v0_5 = ~*((*var_a3_3 * 4) + temp_s5) + 1;
                            goto block_74;
                        }
                        var_s2_2 = 1;
                        if (M2C_FIELD(temp_s5, s32 *, 4) != 0) {
                            var_s2_3 = 2;
                            do {
                                var_s2_3 += 1;
                            } while (*((var_s2_3 * 4) + temp_s5) != 0);
                            var_s2_2 = var_s2_3 - 1;
                        }
                        if ((var_s2_2 < 0x40) && ((var_fp == 0) || (*((*var_a3_3 * 4) + temp_s5) >= 0x11))) {
                            *((var_s2_2 * 4) + temp_s5) = *((*var_a3_3 * 4) + temp_s5);
                            *((*var_a3_3 * 4) + temp_s5) = -var_s2_2;
                            *var_a3_3 = (u16) var_s2_2;
                        } else {
                            sp10 |= 1 << var_fp;
                            var_v0_5 = 0x3F;
block_74:
                            *var_a3_3 = var_v0_5;
                        }
                    }
                    *var_a0_5 = (u8) *var_a3_3;
                }
                var_a3_3 += 2;
                var_s4_3 += 1;
                var_a0_5 += 6;
            } while (var_s4_3 < D_8011C30C);
        }
        var_a0_6 = 0;
        do {
            temp_v0 = var_a0_6 * 0x10;
            if (var_fp != 0) {
                *(&D_8010CC68 + temp_v0) = *((var_a0_6 * 4) + temp_s5);
                var_a0_6 += 1;
            } else {
                *(&D_8010CC64 + temp_v0) = *((var_a0_6 * 4) + temp_s5);
                var_a0_6 += 1;
            }
        } while (var_a0_6 < 0x40);
        var_fp -= 1;
        goto loop_3;
    }
    func_80088BD8(temp_s5);
    func_800F5A24(sp18);
    func_800F5718(sp18);
    func_800F5A24(sp20);
    func_800F5718(sp20);
    return sp10;
}

