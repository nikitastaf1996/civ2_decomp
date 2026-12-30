#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_80113F08[];
extern void func_800CEF1C(s32 arg0, s32 *arg1, u8 *arg2);
s32 func_80089B20(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_v0;
    register s32 temp_v1 __asm__("$3");
    s32 temp_sp0;
    u8 temp_sp1;

    temp_s0 = arg0;
    temp_a0 = arg1;
    temp_v1 = 0;
    if ((u32)(temp_a0 - 1) < 0x22) {
        func_800CEF1C(arg1, &temp_sp0, &temp_sp1);
        temp_v0 = temp_s0 * 88;
        temp_v1 = (s32)&D_80113F08[0];
        temp_a0 = temp_sp0;
        temp_v0 += temp_v1;
        temp_v0 += temp_a0;
        temp_v0 = *(u8 *)temp_v0;
        temp_v1 = temp_sp1;
        temp_v1 = (temp_v0 & temp_v1) != 0;
    }
    return temp_v1;
}
