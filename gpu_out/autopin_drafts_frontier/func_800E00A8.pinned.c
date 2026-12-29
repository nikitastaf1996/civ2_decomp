#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800E1EB4(M2C_UNK);                         /* extern */
M2C_UNK func_800F9D64(s32, M2C_UNK, s16, s16, s32); /* extern */
extern s32 D_80159288;

s32 func_800E00A8(s32 arg0, M2C_UNK arg1, s16 arg2, s16 arg3) {
    register M2C_UNK var_s0 __asm__("$16");
    register M2C_UNK var_s1 __asm__("$17");
    var_s1 = arg1;
    var_s0 = arg2;

    if (D_80159288 >= 0) {
        func_800F9D64(arg0, var_s1, var_s0, arg3, 0x10);
    }
    return var_s0 + (func_800E1EB4(var_s1) * 6);
}

