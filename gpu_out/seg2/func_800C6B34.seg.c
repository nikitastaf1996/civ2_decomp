#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_801590B4;
extern void func_800E1E64(s32 arg0, void *arg1);
void func_800C6B34(s32 arg0) {
    func_800E1E64(arg0, &D_801590B4);
}
