#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_8005651C;
extern s32 D_8005652C;
extern s32 D_80056510;
extern s32 D_80056504;
extern s32 D_800552A8;
extern s32 D_800552AC;
extern s32 D_800552B0;
s32 func_8001B124(s32 arg0);
s32 func_8001B250(void) {
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");

    temp_v0 = D_8005651C;
    temp_v0 += 1;
    D_8005651C = temp_v0;
    D_800552A8 = func_8001B124(0);
    temp_v0 = func_8001B124(1);
    temp_v0 <<= 16;
    temp_v1 = D_800552A8;
    temp_v0 |= temp_v1;
    D_800552A8 = temp_v0;
    temp_a0 = D_800552B0;
    temp_a0 &= temp_v0;
    temp_a0 ^= temp_v0;
    D_800552AC = temp_a0;
    D_800552B0 = temp_v0;
    temp_v1 = temp_v0 + temp_a0;
    temp_a1 = D_8005652C;
    temp_v1 += temp_a1;
    D_8005652C = temp_v1;
    D_80056510 = temp_v0;
    D_80056504 = temp_a0;
    return temp_v0 & 0xFFFF;
}
