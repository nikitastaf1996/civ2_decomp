#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_80117A7C;
extern s32 D_8015EE70;
void func_800CB1D0(s32 arg0) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_v0;
    s32 temp_v1;

    temp_a1 = 0;
    temp_a2 = (s32)&D_8015EE70;
    arg0 = (s16)arg0;
    temp_a0 = arg0 * 0x578 + (s32)&D_80117A7C;
    do {
        temp_v0 = (s16)temp_a1;
        temp_v1 = (temp_v0 << 2) + temp_a2;
        temp_v0 = (temp_v0 << 1) + temp_a0;
        temp_v0 = *(s16 *)temp_v0;
        *(s32 *)temp_v1 = temp_v0;
        temp_v0 = temp_a1 + 1;
        temp_a1 = temp_v0;
        temp_v0 = (s16)temp_v0;
    } while (temp_v0 < 6);
}
