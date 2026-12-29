#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800CAF3C(void *, s32, s32, s32);       /* extern */

void func_800CAF9C(void *arg0, s32 arg1, s32 arg2) {
    u32 var_a1;
    s32 var_a3;
    u16 var_v0;
    void *temp_v1;

    var_a1 = -1;
    var_a3 = 0;
    if (M2C_FIELD(arg0, s32 *, 0xC80) > 0) {
        var_v0 = 0 * 0x10;
loop_2:
        temp_v1 = arg0 + var_v0;
        if ((M2C_FIELD(temp_v1, s32 *, 8) == arg2) && (M2C_FIELD(temp_v1, s32 *, 0xC) == arg1)) {
            var_a1 = var_a3;
        } else {
            var_a3 += 1;
            var_v0 = var_a3 * 0x10;
            if (var_a3 < M2C_FIELD(arg0, s32 *, 0xC80)) {
                goto loop_2;
            }
        }
    }
    if (var_a1 >= 0) {
        func_800CAF3C(arg0, var_a1, arg2, var_a3);
    }
}

