#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_80094AA4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    register s32 temp_v0 __asm__("$2");
    temp_v0 = arg4;
    *(u8 *)(arg0 + 1) = 0;
    *(u8 *)arg0 = arg1;
    *(s32 *)(arg0 + 4) = arg2;
    *(s32 *)(arg0 + 8) = arg3;
    *(s16 *)(arg0 + 0xC) = 0;
    *(s16 *)(arg0 + 0x10) = temp_v0;
    *(s16 *)(arg0 + 0xE) = temp_v0;
}
