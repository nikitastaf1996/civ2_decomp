#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_80121BF8;
extern u8 D_8011E72C;
extern s32 D_8011E748;
extern s32 D_8011ACB4;
extern void func_800D77A0(s32 arg0);
extern void func_8009BB84(s32 arg0, s32 arg1, s32 arg2);
void func_8009D158(void) {
    func_800D77A0((s32)&D_80121BF8);
    if (D_8011E748 != 0) {
        func_8009BB84((s32)&D_8011E72C, D_8011ACB4, 1);
    }
}
