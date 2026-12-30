#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern void func_800CB020(s32 arg0, s32 arg1);
void func_800D07F0(s32 arg0) {
    func_800CB020(arg0 + 0x228, 2);
}
