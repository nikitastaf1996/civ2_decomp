#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_801176A7;

s32 func_80041FC4(s32 arg0) {
    s32 var_v0;

    var_v0 = 6;
    if ((u8) *(&D_801176A7 + (arg0 * 0x578)) >= 2U) {
        if (*(&D_801176A7 + (arg0 * 0x578)) == 2) {
            return 7;
        }
        var_v0 = 8;
        if ((u8) *(&D_801176A7 + (arg0 * 0x578)) >= 6U) {
            var_v0 = 0xA;
        }
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_v0;
    }
    return var_v0;
}

