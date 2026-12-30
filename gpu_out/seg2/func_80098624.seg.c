#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_80098324(s32 arg0, s32 arg1);
extern s32 func_800982F4(s32 arg0, s32 arg1);
void func_80098624(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;

    temp_s1 = arg0;
    if (arg2 != 0) {
        temp_s2 = arg1;
        temp_s0 = func_80098324(arg0, arg1);
        *(u8 *)temp_s0 = *(u8 *)(func_800982F4(temp_s1, temp_s2) + 1);
    }
}
