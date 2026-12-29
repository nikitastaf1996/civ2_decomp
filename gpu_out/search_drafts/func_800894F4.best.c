#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern M2C_UNK D_80113ED9;

s32 func_800894F4(s32 arg0) {
    s32 var_a1;
    s16 var_a1_2;
    s32 var_a1_3;
    s32 var_v1;

    var_a1_2 = 0;
    var_v1 = 1;
    if (*(&D_80113ED9 + (arg0 * 0x58)) > 0) {
        var_a1_3 = 1;
        do {
            var_v1 += 1;
            var_a1_3 += var_v1;
        } while (*(&D_80113ED9 + (arg0 * 0x58)) >= var_v1);
        var_a1_2 = var_a1_3 - var_v1;
    }
    var_a1 = 1;
    if (var_a1_2 > 1) {
        var_a1 = var_a1_2;
    }
    return var_a1;
}

