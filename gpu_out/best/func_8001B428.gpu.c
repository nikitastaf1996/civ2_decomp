#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern M2C_UNK D_800CC1E8;
extern u8 D_800CC1F2;

void func_8001B428(void) {
    s8 var_v1;

    if (D_800CC1F2 != 0) {
        var_v1 = 9;
loop_2:
        if (*(&D_800CC1E8 + var_v1) == 0x20) {
            *(&D_800CC1E8 + var_v1) = 0x2D;
            return;
        }
        var_v1 -= 1;
        if (var_v1 < 0) {

        } else {
            goto loop_2;
        }
    }
}

