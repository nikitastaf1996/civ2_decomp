#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_800C81A4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x2BC) += arg1;
}
