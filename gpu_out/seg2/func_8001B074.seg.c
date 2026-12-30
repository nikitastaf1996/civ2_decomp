#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_8001B074(void *arg0, void *arg1, s32 arg2) {
    register s32 temp_v1 __asm__("$3");

    temp_v1 = arg2 * 36;
    __asm__ volatile("addu %0,%0,%2" : "=r"(temp_v1) : "0"(temp_v1), "r"((s32)arg0));
    M2C_FIELD(temp_v1, s32 *, 0) = (M2C_FIELD(arg1, u16 *, 0) & 3) << 24;
    M2C_FIELD(temp_v1, u16 *, 0xC) = M2C_FIELD(arg1, u16 *, 0x42);
    M2C_FIELD(temp_v1, u16 *, 0x10) = M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(temp_v1, u16 *, 0x12) = M2C_FIELD(arg1, u16 *, 0x22);
    M2C_FIELD(temp_v1, u8 *, 0x14) = 0x80;
    M2C_FIELD(temp_v1, u8 *, 0x15) = 0x80;
    M2C_FIELD(temp_v1, u8 *, 0x16) = 0x80;
    M2C_FIELD(temp_v1, s16 *, 0x18) = 0;
    M2C_FIELD(temp_v1, s16 *, 0x1A) = 0;
    M2C_FIELD(temp_v1, s16 *, 0x1C) = 0x1000;
    M2C_FIELD(temp_v1, s16 *, 0x1E) = 0x1000;
    M2C_FIELD(temp_v1, s32 *, 0x20) = 0;
}
