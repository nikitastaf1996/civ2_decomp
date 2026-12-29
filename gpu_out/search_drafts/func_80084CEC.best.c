#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800E1EF4(u8);                              /* extern */
extern M2C_UNK D_8013DAB9;

s32 func_80084CEC(u8 *arg0) {
    s32 temp_v1;
    register s32 var_s1 __asm__("$17");
    register s32 var_v0 __asm__("$17");
    s8 *var_s0_2;
    register u8 *var_s0 __asm__("$16");
    u8 temp_v0;
    u32 var_a0;
    u32 temp_v1_c1;
    var_s0 = (s32)(arg0);

    var_s1 = 0;
    temp_v0 = *var_s0;
    var_a0 = temp_v0;
    if (temp_v0 != 0) {
loop_1:
        var_s0 += 1;
        temp_v1 = func_800E1EF4(var_a0) & 0xFF;
    temp_v1_c1 = temp_v1;
        if (*(&D_8013DAB9 + (temp_v1_c1 & 0xFF)) & 4) {
            var_s1 = (s32)((var_s1 * 0x10) - 0x30 + temp_v1_c1);
            goto block_9;
        }
        if ((u32) (temp_v1_c1 - 0x41) < 6U) {
            var_s1 = (var_s1 * 0x10) - 0x37 + temp_v1_c1;
            goto block_9;
        }
        var_v0 = (u32)(var_s1);
        if (*var_s0 != 0) {
            var_s0_2 = var_s0 + 1;
            do {
                var_s0_2 += 1;
            } while (*var_s0_2 != 0);
            var_s0 = (s32)(var_s0_2 - 1);
block_9:
            var_a0 = *var_s0;
            if ((s8) *var_s0 == 0) {
                goto block_10;
            }
            goto loop_1;
        }
    } else {
block_10:
        var_v0 = var_s1;
    }
    return var_v0;
}

