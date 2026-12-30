#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_80094DC8(s32 arg0, s32 arg1);
s32 func_80090D5C(s32 arg0) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;

    temp_s0 = arg0;
    temp_v0 = *(s32 *)(temp_s0 + 0x2F10);
    if (temp_v0 == 0) {
        return -1;
    }
    temp_v0 -= 1;
    temp_v1 = temp_v0 << 1;
    temp_v1 += temp_v0;
    temp_a0 = temp_v1 << 14;
    if (temp_v1 < 0) {
        temp_v1 += 3;
        temp_a0 = temp_v1 << 14;
    }
    temp_a1 = *(u16 *)(temp_s0 + 0x2F10);
    temp_a1 -= 1;
    temp_a1 <<= 16;
    temp_a0 >>= 16;
    temp_a1 >>= 16;
    temp_v0 = func_80094DC8(temp_a0, temp_a1);
    temp_a0 = *(s32 *)(temp_s0 + 0x2F08);
    temp_v1 = temp_a0 << 1;
    temp_v1 += temp_a0;
    temp_v1 <<= 4;
    temp_v1 += temp_s0;
    temp_v0 <<= 16;
    temp_v0 >>= 15;
    temp_v1 += temp_v0;
    temp_a2 = *(u16 *)(temp_v1 + 0x2FD6);
    temp_a0 = *(s32 *)(temp_s0 + 0x2F10);
    temp_a0 -= 1;
    *(s32 *)(temp_s0 + 0x2F10) = temp_a0;
    temp_a1 = *(s32 *)(temp_s0 + 0x2F08);
    temp_v1 = temp_a1 << 1;
    temp_v1 += temp_a1;
    temp_v1 <<= 4;
    temp_v1 += temp_s0;
    temp_v1 += 0x2FD6;
    temp_v0 += temp_v1;
    temp_a0 <<= 1;
    temp_a0 += temp_v1;
    temp_v1 = *(u16 *)temp_a0;
    *(u16 *)temp_v0 = temp_v1;
    temp_a2 <<= 16;
    temp_v0 = temp_a2 >> 16;
    return temp_v0;
}
