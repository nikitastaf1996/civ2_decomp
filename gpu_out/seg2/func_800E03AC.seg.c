#include "common.h"
#include "m2c_macros.h"
void *memcpy();

register u32 var_s6 __asm__("$22");
register s32 var_s7 __asm__("$23");
register u32 *var_a0 __asm__("$4");
register s32 var_zero __asm__("$0");

s32 func_800E03AC(u32 *arg0) {
    register s32 var_v0 __asm__("$2");
    s32 var_v1;
    register s32 temp_t9 __asm__("$25");
    register s32 temp_t8 __asm__("$24");

    var_a0 = arg0;
    var_v0 = var_s6 & 0xFFF;
    var_s7 -= 0xC;
    var_s6 >>= 0xC;
    if (var_s7 == 0) {
        var_s6 = *var_a0;
        var_a0++;
        __asm__ volatile("jr $ra\n\taddiu $23,$zero,0x20");
    }
    var_v1 = var_s7 < var_zero;
    __asm__("" : "=r"(var_v1) : "0"(var_v1));
    if (var_v1 != 0) {
        var_s6 = *var_a0;
        var_a0++;
        var_s7 = -var_s7;
        temp_t9 = 0xC - var_s7;
        var_v1 = var_s6 << temp_t9;
        var_v0 = (var_v0 | var_v1) & 0xFFF;
        var_s6 >>= var_s7;
        temp_t8 = 0x20;
        var_s7 = temp_t8 - var_s7;
        return var_v0;
    }
    return var_v0;
}
