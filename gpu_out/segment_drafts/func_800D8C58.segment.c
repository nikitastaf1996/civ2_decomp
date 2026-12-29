#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80072A28(s32, M2C_UNK);                    /* extern */

s32 func_800D8C58(s32 arg0) {
    s32 var_s1;
    s32 var_s1_2;
    register s32 var_v0_c1 __asm__("$16");
    register s32 var_v0 __asm__("$17");
    register M2C_UNK var_s0 __asm__("$16");
    var_s0 = arg0;

    var_s1 = 0;
    if (func_80072A28(var_s0, 0x18) != 0) {
        var_s1 = func_80072A28(var_s0, 5) != 0;
    }
    var_v0 = 3;
    if (var_s1 == 0) {
        var_v0 = 2;
        if (func_80072A28(var_s0, 0x25) == 0) {
            var_s1_2 = 0;
            if (func_80072A28(var_s0, 0x26) != 0) {
                var_s1_2 = func_80072A28(var_s0, 0x3C) != 0;
            }
            var_v0 = var_s1_2 != 0;
    var_v0_c1 = var_v0;
        }
    }
    return var_v0_c1;
}

