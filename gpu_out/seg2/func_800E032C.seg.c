#include "common.h"
#include "m2c_macros.h"
void *memcpy();
register u32 var_s6 __asm__("$22");
register s32 var_s7 __asm__("$23");
register u32 *var_a0 __asm__("$4");
register s32 var_zero __asm__("$0");

s32 func_800E032C(u32 *arg0) {
    register s32 var_v0 __asm__("$2");
    var_a0 = arg0;
    var_v0 = var_s6 & 1;
    var_s7 -= 1;
    var_s6 >>= 1;
    if (var_s7 == 0) {
        var_s6 = *var_a0;
        var_a0++;
        var_s7 = 0x20;
    }
    return var_v0;
}
