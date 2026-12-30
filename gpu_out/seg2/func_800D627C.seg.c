#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_80121340;
extern void func_800C6B34(void *arg0);
extern void func_800C6E70(void *arg0, s32 arg1);
void func_800D627C(s32 arg0) {
    s32 temp_s0;

    temp_s0 = arg0;
    if (temp_s0 < 0xA) {
        func_800C6B34(&D_80121340);
    }
    func_800C6E70(&D_80121340, temp_s0);
}
