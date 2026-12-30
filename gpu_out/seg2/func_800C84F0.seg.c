#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_80117A7C[];
s32 func_800C83D4(s32 arg0, s32 arg1);
s32 func_800CEBD4(s32 arg0, s32 arg1, s32 arg2);
s32 func_800C84F0(s32 arg0, s32 arg1) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_v0 = arg0 << 1;
    temp_v0 += arg0;
    temp_v0 <<= 2;
    temp_v0 -= arg0;
    temp_v0 <<= 4;
    temp_v0 -= arg0;
    temp_v0 <<= 3;
    temp_a2 = (s32)D_80117A7C;
    temp_v1 = arg1 << 1;
    temp_v0 += temp_a2;
    __asm__ volatile("addu %0,%1,%2" : "=r"(temp_v1) : "r"(temp_v1), "r"(temp_v0));
    temp_s0 = *(s16 *)temp_v1;
    temp_v0 = func_800C83D4(arg0, arg1);
    temp_a0 = temp_s0;
    __asm__ volatile("addu %0,$zero,$zero" : "=r"(temp_a1));
    temp_a2 = temp_v0;
    return func_800CEBD4(temp_a0, temp_a1, temp_a2);
}
