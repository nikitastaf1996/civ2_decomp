#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800982F4(s32 arg0, s32 arg1);
void func_800986D0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s1;
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_s0 = arg2;
    temp_s1 = arg3;
    if (temp_s0 >= 0) {
        temp_a0 = func_800982F4(arg0, arg1);
        if (temp_s1 != 0) {
            temp_v1 = 1 << temp_s0;
            temp_v0 = *(u8 *)(temp_a0 + 4);
            temp_v0 |= temp_v1;
        } else {
            temp_v1 = ~(1 << temp_s0);
            temp_v0 = *(u8 *)(temp_a0 + 4);
            temp_v0 &= temp_v1;
        }
        *(u8 *)(temp_a0 + 4) = temp_v0;
    }
}
