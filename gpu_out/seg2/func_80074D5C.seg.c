#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80072A28(s32, s32);
extern u8 D_8010C2A5[];
extern s8 D_8010C2AA[];
extern s8 D_8010C2AB[];

s32 func_80074D5C(s32 arg0, s32 arg1) {
    s32 var_s0;
    s32 var_v0;
    s32 temp_a1;

    var_s0 = arg1;
    if (D_8010C2A5[var_s0 * 0x10] == 0) {
        return 0;
    }
    if (func_80072A28(arg0, var_s0) != 0) {
        return 0;
    }
    var_v0 = 0;
    var_s0 *= 0x10;
    temp_a1 = D_8010C2AA[var_s0];
    if (func_80072A28(arg0, temp_a1) != 0) {
        temp_a1 = D_8010C2AB[var_s0];
        var_v0 = func_80072A28(arg0, temp_a1) != 0;
    }
    return var_v0 != 0;
}
