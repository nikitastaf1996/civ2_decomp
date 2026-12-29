#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_801387DC[];
extern u8 D_8013880C[];

void func_800D9C5C(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v1;
    temp_v0 = (s32) &D_801387DC[0];
    temp_a0 = arg0 * 8;
    temp_a1 = arg1 * 2;
    temp_v0 = temp_a0 + temp_v0;
    temp_v1 = temp_a1 + temp_v0;
    temp_v0 = temp_v1 + arg2;
    *(u8 *)temp_v0 = 0;
    temp_v0 = (s32) &D_8013880C[0];
    temp_a0 = temp_a0 + temp_v0;
    temp_a1 = temp_a1 + temp_a0;
    temp_a1 = temp_a1 + arg2;
    *(u8 *)temp_a1 = 0;
}
