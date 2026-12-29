#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113ED9;
extern M2C_UNK D_80117694;
extern M2C_UNK D_801176FE;

s32 func_8002635C(s32 arg0) {
    s32 temp_a3;
    register s32 temp_v0 __asm__("$16");
    s8 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 temp_a0;
    s8 temp_a1;

    temp_v1 = arg0 * 0x58;
    temp_a3 = temp_a0 * 0x578;
    temp_a0 = *(&D_80113ED8 + temp_v1);
    temp_a1 = *(&D_80113ED9 + temp_v1);
    temp_v1_2 = *(&D_80117694 + temp_a3);
    if (temp_v1_2 < (0x7D00 / temp_a1)) {
        var_a0 = (s32) (temp_a1 * temp_v1_2) / (s32) (*(&D_801176FE + temp_a3) + 1);
    } else {
        temp_v0 = temp_a0 * 0x578;
        var_a0 = ((s32) *(&D_80117694 + temp_v0) / (s32) (*(&D_801176FE + temp_v0) + 1)) * *((s8 *)&D_80113ED9 + (arg0 * 0x58));
    }
    if (var_a0 < 0) {
        var_a0 = 0x7D00;
    }
    return var_a0;
}

