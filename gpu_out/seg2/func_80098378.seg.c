#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800982F4(s32 arg0, s32 arg1);
void func_80098378(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v1;

    temp_s0 = arg2;
    temp_s1 = arg3;
    temp_a0 = func_800982F4(arg0, arg1);
    temp_v1 = *(u8 *)temp_a0;
    temp_v0 = temp_v1 & 0xF;
    if (temp_s0 >= 0) {
        temp_v1 = temp_v0 + temp_s0;
    }
    if (temp_s1 == 0) {
        temp_v1 = 0;
    }
    if (temp_s1 == 1) {
        temp_v1 |= 0x80;
    }
    *(u8 *)temp_a0 = temp_v1;
}
