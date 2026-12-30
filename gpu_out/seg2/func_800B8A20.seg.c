#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_800B8A20(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s16 *, 0x218) = arg1;
    M2C_FIELD(arg0, s16 *, 0x216) = 0;
}
