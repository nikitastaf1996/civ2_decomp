#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800982F4(s32 arg0, s32 arg1);
void func_80098514(s32 arg0, s32 arg1, s32 arg2) {
    *(u8 *)(func_800982F4(arg0, arg1) + 3) = arg2;
}
