#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800CED14(s32 arg0, s32 arg1);
extern s32 func_800CEE38(s32 arg0, s32 arg1);
s32 func_800CEE9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;

    temp_s1 = arg1;
    temp_s0 = arg3;
    temp_v0 = func_800CED14(arg0, arg2);
    temp_a1 = temp_s1 - temp_s0;
    if (temp_a1 <= 0) {
        temp_a1 = ~temp_a1 + 1;
    }
    return func_800CEE38(temp_v0, temp_a1);
}
