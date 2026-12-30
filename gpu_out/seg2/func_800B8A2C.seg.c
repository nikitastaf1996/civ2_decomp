#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_800B8A2C(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x216) = arg1;
    if (arg1 >= 0x65) {
        M2C_FIELD(arg0, s16 *, 0x216) = 0x64;
    }
}
