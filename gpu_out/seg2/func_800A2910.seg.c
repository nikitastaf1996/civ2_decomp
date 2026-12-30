#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800A2364(s32 arg0, s32 arg1, s32 arg2);
void func_800A2910(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v1;

    temp_a0 = func_800A2364(arg0, arg1, arg2);
    temp_s0 = arg0;
    temp_s1 = arg2;
    if (temp_a0 != 0) {
        if (temp_s1 != 0) {
            if ((M2C_FIELD(temp_a0, s32 *, 8) & 2) == 0) {
                M2C_FIELD(temp_s0, s32 *, 0x14) &= 0xFFFF7FFF;
            }
            M2C_FIELD(temp_a0, s32 *, 8) |= 2;
        } else {
            if ((M2C_FIELD(temp_a0, s32 *, 8) & 2) != 0) {
                M2C_FIELD(temp_s0, s32 *, 0x14) &= 0xFFFF7FFF;
            }
            M2C_FIELD(temp_a0, s32 *, 8) &= -3;
        }
    }
}
