#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s16 func_80096658(u8 *arg0) {
    s16 var_a1;
    s32 var_v0;
    u8 *var_a0;
    register u8 temp_v0 __asm__("$20");

    var_a0 = arg0;
    var_a1 = 1;
    temp_v0 = *var_a0;
    if (temp_v0 != 0) {
        var_v0 = temp_v0 << 0x18;
        do {
            if ((var_v0 >> 0x18) == 0x5F) {
                *var_a0 = 0;
                var_a1 += 1;
            }
            var_a0 += 1;
            var_v0 = *var_a0 << 0x18;
        } while ((s8) *var_a0 != 0);
    }
    return var_a1;
}

