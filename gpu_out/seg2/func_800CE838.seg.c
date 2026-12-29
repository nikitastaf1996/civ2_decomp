#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CDAD4(void *, s32);
M2C_UNK func_800F78C4(s32);
s32 func_800F78D4(void);
M2C_UNK func_800FCDF4(s16);
M2C_UNK func_80104A38(void);
extern s32 D_8011ACB4;
extern void *D_80159190;

void func_800CE838(s16 arg0) {
    s16 temp_a0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s2;
    void *temp_s0;
    u8 dummy[8];

    temp_v0 = func_800F78D4();
    var_s2 = temp_v0 - 0x2C;
    if (temp_v0 == 0) {
        var_s2 = 0;
    }
    temp_s0 = D_80159190;
    temp_v1 = arg0;
    if (temp_v1 != 0xA6) {
        if (temp_v1 < 0xA7) {
            if (temp_v1 != 0xA4) {
                return;
            }
            goto block_19;
        }
        if (temp_v1 < 0xD3) {
            if (temp_v1 >= 0xD0) {
                if (M2C_FIELD(temp_s0, s32 *, 0x8FC) != 2) {
                if (M2C_FIELD(temp_s0, s16 *, 0x3F2) != 0) {
                    if (((M2C_FIELD(temp_s0, s16 *, 0x4EA) == 0) | (arg0 == 0xD2)) != 0) {
                        M2C_FIELD(temp_s0, s16 *, 0x4EC) = 1;
                        func_80104A38();
                    } else {
                        M2C_FIELD(temp_s0, s16 *, 0x4EC) = 1;
                        func_80104A38();
                        M2C_FIELD(temp_s0, s32 *, 0x8FC) = 2;
                    }
                    func_800F78C4(var_s2 + 0x2C);
                    return;
                }
                temp_a0 = M2C_FIELD(temp_s0, s16 *, 0x15C);
                if (temp_a0 != 0) {
                    func_800FCDF4(temp_a0);
                    M2C_FIELD(temp_s0, s16 *, 0x15C) = 0;
                }
                do {
                } while ((func_800CDAD4(temp_s0, 0) << 0x10) != 0);
                M2C_FIELD(temp_s0, s16 *, 0x3F2) = 1;
                }
            }
        }
    } else {
block_19:
        if (M2C_FIELD(temp_s0, s16 *, 0x148) == D_8011ACB4) {
            temp_v1 = M2C_FIELD(temp_s0, s32 *, 0x8FC);
            if ((temp_v1 != 3) && (temp_v1 != 0) && (temp_v1 != 2)) {
                M2C_FIELD(temp_s0, u16 *, 0x4EA) = (u16) (1 - M2C_FIELD(temp_s0, u16 *, 0x4EA));
            }
        }
    }
}
