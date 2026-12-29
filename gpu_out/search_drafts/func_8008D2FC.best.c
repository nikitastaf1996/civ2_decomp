#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern M2C_UNK D_80113ED4;
extern M2C_UNK D_80113F0E;
extern M2C_UNK D_80113F15;
extern M2C_UNK D_80113F16;
extern M2C_UNK D_80113F18;
extern M2C_UNK D_80113F1A;

void func_8008D2FC(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a2;
    s32 var_v1;
    s32 var_v1_2;

    var_a2 = arg1;
    var_v1 = arg0 * 2;
    if (var_a2 < (*(&D_80113F0E + (arg0 * 0x58)) - 1)) {
        var_v1_2 = arg0 * 3;
        do {
            temp_v1 = ((var_v1_2 * 4) - arg0) * 8;
            temp_v0 = var_a2 * 2;
            *(temp_v0 + (temp_v1 + &D_80113F18)) = *(temp_v0 + &D_80113F1A + temp_v1);
            *(temp_v1 + &D_80113F15 + var_a2) = *(temp_v1 + var_a2 + &D_80113F16);
            var_a2 += 1;
            var_v1_2 = arg0 * 3;
        } while (var_a2 < (*(&D_80113F0E + temp_v1) - 1));
        var_v1 = arg0 * 2;
    }
    temp_v1_2 = (((var_v1 + arg0) * 4) - arg0) * 8;
    *(&D_80113F0E + temp_v1_2) = *(&D_80113F0E + temp_v1_2) - 1;
    *(&D_80113ED4 + temp_v1_2) = *(&D_80113ED4 + temp_v1_2) | 0x20000;
}

