#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_800A25A0(u8 *arg0) {
    register u8 *var_a0 __asm__("$4");
    register s32 var_v0 __asm__("$2");
    register u8 temp_v0 __asm__("$3");
    register u8 temp_x __asm__("$2");
    register s32 var_a1 __asm__("$5");
    register s32 var_a2 __asm__("$6");
    s8 temp_s8;
    u8 dummy[8];
    var_a0 = arg0;
    __asm__ volatile("" : : "m"(dummy[0]));
    temp_x = *var_a0;
    if (temp_x != 0) {
        temp_v0 = temp_x;
        __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
        var_a2 = 0x7C;
        var_a1 = 9;
        var_v0 = temp_v0 << 0x18;
        do {
            if ((var_v0 >> 0x18) == var_a2) {
                *var_a0 = var_a1;
            }
            var_a0 += 1;
            temp_v0 = *var_a0;
            __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
            temp_s8 = *var_a0;
            if (temp_s8 == 0) {
                break;
            }
            var_v0 = temp_v0 << 0x18;
        } while (1);
    }
}
