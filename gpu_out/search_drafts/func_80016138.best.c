#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80015AB8(s32, s32);                        /* extern */
extern M2C_UNK D_8010BA3C;
extern M2C_UNK D_8010BA48;
extern s32 D_801584FC;

void func_80016138(s32 arg0, s32 arg1) {
    s32 *temp_v1_2;
    u16 temp_v0;
    s32 temp_v1;
    s32 var_s0;

    D_801584FC = arg1;
    var_s0 = 0;
    do {
        temp_v0 = func_80015AB8(arg0, var_s0);
        temp_v1 = var_s0 * 4;
        *(temp_v1 + &D_8010BA48) = temp_v0;
        temp_v1_2 = temp_v1 + &D_8010BA3C;
        if (D_801584FC != 0) {
            *temp_v1_2 += temp_v0;
        }
        var_s0 += 1;
    } while (var_s0 < 3);
    D_801584FC = 0;
}

