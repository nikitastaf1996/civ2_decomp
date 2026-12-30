#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800CEC5C(s32 arg0);
extern s32 func_80085CFC(s32 arg0, s32 arg1);
extern s32 func_800982F4(s32 arg0, s32 arg1);
void func_80085D70(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg1;
    temp_s0 = func_800CEC5C(arg0);
    if (func_80085CFC(temp_s0, temp_s1) != 0) {
        *(u8 *)(func_800982F4(temp_s0, temp_s1) + 5) = 1;
    }
}
