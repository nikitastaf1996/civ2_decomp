#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_801594F4;
extern s32 D_801594F8;
extern u8 D_8011D52C;
void func_800A4B74(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v1;

    arg0 -= D_801594F4;
    arg1 -= D_801594F8;
    __asm__ volatile("addu %0,%1,%2" : "=r"(arg1) : "r"(arg0), "r"(arg1));
    arg1 >>= 1;
    arg0 -= arg1;
    temp_v1 = (s32)&D_8011D52C;
    temp_v0 = arg0 * 192;
    temp_v0 += temp_v1;
    arg1 <<= 2;
    arg1 += temp_v0;
    M2C_FIELD(arg1, s32 *, 0x60) = arg2;
}
