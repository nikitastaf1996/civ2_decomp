#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern void func_800CAF34(void *arg0);
void func_800D07A0(void *arg0) {
    s32 temp_s0;

    temp_s0 = (s32)arg0;
    func_800CAF34((void *)(temp_s0 + 0x228));
    M2C_FIELD(temp_s0, s32 *, 0xEB4) = 1;
    M2C_FIELD(temp_s0, s32 *, 0xEB0) = 0;
    M2C_FIELD(temp_s0, s32 *, 0xEB8) = 0;
    M2C_FIELD(temp_s0, s32 *, 0xEAC) = -1;
    M2C_FIELD(temp_s0, s32 *, 0xEC4) = 0;
    M2C_FIELD(temp_s0, s32 *, 0xEC8) = 1;
    M2C_FIELD(temp_s0, s32 *, 0xF5C) = 0;
}
