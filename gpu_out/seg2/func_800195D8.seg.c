#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800195D8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_v0 = *(u16 *)arg1 & 0x1F;
    temp_v0 <<= 12;
    *(s32 *)(arg0 + 0) = temp_v0;
    temp_v0 = *(u16 *)arg1 & 0x3E0;
    temp_v0 <<= 7;
    *(s32 *)(arg0 + 4) = temp_v0;
    temp_v0 = *(u16 *)arg1 & 0x7C00;
    temp_v0 <<= 2;
    *(s32 *)(arg0 + 8) = temp_v0;
    temp_v0 = *(s32 *)(arg0 + 0);
    *(s32 *)(arg0 + 0xC) = temp_v0;
    temp_v0 = *(s32 *)(arg0 + 4);
    *(s32 *)(arg0 + 0x10) = temp_v0;
    temp_v0 = *(s32 *)(arg0 + 8);
    *(s32 *)(arg0 + 0x14) = temp_v0;
    temp_v0 = *(u16 *)arg2 & 0x1F;
    temp_v0 <<= 12;
    *(s32 *)(arg0 + 0x18) = temp_v0;
    temp_v0 = *(u16 *)arg2 & 0x3E0;
    temp_v0 <<= 7;
    *(s32 *)(arg0 + 0x1C) = temp_v0;
    temp_v0 = *(u16 *)arg2 & 0x7C00;
    temp_v0 <<= 2;
    *(s32 *)(arg0 + 0x20) = temp_v0;
    temp_v0 = *(s32 *)(arg0 + 0);
    temp_v1 = *(s32 *)(arg0 + 0x18);
    temp_v0 -= temp_v1;
    temp_v0 /= arg3;
    *(s32 *)(arg0 + 0x24) = temp_v0;
    temp_v0 = *(s32 *)(arg0 + 4);
    temp_v1 = *(s32 *)(arg0 + 0x1C);
    temp_v0 -= temp_v1;
    temp_v0 /= arg3;
    *(s32 *)(arg0 + 0x28) = temp_v0;
    temp_v0 = *(s32 *)(arg0 + 8);
    temp_v1 = *(s32 *)(arg0 + 0x20);
    temp_v0 -= temp_v1;
    temp_v0 /= arg3;
    *(s32 *)(arg0 + 0x2C) = temp_v0;
    return temp_v0;
}
