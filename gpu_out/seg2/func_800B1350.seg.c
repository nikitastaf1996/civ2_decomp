#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s8 D_80158F00;
extern s8 D_80158EFF;
extern s8 D_80158EFE;
extern s8 D_80158F01;
extern s8 D_80158F02;
extern s8 D_80158F03;
extern s8 D_80158F04;
extern s8 D_80158F05;
extern s8 D_80158F06;
void func_800B1350(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_t0 __asm__("$8");
    register s32 temp_t1 __asm__("$9");
    register s32 temp_t2 __asm__("$10");

    temp_v0 = arg4;
    temp_v1 = arg5;
    temp_t0 = arg6;
    temp_t1 = arg7;
    temp_t2 = arg8;
    D_80158F00 = arg0;
    D_80158EFF = arg1;
    D_80158EFE = arg2;
    D_80158F01 = arg3;
    D_80158F02 = temp_v0;
    D_80158F03 = temp_v1;
    D_80158F04 = temp_t0;
    D_80158F05 = temp_t1;
    D_80158F06 = temp_t2;
}
