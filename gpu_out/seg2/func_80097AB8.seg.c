#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_8011C238;
extern void func_800F82A4(s32 arg0, s32 arg1, s32 arg2);
void func_80097AB8(void) {
    func_800F82A4((s32)&D_8011C238, 0, 0);
}
