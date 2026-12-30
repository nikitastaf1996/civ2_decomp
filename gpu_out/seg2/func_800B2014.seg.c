#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800B2014(void *arg0) {
    return (M2C_FIELD(arg0, s32 *, 0x9C) << 1) + 0x10;
}
