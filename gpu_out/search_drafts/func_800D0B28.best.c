#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800146C8(s16, s32);                    /* extern */
s32 func_8001470C(s16, s32);                        /* extern */
M2C_UNK func_80018C30(M2C_UNK);                     /* extern */
M2C_UNK func_80089430(s32);                         /* extern */
M2C_UNK func_800B9010(M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800D0AC0(M2C_UNK *, M2C_UNK);          /* extern */
extern u8 D_8011A271;
extern s32 D_8011ACB4;
extern M2C_UNK D_80121BF8;
extern s32 D_80122AA4;
extern s32 D_8015858C;
extern s32 D_80158860;
extern void *D_80158864;
extern M2C_UNK D_80158EF0;

void func_800D0B28(s16 arg0) {
    u16 temp_v0;
    s32 temp_a1;
    s32 var_a1;
    s8 temp_a0;

    func_80089430(D_80122AA4);
    if (((M2C_FIELD(D_80158864, s8 *, 8) == D_8011ACB4) || (D_8011A271 != 0)) && (func_80018C30(0), temp_a0 = M2C_FIELD(D_80158864, s8 *, 9), ((arg0 < (temp_a0 - D_8015858C)) == 0)) && (temp_v0 = arg0 - (temp_a0 - (u16) D_8015858C), ((temp_v0 < D_8015858C) != 0))) {
        temp_a1 = func_8001470C(temp_v0, D_8015858C);
        if (M2C_FIELD(D_80158864, s8 *, 9) < 5) {
            var_a1 = 1;
            if (temp_a1 == 1) {
                func_800B9010(&D_80158EF0, 0x2B40, 0, D_80158860);
                return;
            }
            goto block_9;
        }
        var_a1 = temp_a1 + 1;
        if (var_a1 >= 4) {
            var_a1 = 1;
        }
block_9:
        func_800146C8(temp_v0, var_a1);
        func_800D0AC0(&D_80121BF8, 1);
    }
}

