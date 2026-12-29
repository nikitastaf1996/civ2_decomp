#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800B8C60(s32, M2C_UNK, M2C_UNK, void *, s32); /* extern */
extern M2C_UNK D_80131638;

void func_800B8F0C(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4) {
    s32 var_v0;
    s32 var_v0_c1;

    if (arg3 >= 0x27) {
        var_v0 = arg3 * 0x94;
    } else {
        var_v0 = arg3 * 0x94;
    var_v0_c1 = var_v0;
    }
    func_800B8C60(arg0, arg1, arg2, var_v0_c1 + &D_80131638, arg4);
}

