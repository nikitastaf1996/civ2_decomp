#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800B4768();                            /* extern */
M2C_UNK func_800B6EA0(void *, s32 *, s32, s16);     /* extern */
extern void *D_80158F40;

void func_800B47B4(s32 arg0) {
    s16 temp_a0;
    s32 (*temp_v0)(s32, s32 *, s32, s16);
    s32 *var_a1;
    s32 temp_s0;
    s32 var_a2;
    s32 var_v1;

    temp_a0 = arg0 - 0x12C;
    var_a1 = M2C_FIELD(D_80158F40, s32 **, 0x17C);
    var_v1 = 0;
    var_a2 = 0;
    if ((temp_a0 << 0x10) > 0) {
        do {
            var_a1 = M2C_FIELD(var_a1, s32 **, 0x10);
            var_v1 += 1;
        } while (var_v1 < temp_a0);
    }
    M2C_FIELD(D_80158F40, s32 *, 0xBC) = (s32) *var_a1;
    if (M2C_FIELD(D_80158F40, s32 **, 0x16C) != var_a1) {
        M2C_FIELD(D_80158F40, s32 **, 0x16C) = var_a1;
        if (M2C_FIELD(D_80158F40, s32 *, 0x30) & 0x20000) {
            var_a2 = 1;
        }
    }
    temp_v0 = M2C_FIELD(D_80158F40, s32 (**)(s32, s32 *, s32, s16), 0x184);
    if (temp_v0 != NULL) {
        temp_s0 = (s8)(temp_v0(*var_a1, var_a1, var_a2, temp_a0));
        func_800B6EA0(D_80158F40);
        if (temp_s0 != 0) {
            M2C_FIELD(D_80158F40, s32 *, 0x30) = (s32) (M2C_FIELD(D_80158F40, s32 *, 0x30) | 0x2000);
            func_800B4768();
        }
    } else if (var_a2 != 0) {
        func_800B6EA0(D_80158F40, var_a1, var_a2, temp_a0);
    }
}

