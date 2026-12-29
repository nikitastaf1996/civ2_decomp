#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8007B6FC(s32);                             /* extern */
s32 func_8007B798();                                /* extern */
s32 func_800983DC(s16, s16);                        /* extern */
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6C3;

void func_8002E70C(void) {
    s32 temp_a1;
    register s32 var_s0 __asm__("$16");
    register s32 var_v0 __asm__("$16");
    register s32 var_v0_2 __asm__("$16");

    var_s0 = func_8007B798();
    var_v0 = var_s0 * 2;
    if (var_s0 >= 0) {
        do {
            temp_a1 = (((var_v0 + var_s0) * 4) + var_s0) * 2;
            if ((*(&D_8010D6C3 + temp_a1) == 3) && ((var_v0_2 = var_s0 * 2, (*(&D_8010D285 + (*(&D_8010D6BA + temp_a1) * 0x14)) != 0)) || (var_v0_2 = var_s0 * 2, (func_800983DC(*(&D_8010D6B4 + temp_a1), *(&D_8010D6B6 + temp_a1)) == 0)))) {
                *(&D_8010D6C3 + ((((var_v0_2 + var_s0) * 4) + var_s0) * 2)) = -1;
            }
            var_s0 = func_8007B6FC(var_s0);
            var_v0 = var_s0 * 2;
        } while (var_s0 >= 0);
    }
}

