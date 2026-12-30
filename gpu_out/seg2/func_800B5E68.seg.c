#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800B31E8(s32 arg0, s32 arg1);
s32 func_800CEBD4(s32 arg0, s32 arg1, s32 arg2);
s32 func_800B5E68(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_s0 = arg0;
    temp_s1 = arg1;
    temp_s2 = arg2;
    temp_v0 = *(s32 *)(temp_s0 + 0x1C8);
    if (temp_v0 == 0) {
        goto check3;
    }
    temp_v0 = temp_s1 < *(s16 *)(temp_s0 + 0x124);
    if (temp_v0 != 0) {
        temp_v0 = -3;
        goto ret;
    }
    temp_v0 = *(s16 *)(temp_s0 + 0x128);
    temp_v0 = temp_s1 < temp_v0;
    if (temp_v0 == 0) {
        temp_v0 = -4;
        goto ret;
    }
check3:
    temp_v0 = *(s16 *)(temp_s0 + 0x126);
    temp_v0 = temp_s2 < temp_v0;
    if (temp_v0 != 0) {
        temp_v0 = -1;
        goto ret;
    }
    temp_v0 = *(s16 *)(temp_s0 + 0x12A);
    temp_v0 = temp_s2 < temp_v0;
    if (temp_v0 == 0) {
        temp_v0 = -2;
        goto ret;
    }
    temp_v0 = *(s16 *)(temp_s0 + 0x124);
    temp_v0 = temp_s1 < temp_v0;
    if (temp_v0 != 0) {
        temp_v0 = -3;
        goto ret;
    }
    temp_v0 = *(s16 *)(temp_s0 + 0x128);
    temp_v0 = temp_s1 < temp_v0;
    if (temp_v0 == 0) {
        temp_v0 = -4;
        goto ret;
    }
    temp_a1 = *(s32 *)(temp_s0 + 0x160);
    temp_a0 = temp_s0;
    temp_v0 = func_800B31E8(temp_a0, temp_a1);
    temp_a1 = *(s16 *)(temp_s0 + 0x124);
    temp_a1 = temp_s1 - temp_a1;
    temp_a0 = *(s16 *)(temp_s0 + 0x126);
    temp_a0 = temp_s2 - temp_a0;
    temp_v1 = *(s32 *)(temp_s0 + 0x14C);
    temp_a1 = temp_a1 / temp_v1;
    temp_v1 = *(s32 *)(temp_s0 + 0x150);
    temp_a0 = temp_a0 / temp_v1;
    temp_v0 += temp_a0;
    temp_v1 = *(s32 *)(temp_s0 + 0x44);
    __asm__ volatile("mult %2,%3\n\tlw %1,0x1C(%4)\n\tmflo %0" : "=r"(temp_a3), "=r"(temp_a2) : "r"(temp_a1), "r"(temp_v1), "r"(temp_s0));
    temp_a0 = temp_v0 + temp_a3;
    __asm__ volatile("addu %0,$zero,$zero" : "=r"(temp_a1));
    temp_a2 -= 1;
    return func_800CEBD4(temp_a0, temp_a1, temp_a2);
ret:
    return temp_v0;
}
