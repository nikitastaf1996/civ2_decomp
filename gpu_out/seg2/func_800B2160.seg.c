#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_800B2160(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x10) = arg1;
}
