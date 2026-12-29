#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800A4BC0(s32, s32, s32);                   /* extern */
extern u16 D_8011A250;
extern u16 D_8011C308;
extern s32 D_80158ABC;
extern s32 D_80158AC4;
extern s32 D_80158AD4;
extern s32 D_80158AD8;
extern s32 D_80158ADC;

s32 func_800A5B40(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    register s32 temp_s0 __asm__("$16");
    s32 temp_v0;
    register s32 var_v0 __asm__("$16");
    u32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;

    var_v1 = arg0 - arg2;
    if (var_v1 <= 0) {
        var_v1 = ~var_v1 + 1;
    }
    var_v0_2 = arg1 - arg3;
    if (!(D_8011A250 & 0x8000)) {
        var_v0_2 = arg1 - arg3;
        if (((s32) (D_8011C308 << 0x10) >> 0x11) < var_v1) {
            var_v1 = (s16) D_8011C308 - var_v1;
        }
    }
    if (var_v0_2 <= 0) {
        var_v0_2 = ~var_v0_2 + 1;
    }
    temp_v0 = (s32) (var_v1 + var_v0_2) >> 1;
    if (temp_v0 == 0) {
        return 0;
    }
    var_v0 = -1;
    if (temp_v0 < 0x17) {
        var_v0_3 = 0x21;
        if (arg4 == 0) {
            var_v0_3 = 2;
        }
        D_80158ABC = var_v0_3;
        D_80158AD4 = arg2;
        D_80158AD8 = arg3;
        temp_s0 = D_80158AC4;
        D_80158AC4 = -1;
        var_v0 = func_800A4BC0(arg0, arg1, arg5);
        D_80158AC4 = temp_s0;
        if (var_v0 >= 0) {
            var_v0 = D_80158ADC;
        }
    }
    return var_v0;
}

