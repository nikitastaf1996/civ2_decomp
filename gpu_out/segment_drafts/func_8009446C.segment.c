#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800E1EF4(u8);                              /* extern */

s32 func_8009446C(u8 *arg0) {
    s32 temp_v1;
    register s32 var_s1 __asm__("$16");
    s32 var_v0;
    register s8 *var_s0_2 __asm__("$16");
    u8 *var_s0;
    register u8 temp_v0 __asm__("$16");
    u8 var_a0;
    s32 temp_v0_c1;
    var_s0 = arg0;

    var_s1 = 0;
    temp_v0 = *var_s0;
    temp_v0_c1 = temp_v0;
    var_a0 = temp_v0_c1;
    if (temp_v0_c1 != 0) {
loop_1:
        var_s0 += 1;
        temp_v1 = func_800E1EF4(var_a0) & 0xFF;
        if ((u32) (temp_v1 - 0x30) < 2U) {
            var_s1 = (var_s1 * 2) - 0x30 + temp_v1;
            goto block_7;
        }
        var_v0 = (u32)(var_s1);
        if (*var_s0 != 0) {
            var_s0_2 = var_s0 + 1;
            do {
                var_s0_2 += 1;
            } while (*var_s0_2 != 0);
            var_s0 = var_s0_2 - 1;
block_7:
            var_a0 = *var_s0;
            if ((s8) *var_s0 == 0) {
                goto block_8;
            }
            goto loop_1;
        }
    } else {
block_8:
        var_v0 = var_s1;
    }
    return var_v0;
}

