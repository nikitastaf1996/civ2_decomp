#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8007B6FC(s32, s32);                        /* extern */
s32 func_8007B798();                                /* extern */
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6C3;

void func_80030488(s32 arg1, s16 arg2) {
    s32 temp_a1;
    s32 var_a0;
    s32 var_v0;

    var_a0 = func_8007B798();
    if (var_a0 >= 0) {
        var_v0 = var_a0 * 2;
loop_2:
        temp_a1 = (((var_v0 + var_a0) * 4) + var_a0) * 2;
        if ((*(&D_8010D6C3 + temp_a1) != 3) || !((arg1 >> *(&D_8010D28E + (*(&D_8010D6BA + temp_a1) * 0x14))) & 1) || (*(&D_8010D6C3 + temp_a1) = -1, (arg2 == 0))) {
            var_a0 = (s8)(func_8007B6FC(var_a0, temp_a1));
            var_v0 = var_a0 * 2;
            if (var_a0 >= 0) {
                goto loop_2;
            }
        }
    }
}

