#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s8 *func_80094BD4(void *, s32);                     /* extern */
M2C_UNK func_800E1E64(s8 *, M2C_UNK *);             /* extern */
M2C_UNK func_800E1E94(s8 *, s8 *);                  /* extern */
M2C_UNK func_800E1EA4(s8 *, s32, s32);              /* extern */
s32 func_800E1EB4(s8 *);                            /* extern */
extern M2C_UNK D_80158F54;

s8 *func_800B284C(void *arg0, s8 *arg1, s32 arg2, s32 arg3) {
    s32 temp_a0;
    s32 temp_a0_2;
    s8 temp_v0_2;
    register s32 temp_v1 __asm__("$20");
    s32 var_v0;
    s32 var_v0_2;
    register s32 var_v1 __asm__("$17");
    s8 *temp_s0;
    s8 *temp_v0;
    s8 *var_s0;
    s8 *var_s1;

    var_s0 = M2C_FIELD(arg0, s8 **, 0x180);
    var_s1 = NULL;
    if (var_s0 != NULL) {
        do {
            var_s1 = var_s0;
            var_s0 = M2C_FIELD(var_s0, s8 **, 0x18);
        } while (var_s0 != NULL);
    }
    temp_s0 = func_80094BD4(arg0 + 0x198, 0x1C);
    if (var_s1 != NULL) {
        M2C_FIELD(var_s1, s8 **, 0x18) = temp_s0;
    } else {
        M2C_FIELD(arg0, s8 **, 0x180) = temp_s0;
    }
    M2C_FIELD(temp_s0, s32 *, 0x18) = 0;
    M2C_FIELD(temp_s0, s32 *, 0) = 0;
    temp_v0 = func_80094BD4(arg0 + 0x198, (func_800E1EB4(arg1) - 0x7FFE) & 0xFFFF);
    M2C_FIELD(temp_s0, s8 **, 0x10) = temp_v0;
    func_800E1E94(temp_v0, arg1);
    func_800E1E64(M2C_FIELD(temp_s0, s8 **, 0x10), &D_80158F54);
    temp_a0 = (func_800E1EB4(M2C_FIELD(temp_s0, s8 **, 0x10)) + 1) * 6;
    var_v0 = M2C_FIELD(arg0, s32 *, 0xF4);
    if (var_v0 < temp_a0) {
        var_v0 = temp_a0;
    }
    M2C_FIELD(arg0, s32 *, 0xF4) = var_v0;
    var_v1 = 0xFF;
    if (arg3 < 0xFF) {
        var_v1 = arg3;
    }
    M2C_FIELD(temp_s0, s32 *, 8) = var_v1;
    M2C_FIELD(temp_s0, s8 **, 0x14) = func_80094BD4(arg0 + 0x198, 0x100);
    temp_v0_2 = var_v1 * 6;
    M2C_FIELD(temp_s0, s32 *, 4) = temp_v0_2;
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0xF4) + temp_v0_2;
    var_v0_2 = M2C_FIELD(arg0, s32 *, 0x10C);
    if (var_v0_2 < temp_a0_2) {
        var_v0_2 = temp_a0_2;
    }
    M2C_FIELD(arg0, s32 *, 0x10C) = var_v0_2;
    if (arg2 == 0) {
        *M2C_FIELD(temp_s0, s8 **, 0x14) = 0;
    } else {
        func_800E1EA4(M2C_FIELD(temp_s0, s8 **, 0x14), arg2, var_v1);
        M2C_FIELD(temp_s0, s8 **, 0x14)[var_v1] = 0;
    }
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x18);
    M2C_FIELD(arg0, s32 *, 0x18) = (s32) (temp_v1 + 1);
    M2C_FIELD(temp_s0, s32 *, 0xC) = temp_v1;
    return temp_s0;
}

