#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800982F4(s32 arg0, s32 arg1);
void func_80098440(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v1;

    temp_s0 = arg2;
    if ((u32)temp_s0 >= 9) {
        temp_s0 = 0xF;
    }
    temp_v0 = func_800982F4(arg0, arg1);
    temp_v1 = *(u8 *)(temp_v0 + 5);
    *(u8 *)(temp_v0 + 5) = (temp_v1 & 0xF) | (temp_s0 << 4);
}
