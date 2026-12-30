#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u16 D_8011A250;
extern s16 D_8011C312;
s32 func_800CECB8(s32 arg0) {
    s32 temp_v1;

    if ((D_8011A250 & 0x8000) != 0) {
        return arg0;
    }
    if (arg0 < 0) {
        return arg0 + D_8011C312;
    }
    temp_v1 = D_8011C312;
    if (arg0 < temp_v1) {
        return arg0;
    }
    return arg0 - temp_v1;
}
