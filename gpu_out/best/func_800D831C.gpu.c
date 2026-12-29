#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800FB340(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_800FBA24(M2C_UNK *, void *, M2C_UNK, s16, s32); /* extern */
extern M2C_UNK D_8012BF80;
extern M2C_UNK D_80131638;

s32 func_800D831C(M2C_UNK arg1, s32 arg2, s32 arg3, s16 arg4, u16 arg5, s32 arg6) {
    M2C_UNK sp18;
    register s32 var_s1 __asm__("$17");
    register s32 var_s2 __asm__("$18");
    s32 var_s3;

    var_s1 = -1;
    var_s2 = -1;
    if (arg2 < 0x36) {
        var_s1 = arg2;
    } else {
        var_s2 = arg2 - 0x36;
    }
    var_s3 = arg4;
    if (arg3 & 1) {
        var_s3 += 0x16;
    }
    if (var_s1 >= 0) {
        func_800FB340(6, 8);
        func_800FBA24(&sp18, (var_s1 * 0x94) + &D_8012BF80, arg1, (s16) (var_s3 - 8), (s32) (s16) (arg5 - ((s32) (0x18 - arg6) / 2)));
        func_800FB340(1, 1);
    }
    if (var_s2 >= 0) {
        func_800FBA24(&sp18, (var_s2 * 0x94) + &D_80131638, arg1, (s16) var_s3, (s32) (s16) (arg5 - ((s32) (0xC - arg6) / 2)));
    }
    return 0;
}

