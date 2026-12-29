#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern M2C_UNK D_80117A7C;
extern M2C_UNK D_80117A7E;
extern M2C_UNK D_80117A80;
extern M2C_UNK D_80117A82;
extern M2C_UNK D_80117A84;
extern M2C_UNK D_80117A86;
extern s16 D_80121B42;
extern M2C_UNK D_80121B48;
extern M2C_UNK D_80121B54;

s32 func_800CA9C8(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;

    if (arg1 != 0x24) {
        if (arg1 < 0x25) {
            var_v0_2 = arg0 * 2;
            if (arg1 == 0x23) {
                var_v0_3 = *(&D_80117A7C + (arg0 * 0x578)) < D_80121B42;
                goto block_10;
            }
            goto block_7;
        }
        var_v0_2 = arg0 * 2;
block_7:
        temp_a0 = (((((var_v0_2 + arg0) * 4) - arg0) * 0x10) - arg0) * 8;
        var_v0 = 0;
        if (*(&D_80117A82 + temp_a0) >= M2C_FIELD(&D_80121B54, s16 *, 0)) {
            var_v0 = 0;
            if ((u16)(*(&D_80117A84 + temp_a0)) >= M2C_FIELD(&D_80121B54, s16 *, 6)) {
                var_v0_3 = *(&D_80117A86 + temp_a0) < M2C_FIELD(&D_80121B54, s16 *, 0xC);
                goto block_10;
            }
        }
    } else {
        temp_a0_2 = arg0 * 0x578;
        var_v0 = 0;
        if (*(&D_80117A7E + temp_a0_2) >= M2C_FIELD(&D_80121B48, s16 *, 0)) {
            var_v0_3 = *(&D_80117A80 + temp_a0_2) < M2C_FIELD(&D_80121B48, s16 *, 6);
block_10:
            var_v0 = 0;
            if (var_v0_3 == 0) {
                var_v0 = 1;
            }
        }
    }
    return var_v0;
}

