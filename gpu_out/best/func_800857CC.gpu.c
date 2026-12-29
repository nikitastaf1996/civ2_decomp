#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8011C308;

void func_800857CC(s32 arg0, s32 arg1, s32 arg2, s16 arg3, s16 arg4, s32 arg5) {
    register s32 var_a2 __asm__("$24");
    s32 var_v1;
    s8 *var_a0;
    s8 *var_a1;

    var_a0 = arg0 + (((arg1 + (arg2 * D_8011C308)) * 6) & 0xFFFF);
    var_a2 = 0;
    if (arg4 > 0) {
        do {
            var_a1 = var_a0;
            var_v1 = 0;
            if (arg3 > 0) {
                do {
                    *var_a1 = (s8) arg5;
                    var_v1 += 1;
                    var_a1 += 6;
                } while (var_v1 < arg3);
            }
            var_a2 += 1;
            var_a0 += D_8011C308 * 6;
        } while (var_a2 < arg4);
    }
}

