#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80029DA0(s32, M2C_UNK, s32);               /* extern */
s32 func_8007B334(s32);                             /* extern */
s32 func_8007B6FC(s32);                             /* extern */
s32 func_8007B798(s32);                             /* extern */
s32 func_80089878(s16, s16);                        /* extern */
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
s32 func_80098354(s16, s16);                        /* extern */
extern M2C_UNK D_8010D280;
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D28A;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern u16 D_8011A250;
extern s32 D_801585D4;
extern s32 D_801585D8;

s32 func_8002A26C(s32 arg0, s32 arg1) {
    s16 temp_s0;
    s16 temp_s1;
    s32 temp_a0;
    register s32 temp_a0_2 __asm__("$24");
    s32 temp_v0;
    register s32 var_s0 __asm__("$23");
    register s32 var_s1 __asm__("$17");
    register s32 var_s3 __asm__("$19");
    register s32 var_s7 __asm__("$20");
    register s32 var_v0 __asm__("$18");
    s16 var_v0_2;
    s32 var_v0_3;
    u32 var_v0_4;
    register M2C_UNK var_s2 __asm__("$18");
    var_s2 = arg1;
    var_s3 = arg0;

    var_s7 = 0;
    if (var_s3 >= 0) {
        temp_v0 = var_s3 * 0x1A;
        temp_s0 = *(&D_8010D6B4 + temp_v0);
        temp_s1 = *(&D_8010D6B6 + temp_v0);
        D_801585D8 = func_80098354(temp_s0, temp_s1) & 0xFF;
        D_801585D4 = func_80089878(temp_s0, temp_s1);
        var_s1 = func_8007B798(var_s3);
        if (var_s1 >= 0) {
            do {
                if ((D_801585D8 != 0xA) || (*(&D_8010D285 + (*(&D_8010D6BA + (var_s1 * 0x1A)) * 0x14)) != 0)) {
                    var_s0 = func_80029DA0(var_s1, 0, var_s2);
                    var_v0 = var_s1 * 2;
                    if (D_8011A250 & 0x10) {
                        var_s0 = (s32) (var_s0 * func_8007B334(var_s1)) / (s8) *(&D_8010D28A + (*(&D_8010D6BA + (var_s1 * 0x1A)) * 0x14));
                        var_v0 = var_s1 * 2;
                    }
                    if (*(&D_8010D280 + (*(&D_8010D6BA + ((((var_v0 + var_s1) * 4) + var_s1) * 2)) * 0x14)) & 0x400) {
                        var_s0 += 1;
                    }
                    if (*(&D_8010D280 + (*(&D_8010D6BA + (var_s1 * 0x1A)) * 0x14)) & 0x2000) {
                        if (var_s2 != -1) {
                            temp_a0 = *(&D_8010D6BA + (var_s2 * 0x1A)) * 0x14;
                            var_v0_2 = var_s1 * 2;
                            if (*(&D_8010D285 + temp_a0) == 1) {
                                if (*(&D_8010D280 + temp_a0) & 0x1000) {
                                    var_s0 *= 5;
                                } else {
                                    var_s0 *= 3;
                                }
                                goto block_16;
                            }
                        } else {
                            var_s0 += 1;
                            goto block_16;
                        }
                    } else {
block_16:
                        var_v0_2 = var_s1 * 2;
                    }
                    if ((*(&D_8010D280 + (*(&D_8010D6BA + ((((var_v0_2 + var_s1) * 4) + var_s1) * 2)) * 0x14)) & 0x10) && (var_s2 != -1)) {
                        temp_a0_2 = *(&D_8010D6BA + (var_s2 * 0x1A)) * 0x14;
                        var_v0_3 = var_s1 * 2;
                        if (*(&D_8010D285 + temp_a0_2) == 1) {
                            var_v0_3 = var_s1 * 2;
                            if (*(&D_8010D280 + temp_a0_2) & 0x10) {
                                var_s0 *= 2;
                                goto block_22;
                            }
                        }
                    } else {
block_22:
                        var_v0_3 = var_s1 * 2;
                    }
                    if ((*(&D_8010D285 + (*(&D_8010D6BA + ((((var_v0_3 + var_s1) * 4) + var_s1) * 2)) * 0x14)) == 2) && (D_801585D4 >= 0)) {
                        if (var_s2 != -1) {
                            var_v0_4 = (u32) var_s0 >> 0x1F;
                            if ((*(&D_8010D285 + (*(&D_8010D6BA + (var_s2 * 0x1A)) * 0x14)) == 1) && (var_v0_4 = (u32) var_s0 >> 0x1F, (func_80089B20(D_801585D4, 0x1B) == 0))) {
                                var_s0 *= 2;
                            } else {
                                goto block_30;
                            }
                        } else {
                            var_v0_4 = (u32) var_s0 >> 0x1F;
block_30:
                            var_s0 = (s32) (var_s0 + var_v0_4) >> 1;
                        }
                    }
                    if (var_s0 >= var_s7) {
                        var_s7 = var_s0;
                        var_s3 = var_s1;
                    }
                }
                var_s1 = func_8007B6FC(var_s1);
            } while (var_s1 >= 0);
        }
    }
    return var_s3;
}

