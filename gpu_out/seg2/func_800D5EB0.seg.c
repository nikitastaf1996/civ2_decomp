#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_800D5EB0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    register s32 temp_t0 __asm__("$8");
    register s32 temp_t1 __asm__("$9");
    register s32 temp_t2 __asm__("$10");
    register s32 temp_t3 __asm__("$11");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_t0 = arg4;
    temp_t2 = arg5;
    temp_t1 = *(s32 *)((s32)arg0 + 0xEE4);
    temp_t3 = arg2 * temp_t1;
    arg2 = temp_t3 + 1;
    temp_v0 = (u32)arg2 >> 31;
    arg2 += temp_v0;
    arg2 >>= 1;
    temp_t3 = arg3 * temp_t1;
    temp_v1 = temp_t3 + 1;
    temp_v0 = (u32)temp_v1 >> 31;
    temp_v1 += temp_v0;
    temp_v1 >>= 1;
    temp_t3 = temp_t0 * temp_t1;
    temp_t0 = temp_t3 + 1;
    temp_v0 = (u32)temp_t0 >> 31;
    temp_t0 += temp_v0;
    temp_t0 >>= 1;
    temp_t3 = temp_t2 * temp_t1;
    temp_a3 = temp_t3 + 1;
    temp_v0 = (u32)temp_a3 >> 31;
    temp_a3 += temp_v0;
    temp_a3 >>= 1;
    arg2 += *(s32 *)((s32)arg0 + 0xED4);
    arg2 += *(s32 *)((s32)arg0 + 0xD4);
    temp_v1 += *(s32 *)((s32)arg0 + 0xED8);
    temp_v1 += *(s32 *)((s32)arg0 + 0xD8);
    *(s16 *)arg1 = arg2;
    *(s16 *)((s32)arg1 + 2) = temp_v1;
    arg2 += temp_t0;
    *(s16 *)((s32)arg1 + 4) = arg2;
    temp_v1 += temp_a3;
    *(s16 *)((s32)arg1 + 6) = temp_v1;
}
