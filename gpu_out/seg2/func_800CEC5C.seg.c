#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u16 D_8011A250;
extern s16 D_8011C308;
s32 func_800CEC5C(s32 arg0) {
    s16 temp_v0;

    if ((D_8011A250 & 0x8000) == 0) {
        if (arg0 < 0) {
            return arg0 + D_8011C308;
        }
        temp_v0 = D_8011C308;
        if (temp_v0 <= arg0) {
            return arg0 - temp_v0;
        }
    }
    return arg0;
}
