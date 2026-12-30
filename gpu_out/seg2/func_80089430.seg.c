#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8011A282;
extern s32 D_80158860;
extern s32 D_80158864;
extern s32 D_80113ED0;
void func_80089430(s32 arg0) {
    if (arg0 < 0) {
        return;
    }
    if (arg0 < D_8011A282) {
        D_80158860 = arg0;
        D_80158864 = (s32)&D_80113ED0 + arg0 * 0x58;
    }
}
