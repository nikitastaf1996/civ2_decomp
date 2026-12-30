#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_800B24DC(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x190) = arg1;
}
