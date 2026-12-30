#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800982F4(s32 arg0, s32 arg1);
void func_80098768(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    s32 temp_v0;
    s32 temp_v1;

    temp_s1 = arg0;
    temp_s2 = arg1;
    temp_s0 = arg2;
    temp_v0 = func_800982F4(temp_s1, temp_s2);
    temp_v1 = *(u8 *)(temp_v0 + 5);
    temp_v1 &= 0xF0;
    *(u8 *)(temp_v0 + 5) = temp_v1;
    temp_v0 = func_800982F4(temp_s1, temp_s2);
    temp_s0 &= 0xF;
    temp_v1 = *(u8 *)(temp_v0 + 5);
    temp_v1 |= temp_s0;
    *(u8 *)(temp_v0 + 5) = temp_v1;
}
