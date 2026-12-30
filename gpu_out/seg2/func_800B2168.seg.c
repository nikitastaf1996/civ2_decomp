#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_800B2168(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xC) = arg2;
}
