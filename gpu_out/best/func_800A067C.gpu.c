#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8002E7F4(s16, M2C_UNK);                /* extern */
M2C_UNK func_8002FE8C(M2C_UNK);                     /* extern */
M2C_UNK func_80046774();                            /* extern */
M2C_UNK func_8005EE8C(s16, s16, s16);               /* extern */
M2C_UNK func_8006A658(M2C_UNK);                     /* extern */
M2C_UNK func_8006A864();                            /* extern */
s32 func_8007E6AC(s16);                             /* extern */
M2C_UNK func_80081214(s16, s32, M2C_UNK);           /* extern */
s32 func_80089878(s16, s16);                        /* extern */
s32 func_80089980(s16, s16, s32, M2C_UNK, s32);     /* extern */
M2C_UNK func_8009CF78(M2C_UNK *);                   /* extern */
M2C_UNK func_8009D0CC(M2C_UNK);                     /* extern */
M2C_UNK func_8009F58C();                            /* extern */
s32 func_8009F8E4();                                /* extern */
M2C_UNK func_8009F980();                            /* extern */
M2C_UNK func_800A0020(s32, M2C_UNK);                /* extern */
M2C_UNK func_800A05D4(s16, s16);                    /* extern */
M2C_UNK func_800A20AC();                            /* extern */
s32 func_800A2C7C(s32, M2C_UNK);                    /* extern */
s32 func_800A2CD0(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_800A74AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_800CEE9C(s16, s16, s16, s16);              /* extern */
M2C_UNK func_800D0798();                            /* extern */
M2C_UNK func_800D7D74();                            /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BC;
extern M2C_UNK D_8010D6C2;
extern M2C_UNK D_8010D6C3;
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_8011A268;
extern s16 D_8011A280;
extern s16 D_8011A282;
extern s32 D_8011ACB4;
extern s32 D_8011ACBC;
extern M2C_UNK D_8011E72C;
extern s32 D_80122AAC;
extern s32 D_80158500;
extern s8 D_80158872;
extern s8 D_80158874;
extern u16 D_80158886;
extern u16 D_80158888;
extern s32 D_801589CC;
extern s32 D_801589D8;
extern s32 D_801589EC;
extern s32 D_801589F4;
extern s32 D_80158A7C;
extern M2C_UNK (*D_80158A80)(M2C_UNK, s32);
extern s32 D_801593AC;

void func_800A067C(s16 arg0) {
    s16 var_s0;
    s16 var_s1;
    register s32 var_s1_2 __asm__("$21");
    s32 var_s1_3;
    u16 var_s1_4;
    register s16 var_s2 __asm__("$24");
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    register s16 temp_v0_9 __asm__("$17");
    s32 temp_v1_3;
    register s16 var_a1 __asm__("$16");
    s32 var_a1_2;
    u8 var_s0_2;
    s32 var_s0_3;
    register u8 var_s3 __asm__("$18");
    register s32 var_v0 __asm__("$22");
    register s32 var_v0_2 __asm__("$22");
    u8 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    u8 temp_v1;
    u8 temp_v1_2;

    var_s3 = -1;
    if (D_80158500 != 0) {
        if ((arg0 == 0xD2) || (arg0 == 0xD0)) {
            if (D_80122AAC == 0) {
                func_800D7D74();
            }
        } else {
            func_800D0798();
        }
    } else if ((arg0 != 0x100) && (arg0 != 0)) {
        func_8009F58C();
        switch (arg0) {                             /* switch 1; irregular */
        case 0xD2:                                  /* switch 1 */
            if (func_8009F8E4() != 0) {
                func_8009F980();
                goto block_24;
            }
            if (D_80122AAC == 0) {
                func_800D7D74();
                goto block_24;
            }
            var_v0 = arg0 << 0x10;
            if (D_8011ACBC == 1) {
                func_8006A658(0);
            default:                                /* switch 1 */
block_24:
                var_v0 = arg0 << 0x10;
                if (D_8011ACBC == 1) {
                    var_s3 = -1;
                    if (((arg0 == 0xA4) | (arg0 == 0xA7) | (arg0 == 0xA1)) != 0) {
                        func_800A74AC(0x5E, 0, 0, 0);
                        temp_v0 = D_801589D8 - 1;
                        D_801589D8 = temp_v0;
                        if (temp_v0 < 0) {
                            D_801589D8 = 7;
                        }
                    } else if (((arg0 == 0xA6) | (arg0 == 0xA9) | (arg0 == 0xA3)) != 0) {
                        func_800A74AC(0x5E, 0, 0, 0);
                        temp_v0_2 = D_801589D8 + 1;
                        D_801589D8 = temp_v0_2;
                        if (temp_v0_2 >= 8) {
                            D_801589D8 = 0;
                        }
                    } else {
                        switch (arg0) {             /* switch 2; irregular */
                        case 0xD0:                  /* switch 2 */
                            var_s3 = D_801589D8;
                            break;
                        case 0x36:                  /* switch 2 */
                            if (D_801589EC == 1) {
                                D_801589EC = 0;
                            } else {
                                D_801589EC = 1;
                            }
                            break;
                        case 0xD2:                  /* switch 2 */
                            func_8006A658(0);
                            D_80158872 = 1;
                            func_800A20AC();
                            break;
                        case 0xA5:                  /* switch 2 */
                            var_s0 = -1;
                            var_s1 = 0;
                            if (M2C_FIELD(&D_8011A268, s16 *, 0) != 0) {
                                do {
                                    if (func_8007E6AC(var_s1) != 0) {
                                        var_s0 = var_s1;
                                    }
                                    var_s1 += 1;
                                } while (var_s1 != M2C_FIELD(&D_8011A268, s16 *, 0));
                            }
                            if (var_s0 == -1) {
                                var_s1_2 = 0;
                                if (D_8011A280 > 0) {
                                    do {
                                        if (func_8007E6AC(var_s1_2) != 0) {
                                            var_s0 = var_s1_2;
                                        }
                                        var_s1_2 += 1;
                                    } while (var_s1_2 < D_8011A280);
                                }
                            }
                            var_s1_3 = var_s0;
                            if (var_s1_3 >= 0) {
                                M2C_FIELD(&D_8011A268, s16 *, 0) = var_s1_3;
                                temp_v1 = *(&D_8010D6C3 + (var_s1_3 * 0x1A));
                                if (((u32) (temp_v1 - 1) >= 2U) && (((s8) temp_v1 == -1) || ((s8) temp_v1 >= 0xB))) {
                                    D_80158874 = 1;
                                    func_8009D0CC();
                                    var_s0_2 = var_s1_3 * 0x1A;
                                    *(&D_8010D6C2 + var_s0_2) = 0;
                                    D_80158886 = *(&D_8010D6B4 + var_s0_2);
                                    D_80158888 = *(&D_8010D6B6 + var_s0_2);
                                    func_8002FE8C(1);
                                    D_8011ACBC = 0;
                                    goto block_140;
                                }
                            }
                            break;
                        case 0x35:                  /* switch 2 */
                            var_s1_3 = M2C_FIELD(&D_8011A268, s16 *, 0) + 1;
                            if (var_s1_3 < M2C_FIELD(&D_8011A268, s16 *, 0x18)) {
loop_56:
                                if (func_8007E6AC(var_s1_3) == 0) {
                                    var_s1_3 += 1;
                                    if (var_s1_3 < D_8011A280) {
                                        goto loop_56;
                                    }
                                }
                                if (var_s1_3 >= D_8011A280) {
                                    goto block_59;
                                }
                            } else {
block_59:
                                var_s1_3 = 0;
                                if (D_8011A280 > 0) {
loop_60:
                                    if (func_8007E6AC(var_s1_3) == 0) {
                                        var_s1_3 += 1;
                                        if (var_s1_3 < D_8011A280) {
                                            goto loop_60;
                                        }
                                    }
                                }
                            }
                            if (var_s1_3 >= 0) {
                                M2C_FIELD(&D_8011A268, s16 *, 0) = var_s1_3;
                                temp_v1_2 = *(&D_8010D6C3 + (var_s1_3 * 0x1A));
                                if (((u32) (temp_v1_2 - 1) >= 2U) && (((s8) temp_v1_2 == -1) || ((s8) temp_v1_2 >= 0xB))) {
                                    D_80158874 = 1;
                                    func_8009D0CC();
                                    var_s0_2 = var_s1_3 * 0x1A;
                                    *(&D_8010D6C2 + var_s0_2) = 0;
                                    D_80158886 = *(&D_8010D6B4 + var_s0_2);
                                    D_80158888 = *(&D_8010D6B6 + var_s0_2);
                                    func_8002FE8C(1);
                                    D_8011ACBC = 0;
                                    goto block_140;
                                }
                            }
                            break;
                        default:                    /* switch 2 */
                            if ((u32) ((arg0 - 0x33) & 0xFFFF) < 2U) {
                                D_80158874 = 0;
                                func_8009D0CC(0x5E);
                                func_8006A658(0);
                                goto block_100;
                            }
                            break;
                        }
                    }
                } else {
                    goto block_69;
                }
            } else {
block_69:
                temp_v1_3 = var_v0 >> 0x10;
                switch (temp_v1_3) {                /* switch 3; irregular */
                case 0xA8:                          /* switch 3 */
                    var_s3 = 7;
                    break;
                case 0xA9:                          /* switch 3 */
                    var_s3 = 0;
                    break;
                case 0xA6:                          /* switch 3 */
                    var_s3 = 1;
                    break;
                case 0xA3:                          /* switch 3 */
                    var_s3 = 2;
                    break;
                case 0xA2:                          /* switch 3 */
                    var_s3 = 3;
                    break;
                case 0xA1:                          /* switch 3 */
                    var_s3 = 4;
                    break;
                case 0xA4:                          /* switch 3 */
                    var_s3 = 5;
                    break;
                case 0xA7:                          /* switch 3 */
                    var_s3 = 6;
                    break;
                case 0x34:                          /* switch 3 */
block_100:
                    temp_v0_3 = func_80089878((s16) D_80158886, (s16) D_80158888);
                    var_a1 = -1;
                    if (temp_v0_3 == -1) {
                        temp_v0_4 = func_80089980((s16) D_80158886, (s16) D_80158888, D_8011ACB4, -1, D_8011ACB4);
                        if (temp_v0_4 >= 0) {
                            var_v0_2 = temp_v0_4 * 0xB;
                            goto block_130;
                        }
                    } else {
                        var_v1 = 0;
                        if (temp_v0_3 > 0) {
                            var_v0_3 = 0 * 2;
                            do {
                                if (*(&D_80113ED8 + ((((var_v0_3 + var_v1) * 4) - var_v1) * 8)) == D_8011ACB4) {
                                    var_a1 = var_v1;
                                }
                                var_v1 += 1;
                                var_v0_3 = var_v1 * 2;
                            } while (var_v1 < temp_v0_3);
                        }
                        if (var_a1 == -1) {
                            var_v1_2 = D_8011A282 - 1;
                            var_v0_4 = var_v1_2 * 2;
                            if (var_v1_2 >= 0) {
loop_111:
                                if (*(&D_80113ED8 + ((((var_v0_4 + var_v1_2) * 4) - var_v1_2) * 8)) != D_8011ACB4) {
                                    var_v1_2 -= 1;
                                    var_v0_4 = var_v1_2 * 2;
                                    if (var_v1_2 < 0) {

                                    } else {
                                        goto loop_111;
                                    }
                                } else {
block_118:
                                    var_a1 = var_v1_2;
                                }
                            }
                        }
block_128:
                        if (var_a1 >= 0) {
                            var_v0_2 = var_a1 * 0xB;
block_130:
                            temp_v0_5 = var_v0_2 * 8;
                            func_800A05D4(*(&D_80113ED0 + temp_v0_5), *(&D_80113ED2 + temp_v0_5));
                        }
                    }
                    break;
                case 0x33:                          /* switch 3 */
                    temp_v0_6 = func_80089878((s16) D_80158886, (s16) D_80158888);
                    var_v1_3 = temp_v0_6 + 1;
                    if (temp_v0_6 == -1) {
                        temp_v0_7 = func_80089980((s16) D_80158886, (s16) D_80158888, D_8011ACB4, -1, D_8011ACB4);
                        if (temp_v0_7 >= 0) {
                            var_v0_2 = temp_v0_7 * 0xB;
                            goto block_130;
                        }
                    } else {
                        var_a1 = -1;
                        if (var_v1_3 < D_8011A282) {
                            var_v0_5 = var_v1_3 * 2;
loop_121:
                            if (*(&D_80113ED8 + ((((var_v0_5 + var_v1_3) * 4) - var_v1_3) * 8)) != D_8011ACB4) {
                                var_v1_3 += 1;
                                var_v0_5 = var_v1_3 * 2;
                                if (var_v1_3 < D_8011A282) {
                                    goto loop_121;
                                }
                            } else {
                                var_a1 = var_v1_3;
                            }
                        }
                        if (var_a1 == -1) {
                            var_v1_2 = 0;
                            if (temp_v0_6 > 0) {
                                var_v0_6 = 0 * 2;
loop_126:
                                if (*(&D_80113ED8 + ((((var_v0_6 + var_v1_2) * 4) - var_v1_2) * 8)) != D_8011ACB4) {
                                    var_v1_2 += 1;
                                    var_v0_6 = var_v1_2 * 2;
                                    if (var_v1_2 < temp_v0_6) {
                                        goto loop_126;
                                    }
                                } else {
                                    goto block_118;
                                }
                            }
                        }
                        goto block_128;
                    }
                    break;
                case 0xA5:                          /* switch 3 */
                    var_s2 = -1;
                    if (func_8009F8E4() == 0) {
                        var_s0_3 = 0x270F;
                        var_s1_4 = 0;
loop_133:
                        if ((var_s1_4 < D_8011A280) && ((func_8007E6AC(var_s1_4) == 0) || (temp_v0_8 = var_s1_4 * 0x1A, temp_v0_9 = func_800CEE9C((s16) D_80158886, (s16) D_80158888, *(&D_8010D6B4 + temp_v0_8), *(&D_8010D6B6 + temp_v0_8)), ((temp_v0_9 < var_s0_3) == 0)) || (var_s0_3 = temp_v0_9, var_s2 = var_s1_4, (var_s0_3 != 0)))) {
                            var_s1_4 += 1;
                            goto loop_133;
                        }
                        var_s1_3 = var_s2;
                        if (var_s2 >= 0) {
                            M2C_FIELD(&D_8011A268, s16 *, 0) = var_s1_3;
                            var_s0_2 = var_s1_3 * 0x1A;
                            *(&D_8010D6C2 + var_s0_2) = 0;
                            D_80158886 = *(&D_8010D6B4 + var_s0_2);
                            D_80158888 = *(&D_8010D6B6 + var_s0_2);
                            func_8002FE8C(1);
block_140:
                            func_8006A864();
                            if (*(&D_8010D6BC + var_s0_2) == 0) {
                                func_8002E7F4(var_s1_3, 0);
                            }
                            func_80046774();
                        }
                    }
                    break;
                case 0x36:                          /* switch 3 */
                    D_801589EC = D_801589EC == 0;
                    break;
                case 0xD2:                          /* switch 3 */
                    if (func_8009F8E4() == 0) {
                        func_800A20AC();
                    }
                    break;
                case 0xD0:                          /* switch 3 */
                    if (func_8009F8E4() != 0) {
                        D_80158874 = 0;
                        func_8009CF78(&D_8011E72C);
                        func_8005EE8C(M2C_FIELD(&D_8011A268, s16 *, 0), (s16) D_80158886, (s16) D_80158888);
                        D_801589CC = 0;
                    }
                    break;
                }
            }
            break;
        case 0x400:                                 /* switch 1 */
            if ((func_8009F8E4() == 0) && (D_80158A80 != NULL)) {
                if (D_8011ACBC == 1) {
                    var_a1_2 = func_800A2CD0(D_80158A7C, 0x401, 0);
                } else {
                    var_a1_2 = func_800A2C7C(D_80158A7C, 0x401);
                }
                if (var_a1_2 >= 0) {
                    D_80158A80(0, var_a1_2);
                }
            }
            goto block_24;
        }
        if (var_s3 >= 0) {
            temp_s0 = D_8011ACBC;
            if (temp_s0 == 1) {
                func_80081214(M2C_FIELD(&D_8011A268, s16 *, 0), var_s3, 3);
                D_801593AC = temp_s0;
            } else {
                func_800A0020(var_s3, 1);
            }
            if (D_801589F4 != 0) {
                func_80104794(D_801589F4);
                D_801589F4 = 0;
            }
        }
    }
}

