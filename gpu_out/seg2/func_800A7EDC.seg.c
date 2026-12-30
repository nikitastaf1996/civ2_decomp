#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK SsVabClose(s16);                            /* extern */
s32 SsVabOpenHead(s32, M2C_UNK);                    /* extern */
s16 SsVabTransBody(s32, s32);                       /* extern */

s16 func_800A7EDC(s32 arg0) {
    s32 temp_v0;
    s32 var_s1;
    s32 var_s2;
    s32 var_v0;
    register s32 temp_v0_2 __asm__("$2");

    var_s1 = arg0;
    temp_v0 = SsVabOpenHead(var_s1, -1);
    temp_v0_2 = temp_v0 << 16;
    if (temp_v0_2 >= 0) {
        var_s2 = temp_v0_2 >> 16;
        if (SsVabTransBody(var_s1 + 0xC20, var_s2) == -1) {
            __asm__("" : "=r"(temp_v0) : "0"(temp_v0));
            SsVabClose((s16) temp_v0);
        } else {
            var_v0 = var_s2;
            goto end;
        }
    }
    var_v0 = -1;
end:
    return var_v0;
}
