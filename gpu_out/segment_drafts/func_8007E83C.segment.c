#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8007E6AC(s32);                             /* extern */
s32 func_800CEE9C(s16, s16, s16, s16);              /* extern */
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6B8;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern s16 D_8011A268;
extern s8 D_8011A26F;
extern s16 D_8011A280;
extern s32 D_8011ACB4;
extern s16 D_80158886;
extern s16 D_80158888;
extern s32 D_8015896C;

s32 func_8007E83C(s32 arg0) {
    register s16 var_s5 __asm__("$21");
    register s16 var_s6 __asm__("$22");
    register s16 var_s7 __asm__("$20");
    register s32 temp_a1 __asm__("$17");
    register s32 temp_s1 __asm__("$17");
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;
    register s32 var_s0 __asm__("$16");
    s32 var_s0_2;
    register s32 var_s2 __asm__("$18");
    s32 var_s3;
    register s32 var_s4 __asm__("$20");
    s32 var_v0;

    var_s4 = 0x270F;
    var_s3 = -1;
    var_s7 = D_80158886;
    var_s5 = D_80158888;
    var_s6 = -1;
    if ((arg0 >= 0) && (arg0 < D_8011A280)) {
        if (*(&D_8010D6BB + (arg0 * 0x1A)) == D_8015896C) {
            var_v0 = arg0 * 2;
            if (D_8011ACB4 == 0) {
                var_s2 = 0;
            } else {
                goto block_6;
            }
        } else {
            var_v0 = arg0 * 2;
            if (D_8011A26F != 0) {
block_6:
                temp_v0 = (((var_v0 + arg0) * 4) + arg0) * 2;
                var_s7 = *(&D_8010D6B4 + temp_v0);
                var_s5 = *(&D_8010D6B6 + temp_v0);
                var_s6 = D_8011A268;
            }
            goto block_7;
        }
    } else {
block_7:
        var_s2 = 0;
    }
loop_9:
    var_s0 = 0;
    if (D_8011A280 > 0) {
        do {
            if (func_8007E6AC(var_s0) != 0) {
                temp_s1 = var_s0 * 0x1A;
                if (!(*(&D_8010D6B8 + temp_s1) & 0x4000)) {
                    temp_a1 = func_800CEE9C(var_s7, var_s5, *(&D_8010D6B4 + temp_s1), *(&D_8010D6B6 + temp_s1)) * 2;
                    var_a0 = temp_a1 + 1;
                    if (*(&D_8010D285 + (*(&D_8010D6BA + temp_s1) * 0x14)) != 2) {
                        var_a0 = temp_a1;
                    }
                    if (var_a0 < var_s4) {
                        var_s4 = var_a0;
                        goto block_18;
                    }
                    if ((var_a0 == var_s4) && (var_s0 == D_8011A268)) {
block_18:
                        var_s3 = var_s0;
                    }
                }
            }
            var_s0 += 1;
        } while (var_s0 < D_8011A280);
    }
    if (var_s3 < 0) {
        var_s0_2 = 0;
        if (D_8011A280 > 0) {
            do {
                if ((var_s2 != 0) || (var_s0_2 != var_s6)) {
                    temp_v0_2 = var_s0_2 * 0x1A;
                    *(&D_8010D6B8 + temp_v0_2) = *(&D_8010D6B8 + temp_v0_2) & ~0x4000;
                }
                var_s0_2 += 1;
            } while (var_s0_2 < D_8011A280);
        }
        var_s2 += 1;
        if (var_s2 < 3) {
            goto loop_9;
        }
    }
    return var_s3;
}

