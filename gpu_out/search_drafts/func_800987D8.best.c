#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80098540();                                /* extern */
s32 func_80098744(s32, M2C_UNK);                    /* extern */

s32 func_800987D8(s32 arg0, M2C_UNK arg1) {
    s32 temp_a0;
    s32 temp_v0;
    s32 var_v0;
    s32 var_v1;

    temp_v0 = (s8)(func_80098540());
    var_v0 = temp_v0;
    if (temp_v0 == 0) {
        var_v1 = (u16)(func_80098744(arg0, arg1));
        temp_a0 = var_v1;
        if (var_v1 != 0) {
            var_v1 = 8;
            if (var_v1 > 8) {
                var_v1 = temp_a0;
            }
        }
        var_v0 = var_v1;
    }
    return var_v0;
}

