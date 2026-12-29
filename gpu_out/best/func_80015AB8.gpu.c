#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800158A8(s8, M2C_UNK, s32, s32);       /* extern */
M2C_UNK func_80015A14(s8, s32, s32);                /* extern */
s32 func_80072A28(s8, M2C_UNK);                     /* extern */
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
u8 *func_800982F4(s32, s32);                        /* extern */
s32 func_80098354(s32, s32);                        /* extern */
M2C_UNK func_80098440(s32, s32, s8);                /* extern */
M2C_UNK func_80098564(s32, s32, s8);                /* extern */
s32 func_800985A4(s32, s32);                        /* extern */
s32 func_8009893C(s32, s32);                        /* extern */
s32 func_80098A7C(s32, s32);                        /* extern */
s32 func_800CEC5C(s32);                             /* extern */
s32 func_800DEEC4(M2C_UNK);                         /* extern */
extern M2C_UNK D_8010C874;
extern M2C_UNK D_8010C87A;
extern M2C_UNK D_8010C87B;
extern M2C_UNK D_80117690;
extern M2C_UNK D_801176A7;
extern M2C_UNK D_80117A4A;
extern M2C_UNK D_80117A52;
extern M2C_UNK D_80117A54;
extern M2C_UNK D_8011AC3C;
extern M2C_UNK D_8011AC6C;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern s32 D_801584FC;
extern s32 D_80158500;
extern s32 D_80158514;
extern s32 D_801585BC;
extern s32 D_801585C0;
extern s32 D_801585C4;
extern s32 D_80158860;
extern void *D_80158864;

s32 func_80015AB8(s32 arg0, s32 arg1) {
    register u32 temp_s2 __asm__("$23");
    register s32 temp_s3 __asm__("$21");
    register s32 temp_s4 __asm__("$22");
    register s32 temp_s5 __asm__("$24");
    s32 temp_v0;
    s32 temp_v0_2;
    u32 temp_v0_3;
    s16 var_v0_2;
    s32 var_v0_3;
    register s32 var_v0_4 __asm__("$17");
    register s16 var_v0_5 __asm__("$18");
    register u16 var_v0_6 __asm__("$20");
    s16 var_v1;
    register s8 temp_s1 __asm__("$19");
    s8 var_s0;
    u16 var_v0;
    u8 temp_v1;
    void *temp_a0;
    register M2C_UNK var_s6 __asm__("$22");
    var_s6 = arg1;

    temp_s1 = M2C_FIELD(D_80158864, s8 *, 8);
    temp_s3 = func_800CEC5C(M2C_FIELD(D_80158864, s16 *, 0) + *(&D_8011AC3C + arg0));
    temp_s2 = M2C_FIELD(D_80158864, s16 *, 2) + *(&D_8011AC6C + arg0);
    var_v1 = 0;
    if ((temp_s2 >= 0) && (temp_s2 < D_8011C30A) && (temp_s3 >= 0)) {
        var_v1 = temp_s3 < D_8011C308;
    }
    var_v0 = 0;
    if (var_v1 != 0) {
        if (D_801584FC != 0) {
            func_80098564(temp_s3, temp_s2, temp_s1);
            if (func_8009893C(temp_s3, temp_s2) < 0) {
                func_80098440(temp_s3, temp_s2, temp_s1);
            }
        }
        temp_s4 = func_80098354(temp_s3, temp_s2) & 0xFF;
        var_s0 = *(((temp_s4 + (func_80098A7C(temp_s3, temp_s2) * 0xB)) * 0x14) + &D_8010C874 + var_s6);
        temp_s5 = func_800985A4(temp_s3, temp_s2);
        if (temp_s4 != 0xA) {
            switch (var_s6) {                         /* irregular */
            case 0:
                if (temp_s5 & 6) {
                    var_s0 += *(&D_8010C87A + (temp_s4 * 0x14));
                    if (func_80089B20(D_80158860, 0x18) != 0) {
                        if (temp_s5 & 0xA) {
                            var_s0 += var_s0 >> 1;
                        } else {
                            goto block_20;
                        }
                    }
                } else {
block_20:
                    func_800158A8(temp_s1, 0, temp_s3, temp_s2);
                }
                break;
            case 1:
                if ((temp_s5 & 0xC) != 8) {
                    if (temp_s5 & 2) {
                        var_v0_2 = temp_s5 & 0xC;
                        if (*(&D_8010C87A + (temp_s4 * 0x14)) == 0) {
                            goto block_24;
                        }
                        goto block_26;
                    }
                    var_v0_2 = temp_s5 & 0xC;
block_26:
                    if (var_v0_2 == 0) {
                        func_800158A8(temp_s1, 1, temp_s3, temp_s2);
                    }
                } else {
block_24:
                    var_s0 += *(&D_8010C87B + (temp_s4 * 0x14));
                }
                if ((temp_s4 == 2) && !((((u32) ((temp_s3 * 7) + (((s32) (temp_s2 + temp_s3) >> 1) * 0xB)) >> 1) ^ 1) & 1)) {
                    var_s0 = 0;
                }
                if (arg0 == 0x14) {
                    if (var_s0 == 0) {
                        var_s0 = 1;
                    }
                }
                break;
            case 2:
                if (*func_800982F4(temp_s3, temp_s2) & 0x80) {
                    var_s0 += 1;
                }
                temp_v0 = temp_s4 < 3;
                if (temp_s5 & 0x12) {
                    if ((temp_v0 != 0) || (var_s0 != 0)) {
                        var_s0 += 1;
                        goto block_44;
                    }
                } else if ((temp_v0 != 0) || (var_s0 != 0)) {
                    func_80015A14(temp_s1, temp_s3, temp_s2);
block_44:
                    if (var_s0 != 0) {
                        goto block_53;
                    }
                }
                break;
            }
        } else {
            if ((var_s6 == 0) && (func_80089B20(D_80158860, 0x1E) != 0)) {
                var_s0 += 1;
            }
            if ((var_s6 == 1) && (func_80089B20(D_80158860, 0x1F) != 0)) {
                var_s0 += 1;
            }
            if (var_s6 == 2) {
block_53:
                if (func_800DEEC4(2) == D_80158860) {
                    var_s0 += 1;
                }
            }
        }
        var_v0_3 = var_s0 < 3;
        if (var_s6 == 1) {
            if (func_800DEEC4(8) == D_80158860) {
                var_s0 += 1;
            }
            var_v0_3 = var_s0 < 3;
            if (var_s6 == 1) {
                var_v0_4 = var_s0 >> 1;
                if ((temp_s5 & 0x20) || ((temp_s5 & 2) && (var_v0_4 = var_s0 >> 1, (func_80072A28(temp_s1, 0x43) != 0)))) {
                    var_s0 += var_v0_4;
                    goto block_68;
                }
                var_v0_3 = var_s0 < 3;
                if (!(temp_s5 & 0x22)) {
                    if ((func_80072A28(temp_s1, 0x43) != 0) && (temp_s4 != 0xA)) {
                        func_80015A14(temp_s1, temp_s3, temp_s2);
                    }
block_68:
                    var_v0_3 = var_s0 < 3;
                }
            }
        }
        if ((var_v0_3 == 0) && !(M2C_FIELD(D_80158864, s32 *, 4) & 2)) {
            if (D_80158500 != 0) {
                temp_v0_2 = temp_s1 * 0x578;
                *(&D_80117A4A + temp_v0_2) = *(&D_80117A4A + temp_v0_2) - 1;
            }
            if ((u8) *(&D_801176A7 + (temp_s1 * 0x578)) < 2U) {
                var_s0 -= 1;
            }
        }
        if (var_s0 != 0) {
            var_v0_5 = temp_s5 & 0x80;
            if (var_s6 == 2) {
                if (D_80158500 != 0) {
                    temp_v0_3 = temp_s1 * 0x578;
                    temp_a0 = temp_v0_3 + &D_80117690;
                    M2C_FIELD(temp_a0, s16 *, 0x3C2) = (s16) (*(&D_80117A52 + temp_v0_3) + 1);
                    M2C_FIELD(temp_a0, s16 *, 0x3C4) = (s16) (*(&D_80117A54 + temp_v0_3) + 1);
                }
                temp_v1 = *(&D_801176A7 + (temp_s1 * 0x578));
                var_v0_6 = (s32) temp_v1 < 2;
                if (!(M2C_FIELD(D_80158864, s32 *, 4) & 2)) {
                    var_v0_6 = (s32) temp_v1 < 5;
                }
                if ((var_v0_6 ^ 1) != 0) {
                    var_s0 += 1;
                }
                goto block_84;
            }
        } else {
block_84:
            var_v0_5 = temp_s5 & 0x80;
            if (var_s6 == 2) {
                var_v0_5 = temp_s5 & 0x80;
                if (temp_s5 & 0x12) {
                    if (func_80089B20(D_80158860, 0x19) != 0) {
                        var_s0 += var_s0 / 2;
                    }
                    var_v0_5 = temp_s5 & 0x80;
                }
            }
        }
        var_v0 = var_s0;
        if (var_v0_5 != 0) {
            D_801585C4 += 1;
            D_80158514 = 1;
            D_801585BC = temp_s3;
            D_801585C0 = temp_s2;
            var_v0 = (s8) ((s32) (var_s0 + 1) >> 1);
        }
        if (var_v0 < 0) {
            var_v0 = 0;
        }
    }
    return (s32) var_v0;
}

