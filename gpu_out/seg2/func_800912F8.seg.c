#include "common.h"
#include "m2c_macros.h"
extern s32 func_80094DC8(s32 arg0, s32 arg1);
void func_800912F8(s32 arg0, s32 arg1) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_a0 __asm__("$4");

    temp_s0 = arg0;
    temp_s1 = arg1;
    temp_v1 = func_80094DC8(0, 3);
    if (*(s32 *)(temp_s0 + 0x3068) != 0) {
        return;
    }
    temp_v0 = *(s32 *)(temp_s0 + 0x2F18);
    temp_v0 -= 1;
    *(s32 *)(temp_s0 + 0x2F18) = temp_v0;
    if (temp_s1 == -1) {
        return;
    }
    temp_a0 = temp_s1 << 2;
    temp_a0 += temp_s0;
    temp_v1 <<= 16;
    temp_v1 >>= 16;
    temp_v0 = temp_v1 << 3;
    temp_v0 += temp_v1;
    temp_v0 <<= 2;
    temp_v0 += temp_v1;
    temp_v0 <<= 2;
    temp_v0 += 0x2C8C;
    temp_v0 = temp_s0 + temp_v0;
    *(s32 *)(temp_a0 + 0x24AC) = temp_v0;
}
