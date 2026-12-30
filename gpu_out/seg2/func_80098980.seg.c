#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_801176B4[];
extern s32 func_800983DC(s32 arg0, s32 arg1);
extern s32 func_80098540(s32 arg0, s32 arg1);
s32 func_80098980(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;

    temp_s1 = arg0;
    __asm__("" : "=r"(temp_s1) : "0"(temp_s1));
    temp_s0 = arg2;
    if (temp_s0 <= 0) {
        return -1;
    }
    temp_s2 = arg1;
    __asm__("" : "=r"(temp_s2) : "0"(temp_s2));
    if (func_800983DC(temp_s1, temp_s2) != 0) {
        return -1;
    }
    temp_a1 = func_80098540(temp_s1, temp_s2);
    if (temp_a1 <= 0) {
        return -1;
    }
    if (temp_a1 == temp_s0) {
        return -1;
    }
    temp_v0 = temp_s0 << 1;
    temp_v0 += temp_s0;
    temp_v0 <<= 2;
    temp_v0 -= temp_s0;
    temp_v0 <<= 4;
    temp_v0 -= temp_s0;
    temp_v0 <<= 3;
    temp_a0 = (s32)&D_801176B4[0];
    temp_v1 = temp_a1 << 2;
    temp_v0 += temp_a0;
    temp_v1 += temp_v0;
    temp_v0 = *(s32 *)temp_v1;
    temp_v0 &= 8;
    if (temp_v0 != 0) {
        return -1;
    }
    temp_v0 = temp_s0 << 1;
    temp_v0 += temp_s0;
    temp_v0 <<= 2;
    temp_v0 -= temp_s0;
    temp_v0 <<= 4;
    temp_v0 -= temp_s0;
    temp_v0 <<= 3;
    temp_a0 = (s32)&D_801176B4[0];
    temp_v1 = temp_a1 << 2;
    temp_v0 += temp_a0;
    temp_v1 += temp_v0;
    temp_v0 = *(s32 *)temp_v1;
    temp_v0 &= 4;
    if (temp_v0 != 0) {
        return temp_a1;
    }
    return -1;
}
