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
    s32 temp_8;

    temp_v0 = func_80098540();
    var_v1 = temp_v0;
    if (var_v1 != 0) {
        goto ret_1;
    }
    {
        var_v1 = func_80098744(arg0, arg1);
        temp_a0 = var_v1;
        if (var_v1 != 0) {
            temp_8 = 8;
            __asm__("" : "=r"(temp_8) : "0"(temp_8));
            temp_v0 = temp_8 < var_v1;
            var_v1 = 8;
            if (temp_v0 != 0) {
                var_v1 = temp_a0;
            }
        }
    }
ret_1:
    var_v0 = var_v1;
    return var_v0;
}
