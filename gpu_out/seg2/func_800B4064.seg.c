#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern void func_800B3FE4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_800B4064(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_800B3FE4(arg0, arg1, arg2 + M2C_FIELD(arg0, s32 *, 0x15C), arg3, arg4);
}
