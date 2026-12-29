#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CEE38(s8 arg0, s32 arg1) {
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;

    var_v0_2 = arg0;
    if (arg0 <= 0) {
        var_v0_2 = ~arg0 + 1;
    }
    var_v0 = arg1;
    if (arg1 <= 0) {
        var_v0 = ~arg1 + 1;
    }
    temp_v1 = (s32) (var_v0_2 + var_v0) >> 1;
    if (var_v0 < var_v0_2) {
        return var_v0_2 - ((s32) ((temp_v1 - var_v0) + 1) >> 1);
    }
    return var_v0 - ((s32) ((temp_v1 - var_v0_2) + 1) >> 1);
}

