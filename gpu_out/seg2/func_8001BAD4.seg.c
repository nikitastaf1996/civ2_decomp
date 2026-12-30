#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8001A004(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8001BAD4(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_a2 __asm__("$6");

    temp_a2 = arg2;
    temp_a2 <<= 16;
    temp_a2 >>= 16;
    return func_8001A004(arg0, arg1, temp_a2, 1);
}
