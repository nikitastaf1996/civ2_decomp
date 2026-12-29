#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK SsVabClose(s16);                            /* extern */
extern M2C_UNK D_80172F18;

void func_8001B9A0(void) {
    s16 temp_a0;
    s16 temp_v0;
    register s16 var_s0 __asm__("$16");
    s16 var_s0_2;
    s16 var_v0_2;
    u32 var_v0;
    s32 var_v0_3;

    var_s0 = 1;
    var_v0 = 1 << 0x10;
    do {
        temp_a0 = *((var_v0 >> 0xF) + &D_80172F18);
        var_v0_2 = var_s0 + 1;
        if (temp_a0 != 0xFF) {
            SsVabClose(temp_a0);
            var_v0_2 = var_s0 + 1;
        }
        var_s0 = var_v0_2;
        var_v0 = var_s0 << 0x10;
    } while (var_v0_2 < 8);
    var_s0_2 = 1;
    var_v0_3 = 1 << 0x10;
    do {
        *((var_v0_3 >> 0xF) + &D_80172F18) = 0xFF;
        temp_v0 = var_s0_2 + 1;
        var_s0_2 = temp_v0;
        var_v0_3 = var_s0_2 << 0x10;
    } while (temp_v0 < 8);
}

