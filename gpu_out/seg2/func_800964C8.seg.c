#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80095BFC(s32, u32, s32, M2C_UNK);          /* extern */
void *func_80095DF0();                              /* extern */
s32 func_800F6484(s32);                             /* extern */
s16 func_800F6490(s32);                             /* extern */
M2C_UNK func_800F6A94(s32, s16);                    /* extern */
s32 func_800F6AF4(s32);                             /* extern */
M2C_UNK func_800F78E4(s32);                         /* extern */
M2C_UNK func_80106D54(s32, s32, s32, M2C_UNK);      /* extern */
s32 func_80107018(s32);                             /* extern */

s32 func_800964C8(s32 arg0, u32 arg1, s32 arg2, M2C_UNK arg3) {
    s32 temp_sp[6];
    register s32 temp_s3 __asm__("$19");
    void *temp_v0;
    register M2C_UNK var_s5 __asm__("$21");
    register s32 var_s4 __asm__("$20");
    var_s5 = arg3;
    var_s4 = arg2;

    temp_v0 = func_80095DF0();
    if (temp_v0 != NULL) {
        temp_s3 = M2C_FIELD(temp_v0, s32 *, 4);
        switch (arg1) {                             /* irregular */
        case 0x201:
            if ((func_800F6AF4(temp_s3) << 0x10) != 0) {
                M2C_FIELD(temp_v0, s16 *, 0xC) = 1;
            case 0x202:
                if (M2C_FIELD(temp_v0, s16 *, 0xC) != 0) {
                    M2C_FIELD(temp_v0, s16 *, 0xC) = 0;
                    M2C_FIELD(temp_v0, s16 *, 0xA) = 0;
                    func_800F78E4(func_800F6484(temp_s3));
                    func_800F6A94(temp_s3, func_800F6490(temp_s3));
                    return 0;
                }
                /* Duplicate return node #14. Try simplifying control flow for better match */
                return 0;
            }
            goto block_13;
        case 0x100:
            func_80106D54(func_80107018(arg0), arg1 & 0xFFFF, var_s4 & 0xFFFF, var_s5);
            return 0;
        default:
            return func_80095BFC(arg0, arg1, var_s4 & 0xFFFF, var_s5);
        }
    } else {
block_13:
        return 0;
    }
}

