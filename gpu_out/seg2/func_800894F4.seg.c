#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s8 D_80113ED9;

s32 func_800894F4(s32 arg0) {
    s32 var_a1;
    s32 var_a1_2;
    s32 var_a1_3;
    s32 var_v1;
    s32 temp_v0;
    s32 temp_v1;
    register s32 temp_v0_2 __asm__("$2");
    s32 temp_a2;

    var_a1_3 = 0;
    var_v1 = 1;
    temp_v0_2 = arg0 * 2;
    temp_a2 = temp_v0_2;
    if (*(&D_80113ED9 + (((temp_v0_2 + arg0) << 2) - arg0) * 8) > 0) {
        do {
            var_a1_3 += var_v1;
            var_v1 += 1;
        } while (*(&D_80113ED9 + (((temp_a2 + arg0) << 2) - arg0) * 8) >= var_v1);
        temp_v1 = var_a1_3 - var_v1;
    }
    temp_v1 = var_a1_3;
    var_a1_3 = temp_v1;
    temp_v0 = 1;
    if (temp_v0 < var_a1_3) {
        var_a1_3 = temp_v1;
    } else {
        var_a1_3 = 1;
    }
    return var_a1_3;
}

