#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8007B810(s32, M2C_UNK);                    /* extern */
M2C_UNK func_8007CEDC(s32, s32);                    /* extern */
M2C_UNK func_80089484(s32, s32);                    /* extern */
s32 func_80089878(s32, M2C_UNK);                    /* extern */
void *func_800982F4();                              /* extern */
M2C_UNK func_80098624(s32, M2C_UNK, s32);           /* extern */

void func_8002E5E0(s32 arg0, M2C_UNK arg1, u16 arg2) {
    s32 temp_v0_2;
    void *temp_v0;

    if (arg2 >= 0) {
        temp_v0 = func_800982F4();
        M2C_FIELD(temp_v0, u8 *, 4) = (u8) ((1 << arg2) | M2C_FIELD(temp_v0, u8 *, 4));
        func_80098624(arg0, arg1, arg2);
        temp_v0_2 = func_80089878(arg0, arg1);
        if (temp_v0_2 >= 0) {
            func_80089484(temp_v0_2, arg2);
            return;
        }
        func_8007CEDC(func_8007B810(arg0, arg1), arg2);
    }
}

