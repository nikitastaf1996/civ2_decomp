#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void *func_800A2444();                              /* extern */
M2C_UNK func_800A28E0(void *, M2C_UNK);             /* extern */

void func_800A2A68(void *arg0, M2C_UNK arg1, s32 arg2) {
    u16 temp_s0;
    s32 temp_v0_2;
    u8 var_v0;
    void *temp_v0;

    temp_v0 = func_800A2444();
    temp_s0 = arg2 != 0;
    if (temp_v0 != NULL) {
        temp_v0_2 = M2C_FIELD(temp_v0, s32 *, 8);
        if (temp_s0 != 0) {
            var_v0 = temp_v0_2 | 1;
        } else {
            var_v0 = temp_v0_2 & ~1;
        }
        M2C_FIELD(temp_v0, s32 *, 8) = var_v0;
        if ((M2C_FIELD(arg0, s32 *, 0x14) & 0x8000) && !(M2C_FIELD(temp_v0, s32 *, 8) & 2) && (temp_s0 != (temp_v0_2 & 1))) {
            func_800A28E0(arg0, arg1);
        }
    }
}

