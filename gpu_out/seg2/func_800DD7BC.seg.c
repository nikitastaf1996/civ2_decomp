#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_801176D4[];
extern s32 func_800CEBD4(s32 arg0, s32 arg1, s32 arg2);
void func_800DD7BC(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v1;

    temp_s0 = arg0;
    temp_s1 = arg1;
    temp_v0 = func_800CEBD4(arg2, 0, 0x64);
    temp_v1 = temp_s0 * 1400;
    temp_v1 += (s32)&D_801176D4[0];
    temp_v1 += temp_s1;
    *(u8 *)temp_v1 = temp_v0;
}
