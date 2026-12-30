#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800B1F54(s32 arg0, s32 arg1);
void func_800B1FD4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    temp_v0 = *(s32 *)((s32)arg0 + 0x30);
    temp_v0 |= 0x1000;
    *(s32 *)((s32)arg0 + 0x30) = temp_v0;
    __asm__("" ::: "memory");
    *(s32 *)((s32)arg0 + 0x3C) = arg2;
    if (arg1 != 0) {
        func_800B1F54(arg0, arg1);
    }
}
