#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u16 D_8011A250;
extern s16 D_8011C308;
s32 func_8009B114(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v3;

    temp_v1 = arg1 + arg2;
    if ((D_8011A250 & 0x8000) != 0) {
        goto block_3;
    }
    temp_v0 = arg0 < arg1;
    if (temp_v0 == 0) {
        goto block_1;
    }
    temp_v0 = arg0 < temp_v1;
    __asm__("" :: "r"(temp_v0));
    arg0 += D_8011C308;
    temp_v0 = arg0 < temp_v1;
    __asm__("" :: "r"(temp_v0));
block_1:
    __asm__ volatile("bnez $2,1f\n\tslt $2,$4,$5");
    arg0 -= D_8011C308;
block_3:
    temp_v3 = arg0 < arg1;
    __asm__ volatile("1:");
    if (temp_v3 != 0) {
        goto block_4;
    }
    temp_v3 = temp_v1 - arg0;
    return temp_v3 > 0;
block_4:
    temp_v3 = 0;
    return temp_v3;
}
