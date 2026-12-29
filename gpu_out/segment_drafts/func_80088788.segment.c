#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800983DC(s32, s32);                        /* extern */
s32 func_80098494(s32, s32);                        /* extern */
s32 func_800CEC5C(s32);                             /* extern */
extern s16 D_8011C308;
extern s16 D_8011C30A;

s32 func_80088788(s32 arg0, u32 arg1, s32 *arg2, s32 *arg3, u32 arg4) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s3 __asm__("$17");
    register s16 var_s2 __asm__("$18");
    register s32 var_v0 __asm__("$17");
    u32 var_v1;
    u32 var_v1_c1;

    var_s2 = 0;
loop_1:
    var_v0 = -1;
    if (var_s2 < 2) {
        temp_s1 = (u8)(func_800CEC5C(arg0 + var_s2));
        temp_s0 = (u32)(arg1 + var_s2);
        var_v1 = (s32)(0);
        if ((temp_s0 >= 0) && (temp_s0 < D_8011C30A) && (temp_s1 >= 0)) {
            var_v1 = temp_s1 < D_8011C308;
    var_v1_c1 = (s32)(var_v1);
        }
        if (var_v1_c1 != 0) {
            var_s2 += 1;
            if (func_800983DC(temp_s1, temp_s0) == arg4) {
                temp_s3 = (u8)(func_80098494(temp_s1, temp_s0));
                *arg2 = temp_s1;
                *arg3 = temp_s0;
                var_v0 = (s32)(temp_s3);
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

