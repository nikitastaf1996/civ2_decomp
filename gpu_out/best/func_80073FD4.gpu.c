#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8002FE7C(M2C_UNK);                     /* extern */
s32 func_8004C5E0(s32, s8, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_8004C9A0();                            /* extern */
s32 func_80072A28(s8, s32);                         /* extern */
M2C_UNK func_800735DC(s8);                          /* extern */
M2C_UNK func_80073924(s8, s32);                     /* extern */
M2C_UNK func_80073D2C(s8);                          /* extern */
M2C_UNK func_80073EC8(M2C_UNK *, s32, s32 *, s32 *); /* extern */
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
M2C_UNK func_80089BA4(s32, M2C_UNK, M2C_UNK);       /* extern */
s32 func_80094DC8(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK *func_80095174(s8);                         /* extern */
M2C_UNK func_800A7050(M2C_UNK, s32);                /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C78(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800B1DA4(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800B20E4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B24EC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B24F4(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B7D48(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800B8AD0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6B34(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C7C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6D94(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800CEF1C(s32, s32 *, u8 *);            /* extern */
s32 func_800DEF04(s32, M2C_UNK);                    /* extern */
s8 func_800DEFB0(M2C_UNK);                          /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK D_80010D1C;
extern M2C_UNK D_80010D28;
extern M2C_UNK D_8010C2A0;
extern M2C_UNK D_8010C2A5;
extern M2C_UNK D_8010C2A8;
extern M2C_UNK D_8010C2A9;
extern M2C_UNK D_8010C2AA;
extern u8 D_8010C5F5;
extern M2C_UNK D_8010D064;
extern M2C_UNK D_8010D06A;
extern u8 D_8010D078;
extern s32 D_8010D1BC;
extern M2C_UNK D_8010D27C;
extern M2C_UNK D_8010D28F;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80117690;
extern M2C_UNK D_80117694;
extern M2C_UNK D_8011769C;
extern M2C_UNK D_801176A2;
extern M2C_UNK D_801176A3;
extern M2C_UNK D_801176B4;
extern M2C_UNK D_801176EC;
extern s32 D_8011A254;
extern s16 D_8011A262;
extern u8 D_8011A271;
extern u8 D_8011A274;
extern u8 D_8011A275;
extern s16 D_8011A282;
extern M2C_UNK D_8011A288;
extern M2C_UNK D_8011A2E5;
extern M2C_UNK D_8011A342;
extern u8 D_8011A5CC;
extern M2C_UNK D_8011A72C;
extern s32 D_8011ACB4;
extern M2C_UNK D_8011FD48;
extern s32 D_8011FF28;
extern M2C_UNK D_80121340;
extern M2C_UNK D_80131638;
extern M2C_UNK D_80131760;
extern M2C_UNK D_80133CF4;
extern s32 D_80158634;
extern M2C_UNK D_80158788;
extern M2C_UNK D_80158790;
extern M2C_UNK D_80158798;
extern M2C_UNK D_80158EF0;

void func_80073FD4(s8 arg0, s32 arg1, s8 arg2) {
    M2C_UNK sp28;
    s32 sp2C8;
    u8 sp2CC;
    s32 sp2D0;
    s32 sp2D4;
    s16 temp_s0_2;
    s32 temp_a0_2;
    s32 temp_s0;
    s32 temp_s0_3;
    u16 temp_s1;
    s32 temp_s6;
    s32 temp_v0;
    s32 temp_v0_2;
    register s32 temp_v0_3 __asm__("$16");
    register s32 temp_v0_4 __asm__("$17");
    s32 temp_v0_5;
    register s32 temp_v1 __asm__("$20");
    s32 temp_v1_2;
    s8 temp_v1_3;
    s32 var_a1;
    s16 var_s0;
    u16 var_s0_2;
    u16 var_s0_3;
    s32 var_s0_4;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    register s16 var_s3 __asm__("$19");
    register s32 var_s6 __asm__("$22");
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    register s16 var_v1 __asm__("$19");
    s8 temp_v0_6;
    register s8 var_a0 __asm__("$21");
    s8 var_s0_5;
    s8 var_v1_2;
    u8 *temp_a0;
    register M2C_UNK var_s4 __asm__("$20");
    var_s4 = arg2;

    var_s6 = 0;
    func_800B16B4(&sp28, 0x2000);
    temp_v1 = arg0 * 0x578;
    if (*(&D_8011769C + temp_v1) == arg1) {
        *(&D_8011769C + temp_v1) = -1;
    }
    if ((arg1 != 0x59) && (arg1 < 0x5D)) {
        func_800CEF1C(arg1, &sp2C8, &sp2CC);
        temp_v0 = arg0 * 0x578;
        temp_a0 = temp_v0 + &D_801176EC + sp2C8;
        *temp_a0 |= sp2CC;
        *(temp_v0 + (&D_801176EC + 0x1A) + arg1) = var_s4;
        if (*(&D_8011A2E5 + arg1) == 0) {
            var_s6 = 1;
        }
        *(&D_8011A2E5 + arg1) = *(&D_8011A2E5 + arg1) | (1 << arg0);
    } else {
        temp_v0_2 = arg0 * 0x578;
        *(&D_801176A3 + temp_v0_2) = *(&D_801176A3 + temp_v0_2) + 1;
    }
    if (D_8011A262 != 0) {
        temp_v0_3 = arg0 * 0x578;
        *(&D_801176A2 + temp_v0_3) = *(&D_801176A2 + temp_v0_3) + 1;
        if (arg0 == D_8011ACB4) {
            if (var_s4 >= 0) {
                if (var_s4 == arg0) {
                    if (D_8011A254 & 0x80000) {
                        goto block_14;
                    }
                    goto block_23;
                }
block_14:
                if (arg0 != D_8011ACB4) {
                    goto block_15;
                }
                goto block_46;
            }
            goto block_23;
        }
block_15:
        var_s0 = 0;
        if ((*((arg0 * 4) + ((D_8011ACB4 * 0x578) + &D_801176B4)) & 0x80) || (func_800DEF04(D_8011ACB4, 0x18) != 0) || (func_800DEF04(D_8011ACB4, 9) != 0)) {
            var_s0 = 1;
        }
        if (((var_s0 != 0) || (*((arg0 * 4) + ((D_8011ACB4 * 0x578) + &D_801176B4)) & 8) || (D_8011A271 != 0)) && (((s32) D_8011A274 >> arg0) & 1)) {
block_23:
            func_800B1C78(&sp28, 0, 0, 0, 0);
            func_800B20E4(&sp28, 0x140);
            func_800C6B2C(&D_80121340);
            func_800E1E64(&D_80121340, &D_80158788);
            func_800E1E64(&D_80121340, func_80095174(arg0));
            func_800C6B34(&D_80121340);
            if (var_s4 != 0) {
                func_800E1E64(&D_80121340, &D_80010D1C);
                func_800C6D94(&D_80121340, *(&D_8010C2A0 + (arg1 * 0x10)));
                func_800E1E64(&D_80121340, &D_80158790);
                if (var_s4 != arg0) {
                    func_800B1DA4(&sp28, &D_80121340);
                    func_800C6B2C(&D_80121340);
                    if (var_s4 < 0) {
                        var_a1 = D_8010D1BC;
                        goto block_29;
                    }
                    func_800E1E64(&D_80121340, &D_80158798);
                    func_800E1E64(&D_80121340, func_80095174(var_s4));
                }
            } else {
                func_800E1E64(&D_80121340, &D_80010D28);
                var_a1 = *(&D_8010C2A0 + (arg1 * 0x10));
block_29:
                func_800C6D94(&D_80121340, var_a1);
            }
            func_800B1DA4(&sp28, &D_80121340);
            temp_a0_2 = arg1 * 0x10;
            if (D_80158634 == 0) {
                func_800B24F4(&sp28, (*(&D_8010C2A8 + temp_a0_2) * 0x250) + ((*(&D_8010C2A9 + temp_a0_2) * 0x94) + &D_80133CF4), 0, 0);
                func_800B24EC(&sp28, 8);
            }
            sp2D4 = 0;
            sp2D0 = 0;
            func_800C6B2C(&D_80121340);
            var_s0_2 = 0;
            if (arg0 == D_8011ACB4) {
                if (!(((s32) D_8011A275 >> arg0) & 1)) {
                    var_s0_2 = 0;
                    goto block_35;
                }
            } else {
block_35:
                var_v1 = 0 * 8;
                do {
                    if (*(&D_8010D06A + var_v1) == arg1) {
                        func_80073EC8(&sp28, *(&D_8010D064 + var_v1), &sp2D0, &sp2D4);
                    }
                    var_s0_2 += 1;
                    var_v1 = var_s0_2 * 8;
                } while (var_s0_2 < 0x43);
                var_s0_3 = 0;
                var_v0 = 0 * 4;
                do {
                    temp_v1_2 = (var_v0 + var_s0_3) * 4;
                    if (*(&D_8010D28F + temp_v1_2) == arg1) {
                        func_80073EC8(&sp28, *(&D_8010D27C + temp_v1_2), &sp2D0, &sp2D4);
                    }
                    var_s0_3 += 1;
                    var_v0 = var_s0_3 * 4;
                } while (var_s0_3 < 0x36);
                if (sp2D0 != 0) {
                    func_800C6C7C(&D_80121340);
                    func_800B1DA4(&sp28, &D_80121340);
                }
            }
            func_800B7D48(&sp28, 0);
        } else {
block_46:
            var_s1 = 0;
            if (!(((s32) D_8011A275 >> arg0) & 1) && (var_s6 != 0) && ((func_80094DC8(0, 2) << 0x10) == 0)) {
                temp_v1_3 = *((D_8011ACB4 * 4) + ((arg0 * 0x578) + &D_801176B4));
                if ((temp_v1_3 & 1) && !(temp_v1_3 & 8) && !(*((arg0 * 4) + ((D_8011ACB4 * 0x578) + &D_801176B4)) & 0x80) && (func_800DEF04(D_8011ACB4, 0x18) == 0)) {
                    var_s1 = func_800DEF04(D_8011ACB4, 9) == 0;
                }
            }
            if (var_s1 != 0) {
                if (func_8004C5E0(D_8011ACB4, arg0, -1, -1) != 0) {
                    func_800E1E94(&D_8011FD48, func_80095174(arg0));
                    func_800AB2AC(2, *(&D_8010C2A0 + (arg1 * 0x10)));
                    func_800B8AD0(&D_80158EF0, 0xBF19, 0, 0, 0, 0, 0);
                }
                func_8004C9A0();
            }
        }
        if ((arg0 == D_8011ACB4) && (var_s4 != 0)) {
            if (D_80158634 == 0) {
                if (D_8011A254 & 0x80000) {
                    func_800A7050(0x801, arg1);
                }
            }
            func_80073924(arg0, arg1);
        }
        var_v1_2 = 0x35;
        if (D_8010C5F5 == 0) {
            var_v0_2 = 0x35 * 0x10;
loop_67:
            var_v1_2 = *(&D_8010C2AA + var_v0_2);
            if (var_v1_2 >= 0) {
                var_v0_2 = var_v1_2 * 0x10;
                if (*(&D_8010C2A5 + (var_v1_2 * 0x10)) == 0) {
                    goto loop_67;
                }
            }
        }
        var_s0_4 = 0;
        if ((arg1 == 0x23) || (arg1 == var_v1_2)) {
            var_s1_2 = 0;
            if (D_8011A282 > 0) {
                var_v0_3 = 0 * 2;
                do {
                    if (*(&D_80113ED8 + ((((var_v0_3 + var_s0_4) * 4) - var_s0_4) * 8)) == (arg0 & 0xFF)) {
                        if (func_80089B20(var_s0_4, 2) != 0) {
                            var_s1_2 += 1;
                        }
                        func_80089BA4(var_s0_4, 2, 0);
                    }
                    var_s0_4 += 1;
                    var_v0_3 = var_s0_4 * 2;
                } while (var_s0_4 < D_8011A282);
            }
            if (var_s1_2 != 0) {
                temp_s1 = var_s1_2 * (D_8010D078 * D_8011A5CC);
                temp_s0 = arg1 * 0x10;
                if (((s32) D_8011A275 >> arg0) & 1) {
                    func_800AB2AC(0, *(&D_8010C2A0 + temp_s0));
                    D_8011FF28 = temp_s1;
                    func_800B80B0(&sp28, &D_80158EF0, 0x456B, 0, 0, 0, 0, 0, 0);
                    if (D_80158634 == 0) {
                        func_800B24F4(&sp28, (*(&D_8010C2A8 + temp_s0) * 0x250) + ((*(&D_8010C2A9 + temp_s0) * 0x94) + &D_80133CF4), 0, 0);
                        func_800B24F4(&sp28, &D_80131760, 0, 0);
                        func_800B24EC(&sp28, 8);
                    }
                    func_800B7D48(&sp28, 0);
                }
                temp_v0_4 = arg0 * 0x578;
                *(&D_80117694 + temp_v0_4) = temp_s1 + *(&D_80117694 + temp_v0_4);
                if (arg0 == D_8011ACB4) {
                    func_8002FE7C(1);
                }
            }
        }
        if (var_s6 != 0) {
            if ((arg1 == 0x3C) && ((temp_v0_5 = arg0 * 0x578, *(&D_80117690 + temp_v0_5) = *(&D_80117690 + temp_v0_5) | 0x20, (arg0 != D_8011ACB4)) || (var_s4 != 0))) {
                func_80073D2C(arg0);
            }
            *(&D_8011A288 + arg1) = *(&D_8011A288 + arg1) | arg0;
            var_s3 = 0;
            temp_s6 = arg1 * 0x10;
loop_91:
            if (var_s3 < 0x1C) {
                if (*(&D_8011A72C + var_s3) == arg1) {
                    temp_s0_2 = *((var_s3 * 2) + &D_8011A342);
                    if (temp_s0_2 >= 0) {
                        temp_s0_3 = var_s3 + 0x27;
                        if (((s32) M2C_FIELD(&D_8011A342, u8 *, -0xCD) >> *(&D_80113ED8 + (temp_s0_2 * 0x58))) & 1) {
                            func_800AB2AC(0, *(&D_8010C2A0 + temp_s6));
                            func_800AB2AC(1, *(&D_8010D064 + (temp_s0_3 * 8)));
                            func_800B80B0(&sp28, &D_80158EF0, 0xDF9D, 0, 0, 0, 0, 0, 0);
                            if (D_80158634 == 0) {
                                func_800B24F4(&sp28, (*(&D_8010C2A8 + temp_s6) * 0x250) + ((*(&D_8010C2A9 + temp_s6) * 0x94) + &D_80133CF4), 0, 0);
                                func_800B24F4(&sp28, (temp_s0_3 * 0x94) + &D_80131638, 0, 0);
                                func_800B24EC(&sp28, 8);
                            }
                            func_800B7D48(&sp28, 0);
                        }
                    }
                }
                var_s3 += 1;
                goto loop_91;
            }
        }
        func_800735DC(arg0);
        temp_v0_6 = func_800DEFB0(4);
        if (temp_v0_6 > 0) {
            if (func_80072A28(temp_v0_6, arg1) == 0) {
                var_s1_3 = 0;
                var_s0_5 = 1;
                var_a0 = 1;
                do {
                    if (func_80072A28(var_a0, arg1) != 0) {
                        var_s1_3 += 1;
                    }
                    var_s0_5 += 1;
                    var_a0 = var_s0_5;
                } while (var_s0_5 < 8);
                if (var_s1_3 >= 2) {
                    func_80073FD4(temp_v0_6, arg1, -2);
                }
            }
        }
    }
    func_800B1C28(&sp28, 2);
}

