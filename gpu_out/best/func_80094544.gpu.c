#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80094518(M2C_UNK *, s32);              /* extern */
s32 func_800FD21C(M2C_UNK *, s32 *);                /* extern */
M2C_UNK func_800FDB3C(s32);                         /* extern */

s32 func_80094544(s32 arg0) {
    M2C_UNK sp10;
    s32 sp98;
    register s32 var_v0 __asm__("$24");

    func_80094518(&sp10, arg0);
    var_v0 = 0;
    if ((func_800FD21C(&sp10, &sp98) << 0x10) != 0) {
        func_800FDB3C(sp98);
        var_v0 = sp98;
    }
    return var_v0;
}

