#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800E1EB4(M2C_UNK);                         /* extern */
M2C_UNK func_800F9D64(s32, M2C_UNK, s16, s16, s32); /* extern */

s32 func_800B2B10(void *arg0, M2C_UNK arg1, s16 arg2, s16 arg3) {
    register M2C_UNK var_s0 __asm__("$16");
    register M2C_UNK var_s1 __asm__("$17");
    var_s1 = arg1;
    var_s0 = arg2;

    if ((arg3 - M2C_FIELD(arg0, s32 *, 0xD0)) < (M2C_FIELD(arg0, s32 *, 0x38) - 0xC)) {
        func_800F9D64(M2C_FIELD(arg0, s32 *, 0), var_s1, var_s0, arg3, 0x15);
    }
    return var_s0 + (func_800E1EB4(var_s1) * 6);
}

