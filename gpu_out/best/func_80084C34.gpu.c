#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CEAA8(s32, M2C_UNK *);                  /* extern */
s32 func_800E1E74(s32, void *);                     /* extern */
extern M2C_UNK D_8010C86C;
extern M2C_UNK D_801587EC;
extern M2C_UNK D_801587F4;

s32 func_80084C34(s32 arg0) {
    register u16 var_s0 __asm__("$24");
    s32 var_s2;
    s32 var_v0;

    var_v0 = -1;
    if (func_800CEAA8(arg0, &D_801587EC) != 0) {
        var_s2 = -3;
        if (func_800CEAA8(arg0, &D_801587F4) == 0) {
            return -2;
        }
        var_s0 = 0;
loop_5:
        if (func_800E1E74(arg0, (var_s0 * 0x14) + &D_8010C86C) != 0) {
            var_s0 += 1;
            if (var_s0 < 0xB) {
                goto loop_5;
            }
        } else {
            var_s2 = var_s0;
        }
        var_v0 = var_s2;
        /* Duplicate return node #8. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

