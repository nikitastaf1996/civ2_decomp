#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_800A25A0(u8 *arg0) {
    u8 *var_a0;
    s32 var_v0;
    u8 temp_v0;
    u8 temp_x;
    s8 temp_s8;
    u8 dummy[8];
    var_a0 = arg0;
    temp_x = *var_a0;
    if (temp_x != 0) {
        temp_v0 = temp_x;
        __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
        var_v0 = temp_v0 << 0x18;
        do {
            if ((var_v0 >> 0x18) == 0x7C) {
                *var_a0 = 9;
            }
            var_a0 += 1;
            temp_v0 = *var_a0;
            __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
            var_v0 = temp_v0 << 0x18;
            temp_s8 = *var_a0;
        } while (temp_s8 != 0);
    }
}
