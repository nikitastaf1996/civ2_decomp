#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_800138BC;
extern void func_800FA9F0(s32 arg0);
extern void func_800F82A4(s32 arg0, s32 arg1, s32 arg2);
extern void func_800FA7D4(s32 arg0, s32 arg1);
extern void func_800F8530(s32 arg0, s32 arg1);
void func_80092B5C(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;

    temp_s0 = arg0;
    temp_s3 = arg1;
    temp_s2 = (s32)&D_800138BC;
    M2C_FIELD(temp_s0, s32 *, 0x28) = temp_s2;
    temp_s1 = temp_s0 + 0x2C;
    func_800FA9F0(temp_s1);
    func_800F82A4(temp_s0, 0, 0);
    M2C_FIELD(temp_s0, s32 *, 0x28) = temp_s2;
    func_800FA7D4(temp_s1, 0);
    func_800F8530(temp_s0, temp_s3);
}
