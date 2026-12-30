#include "common.h"
#include "m2c_macros.h"
void *memcpy();
register u32 var_s6 __asm__("$22");
register s32 var_s7 __asm__("$23");
register u32 *var_a0 __asm__("$4");
register u32 *var_a1 __asm__("$5");
register s32 var_zero __asm__("$0");

void func_800E02F4(M2C_UNK arg0, u32 *arg1) {
    register u32 var_v0 __asm__("$2");
    s32 temp_v1;
    var_a1 = arg1;
    var_v0 &= 0xFFF;
    temp_v1 = var_v0 << var_s7;
    var_s6 |= temp_v1;
    var_s7 += 0xC;
    temp_v1 = (u32)var_s7 < 0x20;
    if (temp_v1 == 0) {
        *var_a1 = var_s6;
        var_a1++;
        var_s7 -= 0x20;
        temp_v1 = 0xC - var_s7;
        var_s6 = var_v0 >> temp_v1;
    }
}
