#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_800B8AB0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s16 *, 0x22C) = arg1;
    M2C_FIELD(arg0, s16 *, 0x22E) = arg2;
    M2C_FIELD(arg0, s16 *, 0x230) = arg3;
}
