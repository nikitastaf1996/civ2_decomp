#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800A74AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B94A4(void *);                      /* extern */
M2C_UNK func_800F78C4(void *);                      /* extern */
s32 func_800F78D4();                                /* extern */

void func_800B98D0(void) {
    s32 temp_v0;
    void *var_a0;
    s32 temp_v0_c1;

    func_800A74AC(0x68, 0, 0, 0);
    temp_v0 = func_800F78D4();
    temp_v0_c1 = temp_v0;
    if (temp_v0_c1 == 0) {
        var_a0 = NULL;
    } else {
        var_a0 = temp_v0_c1 - 0x2C;
    }
    if (M2C_FIELD(var_a0, s32 *, 0x384) != 0) {
        func_800F78C4(var_a0 + 0x2C);
        return;
    }
    func_800B94A4(var_a0);
}

