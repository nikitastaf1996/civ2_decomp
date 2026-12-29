#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800FBA24(M2C_UNK *, void *, M2C_UNK, s16, s32); /* extern */
extern M2C_UNK D_8010C2A8;
extern M2C_UNK D_8010C2A9;
extern M2C_UNK D_80133CF4;

s32 func_80075924(M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5, s32 arg6) {
    M2C_UNK sp18;
    s32 temp_a0;
    u8 var_t0;

    var_t0 = arg4;
    if (arg3 & 1) {
        var_t0 += 0x16;
    }
    temp_a0 = arg2 * 0x10;
    func_800FBA24(&sp18, (*(&D_8010C2A8 + temp_a0) * 0x250) + ((*(&D_8010C2A9 + temp_a0) * 0x94) + &D_80133CF4), arg1, (s16) var_t0, (s32) (s16) (arg5 - ((s32) (0xC - arg6) / 2)));
    return 0;
}

