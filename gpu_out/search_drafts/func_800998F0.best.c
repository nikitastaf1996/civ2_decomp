#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80098354(s32, s32);                        /* extern */
s32 func_800CEC5C(s32);                             /* extern */
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_801589D4;

s32 func_800998F0(s32 arg0, u8 arg1) {
    s32 temp_a0;
    register s32 temp_a0_2 __asm__("$19");
    register s32 temp_a0_3 __asm__("$16");
    s32 temp_a1;
    register s32 temp_v0 __asm__("$22");
    s32 var_s0;
    register s32 var_s0_2 __asm__("$20");
    register s32 var_s1 __asm__("$16");
    s32 var_v1;
    s32 var_v1_2;
    register u32 var_v1_3 __asm__("$17");
    register M2C_UNK var_s3 __asm__("$19");
    register M2C_UNK var_s2 __asm__("$18");
    var_s3 = (u32)(arg0);
    var_s2 = arg1;

    var_s0 = 0;
    var_s1 = 0;
    do {
        *(&D_801589D4 + var_s0) = 0;
        var_s0 += 1;
    } while (var_s0 < 4);
    var_v1 = 0;
    if ((var_s2 >= 0) && (var_s2 < D_8011C30A) && (var_s3 >= 0)) {
        var_v1 = var_s3 < D_8011C308;
    }
    var_s0_2 = 0;
    if (var_v1 == 0) {
        return 0;
    }
loop_8:
    if (var_s0_2 < 8) {
        temp_a0 = (u16)(func_800CEC5C(var_s3 + (s8)(*(&D_8011AC24 + var_s0_2))));
        var_v1_2 = 0;
        temp_a1 = (s32)(var_s2 + *(&D_8011AC30 + var_s0_2));
        if ((temp_a1 >= 0) && (temp_a1 < D_8011C30A) && (temp_a0 >= 0)) {
            var_v1_2 = (s32)(temp_a0 < D_8011C308);
        }
        var_v1_3 = (s32)((var_v1_2 != 0) ? (u32)(func_80098354(temp_a0, temp_a1) & 0xFF) : 7 & 0xFF);
        if (var_v1_3 != 0xA) {
            var_s1 += 1;
            if (var_s0_2 & 1) {
                temp_a0_2 = (s32) ((var_s0_2 + 1) & 7) >> 1;
                *(&D_801589D4 + temp_a0_2) = *(&D_801589D4 + temp_a0_2) | 2;
                var_s0_2 = (s32)(var_s0_2 + 1);
            } else {
                temp_a0_3 = var_s0_2 >> 1;
                temp_v0 = (u32)((temp_a0_3 + 1) & 3);
                *(&D_801589D4 + temp_a0_3) = *(&D_801589D4 + temp_a0_3) | 4;
                *(&D_801589D4 + temp_v0) = *(&D_801589D4 + temp_v0) | 1;
                goto block_20;
            }
        } else {
block_20:
            var_s0_2 += 1;
        }
        goto loop_8;
    }
    return var_s1;
}

