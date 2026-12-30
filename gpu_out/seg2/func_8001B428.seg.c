#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_800CC1E8;
extern u8 D_800CC1F2;

void func_8001B428(void) {
    register s32 var_v1 __asm__("$3");
    s32 var_a0;
    s32 var_a1;

    if (D_800CC1F2 != 0) {
        var_v1 = 9;
        var_a0 = 0x20;
        var_a1 = 0x2D;
loop_2:
        if (*(&D_800CC1E8 + var_v1) == var_a0) {
            *(&D_800CC1E8 + var_v1) = var_a1;
            return;
        }
        var_v1 -= 1;
        if (var_v1 >= 0) {
            goto loop_2;
        }
    }
}
