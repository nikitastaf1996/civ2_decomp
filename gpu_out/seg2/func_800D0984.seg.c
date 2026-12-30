#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_800138BC[];
extern void func_800D085C(s32 arg0);
extern void func_800CAF0C(s32 arg0, s32 arg1);
extern void func_80092B5C(s32 arg0, s32 arg1);
void func_800D0984(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;

    temp_s0 = arg0;
    temp_s1 = arg1;
    temp_v0 = (s32)&D_800138BC[0];
    *(s32 *)(temp_s0 + 0x28) = temp_v0;
    func_800D085C(arg0);
    func_800CAF0C(temp_s0 + 0x228, 2);
    func_80092B5C(temp_s0, temp_s1);
}
