#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_80117906;

s32 func_80035314(s32 arg0, s32 arg1) {
    s32 temp_lo;
    s32 var_a2;
    register s32 var_a0 __asm__("$4");
    register s32 var_a1 __asm__("$5");
    s32 var_v1;
    u8 *temp_v1b;
    s32 temp_v0;

    var_a2 = 0;
    temp_v0 = arg0 * 0x578;
    temp_v1b = &D_80117906;
    var_a0 = *(temp_v0 + temp_v1b + arg1);
    var_a1 = 3;
loop_1:
    var_v1 = 5;
    if ((s32) var_a0 < 5) {
        var_v1 = var_a0;
    }
    temp_lo = var_v1 * var_a1;
    var_a0 -= var_v1;
    var_a1 -= 1;
    var_a2 += temp_lo;
    if ((var_a0 != 0) && (var_a1 > 0)) {
        goto loop_1;
    }
    return var_a2;
}
