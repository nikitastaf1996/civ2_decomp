#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CEC2C(s32 arg0) {
    s32 var_a1;
    s32 var_v1;

    var_a1 = 0;
    var_v1 = 0;
    do {
        if (arg0 & 1) {
            var_a1 += 1;
        }
        var_v1 += 1;
        arg0 >>= 1;
    } while (var_v1 < 8);
    return var_a1;
}
