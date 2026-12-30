#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80098848(s32, s32);                        /* extern */
s32 func_800988E8(s32, s32);                        /* extern */
s32 func_800CEC5C(s32);                             /* extern */
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern s16 D_8011C308;
extern s16 D_8011C30A;

s32 func_8007D464(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;
    s32 temp_s1;
    s32 var_s2;
    register s32 var_s3 __asm__("$19");
    register s32 var_v0 __asm__("$19");
    s32 var_v1;
    s32 var_v1_2;
    register M2C_UNK var_s4 __asm__("$20");
    register M2C_UNK var_s5 __asm__("$21");
    var_s5 = arg1;
    var_s4 = arg2;

    var_s3 = 0;
    var_v1 = 0;
    if ((var_s5 >= 0) && (var_s5 < D_8011C30A) && (arg0 >= 0)) {
        var_v1 = (u32)(arg0 < D_8011C308);
    }
    var_s2 = 0;
    if (var_v1 != 0) {
loop_5:
        if (var_s3 == 0) {
            var_v0 = (u32)(var_s3);
            if (var_s2 < 8) {
                temp_s1 = func_800CEC5C(arg0 + *(s8 *)((s8 *) &D_8011AC24 + var_s2));
                temp_s0 = var_s5 + *(s8 *)((s8 *) &D_8011AC30 + var_s2);
                var_v1_2 = 0;
                if ((temp_s0 >= 0) && (temp_s0 < D_8011C30A) && (temp_s1 >= 0)) {
                    var_v1_2 = temp_s1 < D_8011C308;
                }
                if (var_v1_2 != 0) {
                    var_s3 = func_800988E8(temp_s1, temp_s0) == var_s4;
                    if (func_80098848(temp_s1, temp_s0) == var_s4) {
                        var_s3 |= 1;
                    }
                }
                var_s2 += 1;
                goto loop_5;
            }
        } else {
            goto block_15;
        }
    } else {
block_15:
        __asm__ volatile("" ::: "memory");
        var_v0 = var_s3;
    }
    return var_v0;
}

