#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_801589A0;
extern u8 D_8011C238;
extern u8 D_8010CBE0;
extern void func_800F82A4(s32 arg0, s32 arg1, s32 arg2);
extern void func_800F8D10(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_800FAD64(s32 arg0, s32 arg1);
void func_80097A24(void) {
    s32 temp_v0;

    temp_v0 = D_801589A0;
    if ((u32)temp_v0 < 0xC) {
        func_800F82A4((s32)&D_8011C238, 0, 0);
        func_800F8D10((s32)&D_8011C238, D_801589A0 + 0xA, 0xA, 0xC0);
        func_800FAD64((s32)&D_8010CBE0, (s32)&D_8011C238);
    } else {
        func_800F82A4((s32)&D_8011C238, 0, 0);
        func_800FAD64((s32)&D_8010CBE0, 0);
    }
}
