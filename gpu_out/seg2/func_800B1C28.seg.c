#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern void func_800B16F0(s32 arg0, s32 arg1);
extern void func_80094B70(s32 arg0);
extern void __builtin_delete(void *arg);
void func_800B1C28(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;

    temp_s1 = arg0;
    temp_s0 = arg1;
    func_800B16F0(arg0, arg1);
    func_80094B70(temp_s1 + 0x198);
    temp_s0 &= 1;
    if (temp_s0 != 0) {
        __builtin_delete((void *)temp_s1);
    }
}
