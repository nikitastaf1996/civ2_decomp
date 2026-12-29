#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800E03AC(u32 *arg0) {
    u16 temp_s7;
    s32 var_v0;

    var_v0 = saved_reg_s6 & 0xFFF;
    temp_s7 = saved_reg_s7 - 0xC;
    if (temp_s7 == 0) {
        return var_v0;
    }
    if (temp_s7 < 0) {
        var_v0 = (var_v0 | (*arg0 << (0xC - -temp_s7))) & 0xFFF;
    }
    return var_v0;
}

