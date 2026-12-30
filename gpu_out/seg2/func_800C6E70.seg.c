#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern void func_800F5254(s32 arg0, s32 arg1, s32 arg2);
extern void func_800E1E64(s32 arg0, s32 arg1);
void func_800C6E70(s32 arg0, s32 arg1) {
    s32 temp_s0;
    u8 temp_sp[24];

    temp_s0 = arg0;
    func_800F5254((s16)arg1, (s32)temp_sp, 0xA);
    func_800E1E64(temp_s0, (s32)temp_sp);
}
