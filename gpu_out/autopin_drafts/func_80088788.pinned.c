#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800983DC(s32, s32);                        /* extern */
s32 func_80098494(s32, s32);                        /* extern */
s32 func_800CEC5C(s32);                             /* extern */
extern s16 D_8011C308;
extern s16 D_8011C30A;

s32 func_80088788(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s3;
    s32 var_s2;
    s32 var_v0;
    s32 var_v1;
    register M2C_UNK var_s4 __asm__("$20");
    register M2C_UNK var_s7 __asm__("$23");
    var_s4 = arg1;
    var_s7 = arg3;

    var_s2 = 0;
loop_1:
    var_v0 = -1;
    if (var_s2 < 2) {
        temp_s1 = func_800CEC5C(arg0 + var_s2);
        temp_s0 = var_s4 + var_s2;
        var_v1 = 0;
        if ((temp_s0 >= 0) && (temp_s0 < D_8011C30A) && (temp_s1 >= 0)) {
            var_v1 = temp_s1 < D_8011C308;
        }
        if (var_v1 != 0) {
            var_s2 += 1;
            if (func_800983DC(temp_s1, temp_s0) == arg4) {
                temp_s3 = func_80098494(temp_s1, temp_s0);
                *arg2 = temp_s1;
                *var_s7 = temp_s0;
                var_v0 = temp_s3;
            } else {
                goto loop_1;
            }
        } else {
            var_s2 += 1;
            goto loop_1;
        }
    }
    return var_v0;
}

