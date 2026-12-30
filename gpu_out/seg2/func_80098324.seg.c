#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_801589C8;
extern s8 D_8011C2E8;
s32 func_80098324(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a2;

    temp_a2 = arg2 * 4;
    return (arg0 >> 1) + arg1 * D_801589C8 + *(s32 *)(&D_8011C2E8 + temp_a2);
}
