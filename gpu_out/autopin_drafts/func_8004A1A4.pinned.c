#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8004A058(s32, s32);                        /* extern */
M2C_UNK func_80062B54(s32, M2C_UNK);                /* extern */
s32 func_80077D2C(s32);                             /* extern */
s32 func_8007EB40(s16, s16, s32, M2C_UNK);          /* extern */
s32 func_800988E8(s16, s16);                        /* extern */
s32 func_800CACA4(s32);                             /* extern */
s32 func_800CEBD4(s32, s32, s32);                   /* extern */
M2C_UNK func_800DD590(s32, s32, M2C_UNK);           /* extern */
s32 func_800DD82C(s32, s32);                        /* extern */
s32 func_800DD908(s32, s32);                        /* extern */
s32 func_800DEF04(s32, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113EDA;
extern M2C_UNK D_80116AD0;
extern M2C_UNK D_80117694;
extern M2C_UNK D_80117698;
extern M2C_UNK D_801176A5;
extern M2C_UNK D_801176A7;
extern M2C_UNK D_801176B0;
extern M2C_UNK D_801176B1;
extern M2C_UNK D_801176B4;
extern M2C_UNK D_801176D4;
extern M2C_UNK D_801176DC;
extern M2C_UNK D_801176E4;
extern M2C_UNK D_801176FA;
extern M2C_UNK D_80117700;
extern M2C_UNK D_80117790;
extern M2C_UNK D_80117806;
extern M2C_UNK D_80117886;
extern M2C_UNK D_80117906;
extern M2C_UNK D_80117A56;
extern s32 D_801197A0;
extern u16 D_8011A250;
extern u16 D_8011A25A;
extern M2C_UNK D_8011A262;
extern M2C_UNK D_8011A272;
extern M2C_UNK D_8011A275;
extern s16 D_8011A282;
extern M2C_UNK D_8011A37E;
extern s16 D_8011A390;
extern s32 D_8015862C;
extern s32 D_80158630;
extern s32 D_80158654;
extern s32 D_801587E4;
extern s32 D_8015945C;
extern s32 D_80159460;
extern s32 D_80159464;
extern s32 D_80159468;
extern s32 D_8015946C;
extern s32 D_80159470;
extern s32 D_80159474;
extern s32 D_80159478;
extern s32 D_8015947C;
extern s32 D_80159480;
extern s32 D_80159484;
extern s32 D_8015948C;
extern s32 D_8015949C;
extern s32 D_801594A4;
extern s32 D_801594A8;
extern s32 D_801594AC;
extern s32 D_801594B8;

void func_8004A1A4(s32 arg0, s32 arg1) {
    s32 sp10;
    s32 *temp_at;
    s32 *temp_v1_8;
    s32 temp_a0_10;
    s32 temp_a0_11;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a0_8;
    s32 temp_a0_9;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_lo;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v1_11;
    s32 temp_v1_12;
    s32 temp_v1_15;
    s32 temp_v1_16;
    s32 temp_v1_2;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_9;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a1;
    s32 var_fp;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    register s32 var_s5 __asm__("$21");
    s32 var_s5_2;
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
    s32 var_v0_19;
    s32 var_v0_20;
    s32 var_v0_21;
    s32 var_v0_22;
    s32 var_v0_23;
    s32 var_v0_24;
    s32 var_v0_25;
    s32 var_v0_26;
    s32 var_v0_27;
    s32 var_v0_28;
    s32 var_v0_29;
    s32 var_v0_2;
    s32 var_v0_30;
    s32 var_v0_31;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_8;
    s32 var_v0_9;
    s32 var_v1;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    s32 var_v1_8;
    s8 temp_s0_3;
    u16 temp_a0;
    u16 temp_v1_13;
    u16 temp_v1_14;
    u16 temp_v1_3;
    u16 var_v0_7;
    u8 *temp_v1_10;
    u8 temp_a0_7;
    u8 temp_v0_4;
    u8 temp_v0_5;
    u8 temp_v1;
    u8 var_v1_2;
    register M2C_UNK var_s1 __asm__("$17");
    var_s1 = arg0;

    D_801594A4 = func_800CACA4(arg1);
    var_s5 = 0;
    var_s0 = 1;
    var_v0 = 1 * 4;
    do {
        if (*(var_v0 + ((var_s1 * 0x578) + &D_801176B4)) & 0x2000) {
            var_s5 += 1;
        }
        if ((((s32) M2C_FIELD(&D_8011A275, u8 *, 0) >> var_s0) & 1) && (func_80077D2C(var_s0) != 0) && ((u8) M2C_FIELD(&D_8011A275, u8 *, -3) >= 4U)) {
            D_801594A4 = 1;
        }
        var_s0 += 1;
        var_v0 = var_s0 * 4;
    } while (var_s0 < 8);
    D_801594A8 = (u8) *(&D_8011A37E + var_s1) < (u8) *(&D_8011A37E + arg1);
    D_80159484 = 0;
    if ((D_80158630 != 0) && (D_8015862C == 0)) {
        D_801594AC = (s32) *((arg1 * 2) + ((var_s1 * 0x578) + &D_80117A56));
    }
    D_80159460 = 0;
    D_8015945C = 0;
    D_80159468 = 0;
    D_80159464 = 1;
    var_a1 = 1;
    var_v0_2 = arg1 * 2;
    do {
        temp_v0 = (((((var_v0_2 + arg1) * 4) - arg1) * 0x10) - arg1) * 8;
        temp_v1 = *(temp_v0 + &D_80117906 + var_a1);
        if (*(&D_801176FA + temp_v0) >= 2) {
            var_v0_3 = (s32) temp_v1 >= 2;
        } else {
            var_v0_3 = temp_v1 != 0;
        }
        if (var_v0_3 != 0) {
            temp_v1_2 = var_a1 * 2;
            temp_a0 = *(temp_v1_2 + ((var_s1 * 0x578) + &D_80117886));
            temp_v1_3 = *(temp_v1_2 + ((arg1 * 0x578) + &D_80117806));
            var_v0_4 = arg1 * 0x578;
            if (temp_v1_3 < temp_a0) {
                if (M2C_FIELD(&D_8011A272, u8 *, 0) != 0) {
                    var_v0_5 = temp_a0 * 2;
                } else {
                    var_v0_5 = temp_a0 * 4;
                }
                D_80159460 += var_v0_5 / (s32) (temp_v1_3 + 1);
                var_a1 += 1;
            } else {
                goto block_22;
            }
        } else {
            var_v0_4 = arg1 * 0x578;
block_22:
            temp_v1_4 = var_a1 * 2;
            if ((*(temp_v1_4 + (var_v0_4 + &D_80117806)) != 0) && (*(temp_v1_4 + ((var_s1 * 0x578) + &D_80117806)) != 0)) {
                D_80159468 = 1;
            }
            if (*((var_s1 * 0x578) + &D_80117906 + var_a1) != 0) {
                if (((u8) *((arg1 * 0x578) + &D_80117906 + var_a1) >= 2U) || ((var_v0_6 = arg1 * 2, (((0xC8 - (var_s5 * 0x32)) < M2C_FIELD(&D_8011A262, s16 *, 0)) != 0)) && (var_v0_6 = arg1 * 2, (((u8) *(&D_8011A37E + var_s1) < 7U) != 0)) && (var_v0_6 = arg1 * 2, (((u8) *(&D_8011A37E + arg1) < 7U) != 0)))) {
                    temp_a0_2 = var_a1 * 2;
                    var_v1 = *(temp_a0_2 + ((arg1 * 0x578) + &D_80117886)) - *(temp_a0_2 + ((var_s1 * 0x578) + &D_80117886));
                    goto block_34;
                }
                var_v0_7 = *((var_a1 * 2) + (((((((var_v0_6 + arg1) * 4) - arg1) * 0x10) - arg1) * 8) + &D_80117886));
                goto block_36;
            }
            temp_v1_5 = arg1 * 0x578;
            temp_a0_3 = var_a1 * 2;
            if (*(temp_v1_5 + &D_80117906 + var_a1) != 0) {
                var_v1 = (s32) (*(temp_a0_3 + (temp_v1_5 + &D_80117806)) - *(temp_a0_3 + ((var_s1 * 0x578) + &D_80117886))) / 2;
block_34:
                D_8015945C += var_v1;
                var_a1 += 1;
            } else {
                temp_v1_6 = var_a1 * 2;
                var_v0_7 = (u16) ((s32) (*(temp_v1_6 + ((arg1 * 0x578) + &D_80117886)) - *(temp_v1_6 + ((var_s1 * 0x578) + &D_80117886))) / 4);
block_36:
                D_8015945C += var_v0_7;
                var_a1 += 1;
            }
        }
        var_v0_2 = arg1 * 2;
    } while (var_a1 < 0x40);
    if (func_800DEF04(arg1, 9, &D_80117886, &D_80117906) != 0) {
        D_8015945C += (s32) D_8015945C / 4;
    }
    D_8015949C = 0;
    var_v0_8 = arg1 * 2;
    if (*(&D_8011A37E + var_s1) == 7) {
        temp_v1_7 = var_s1 * 0x578;
        var_v0_8 = arg1 * 2;
        if (*(&D_801176FA + temp_v1_7) >= 5) {
            var_v0_8 = arg1 * 2;
            if (*(&D_801176FA + (arg1 * 0x578)) >= 2) {
                var_v0_8 = arg1 * 2;
                if (*(&D_80117790 + temp_v1_7) == 0) {
                    var_v0_8 = arg1 * 2;
                    if (M2C_FIELD(&D_8011A272, u8 *, 0) != 0) {
                        var_v0_8 = arg1 * 2;
                        if (M2C_FIELD(&D_8011A272, s16 *, -0x10) >= 0xC9) {
                            D_8015949C = 1;
                            var_v0_8 = arg1 * 2;
                        }
                    }
                }
            }
        }
    }
    temp_a0_4 = (((((var_v0_8 + arg1) * 4) - arg1) * 0x10) - arg1) * 8;
    D_80158654 = (s32) *(temp_a0_4 + &D_801176D4 + var_s1);
    var_v0_9 = var_s1 * 2;
    if ((D_8015949C != 0) || ((*((var_s1 * 4) + (temp_a0_4 + (&D_801176D4 - 0x20))) & 0x10) && (var_v0_9 = var_s1 * 2, (((s32) *(&D_80117700 + (var_s1 * 0x578)) < (*(&D_80117700 + temp_a0_4) * 3)) != 0)))) {
        temp_s0 = (((((var_v0_9 + var_s1) * 4) - var_s1) * 0x10) - var_s1) * 8;
        if (*(&D_80117790 + temp_s0) == 0) {
            temp_v0_2 = func_800CEBD4(D_8015945C, *(&D_8011A37E + arg1) * 2, 0x270F);
            D_8015945C = temp_v0_2;
            if (D_80159468 == 0) {
                D_8015945C = func_800CEBD4(temp_v0_2, 0, (s32) (*(&D_80117694 + temp_s0) / 50) / (s32) (8 - *(&D_8011A37E + arg1)));
            }
            D_80159468 = 1;
            D_80159460 = 0;
            var_v0_10 = D_80158654;
            if (var_v0_10 < 0x4B) {
                var_v0_10 = 0x4B;
            }
            D_80158654 = var_v0_10;
        }
    }
    var_v0_11 = arg1 * 2;
    if (D_801594A4 != 0) {
        if (D_801594A8 != 0) {
            D_80159468 = 1;
        }
        var_v0_11 = arg1 * 2;
    }
    temp_a0_5 = (((((var_v0_11 + arg1) * 4) - arg1) * 0x10) - arg1) * 8;
    if (*(&D_80117790 + temp_a0_5) != 0) {
        temp_v1_8 = (var_s1 * 4) + (temp_a0_5 + &D_801176B4);
        *temp_v1_8 |= 0x100;
        var_v0_12 = var_s1 * 2;
        if (*(&D_80117790 + (var_s1 * 0x578)) == 0) {
            D_80159468 = 1;
            D_8015945C = func_800CEBD4(D_8015945C, 0x64, 0x270F);
            goto block_63;
        }
    } else {
block_63:
        var_v0_12 = var_s1 * 2;
    }
    temp_a1 = (((((var_v0_12 + var_s1) * 4) - var_s1) * 0x10) - var_s1) * 8;
    if (*(&D_80117790 + temp_a1) != 0) {
        temp_a0_6 = arg1 * 0x578;
        var_v0_13 = var_s1 * 2;
        if (!(*((var_s1 * 4) + (temp_a0_6 + &D_801176B4)) & 8)) {
            if (*(&D_80117790 + temp_a0_6) == 0) {
                temp_v0_3 = ((u8) *(&D_801176B0 + temp_a1) >> 1) + 1;
                var_a0 = 4;
                if (temp_v0_3 > 4) {
                    var_a0 = temp_v0_3;
                }
                D_80159460 = var_a0;
                var_v0_13 = var_s1 * 2;
            } else {
                D_8015945C = (s32) (((s32) D_8015945C / 2) * *(&D_80117790 + (arg1 * 0x578))) / (s32) *(&D_80117790 + (var_s1 * 0x578));
                goto block_71;
            }
        }
    } else {
block_71:
        var_v0_13 = var_s1 * 2;
    }
    D_80159460 = (s32) D_80159460 / (s32) (((s32) (*(&D_801176B0 + ((((((var_v0_13 + var_s1) * 4) - var_s1) * 0x10) - var_s1) * 8)) - 1) / 2) + 1);
    var_v0_14 = arg1 * 2;
    if (*((var_s1 * 4) + ((arg1 * 0x578) + &D_801176B4)) & 8) {
        D_80158654 -= 0x19;
        var_v0_14 = arg1 * 2;
    }
    var_v0_15 = var_s1 * 2;
    if (*((var_s1 * 4) + (((((((var_v0_14 + arg1) * 4) - arg1) * 0x10) - arg1) * 8) + &D_801176B4)) & 0x2000) {
        D_80158654 += 0x19;
        var_v0_15 = var_s1 * 2;
    }
    temp_a0_7 = *(&D_801176B0 + ((((((var_v0_15 + var_s1) * 4) - var_s1) * 0x10) - var_s1) * 8));
    if (temp_a0_7 != 0) {
        D_80158654 += (temp_a0_7 - (*((arg1 * 0x578) + &D_801176DC + var_s1) + 1)) * 5;
    }
    if (D_80158654 < 0x1A) {
        D_8015945C = (s32) D_8015945C / 2;
        D_80159468 = 0;
        var_v0_16 = arg1 * 2;
    } else if (func_800DD82C(D_80158654, temp_a1) < 4) {
        D_8015945C = (D_8015945C * 2) / 3;
        var_v0_16 = arg1 * 2;
    } else {
        var_v0_16 = arg1 * 2;
        if (D_80158654 >= 0x4B) {
            D_8015945C = (s32) (D_8015945C * 3) / 2;
            D_80159468 = 1;
            var_v0_16 = arg1 * 2;
        }
    }
    if (*((var_s1 * 4) + (((((((var_v0_16 + arg1) * 4) - arg1) * 0x10) - arg1) * 8) + &D_801176B4)) & 0x800) {
        D_80159468 = 1;
    }
    if ((D_8011A250 & 0x80) && (*(&D_801176A5 + (arg1 * 0x578)) == 0)) {
        D_80159468 = 1;
    }
    var_s0_2 = 0;
    if (D_80159460 != 0) {
        D_80159468 = 0;
        D_80159464 = 0;
    }
    if ((func_800DEF04(var_s1, 6) != 0) || (func_800DEF04(var_s1, 0x18) != 0)) {
        var_s0_2 = 1;
    }
    if (var_s0_2 != 0) {
        D_8015949C = 0;
        D_80159484 = D_80159468;
        D_80159468 = 0;
        D_80158654 -= 0xA;
        func_800DD590(arg1, var_s1, 0x10000);
    }
    temp_v0_4 = *(&D_801176B0 + (var_s1 * 0x578));
    if (temp_v0_4 != 0) {
        D_8015945C += (s32) (temp_v0_4 * D_8015945C) / 2;
    }
    if (*((var_s1 * 4) + ((arg1 * 0x578) + &D_801176B4)) & 0x10) {
        var_v0_17 = D_8015945C * 2;
        goto block_103;
    }
    if (*((var_s1 * 4) + ((arg1 * 0x578) + &D_801176B4)) & 0x10000) {
        var_v0_17 = (s32) D_8015945C / 4;
block_103:
        D_8015945C = var_v0_17;
    }
    D_8015948C = 0;
    var_s1 = 0;
    if (D_8011A282 > 0) {
        var_v0_18 = 0 * 2;
loop_106:
        temp_s0_2 = (((var_v0_18 + var_s1) * 4) - var_s1) * 8;
        if ((*(&D_80113ED8 + temp_s0_2) != var_s1) || (func_800988E8(*(&D_80113ED0 + temp_s0_2), *(&D_80113ED2 + temp_s0_2)) >= 0) || (func_8007EB40(*(&D_80113ED0 + temp_s0_2), *(&D_80113ED2 + temp_s0_2), arg1, -1) < 0) || (D_801587E4 >= 3)) {
            var_s1 += 1;
            var_v0_18 = var_s1 * 2;
            if (var_s1 < D_8011A282) {
                goto loop_106;
            }
        } else {
            D_8015945C *= 2;
            D_8015948C += 1;
        }
    }
    temp_lo = (M2C_FIELD(&D_8011A272, u8 *, 0) + 1) * D_8015945C;
    var_a0_2 = temp_lo >> 5;
    if (temp_lo < 0) {
        var_a0_2 = (s32) (temp_lo + 0x1F) >> 5;
    }
    temp_v1_9 = func_800CEBD4(var_a0_2, 0, 0x14) * 0x32;
    D_8015945C = temp_v1_9;
    temp_at = &D_80117694 + (var_s1 * 0x578);
    temp_a0_8 = *temp_at;
    if ((temp_a0_8 < temp_v1_9) && (temp_v1_9 < (temp_a0_8 * 2)) && (temp_a0_8 >= 0x32)) {
        D_8015945C = (*temp_at / 50) * 0x32;
    }
    if ((D_8015945C == 0) || (var_v0_19 = arg1 * 2, (((*(&D_80117700 + (arg1 * 0x578)) * 3) < (s32) *(&D_80117700 + (var_s1 * 0x578))) != 0))) {
        D_80159468 = 0;
        var_v0_19 = arg1 * 2;
    }
    temp_v1_10 = ((((((var_v0_19 + arg1) * 4) - arg1) * 0x10) - arg1) * 8) + &D_801176E4 + var_s1;
    if ((u8) *temp_v1_10 >= 0xAU) {
        *temp_v1_10 = 0;
        D_80159468 = 0;
    }
    if (D_80159468 != 0) {
        D_80159464 = 2;
    } else if (*((var_s1 * 4) + ((arg1 * 0x578) + &D_801176B4)) & 8) {
        D_80159464 = 0;
    }
    D_8015946C = D_80159468;
    D_80159474 = 0;
    if (*((var_s1 * 4) + ((arg1 * 0x578) + &D_801176B4)) & 0x10) {
        D_80159474 = -2;
    }
    if (D_8011A250 & 0x80) {
        var_v0_20 = var_s1 * 2;
        if (*(&D_801176A5 + (arg1 * 0x578)) == 0) {
            D_80159474 -= 1;
            goto block_131;
        }
    } else {
block_131:
        var_v0_20 = var_s1 * 2;
    }
    temp_v0_5 = *(&D_801176B0 + ((((((var_v0_20 + var_s1) * 4) - var_s1) * 0x10) - var_s1) * 8));
    if (temp_v0_5 != 0) {
        D_80159474 -= (s32) (temp_v0_5 - 1) / 2;
    }
    D_80159480 = -1;
    D_8015947C = -1;
    D_80159478 = -1;
    sp10 = 0;
    var_fp = 0x270F;
    var_s5_2 = 0;
    var_s0_3 = 1;
    do {
        if ((var_s0_3 != var_s1) && (var_s0_3 != arg1)) {
            var_v0_21 = arg1 * 0xB0;
            if (*((var_s0_3 * 4) + ((arg1 * 0x578) + &D_801176B4)) & 8) {
                var_v1_2 = *(&D_8011A37E + var_s1);
                if ((u8) *(&D_8011A37E + arg1) < var_v1_2) {
                    D_80159474 -= 1;
                    var_v1_2 = *(&D_8011A37E + var_s1);
                }
                var_v0_21 = arg1 * 0xB0;
                if (var_v1_2 == 7) {
                    var_v0_21 = arg1 * 0xB0;
                    if (*(&D_801176FA + (var_s1 * 0x578)) >= 5) {
                        var_v0_21 = arg1 * 0xB0;
                        if (M2C_FIELD(&D_8011A262, s16 *, 0) >= 0xC9) {
                            if ((M2C_FIELD(&D_8011A262, u8 *, 0x10) != 0) && (*((var_s1 * 4) + ((var_s0_3 * 0x578) + &D_801176B4)) & 1)) {
                                if (D_80159460 != 0) {
                                    D_80159460 = func_800CEBD4(D_80159460 - 4, 0, 0x63);
                                    var_v0_21 = arg1 * 0xB0;
                                } else {
                                    var_s1_2 = 0;
                                    if (*((var_s1 * 4) + ((var_s0_3 * 0x578) + &D_801176B4)) & 0x2000) {
                                        if (func_800DEF04(var_s1, 6) == 0) {
                                            var_s1_2 = func_800DEF04(var_s1, 0x18) == 0;
                                        }
                                        if (var_s1_2 != 0) {
                                            D_80159468 = 1;
                                        }
                                    }
                                    goto block_152;
                                }
                            } else {
block_152:
                                var_v0_21 = arg1 * 0xB0;
                            }
                        }
                    }
                }
            }
            if (*((var_s0_3 * 4) + (((var_v0_21 - arg1) * 8) + &D_801176B4)) & 0x800) {
                var_s5_2 += 1;
            }
            if (func_800DD908(arg1, var_s0_3) != 0) {
                if ((s32) *(&D_80117700 + (arg1 * 0x578)) < (*(&D_80117700 + (var_s0_3 * 0x578)) * 4)) {
                    D_80159474 += 1;
                }
                var_v0_22 = var_s1 * 2;
                if ((u16) *(&D_80117700 + (arg1 * 0x578)) < (u16) *(&D_80117700 + (var_s0_3 * 0x578))) {
                    D_80159474 += 1;
                    var_v0_22 = var_s1 * 2;
                }
                temp_v1_11 = *((var_s0_3 * 4) + (((((((var_v0_22 + var_s1) * 4) - var_s1) * 0x10) - var_s1) * 8) + &D_801176B4));
                if (temp_v1_11 & 1) {
                    var_v0_23 = arg1 * 2;
                    if (!(temp_v1_11 & 0x2000)) {
                        D_80159478 = var_s0_3;
                        goto block_163;
                    }
                } else {
block_163:
                    var_v0_23 = arg1 * 2;
                }
                temp_v1_12 = *((var_s0_3 * 4) + (((((((var_v0_23 + arg1) * 4) - arg1) * 0x10) - arg1) * 8) + &D_801176B4));
                if ((temp_v1_12 & 0x2000) && (temp_v1_12 & 0x200)) {
                    temp_v1_13 = *(&D_80117700 + (var_s0_3 * 0x578));
                    if (sp10 < (s32) temp_v1_13) {
                        sp10 = (s32) temp_v1_13;
                        D_8015947C = var_s0_3;
                    }
                    temp_v1_14 = *(&D_80117700 + (var_s0_3 * 0x578));
                    if ((s32) temp_v1_14 < var_fp) {
                        var_fp = (s32) temp_v1_14;
                        D_80159480 = var_s0_3;
                    }
                }
            }
        }
        var_s0_3 += 1;
    } while (var_s0_3 < 8);
    var_v1_3 = arg1 * 2;
    if (var_s5_2 == 0) {
        func_800DD590(arg1, var_s1, 0x100000);
        var_v1_3 = arg1 * 2;
    }
    temp_v1_15 = (((((var_v1_3 + arg1) * 4) - arg1) * 0x10) - arg1) * 8;
    temp_a0_9 = D_80159474 - *(&D_80116AD0 + (*(&D_80117698 + temp_v1_15) * 0x30));
    D_80159474 = temp_a0_9;
    if ((u16) *(&D_80117700 + (var_s1 * 0x578)) < (u16) *(&D_80117700 + temp_v1_15)) {
        D_80159474 = temp_a0_9 - 1;
    }
    if (func_800DD908(arg1, var_s1) != 0) {
        var_v0_24 = D_80159474 >= 2;
    } else {
        var_v0_24 = D_80159474 > 0;
    }
    if ((var_v0_24 != 0) && (D_8015949C == 0) && !(*((var_s1 * 4) + ((arg1 * 0x578) + &D_801176B4)) & 0x808)) {
        D_80159468 = 0;
        if ((M2C_FIELD(&D_8011A262, s16 *, 0) + arg1 + var_s1) & 0x20) {
            D_8015945C = 0;
        }
    }
    D_801594B8 = 0;
    var_s1_3 = 0;
    if (D_8011A282 > 0) {
        var_v0_25 = 0 * 2;
        do {
            temp_v1_16 = (((var_v0_25 + var_s1_3) * 4) - var_s1_3) * 8;
            if ((*(&D_80113EDA + temp_v1_16) == arg1) && (*(&D_80113ED8 + temp_v1_16) == var_s1)) {
                D_801594B8 += 1;
            }
            var_s1_3 += 1;
            var_v0_25 = var_s1_3 * 2;
        } while (var_s1_3 < D_8011A282);
    }
    if (((D_8015862C == 0) || ((*(&D_801176B0 + (var_s1 * 0x578)) - *((arg1 * 0x578) + &D_801176DC + var_s1)) >= 7)) && ((D_80159470 = 0, var_v0_26 = arg1 * 2, ((*((var_s1 * 4) + ((arg1 * 0x578) + &D_801176B4)) & 0x2000) == 0)) || (var_v0_26 = arg1 * 2, ((D_801594B8 < 5) == 0))) && !(*((var_s1 * 4) + (((((((var_v0_26 + arg1) * 4) - arg1) * 0x10) - arg1) * 8) + &D_801176B4)) & 8) && ((var_v0_27 = var_s1 * 2, (D_80159468 != 0)) || ((D_801594A4 != 0) && (var_v0_27 = var_s1 * 2, (((u8) M2C_FIELD(&D_8011A272, u8 *, 0) < 3U) == 0))) || ((D_80159484 != 0) && (temp_a0_10 = arg1 * 0x578, (((*(&D_801176B0 + (var_s1 * 0x578)) - *(temp_a0_10 + &D_801176DC + var_s1)) < 7) == 0)) && (var_v0_27 = var_s1 * 2, ((*((var_s1 * 4) + (temp_a0_10 + (&D_801176DC - 0x28))) & 0x10) != 0)))) && ((temp_a2 = (((((var_v0_27 + var_s1) * 4) - var_s1) * 0x10) - var_s1) * 8, temp_a0_11 = arg1 * 0x578, (((u16) *(&D_80117700 + temp_a0_11) < (u16) *(&D_80117700 + temp_a2)) != 0)) || (*((var_s1 * 4) + (temp_a0_11 + &D_801176B4)) & 0x10) || ((*(&D_801176B0 + temp_a2) - *(temp_a0_11 + (&D_801176B4 + 0x28) + var_s1)) >= 7))) {
        D_80159470 = 1;
    }
    if (D_80159470 != 0) {
        D_80159468 = 0;
        D_80159464 = 0;
        var_v1_4 = 0x1E;
        if (D_80158654 < 0x1E) {
            var_v1_4 = D_80158654;
        }
        D_80158654 = var_v1_4;
    }
    if ((D_8011A25A & 0x80) && (D_8011A390 & 0x8000) && (arg1 == 6)) {
        switch (var_s1) {                             /* irregular */
        case 7:
            if (D_801197A0 & 8) {
            case 3:
                D_80159468 = 1;
            }
            break;
        default:
        case 1:
            D_80159468 = 0;
            break;
        }
    }
    if (D_80158630 != 0) {
        temp_s1 = arg1 * 0x578;
        temp_s0_3 = *(&D_801176B1 + temp_s1);
        if ((temp_s0_3 < func_8004A058(var_s1, arg1)) && ((u8) *(&D_801176A7 + temp_s1) >= 5U) && (D_80159468 != 0) && !(*((var_s1 * 4) + (temp_s1 + &D_801176B4)) & 0x400008) && ((var_v0_28 = arg1 * 2, ((D_8011A25A & 0x80) == 0)) || (var_v0_28 = arg1 * 2, (((u16) D_8011A390 & 1) == 0)))) {
            temp_a1_2 = (((((var_v0_28 + arg1) * 4) - arg1) * 0x10) - arg1) * 8;
            if (((*(&D_80117700 + temp_a1_2) * 2) < (*(&D_80117700 + (var_s1 * 0x578)) * 3)) && (D_8015949C == 0)) {
                if (!(*((var_s1 * 4) + (temp_a1_2 + &D_801176B4)) & 0x10)) {
                    D_80159468 = 0;
                } else {
                    goto block_230;
                }
            } else {
block_230:
                func_80062B54(arg1, 1);
            }
        }
    }
    var_v0_29 = var_s1 * 2;
    if (D_80159460 == 0) {
        var_v1_5 = 1;
        if (D_80158654 > 1) {
            var_v1_5 = D_80158654;
        }
        D_80158654 = var_v1_5;
        var_v0_29 = var_s1 * 2;
    }
    var_v0_30 = var_s1 * 2;
    if (!(*((arg1 * 4) + (((((((var_v0_29 + var_s1) * 4) - var_s1) * 0x10) - var_s1) * 8) + &D_801176B4)) & 0x2000)) {
        var_v1_6 = 0x63;
        if (D_80158654 < 0x63) {
            var_v1_6 = D_80158654;
        }
        D_80158654 = var_v1_6;
        var_v0_30 = var_s1 * 2;
    }
    if ((*((arg1 * 4) + (((((((var_v0_30 + var_s1) * 4) - var_s1) * 0x10) - var_s1) * 8) + &D_801176B4)) & 8) || (var_v0_31 = var_s1 * 2, (D_80159464 == 0))) {
        var_v1_7 = 0x4A;
        if (D_80158654 < 0x4A) {
            var_v1_7 = D_80158654;
        }
        D_80158654 = var_v1_7;
        var_v0_31 = var_s1 * 2;
    }
    if (*((arg1 * 4) + (((((((var_v0_31 + var_s1) * 4) - var_s1) * 0x10) - var_s1) * 8) + &D_801176B4)) & 0x2000) {
        var_v1_8 = 0x1A;
        if (D_80158654 > 0x1A) {
            var_v1_8 = D_80158654;
        }
        D_80158654 = var_v1_8;
    }
}

