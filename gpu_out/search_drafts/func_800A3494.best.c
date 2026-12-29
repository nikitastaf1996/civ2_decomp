#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 __builtin_new(M2C_UNK);                         /* extern */
s32 func_800A375C(s32);                             /* extern */
M2C_UNK func_800A392C(s32, M2C_UNK);                /* extern */
s32 func_800A3A04(s32, s16, s16);                   /* extern */
M2C_UNK func_800A3AA4(s32);                         /* extern */
M2C_UNK func_800A7D94(s32, s32, M2C_UNK *);         /* extern */
M2C_UNK func_800B1294(s32);                         /* extern */
extern M2C_UNK D_80011CF8;
extern M2C_UNK D_80117698;
extern s32 D_8011A254;
extern u16 D_8011C310;
extern M2C_UNK D_8011EC20;
extern s32 D_80158A90;
extern s8 D_80158A94;
extern s32 D_80158A98;
extern s32 D_80158A9C;

void func_800A3494(s16 arg0, s16 arg1) {
    s16 temp_v0;
    s32 temp_v0_2;
    u8 var_a0;
    u16 var_a0_2;
    s32 var_v1;
    u8 *var_v0;

    D_80158A94 = 0;
    D_80158A98 = ((D_8011C310 + arg1) & 7) + 0x53;
    temp_v0 = *(&D_80117698 + (arg1 * 0x578));
    var_v0 = temp_v0 + &D_80011CF8;
    if (temp_v0 <= 0) {
        var_v0 = &D_80011CF8 - *(&D_80117698 + (arg1 * 0x578));
    }
    D_80158A9C = (*var_v0 * 4) + 0x70;
    var_a0 = 0;
    var_v1 = 0 * 4;
    do {
        var_a0 += 1;
        *(var_v1 + &D_8011EC20) = var_a0 + D_80158A9C;
        var_v1 = var_a0 * 4;
    } while (var_a0 < 3);
    func_800A7D94(var_a0, D_80158A9C, &D_8011EC20);
    if (D_80158A90 != 0) {
        func_800A392C(D_80158A90, 3);
        D_80158A90 = 0;
    }
    temp_v0_2 = func_800A375C(__builtin_new(0x624));
    D_80158A90 = temp_v0_2;
    if ((temp_v0_2 != 0) && (D_8011A254 & 0x40000) && ((func_800A3A04(temp_v0_2, arg0, arg1) << 0x10) != 0)) {
        D_80158A94 = 1;
        var_a0_2 = 0;
        if ((D_80158A90 + 0x8C) != 0) {
            var_a0_2 = D_80158A90 + 0xB8;
        }
        func_800B1294(var_a0_2);
        func_800A3AA4(D_80158A90);
    }
}

