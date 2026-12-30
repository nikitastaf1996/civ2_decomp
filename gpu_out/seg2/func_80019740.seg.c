#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80019740(s32 arg0) {
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_v0 __asm__("$2");

    temp_v0 = *(s32 *)(arg0 + 0xC);
    temp_v1 = *(s32 *)(arg0 + 0x24);
    temp_v0 -= temp_v1;
    *(s32 *)(arg0 + 0xC) = temp_v0;
    temp_v0 = *(s32 *)(arg0 + 0x10);
    temp_v1 = *(s32 *)(arg0 + 0x28);
    temp_v0 -= temp_v1;
    *(s32 *)(arg0 + 0x10) = temp_v0;
    temp_v0 = *(s32 *)(arg0 + 0x14);
    temp_v1 = *(s32 *)(arg0 + 0x2C);
    temp_v0 -= temp_v1;
    *(s32 *)(arg0 + 0x14) = temp_v0;
    temp_v0 = *(s32 *)(arg0 + 0xC);
    temp_a2 = temp_v0 >> 12;
    if (temp_v0 < 0) {
        temp_v0 += 0xFFF;
        temp_a2 = temp_v0 >> 12;
    }
    if (temp_a2 >= 0x20) {
        *(s32 *)(arg0 + 0xC) = 0x1F000;
        temp_a2 = 0x1F;
    }
    if (temp_a2 < 0) {
        *(s32 *)(arg0 + 0xC) = 0;
        temp_a2 = 0;
    }
    temp_v0 = *(s32 *)(arg0 + 0x10);
    temp_a1 = temp_v0 >> 12;
    if (temp_v0 < 0) {
        temp_v0 += 0xFFF;
        temp_a1 = temp_v0 >> 12;
    }
    if (temp_a1 >= 0x20) {
        *(s32 *)(arg0 + 0x10) = 0x1F000;
        temp_a1 = 0x1F;
    }
    if (temp_a1 < 0) {
        *(s32 *)(arg0 + 0x10) = 0;
        temp_a1 = 0;
    }
    temp_v0 = *(s32 *)(arg0 + 0x14);
    temp_v1 = temp_v0 >> 12;
    if (temp_v0 < 0) {
        temp_v0 += 0xFFF;
        temp_v1 = temp_v0 >> 12;
    }
    if (temp_v1 >= 0x20) {
        *(s32 *)(arg0 + 0x14) = 0x1F000;
        temp_v1 = 0x1F;
    }
    if (temp_v1 < 0) {
        *(s32 *)(arg0 + 0x14) = 0;
        temp_v1 = 0;
    }
    temp_v0 = temp_a1 << 5;
    temp_v0 = temp_a2 | temp_v0;
    temp_v1 <<= 10;
    temp_v0 |= temp_v1;
    return (s16)temp_v0;
}
