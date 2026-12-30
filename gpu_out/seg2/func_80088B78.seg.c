#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_8010CC6B[];
extern void func_800CEF1C(s32 arg0, s32 *arg1, u8 *arg2);
void func_80088B78(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_sp0;
    u8 temp_sp1;

    temp_s0 = arg0;
    func_800CEF1C(arg1, &temp_sp0, &temp_sp1);
    temp_s0 = temp_s0 << 4;
    temp_v0 = (s32)&D_8010CC6B[0];
    temp_v1 = temp_sp0;
    temp_s0 += temp_v0;
    temp_s0 += temp_v1;
    temp_v0 = *(u8 *)temp_s0;
    temp_v1 = temp_sp1;
    *(u8 *)temp_s0 = temp_v0 | temp_v1;
}
