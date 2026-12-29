#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80016C38(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_80017528(M2C_UNK, void *);             /* extern */
M2C_UNK func_8001770C(s16, M2C_UNK, M2C_UNK);       /* extern */
s32 func_8006967C(s8, s16, s16, s16, s32);          /* extern */
s32 func_80072A28(s8, M2C_UNK);                     /* extern */
s32 func_8007B6FC(s32);                             /* extern */
s32 func_8007B810(s16, s16);                        /* extern */
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
M2C_UNK func_80089D20(s32);                         /* extern */
s32 func_800CEBD4(s32, M2C_UNK, s32);               /* extern */
s32 func_800DEEC4(M2C_UNK);                         /* extern */
s32 func_800DEF04(s8, M2C_UNK);                     /* extern */
extern M2C_UNK D_8010BA3C;
extern s32 D_8010BA44;
extern M2C_UNK D_8010BA54;
extern M2C_UNK D_8010D288;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113EF0;
extern M2C_UNK D_801176A7;
extern M2C_UNK D_801176FA;
extern u8 D_8011A272;
extern M2C_UNK D_8011A275;
extern u8 D_8011A5CF;
extern u8 D_8011A5D0;
extern s32 D_80158530;
extern s32 D_80158534;
extern s32 D_80158538;
extern u16 D_8015854C;
extern s32 D_80158550;
extern u16 D_80158554;
extern s32 D_80158558;
extern s32 D_80158564;
extern s32 D_80158568;
extern s32 D_8015856C;
extern s32 D_80158860;
extern void *D_80158864;

s32 func_80017F08(void) {
    s16 temp_s2;
    s16 temp_s5;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    register s32 temp_s0 __asm__("$16");
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_a0_3;
    s32 var_lo;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s0_6;
    s32 var_s0_7;
    s32 var_s0_8;
    s32 var_s0_9;
    s32 var_s1;
    s32 var_s1_2;
    register s32 var_s4 __asm__("$20");
    s32 var_s5;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s8 temp_a0_2;
    s8 temp_s3;
    s8 temp_s6;
    register M2C_UNK var_s0 __asm__("$16");

    temp_s3 = M2C_FIELD(D_80158864, s8 *, 8);
    D_80158558 = func_80016C38(D_8010BA44, 0, 0);
    if (*(&D_801176A7 + (temp_s3 * 0x578)) == 4) {
        D_80158558 = 0;
    }
    if (*(&D_801176A7 + (temp_s3 * 0x578)) == 6) {
        D_80158558 = 0;
    }
    M2C_FIELD(D_80158864, s16 *, 0x20) = (s16) ((u16) D_8010BA44 - (u16) D_80158558);
    var_s4 = 0;
    func_80089D20(D_80158860);
loop_5:
    if (var_s4 < M2C_FIELD(D_80158864, s8 *, 0x3E)) {
        temp_s2 = M2C_FIELD(((var_s4 * 2) + D_80158864), s16 *, 0x48);
        temp_v1 = temp_s2 * 0x58;
        var_s5 = (s32) (M2C_FIELD(D_80158864, s16 *, 0x20) + *(&D_80113EF0 + temp_v1) + 4) >> 3;
        temp_s6 = M2C_FIELD((D_80158864 + var_s4), s8 *, 0x45);
        var_s0 = func_8006967C(M2C_FIELD(D_80158864, s8 *, 8), M2C_FIELD(D_80158864, s16 *, 0), M2C_FIELD(D_80158864, s16 *, 2), *(&D_80113ED0 + temp_v1), (s32) *(&D_80113ED2 + temp_v1));
        var_s1 = 0;
        if (func_80089B20(D_80158860, 0x20) != 0) {
            var_s1 = func_80089B20((s32) temp_s2, 0x20) != 0;
        }
        temp_v1_2 = var_s0;
        if (var_s1 != 0) {
            var_s0 = 1;
            if (var_s0 > 1) {
                var_s0 = temp_v1_2;
            }
        }
        if (func_80089B20(D_80158860, 0x19) != 0) {
            var_s0 += 1;
        }
        if (var_s0 != 0) {
            var_s5 += (s32) (var_s5 * var_s0) >> 1;
        }
        if (temp_s6 < 0) {
            var_s5 = 0;
        }
        if (*(&D_80113ED8 + (temp_s2 * 0x58)) == temp_s3) {
            var_s5 = var_s5 >> 1;
        }
        *(&D_8010BA54 + (var_s4 * 4)) = var_s5;
        D_8010BA44 += var_s5;
        var_s4 += 1;
        goto loop_5;
    }
    D_80158558 = func_80016C38(D_8010BA44, 0, 1);
    if (*(&D_801176A7 + (temp_s3 * 0x578)) == 4) {
        D_80158558 = 0;
    }
    if (*(&D_801176A7 + (temp_s3 * 0x578)) == 6) {
        D_80158558 = 0;
    }
    temp_s5 = D_8010BA44 - D_80158558;
    func_8001770C(temp_s5, 0, 0);
    D_80158564 = 0;
    if (((s32) M2C_FIELD(&D_8011A275, u8 *, 0) >> temp_s3) & 1) {
        var_s0_2 = D_8011A5D0 - (M2C_FIELD(&D_8011A275, u8 *, -3) * 2);
        if (M2C_FIELD(&D_8011A275, u16 *, -0x1B) & 4) {
            var_s0_2 += 2;
        }
        temp_s0 = (s32) (var_s0_2 * (((u8) *(&D_801176A7 + (temp_s3 * 0x578)) >> 1) + 2)) / 2;
        var_s0_3 = 1;
        if (temp_s0 > 1) {
            var_s0_3 = temp_s0;
        }
        var_s1_2 = D_8011A5CF - D_8011A272;
        if ((var_s1_2 < 3) && (func_80089B20(D_80158860, 1) != 0) && (D_80158534 == 0) && (D_80158530 == 0)) {
            var_s1_2 = 2;
        }
        temp_a1 = M2C_FIELD(D_80158864, s8 *, 9) - (var_s1_2 - 1);
        D_80158568 = temp_a1;
        temp_a0 = temp_s3 * 0x578;
        if (*(&D_801176A7 + temp_a0) != 3) {
            var_v1 = ((s32) ((*(&D_801176FA + temp_a0) - var_s0_3) + ((s32) D_80158860 % var_s0_3)) / var_s0_3) + temp_a1;
            goto block_37;
        }
    } else {
        var_v1 = M2C_FIELD(D_80158864, s8 *, 9) - (D_8011A5CF - 4);
block_37:
        D_80158568 = var_v1;
    }
    D_8015856C = 0;
    temp_a0_2 = M2C_FIELD(D_80158864, s8 *, 9);
    if (temp_a0_2 < D_80158568) {
        D_8015856C = D_80158568 - temp_a0_2;
        D_80158568 = (s32) M2C_FIELD(D_80158864, s8 *, 9);
    }
    func_80017528(0, D_80158864);
    D_80158564 = (s32) D_80158550 >> 1;
    func_80017528(1);
    if (func_80089B20(D_80158860, 0xE) != 0) {
        D_80158568 -= 3;
        if (func_80072A28(temp_s3, 0x18) != 0) {
            D_80158568 -= 1;
        }
    }
    var_s0_4 = 0;
    if (func_80072A28(temp_s3, 0x37) != 0) {
        if ((func_80089B20(D_80158860, 0xB) != 0) || (func_800DEF04(temp_s3, 0xA) != 0)) {
            var_s0_4 = 1;
        }
        if (var_s0_4 != 0) {
            var_s0_5 = 3;
            if (func_80072A28(temp_s3, 0xF) != 0) {
                var_s0_5 = 2;
            }
            if (func_80072A28(temp_s3, 0x52) != 0) {
                var_v0 = D_80158568 - 1;
            } else {
                var_v0 = D_80158568;
            }
            D_80158568 = var_v0 - var_s0_5;
        }
    }
    var_s0_6 = 0;
    if (func_80089B20(D_80158860, 4) != 0) {
        if (func_80072A28(temp_s3, 0x38) != 0) {
            var_s0_6 = 1;
        }
        if (func_80072A28(temp_s3, 9) != 0) {
            var_s0_6 += 1;
        }
        if (func_800DEF04(temp_s3, 5) != 0) {
            var_s0_6 *= 2;
        }
        D_80158568 -= var_s0_6;
    }
    var_s0_7 = 0;
    if ((func_80089B20(D_80158860, 7) != 0) || (func_80089B20(D_80158860, 1) != 0)) {
        var_s0_7 = 1;
    }
    if ((var_s0_7 != 0) && (*(&D_801176A7 + (temp_s3 * 0x578)) == 6)) {
        D_80158564 += 1;
    }
    func_80017528(2);
    if (*(&D_801176A7 + (temp_s3 * 0x578)) == 4) {
        D_8015856C = 0;
        D_80158568 = 0;
    } else if ((u8) *(&D_801176A7 + (temp_s3 * 0x578)) < 5U) {
        D_80158538 = 0;
        var_a0 = func_8007B810(M2C_FIELD(D_80158864, s16 *, 0), M2C_FIELD(D_80158864, s16 *, 2));
        if (var_a0 >= 0) {
            var_v0_2 = var_a0 * 2;
            do {
                if (*(&D_8010D288 + (*(&D_8010D6BA + ((((var_v0_2 + var_a0) * 4) + var_a0) * 2)) * 0x14)) != 0) {
                    temp_a1_2 = D_80158538;
                    D_80158538 = temp_a1_2 + 1;
                    if (*(&D_801176A7 + (temp_s3 * 0x578)) == 3) {
                        D_80158538 = temp_a1_2 + 2;
                    }
                }
                var_a0 = func_8007B6FC(var_a0);
                var_v0_2 = var_a0 * 2;
            } while (var_a0 >= 0);
        }
        var_s0_8 = 3;
        if (*(&D_801176A7 + (temp_s3 * 0x578)) == 3) {
            var_s0_8 = 6;
        }
        var_a0_2 = var_s0_8;
        if (D_80158538 < var_s0_8) {
            var_a0_2 = D_80158538;
        }
        D_80158538 = var_a0_2;
        D_80158568 -= func_800CEBD4(var_a0_2, 0, D_80158568);
    } else {
        var_a0_3 = 0;
        if (func_800DEF04(temp_s3, 0x15) == 0) {
            var_a0_3 = 0;
            if (func_80089B20(D_80158860, 0x21) == 0) {
                var_a0_3 = 1;
            }
        }
        if (*(&D_801176A7 + (temp_s3 * 0x578)) == 6) {
            var_a0_3 += 1;
        }
        if (var_a0_3 != 0) {
            var_s0_9 = D_80158534;
            if (var_s0_9 != 0) {
                var_lo = var_s0_9 * var_a0_3;
                if (*(&D_801176A7 + (temp_s3 * 0x578)) == 5) {
                    var_s0_9 -= 1;
                    goto block_92;
                }
            } else {
block_92:
                var_lo = var_s0_9 * var_a0_3;
            }
            D_80158568 += var_lo;
        }
    }
    func_80017528(3);
    if (func_800DEF04(temp_s3, 1) != 0) {
        D_80158564 += 1;
        if (func_800DEEC4(1) == D_80158860) {
            D_80158564 += 2;
        }
    }
    if (func_800DEF04(temp_s3, 0x1B) != 0) {
        D_80158564 += 1;
    }
    if (func_800DEEC4(0xD) == D_80158860) {
        D_80158568 = 0;
    }
    if (func_800DEF04(temp_s3, 0xF) != 0) {
        D_80158568 -= 2;
    }
    func_80017528(4);
    M2C_FIELD(D_80158864, u16 *, 0x4E) = (u16) D_80158554;
    M2C_FIELD(D_80158864, u16 *, 0x50) = (u16) D_8015854C;
    M2C_FIELD(D_80158864, s16 *, 0x52) = temp_s5;
    M2C_FIELD(D_80158864, u8 *, 0x54) = (u8) M2C_FIELD(&D_8010BA3C, u8 *, 0);
    M2C_FIELD(D_80158864, u8 *, 0x55) = (u8) M2C_FIELD(&D_8010BA3C, u8 *, 4);
    M2C_FIELD(D_80158864, u8 *, 0x56) = (u8) D_80158564;
    M2C_FIELD(D_80158864, u8 *, 0x57) = (u8) D_80158568;
    return D_80158564 - D_80158568;
}

