#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8005923C(s32, s8);                     /* extern */
M2C_UNK func_80059B64();                            /* extern */
M2C_UNK func_8005A0BC();                            /* extern */
extern s8 D_8010D6C3;

s32 func_8005A60C(s32 arg0) {
    register s8 temp_v0 __asm__("$20");

    temp_v0 = *(&D_8010D6C3 + (arg0 * 0x1A)) - 1;
    switch (temp_v0) {
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        func_8005923C(arg0, *(&D_8010D6C3 + (arg0 * 0x1A)));
        return 1;
    case 0:
        func_80059B64();
        return 1;
    case 10:
    case 26:
        func_8005A0BC();
        return 1;
    default:
        return 0;
    }
}

