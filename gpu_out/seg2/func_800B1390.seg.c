#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80158F08;
extern s32 D_80158F0C;
extern s32 D_80158F10;
extern s32 D_80158F14;
extern s32 D_80158F18;
extern s32 D_80158F1C;
extern s32 D_80158F20;
void func_800B1390(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_t0 __asm__("$8");

    temp_v0 = arg4;
    temp_v1 = arg5;
    temp_t0 = arg6;
    D_80158F08 = arg0;
    D_80158F0C = arg1;
    D_80158F10 = arg2;
    D_80158F14 = arg3;
    D_80158F18 = temp_v0;
    D_80158F1C = temp_v1;
    D_80158F20 = temp_t0;
}
