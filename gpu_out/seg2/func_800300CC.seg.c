#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8011C312;
extern s32 D_801589C0;
s32 func_800300CC(s32 arg0, s32 arg1) {
    return (D_801589C0 + arg0) + arg1 * D_8011C312;
}
