#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern void func_800CB020(s32 arg0, s32 arg1);
void func_800D0814(s32 arg0) {
    s32 temp_s0;

    temp_s0 = arg0 + 0x228;
    func_800CB020(temp_s0, 1);
    func_800CB020(temp_s0, 3);
    func_800CB020(temp_s0, 4);
}
