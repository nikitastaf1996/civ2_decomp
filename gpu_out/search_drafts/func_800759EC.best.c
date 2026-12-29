#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800FB340(M2C_UNK, M2C_UNK, s32, s32);  /* extern */
M2C_UNK func_800FBA24(M2C_UNK *, void *, M2C_UNK, s16, s32); /* extern */
extern M2C_UNK D_8012BF80;

s32 func_800759EC(M2C_UNK arg1, s32 arg2, s32 arg3, u8 arg4, s32 arg5, s32 arg6) {
    M2C_UNK sp18;
    s32 temp_a3;
    s32 var_s1;

    var_s1 = arg4;
    temp_a3 = arg3 & 1;
    if (temp_a3 != 0) {
        var_s1 += 0x16;
    }
    func_800FB340(6, 8, arg2, temp_a3);
    func_800FBA24(&sp18, (arg2 * 0x94) + &D_8012BF80, arg1, (s16) var_s1, (s32) (s16) (arg5 - ((s32) (0x18 - arg6) / 2)));
    func_800FB340(1, 1);
    return 0;
}

