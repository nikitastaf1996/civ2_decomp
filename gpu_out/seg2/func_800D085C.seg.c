#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern void func_800D0814(s32 arg0);
extern void func_800D07F0(s32 arg0);
void func_800D085C(s32 arg0) {
    s32 temp_s0;

    temp_s0 = arg0;
    func_800D0814(arg0);
    func_800D07F0(temp_s0);
}
