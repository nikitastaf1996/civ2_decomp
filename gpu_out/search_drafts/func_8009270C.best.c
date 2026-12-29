#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800F78D4();                                /* extern */

void func_8009270C(u8 arg0) {
    M2C_UNK (*temp_a1)(s32, M2C_UNK);
    s32 temp_v0;
    void *var_a0;

    temp_v0 = func_800F78D4();
    var_a0 = temp_v0 - 0x2C;
    if (temp_v0 == 0) {
        var_a0 = NULL;
    }
    temp_a1 = M2C_FIELD(var_a0, M2C_UNK (**)(s32, M2C_UNK), 0x214);
    if (temp_a1 != NULL) {
        temp_a1(M2C_FIELD((var_a0 + ((s16) (arg0 - 0x3E8) * 0x1C)), s32 *, 0x16C), temp_a1);
    }
}

