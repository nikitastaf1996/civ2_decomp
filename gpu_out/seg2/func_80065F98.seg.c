#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_8011A390;
extern s16 D_8011A3EC;
void func_80065F98(void) {
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;
    s32 temp_a0;

    temp_v0 = (s32)&D_8011A390;
    __asm__ volatile("" : "=r"(temp_v0) : "0"(temp_v0));
    M2C_FIELD(temp_v0, s16 *, 0) = 0;
    M2C_FIELD(temp_v0, u8 *, 2) = 0;
    temp_v1 = 0xA;
    M2C_FIELD(temp_v0, s16 *, 0x52) = temp_v1;
    M2C_FIELD(temp_v0, s16 *, 0x54) = 0;
    M2C_FIELD(temp_v0, s16 *, 0x56) = 0;
    M2C_FIELD(temp_v0, s16 *, 0x58) = 0;
    M2C_FIELD(temp_v0, s16 *, 0x5A) = 0;
    temp_v1 = 0;
    temp_a0 = (s32)&D_8011A3EC;
    do {
        temp_v0 = (temp_v1 << 1) + temp_a0;
        *(s16 *)temp_v0 = 0;
        temp_v1 += 1;
    } while (temp_v1 < 4);
}
