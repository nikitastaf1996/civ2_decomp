#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_801176A7[];
s32 func_80041FC4(s32 arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v0 = arg0 << 1;
    temp_v0 += arg0;
    temp_v0 <<= 2;
    temp_v0 -= arg0;
    temp_v0 <<= 4;
    temp_v0 -= arg0;
    temp_v0 <<= 3;
    temp_v0 = *(u8 *)((s32)&D_801176A7[0] + temp_v0);
    if ((u32)temp_v0 < 2) {
        return 6;
    }
    temp_v0 = arg0 << 1;
    temp_v0 += arg0;
    temp_v0 <<= 2;
    temp_v0 -= arg0;
    temp_v0 <<= 4;
    temp_v0 -= arg0;
    temp_v0 <<= 3;
    temp_v1 = *(u8 *)((s32)&D_801176A7[0] + temp_v0);
    if (temp_v1 == 2) {
        return 7;
    }
    temp_v0 = arg0 << 1;
    temp_v0 += arg0;
    temp_v0 <<= 2;
    temp_v0 -= arg0;
    temp_v0 <<= 4;
    temp_v0 -= arg0;
    temp_v0 <<= 3;
    temp_v1 = *(u8 *)((s32)&D_801176A7[0] + temp_v0);
    if ((u32)temp_v1 < 6) {
        return 8;
    }
    return 10;
}
