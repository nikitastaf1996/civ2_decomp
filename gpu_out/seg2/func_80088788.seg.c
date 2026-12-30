#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800983DC(s32, s32);                        /* extern */
s32 func_80098494(s32, s32);                        /* extern */
s32 func_800CEC5C(s32);                             /* extern */
extern s16 D_8011C308;
extern s16 D_8011C30A;

s32 func_80088788(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3, s32 arg4) {
    register s32 var_s5 __asm__("$21");
    register s32 var_s4 __asm__("$20");
    register s32 *var_s6 __asm__("$22");
    register s32 *var_s7 __asm__("$23");
    s32 var_fp;
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 var_s2 __asm__("$18");
    register s32 var_s3 __asm__("$19");
    s32 var_v1;

    var_s5 = arg0;
    var_s4 = arg1;
    var_s6 = arg2;
    var_s7 = arg3;
    var_fp = arg4;
    var_s3 = -1;
    var_s2 = 0;
loop_1:
    if (var_s2 < 2) {
        temp_s1 = func_800CEC5C(var_s5 + var_s2);
        temp_s0 = var_s4 + var_s2;
        var_v1 = 0;
        if ((temp_s0 >= 0) && (temp_s0 < D_8011C30A) && (temp_s1 >= 0)) {
            var_v1 = temp_s1 < D_8011C308;
        }
        if (var_v1 != 0) {
            if (func_800983DC(temp_s1, temp_s0) == var_fp) {
                var_s3 = func_80098494(temp_s1, temp_s0);
                *var_s6 = temp_s1;
                *var_s7 = temp_s0;
                goto ret;
            }
            var_s2 += 1;
            goto loop_1;
        }
        var_s2 += 1;
        goto loop_1;
    }
ret:
    return var_s3;
}
