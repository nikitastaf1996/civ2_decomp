#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80016B18;
extern s32 D_80016B1C;
extern u16 D_80016B20;
extern u16 D_80016B22;
extern void func_8001B6C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8001B738(s32 arg0) {
    register s32 temp_v0 __asm__("$2");

    temp_v0 = arg0 << 1;
    temp_v0 += arg0;
    temp_v0 <<= 2;
    func_8001B6C0(*(s32 *)((s32)&D_80016B18 + temp_v0), *(s32 *)((s32)&D_80016B1C + temp_v0), *(u16 *)((s32)&D_80016B20 + temp_v0), *(u16 *)((s32)&D_80016B22 + temp_v0));
}
