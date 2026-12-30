#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_800B8AC0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s16 *, 0x232) = arg1;
    M2C_FIELD(arg0, s16 *, 0x234) = arg2;
    M2C_FIELD(arg0, s16 *, 0x236) = arg3;
}
