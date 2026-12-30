#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern void func_800B322C(void *arg0, s32 arg1);
void func_800B32C4(void *arg0, s32 arg1) {
    func_800B322C(arg0, arg1 * M2C_FIELD(arg0, s32 *, 0x44));
}
