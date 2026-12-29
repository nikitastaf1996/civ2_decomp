#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800E0350(u32 *arg0) {
    s16 temp_s7;
    register s32 var_v0 __asm__("$19");

    var_v0 = saved_reg_s6 & 0xFF;
    temp_s7 = saved_reg_s7 - 8;
    if (temp_s7 == 0) {
        return var_v0;
    }
    if (temp_s7 < 0) {
        var_v0 = (var_v0 | (*arg0 << (8 - -temp_s7))) & 0xFF;
    }
    return var_v0;
}

