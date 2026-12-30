#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800982F4(s32 arg0, s32 arg1);
void func_80098564(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v0 = func_800982F4(arg0, arg1);
    temp_v1 = *(u8 *)(temp_v0 + 2);
    *(u8 *)(temp_v0 + 2) = (temp_v1 & 0x1F) | (arg2 << 5);
}
