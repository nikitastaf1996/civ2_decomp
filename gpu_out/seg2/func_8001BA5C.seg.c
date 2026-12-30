#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_801777F0[];
s32 func_80019EFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 SsVabOpenHead(s32 arg0, s32 arg1);
void func_80019B9C(s32 arg0);
s32 func_8001BA5C(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_v0 __asm__("$2");

    temp_s1 = arg2;
    temp_s1 <<= 16;
    temp_s1 >>= 16;
    temp_s0 = temp_s1 << 14;
    temp_v0 = (s32)D_801777F0;
    temp_s0 += temp_v0;
    __asm__ volatile("addiu %0,$zero,1" : "=r"(temp_a2));
    temp_a3 = temp_s0;
    func_80019EFC(arg0, arg1, temp_a2, temp_a3);
    temp_a0 = temp_s0;
    temp_v0 = SsVabOpenHead(temp_a0, temp_s1);
    temp_s0 = temp_v0;
    temp_v0 = temp_s0 << 16;
    if (temp_v0 >= 0) {
        goto ok;
    }
    temp_v0 >>= 16;
    func_80019B9C(0);
ok:
    temp_v0 = temp_s0 << 16;
    temp_v0 >>= 16;
    return temp_v0;
}
