#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s16 func_80096658(u8 *arg0) {
    s16 var_a1;
    s32 var_v0;
    u8 *var_a0;
    register s32 temp_v0 __asm__("$3");
    u8 temp_t;
    s8 temp_v1;
    s32 temp_a2;
    u8 dummy[8];

    var_a0 = arg0;
    var_a1 = 1;
    temp_t = *var_a0;
    temp_v0 = temp_t;
    if (temp_t != 0) {
        temp_a2 = 0x5F;
        var_v0 = temp_v0 << 0x18;
        do {
            if ((var_v0 >> 0x18) == temp_a2) {
                *var_a0 = 0;
                var_a1 += 1;
            }
            var_a0 += 1;
            temp_v0 = *var_a0;
            temp_v1 = *(s8 *) var_a0;
            if (temp_v1 == 0) {
                break;
            }
            var_v0 = temp_v0 << 0x18;
        } while (1);
    }
    return var_a1;
}
