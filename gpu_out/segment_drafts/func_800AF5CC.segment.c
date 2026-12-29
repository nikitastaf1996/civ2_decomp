#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK MoveImage(s16 *, s32, s32, s32);            /* extern */

void func_800AF5CC(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9, s32 arg10, s32 arg11) {
    s16 sp10;
    s16 sp12;
    s16 sp14;
    s16 sp16;
    s32 var_a2;
    s32 var_a3;
    s32 var_t0;
    s32 var_t1;
    s32 var_t2;
    s32 var_v1;
    void *temp_v0;

    var_t1 = arg10;
    var_t2 = arg11;
    var_a2 = arg2 - arg4;
    var_a3 = arg3 - arg5;
    var_t0 = arg7 - arg9;
    var_v1 = arg6 - arg8;
    if (var_a2 < 0) {
        var_v1 -= var_a2;
        var_t1 += var_a2;
        var_a2 = 0;
    }
    if (var_v1 < 0) {
        var_a2 -= var_v1;
        var_t1 += var_v1;
        var_v1 = 0;
    }
    if (var_a3 < 0) {
        var_t0 -= var_a3;
        var_t2 += var_a3;
        var_a3 = 0;
    }
    if (var_t0 < 0) {
        var_a3 -= var_t0;
        var_t2 += var_t0;
        var_t0 = 0;
    }
    if ((var_t1 > 0) && (var_t2 > 0)) {
        sp10 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xC) + var_a2 + arg4;
        sp12 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), u16 *, 0xE) + var_a3 + arg5;
        sp14 = (s16) var_t1;
        sp16 = (s16) var_t2;
        temp_v0 = M2C_FIELD(arg1, void **, 0x1C);
        MoveImage(&sp10, M2C_FIELD(temp_v0, s16 *, 0xC) + var_v1 + arg8, M2C_FIELD(temp_v0, s16 *, 0xE) + var_t0 + arg9, var_a3);
    }
}

