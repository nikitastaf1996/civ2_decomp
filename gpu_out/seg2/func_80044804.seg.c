#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern void func_800B8E40(s32 arg0, s32 arg1);
void func_80044804(s32 arg0, s32 arg1) {
    func_800B8E40(arg0, (u32)arg1 > 0);
}
