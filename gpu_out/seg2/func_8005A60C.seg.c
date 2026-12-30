#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8005923C(s32, s8);                     /* extern */
M2C_UNK func_80059B64();                            /* extern */
M2C_UNK func_8005A0BC();                            /* extern */
extern u8 D_8010D6C3;

s32 func_8005A60C(s32 arg0) {
    s8 temp_v0;

    s32 var_s0;

    temp_v0 = *(&D_8010D6C3 + (arg0 * 0x1A)) - 1;
    var_s0 = 1;
    switch (temp_v0) {
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        func_8005923C(arg0, *(&D_8010D6C3 + (arg0 * 0x1A)));
        break;
    case 0:
        func_80059B64();
        break;
    case 10:
    case 26:
        func_8005A0BC();
        break;
    default:
        var_s0 = 0;
        break;
    }
    return var_s0;
}

