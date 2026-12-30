#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s8 D_80117BAC[];
extern s16 D_80117BA8[];
extern s16 D_80117BAA[];
extern s8 D_80117BAD[];
extern s32 func_800CEE9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_800B07CC(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    register s32 temp_s3 __asm__("$19");
    register s32 temp_s4 __asm__("$20");
    register s32 temp_s5 __asm__("$21");
    register s32 temp_s6 __asm__("$22");
    s32 temp_v0;
    s32 temp_v1;

    temp_s5 = arg1;
    temp_s4 = arg2;
    temp_s3 = arg3;
    temp_s6 = arg4;
    temp_s1 = 0;
    temp_v0 = arg0 << 1;
    temp_v0 += arg0;
    temp_v0 <<= 2;
    temp_v0 -= arg0;
    temp_v0 <<= 4;
    temp_v0 -= arg0;
    temp_s2 = temp_v0 << 3;
    do {
        temp_v0 = temp_s1 << 1;
        temp_v0 += temp_s1;
        temp_v0 <<= 1;
        temp_s0 = temp_v0 + temp_s2;
        temp_v1 = *(s8 *)((s32)&D_80117BAC[0] + temp_s0);
        temp_v0 = (s8)temp_s5;
        if (temp_v1 == temp_v0) {
            temp_a2 = *(s16 *)((s32)&D_80117BA8[0] + temp_s0);
            temp_a3 = *(s16 *)((s32)&D_80117BAA[0] + temp_s0);
            temp_v0 = func_800CEE9C(temp_s4, temp_s3, temp_a2, temp_a3);
            if (temp_v0 <= temp_s6) {
                *(s8 *)((s32)&D_80117BAC[0] + temp_s0) = -1;
                *(s8 *)((s32)&D_80117BAD[0] + temp_s0) = 0;
            }
        }
        temp_s1 += 1;
    } while (temp_s1 < 0x10);
}
