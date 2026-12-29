#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80072A28(s32, s8);                         /* extern */
extern M2C_UNK D_8010C2A5;
extern M2C_UNK D_8010C2AA;
extern M2C_UNK D_8010C2AB;

s32 func_80074D5C(s32 arg0, u8 arg1) {
    s16 temp_s0;
    s32 var_v0;

    if ((*(&D_8010C2A5 + (arg1 * 0x10)) == 0) || (func_80072A28(arg0, arg1) != 0)) {
        return 0;
    }
    temp_s0 = arg1 * 0x10;
    var_v0 = 0 != 0;
    if (func_80072A28(arg0, *(&D_8010C2AA + temp_s0)) != 0) {
        var_v0 = (func_80072A28(arg0, *(&D_8010C2AB + temp_s0)) != 0) != 0;
    }
    return var_v0;
}

