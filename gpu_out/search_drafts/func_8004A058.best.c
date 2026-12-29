#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800DEF04(s32, M2C_UNK);                    /* extern */
extern s8 D_801176B4;
extern s32 D_80158654;

s32 func_8004A058(s32 arg0, s32 arg1) {
    s16 var_s1;
    s32 var_v0;

    var_s1 = 2;
    if (D_80158654 < 0x19) {
        var_s1 = 3;
    }
    if (D_80158654 >= 0x3D) {
        var_s1 -= 1;
    }
    if (func_800DEF04(arg0, 0x14) != 0) {
        var_s1 += 1;
    }
    if (*((arg0 * 4) + ((arg1 * 0x578) + &D_801176B4)) & 4) {
        var_s1 += 1;
    }
    if (*((arg0 * 4) + ((arg1 * 0x578) + &D_801176B4)) & 8) {
        var_s1 += 2;
    }
    var_v0 = var_s1;
    if (*((arg0 * 4) + ((arg1 * 0x578) + &D_801176B4)) & 0x2000) {
        var_v0 = 2;
    }
    return var_v0;
}

