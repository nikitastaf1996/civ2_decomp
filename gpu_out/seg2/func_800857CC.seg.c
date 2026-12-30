#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8011C308;

void func_800857CC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_sp[4];
    s32 var_a2;
    s32 var_v1;
    s8 *var_a0;
    s8 *var_a1;
    s16 *temp_t2;

    var_a0 = arg0 + (((arg1 + (arg2 * D_8011C308)) * 6) & 0xFFFF);
    var_a2 = 0;
    if (arg4 > 0) {
        temp_t2 = &D_8011C308;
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
            var_a0 += *temp_t2 * 6;
            var_a2 += 1;
        } while (var_a2 < arg4);
    }
}
