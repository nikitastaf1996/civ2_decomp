#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_801176B4[];
extern s32 func_800DD784(s32 arg0);
s32 func_800DD908(s32 arg0, s32 arg1) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;

    temp_a2 = arg0;
    temp_v0 = temp_a2 << 1;
    temp_v0 += temp_a2;
    temp_v0 <<= 2;
    temp_v0 -= temp_a2;
    temp_v0 <<= 4;
    temp_v0 -= temp_a2;
    temp_v0 <<= 3;
    temp_a0 = (s32)&D_801176B4[0];
    temp_v1 = arg1 << 2;
    temp_v0 += temp_a0;
    temp_v1 += temp_v0;
    temp_v0 = *(s32 *)temp_v1;
    temp_v0 &= 0x2000;
    if (temp_v0 != 0) {
        return 1;
    }
    temp_v0 = temp_a2 << 1;
    temp_v0 += temp_a2;
    temp_v0 <<= 2;
    temp_v0 -= temp_a2;
    temp_v0 <<= 4;
    temp_v0 -= temp_a2;
    temp_v0 <<= 3;
    temp_a0 = (s32)&D_801176B4[0];
    temp_v1 = arg1 << 2;
    temp_v0 += temp_a0;
    temp_v1 += temp_v0;
    temp_v0 = *(s32 *)temp_v1;
    temp_v0 &= 8;
    if (temp_v0 != 0) {
        return 0;
    }
    temp_v0 = temp_a2 << 1;
    temp_v0 += temp_a2;
    temp_v0 <<= 2;
    temp_v0 -= temp_a2;
    temp_v0 <<= 4;
    temp_v0 -= temp_a2;
    temp_v0 <<= 3;
    temp_a0 = (s32)&D_801176B4[0];
    temp_v1 = arg1 << 2;
    temp_v0 += temp_a0;
    temp_v1 += temp_v0;
    temp_v0 = *(s32 *)temp_v1;
    temp_v0 &= 5;
    if (temp_v0 == 1) {
        temp_v0 = func_800DD784(temp_a2);
        return !(temp_v0 < 0x32);
    }
    return 0;
}
