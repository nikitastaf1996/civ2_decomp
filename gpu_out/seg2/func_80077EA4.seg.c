#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8011A3F4;
extern s16 D_8011A3F6;
extern u8 D_8011A40E;
extern u8 D_8011A426;
void func_80077EA4(void) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v0;
    s32 temp_v1;

    D_8011A3F4 = 0;
    temp_a0 = 0;
    temp_a1 = (s32)&D_8011A3F6;
    do {
        temp_v0 = temp_a0 << 1;
        temp_v1 = temp_v0 + temp_a1;
        *(s16 *)temp_v1 = 0;
        *(&D_8011A40E + temp_a0) = 0;
        temp_v0 += temp_a0;
        temp_v0 <<= 3;
        *(&D_8011A426 + temp_v0) = 0;
        temp_a0 += 1;
    } while (temp_a0 < 12);
}
