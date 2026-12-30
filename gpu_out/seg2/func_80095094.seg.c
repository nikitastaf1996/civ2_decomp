#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s8 D_80117698[];
extern s8 D_801176A7[];
extern s16 D_80116AD4[];
extern s8 D_80116AE4[];
extern s8 D_80116F0A[];
extern s32 D_8011A688;
extern s32 func_800CEA98(s32 arg0);
s32 func_80095094(s32 arg0) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_v0 __asm__("$2");
    register s16 *temp_v1 __asm__("$3");

    temp_a2 = arg0;
    if (temp_a2 <= 0) {
        temp_a0 = D_8011A688;
        return func_800CEA98(temp_a0);
    }
    temp_v0 = (temp_a2 << 1) + temp_a2;
        temp_v0 <<= 2;
        temp_v0 -= temp_a2;
        temp_v0 <<= 4;
        temp_v0 -= temp_a2;
        temp_v0 <<= 3;
        temp_v1 = (s16 *)*(s16 *)((s32)&D_80117698[0] + temp_v0);
        temp_a3 = *(u8 *)((s32)&D_801176A7[0] + temp_v0);
        temp_v0 = ((s32)temp_v1 * 3) << 4;
        temp_a0 = *(u8 *)((s32)&D_80116AD4 + temp_v0);
        temp_a1 = (s32)&D_80116AE4[0];
        temp_v1 = (s16 *)(temp_a3 << 2);
        temp_v0 += temp_a1;
        temp_v1 = (s16 *)((s32)temp_v1 + temp_v0);
        temp_a0 = (temp_a0 << 1) + (s32)temp_v1;
        temp_a0 = *(s16 *)temp_a0;
        if (temp_a0 >= 0) {
        return func_800CEA98(temp_a0);
    }
    temp_v0 = (temp_a2 << 4) - temp_a2;
    temp_v0 <<= 3;
    temp_v0 += temp_a2;
    temp_v0 <<= 1;
    temp_v1 = (s16 *)((s32)&D_80116F0A[0]);
    temp_v0 += (s32)temp_v1;
    temp_v1 = (s16 *)(((temp_a3 << 1) + temp_a3) << 3);
    temp_v0 += (s32)temp_v1;
    return temp_v0;
}
