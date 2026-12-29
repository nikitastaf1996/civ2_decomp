#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800C68A8(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4) {
    s32 temp_a2;
    s32 temp_lo;
    s32 temp_v0;
    s32 var_v0;
    register s32 var_v1 __asm__("$22");
    s8 var_v1_2;

    var_v1 = 1;
    if (arg1 > 1) {
        var_v1 = arg1;
    }
    var_v1_2 = 1;
    if (arg0 > 1) {
        var_v1_2 = arg0;
    }
    if (var_v1_2 == 1) {
        if (arg4 != NULL) {
            *arg4 = 0;
        }
        if (arg3 != NULL) {
            *arg3 = 1;
        }
        goto block_14;
    }
    temp_a2 = arg2 - var_v1;
    temp_v0 = var_v1_2 - 1;
    temp_lo = temp_a2 / temp_v0;
    if (arg4 != NULL) {
        *arg4 = temp_a2 % temp_v0;
    }
    if (arg3 != NULL) {
        *arg3 = var_v1_2;
    }
    if (temp_lo >= var_v1) {
block_14:
        return var_v1;
    }
    var_v0 = temp_lo;
    if (temp_lo <= 0) {
        if (arg4 != NULL) {
            *arg4 = 0;
        }
        if (arg3 != NULL) {
            *arg3 = (temp_a2 - var_v1) + 1;
        }
        var_v0 = 1;
    }
    return var_v0;
}

