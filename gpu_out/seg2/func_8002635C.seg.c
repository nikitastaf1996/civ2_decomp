#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s8 D_80113ED8[];
extern s8 D_80113ED9[];
extern s32 D_80117694[];
extern s16 D_801176FE[];
s32 func_8002635C(s32 arg0) {
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_a2 = arg0;
    temp_v1 = temp_a2 << 1;
    temp_v1 += temp_a2;
    temp_v1 <<= 2;
    temp_v1 -= temp_a2;
    temp_v1 <<= 3;
    temp_a0 = D_80113ED8[temp_v1];
    temp_v0 = temp_a0 << 1;
    temp_v0 += temp_a0;
    temp_v0 <<= 2;
    temp_v0 -= temp_a0;
    temp_v0 <<= 4;
    temp_v0 -= temp_a0;
    temp_a3 = temp_v0 << 3;
    temp_a1 = D_80113ED9[temp_v1];
    temp_v0 = 0x7D00 / temp_a1;
    temp_v1 = *(s32 *)((s32)D_80117694 + temp_a3);
    if (temp_v1 < temp_v0) {
        temp_a0 = temp_a1 * temp_v1;
        temp_v0 = *(s16 *)((s32)D_801176FE + temp_a3) + 1;
        temp_a0 = temp_a0 / temp_v0;
    } else {
        temp_v0 = temp_a0 << 1;
        temp_v0 += temp_a0;
        temp_v0 <<= 2;
        temp_v0 -= temp_a0;
        temp_v0 <<= 4;
        temp_v0 -= temp_a0;
        temp_v0 <<= 3;
        temp_v1 = *(s16 *)((s32)D_801176FE + temp_v0) + 1;
        temp_a0 = *(s32 *)((s32)D_80117694 + temp_v0);
        temp_a0 = temp_a0 / temp_v1;
        temp_v0 = temp_a2 << 1;
        temp_v0 += temp_a2;
        temp_v0 <<= 2;
        temp_v0 -= temp_a2;
        temp_v0 <<= 3;
        temp_v0 = D_80113ED9[temp_v0];
        temp_a0 = temp_a0 * temp_v0;
    }
    if (temp_a0 < 0) {
        temp_a0 = 0x7D00;
    }
    return temp_a0;
}
