#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_800D8940(s32 arg0) {
    *(volatile s32 *)((s32)arg0 + 0xF54) = 0;
    *(volatile s32 *)((s32)arg0 + 0xF58) = 0;
    *(volatile s32 *)((s32)arg0 + 0xF5C) = 0;
    *(volatile s32 *)((s32)arg0 + 0xF60) = 0;
    *(volatile s32 *)((s32)arg0 + 0xF68) = 0;
    *(volatile s32 *)((s32)arg0 + 0xF70) = 0;
    *(volatile s32 *)((s32)arg0 + 0xF6C) = 0;
    *(volatile s32 *)((s32)arg0 + 0xF64) = 0;
    *(volatile s32 *)((s32)arg0 + 0xF78) = 0;
    *(s32 *)((s32)arg0 + 0xF74) = 0;
}
