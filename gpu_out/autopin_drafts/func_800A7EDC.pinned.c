#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK SsVabClose(s16);                            /* extern */
s16 SsVabOpenHead(s32, M2C_UNK);                    /* extern */
s16 SsVabTransBody(s32, s16);                       /* extern */

s16 func_800A7EDC(s32 arg0) {
    register s16 temp_v0 __asm__("$16");
    s16 var_v0;
    register M2C_UNK var_s1 __asm__("$17");
    var_s1 = arg0;

    temp_v0 = SsVabOpenHead(var_s1, -1);
    if (!(temp_v0 & 0x8000)) {
        var_v0 = temp_v0;
        if (SsVabTransBody(var_s1 + 0xC20, temp_v0) == -1) {
            SsVabClose(temp_v0);
            goto block_3;
        }
    } else {
block_3:
        var_v0 = -1;
    }
    return var_v0;
}

