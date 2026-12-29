#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800983DC(s32, M2C_UNK);                    /* extern */
s32 func_80098540(s32, M2C_UNK);                    /* extern */
extern s8 D_801176B4;

s32 func_80098980(s32 arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_v0;
    s32 var_v0;

    if ((arg2 <= 0) || ((var_v0 = -1, (func_800983DC(arg0, arg1) == 0)) && ((temp_v0 = func_80098540(arg0, arg1), (temp_v0 <= 0)) || (temp_v0 == arg2) || ((var_v0 = -1, ((*((temp_v0 * 4) + ((arg2 * 0x578) + &D_801176B4)) & 8) == 0)) && (var_v0 = temp_v0, ((*((temp_v0 * 4) + ((arg2 * 0x578) + &D_801176B4)) & 4) == 0)))))) {
        var_v0 = -1;
    }
    return var_v0;
}

