#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_800B24D4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18C) = arg1;
}
