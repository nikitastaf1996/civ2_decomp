#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80049FD0(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_8004A1A4(s32, s32);                    /* extern */
M2C_UNK func_8004C104(s32, s32);                    /* extern */
s32 func_80095228(s32);                             /* extern */
M2C_UNK func_800A36BC(M2C_UNK);                     /* extern */
M2C_UNK func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_800DD688(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_80117690;
extern M2C_UNK D_801176B1;
extern M2C_UNK D_80117A56;
extern M2C_UNK D_8011A262;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_8011FD98;
extern M2C_UNK D_80135A70;
extern M2C_UNK D_80135B04;
extern M2C_UNK D_80158EF0;
extern s32 D_80159470;

void func_8004DD34(s32 arg0, s32 arg1) {
    M2C_UNK *var_a3;
    s32 temp_v0;
    s16 temp_v0_2;

    func_80049FD0(arg1, arg0, -0x19);
    func_800DD688(arg1, arg0, 8);
    func_8004A1A4(arg0, arg1);
    temp_v0 = arg1 * 0x578;
    *((u8 *)&D_801176B1 + temp_v0) = 0;
    *(&D_80117690 + temp_v0) = *(&D_80117690 + temp_v0) | 0x100;
    D_80159470 = 0;
    temp_v0_2 = arg0 * 0x578;
    *((arg1 * 2) + (temp_v0_2 + &D_80117A56)) = M2C_FIELD(&D_8011A262, u16 *, 0);
    *(&D_80117690 + temp_v0_2) = *(&D_80117690 + temp_v0_2) | 0x100;
    func_8004C104(arg0, arg1);
    func_800E1E94(&D_8011FD48, func_80095228(arg1));
    func_800E1E94(&D_8011FD98, func_80095228(arg0));
    func_800A36BC(2);
    var_a3 = &D_80135A70;
    if (M2C_FIELD(&D_8011A262, s8 *, 0x92) != 0) {
        var_a3 = &D_80135B04;
    }
    func_800B8C60(&D_80158EF0, 0x78B3, 0, var_a3, 0);
}

