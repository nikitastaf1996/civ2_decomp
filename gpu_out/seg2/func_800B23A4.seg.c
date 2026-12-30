#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800B2174(void *arg0, s32 arg1);
void func_800B23A4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;
    s32 temp_v1;

    temp_v1 = func_800B2174(arg0, arg1);
    temp_s0 = arg2;
    if (temp_v1 != 0) {
        if (temp_s0 != 0) {
            M2C_FIELD(temp_v1, u16 *, 0) |= 4;
        } else {
            M2C_FIELD(temp_v1, u16 *, 0) &= 0xFFFB;
        }
    }
}
