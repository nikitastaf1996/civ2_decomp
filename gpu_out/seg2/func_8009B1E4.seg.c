#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8009B180(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
s32 func_8009B1E4(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_t0 __asm__("$8");
    s32 temp_a3;

    temp_t0 = *(s16 *)((s8 *)arg0 + 0x234);
    temp_a3 = *(s16 *)((s8 *)arg0 + 0x236);
    return func_8009B180(arg1, arg2, temp_t0, temp_a3,
        *(s16 *)((s8 *)arg0 + 0x23C) + *(s16 *)((s8 *)arg0 + 0x240),
        *(s16 *)((s8 *)arg0 + 0x23E) + *(s16 *)((s8 *)arg0 + 0x242) + 1);
}
