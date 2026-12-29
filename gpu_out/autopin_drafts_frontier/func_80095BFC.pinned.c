#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void *func_80095DF0(s32);                           /* extern */
M2C_UNK func_80095E1C(s32);                         /* extern */
M2C_UNK func_800F64B4(s32, M2C_UNK);                /* extern */
M2C_UNK func_80106D54(s32, s32, s32, M2C_UNK);      /* extern */
s32 func_80106DD8(s32, s32, s32, M2C_UNK);          /* extern */
s32 func_80107018(s32);                             /* extern */

s32 func_80095BFC(s32 arg0, u32 arg1, s32 arg2, M2C_UNK arg3) {
    void *temp_v0;
    register M2C_UNK var_s2 __asm__("$18");
    register M2C_UNK var_s3 __asm__("$19");
    var_s3 = arg3;
    var_s2 = arg2;

    if (arg1 != 0xF) {
        if (arg1 < 0x10U) {
            if (arg1 != 2) {
            } else {
                temp_v0 = func_80095DF0(arg0);
                if (temp_v0 != NULL) {
                    if (M2C_FIELD(temp_v0, s32 *, 0x18) != 3) {
                        func_800F64B4(M2C_FIELD(temp_v0, s32 *, 4), 0);
                    } else {
                        *M2C_FIELD(temp_v0, s32 **, 0x10) = 0;
                    }
                    func_80095E1C(arg0);
                }
            }
            goto block_13;
        }
        if (arg1 < 0x103U) {
            if (arg1 >= 0x100U) {
                func_80106D54(func_80107018(arg0), arg1 & 0xFFFF, var_s2 & 0xFFFF, var_s3);
                return 0;
            }
            goto block_13;
        }
block_13:
        return func_80106DD8(arg0, arg1 & 0xFFFF, var_s2 & 0xFFFF, var_s3);
    }
    return 0;
}

