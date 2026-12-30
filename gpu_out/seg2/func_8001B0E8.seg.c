#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_8001B0E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4, u16 arg5, u8 arg6, u8 arg7) {
    register s32 temp_v1 __asm__("$3");
    register s32 temp_t0 __asm__("$8");
    register s32 temp_t1 __asm__("$9");
    register s32 temp_t2 __asm__("$10");
    register s32 temp_v0 __asm__("$2");

    temp_v1 = arg4;
    temp_t0 = arg5;
    temp_t1 = arg6;
    temp_t2 = arg7;
    temp_v0 = arg1 << 3;
    temp_v0 += arg1;
    temp_v0 <<= 2;
    temp_v0 += arg0;
    *(s16 *)((s32)temp_v0 + 4) = arg2;
    *(s16 *)((s32)temp_v0 + 6) = arg3;
    *(s16 *)((s32)temp_v0 + 8) = temp_v1;
    *(s16 *)((s32)temp_v0 + 0xA) = temp_t0;
    *(s8 *)((s32)temp_v0 + 0xE) = temp_t1;
    *(s8 *)((s32)temp_v0 + 0xF) = temp_t2;
}
