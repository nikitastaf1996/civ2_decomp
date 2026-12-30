#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80016BB4;
extern s32 D_80016BB8;
extern u16 D_80016BBC;
extern u16 D_80016BBE;
extern void func_8001B6C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8001B794(s32 arg0) {
    register s32 temp_v0 __asm__("$2");

    temp_v0 = arg0 << 1;
    temp_v0 += arg0;
    temp_v0 <<= 2;
    func_8001B6C0(*(s32 *)((s32)&D_80016BB4 + temp_v0), *(s32 *)((s32)&D_80016BB8 + temp_v0), *(u16 *)((s32)&D_80016BBC + temp_v0), *(u16 *)((s32)&D_80016BBE + temp_v0));
}
