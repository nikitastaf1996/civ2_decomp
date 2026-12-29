#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CEB2C(u8 *arg0, u8 *arg1, s16 arg2) {
    s32 var_a3;
    s32 var_v0;
    u8 *var_a0;
    u8 *var_a1;
    u8 var_a2;
    s8 var_v1;
    s32 var_v0_c1;

    var_a0 = arg0;
    var_a1 = arg1;
    var_a3 = 0;
    if ((arg2 << 0x10) > 0) {
loop_2:
        var_v1 = *var_a0;
        var_a2 = *var_a1;
        if ((u32) (var_v1 - 0x61) < 0x1AU) {
            var_v1 -= 0x20;
        }
        if ((u32) ((var_a2 - 0x61) & 0xFF) < 0x1AU) {
            var_a2 -= 0x20;
        }
        var_v0 = arg2 << 0x10;
        if ((var_v1 & 0xFF) == (var_a2 & 0xFF)) {
            var_a0 += 1;
            var_a3 += 1;
            var_a1 += 1;
            if (var_a3 >= arg2) {
                var_v0 = arg2 << 0x10;
    var_v0_c1 = var_v0;
            } else {
                goto loop_2;
            }
        }
        if (var_a3 >= (var_v0_c1 >> 0x10)) {
            goto block_10;
        }
        return *var_a0 - *var_a1;
    }
block_10:
    return 0;
}

