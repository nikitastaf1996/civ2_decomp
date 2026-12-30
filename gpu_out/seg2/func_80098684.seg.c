#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800982F4(s32 arg0, s32 arg1);
s32 func_80098684(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v1;

    temp_s0 = arg2;
    if (temp_s0 < 0) {
        return 1;
    }
    temp_v1 = *(u8 *)(func_800982F4(arg0, arg1) + 4);
    temp_v0 = 1 << temp_s0;
    return temp_v1 & temp_v0;
}
