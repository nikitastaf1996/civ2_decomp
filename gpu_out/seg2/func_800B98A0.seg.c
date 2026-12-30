#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern void func_800B9840(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_800B98A0(void *arg0) {
    func_800B9840(arg0, 0, 0, M2C_FIELD(arg0, s32 *, 0x370), M2C_FIELD(arg0, s32 *, 0x358));
}
