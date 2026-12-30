#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800B31E8(void *arg0);
s32 func_800B3268(void *arg0) {
    return func_800B31E8(arg0) / M2C_FIELD(arg0, s32 *, 0x44);
}
