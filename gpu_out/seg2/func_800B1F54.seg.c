#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800B1F28(s32 arg0);
void func_800B1F54(s32 arg0, s32 arg1) {
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;

    temp_s0 = arg0;
    temp_s1 = arg1;
    M2C_FIELD(temp_s0, s32 *, 0x30) |= 0x1000;
    M2C_FIELD(temp_s0, s32 *, 0x44) = temp_s1;
    if ((M2C_FIELD(temp_s0, s32 *, 0x30) & 0x40000) != 0) {
        temp_v0 = ((temp_s1 << 1) + temp_s1) * 4 + 2;
    } else {
        temp_v0 = func_800B1F28(temp_s0);
        temp_a2 = temp_s1 * temp_v0;
        temp_v0 = temp_a2 + 2;
    }
    M2C_FIELD(temp_s0, s32 *, 0x40) = temp_v0;
}
