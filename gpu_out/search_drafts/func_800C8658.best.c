#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern M2C_UNK D_80117A7C;
extern M2C_UNK D_80117A7E;
extern M2C_UNK D_80117A80;
extern M2C_UNK D_80117A82;
extern M2C_UNK D_80117A84;
extern M2C_UNK D_80117A86;

s16 func_800C8658(s32 arg0, s32 arg1) {
    s16 var_v0;
    s16 var_v1;
    s32 temp_v0;
    s32 temp_v1;

    if (arg1 == 0) {
        return *(&D_80117A7C + (arg0 * 0x578));
    }
    if (arg1 != 1) {
        temp_v1 = arg0 * 0x578;
        var_v1 = *(&D_80117A86 + temp_v1);
        var_v0 = (u8)(*(&D_80117A82 + temp_v1) + *(&D_80117A84 + temp_v1));
    } else {
        temp_v0 = arg0 * 0x578;
        var_v1 = *(&D_80117A7E + temp_v0);
        var_v0 = *(&D_80117A80 + temp_v0);
    }
    return var_v1 + var_v0;
}

