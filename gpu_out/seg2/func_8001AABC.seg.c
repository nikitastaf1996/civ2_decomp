#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80139DC8[];
s32 func_80019EFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8001AABC(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_v0 __asm__("$2");

    temp_s0 = arg0;
    temp_v0 = 1;
    temp_s1 = arg1;
    if (arg2 != temp_v0) {
        goto slow;
    }
    __asm__ volatile("addu %0,%1,$zero" : "=r"(temp_a0) : "r"(temp_s0));
retry:
    temp_a1 = temp_s1;
    temp_a3 = (s32)D_80139DC8;
    temp_v0 = func_80019EFC(temp_a0, temp_a1, 1, temp_a3);
    temp_a0 = temp_s0;
    if (temp_v0 == 0) {
        goto retry;
    }
    return;
slow:
    temp_a0 = temp_s0;
    temp_a1 = temp_s1;
    temp_a3 = (s32)D_80139DC8;
    func_80019EFC(temp_a0, temp_a1, 0, temp_a3);
}
