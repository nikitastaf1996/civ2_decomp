#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_80098354(s32 arg0, s32 arg1);
s32 func_800983DC(s32 arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = func_80098354(arg0, arg1);
    temp_v0 &= 0xFF;
    temp_v0 ^= 0xA;
    return (u32)temp_v0 < 1;
}
