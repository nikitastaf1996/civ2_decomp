#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80104A38();                            /* extern */
extern s32 D_801584EC;
extern s16 D_801592E4;

void func_800AEA2C(void) {
    u16 var_s0;
    register s32 var_v0 __asm__("$17");

    var_s0 = 0x80;
    var_v0 = 0x80 < 0x20;
loop_1:
    if (var_v0 == 0) {
        D_801584EC = 2;
        D_801592E4 = var_s0;
        var_s0 -= 4;
        func_80104A38();
        var_v0 = var_s0 < 0x20;
        goto loop_1;
    }
}

