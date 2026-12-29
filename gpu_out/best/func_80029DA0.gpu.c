#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80089878(s16, s16);                        /* extern */
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
u8 *func_800982F4(s16, s16);                        /* extern */
s32 func_80098354(s16, s16);                        /* extern */
s32 func_800985A4(s16, s16);                        /* extern */
s32 func_800DEF04(s8, M2C_UNK);                     /* extern */
extern M2C_UNK D_8010C873;
extern M2C_UNK D_8010D280;
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D289;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6B8;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6C3;
extern s32 D_801585D4;
extern s32 D_801585D8;
extern s32 D_801585DC;

s32 func_80029DA0(s32 arg0, s32 arg1, s32 arg2) {
    register s16 temp_s4 __asm__("$18");
    register s16 temp_s5 __asm__("$17");
    s32 temp_a0;
    s32 temp_a0_2;
    register u32 temp_s3 __asm__("$20");
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 var_lo;
    s32 var_s1;
    register s32 var_s3 __asm__("$23");
    s32 var_v0;
    s32 var_v0_2;
    s8 temp_a0_3;
    register s32 temp_s1 __asm__("$19");
    register M2C_UNK var_s2 __asm__("$16");
    var_s2 = arg2;

    temp_v0 = arg0 * 0x1A;
    temp_s5 = *(&D_8010D6B4 + temp_v0);
    temp_s4 = *(&D_8010D6B6 + temp_v0);
    if (arg1 != 0) {
        D_801585D8 = func_80098354(temp_s5, temp_s4) & 0xFF;
        D_801585D4 = func_80089878(temp_s5, temp_s4);
    }
    temp_s3 = *(&D_8010D289 + (*(&D_8010D6BA + (arg0 * 0x1A)) * 0x14)) * 4;
    temp_s1 = *(&D_8010C873 + (D_801585D8 * 0x14));
    if (*func_800982F4(temp_s5, temp_s4) & 0x80) {
        var_lo = temp_s3 * (temp_s1 + 1);
    } else {
        var_lo = temp_s3 * temp_s1;
    }
    var_s3 = var_lo;
    D_801585DC = 2;
    temp_a0 = arg0 * 0x1A;
    if (*(&D_8010D6C3 + temp_a0) == 2) {
        if (*(&D_8010D285 + (*(&D_8010D6BA + temp_a0) * 0x14)) == 0) {
            D_801585DC = 3;
        }
    }
    if (((func_800985A4(temp_s5, temp_s4) & 0x42) == 0x40) && ((var_s2 < 0) || ((temp_a0_2 = *(&D_8010D6BA + (var_s2 * 0x1A)) * 0x14, (*(&D_8010D285 + temp_a0_2) != 1)) && !(*(&D_8010D280 + temp_a0_2) & 0x40)))) {
        D_801585DC = 4;
    }
    if (D_801585D4 >= 0) {
        temp_v1 = *(&D_8010D6BA + (arg0 * 0x1A)) * 0x14;
        temp_a0_3 = *(&D_8010D285 + temp_v1);
        var_s1 = 0;
        if ((temp_a0_3 == 1) && (var_s2 >= 0) && (*(&D_8010D280 + temp_v1) & 0x10)) {
            temp_v1_2 = *(&D_8010D6BA + (var_s2 * 0x1A)) * 0x14;
            if (*(&D_8010D285 + temp_v1_2) == temp_a0_3) {
                temp_v1_3 = *(&D_8010D280 + temp_v1_2);
                if (!(temp_v1_3 & 0x1000)) {
                    if (temp_v1_3 & 0x10) {
                        var_v0 = D_801585DC * 2;
                    } else {
                        var_v0 = D_801585DC * 4;
                    }
                    goto block_34;
                }
            }
        }
        if ((func_80089B20(D_801585D4, 8) != 0) || (func_800DEF04(*(&D_8010D6BB + (arg0 * 0x1A)), 6) != 0)) {
            var_s1 = 1;
        }
        if ((var_s1 != 0) && (*(&D_8010D285 + (*(&D_8010D6BA + (arg0 * 0x1A)) * 0x14)) == 0)) {
            if ((var_s2 < 0) || ((temp_v1_4 = *(&D_8010D6BA + (var_s2 * 0x1A)) * 0x14, var_v0_2 = arg0 * 2, ((*(&D_8010D285 + temp_v1_4) == 0) != 0)) && (var_v0_2 = arg0 * 2, ((*(&D_8010D280 + temp_v1_4) & 0x40) == 0)))) {
                D_801585DC = 6;
                goto block_32;
            }
        } else {
            goto block_32;
        }
        goto block_33;
    }
block_32:
    var_v0_2 = arg0 * 2;
block_33:
    var_v0 = 2;
    if (*(&D_8010D285 + (*(&D_8010D6BA + ((((var_v0_2 + arg0) * 4) + arg0) * 2)) * 0x14)) != 0) {
block_34:
        D_801585DC = var_v0;
    }
    if (D_801585DC != 2) {
        var_s3 = (s32) (var_s3 * D_801585DC) >> 1;
    }
    if (*(&D_8010D6B8 + (arg0 * 0x1A)) & 0x2000) {
        var_s3 += var_s3 >> 1;
    }
    return var_s3;
}

