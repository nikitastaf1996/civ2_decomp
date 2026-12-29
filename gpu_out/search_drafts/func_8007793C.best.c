#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80076EBC(s32);                         /* extern */
M2C_UNK func_80076EDC(s32, M2C_UNK);                /* extern */
s32 func_800774D4();                                /* extern */
M2C_UNK func_800B8C60(s32, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
extern M2C_UNK D_80117690;
extern M2C_UNK D_8011769A;
extern M2C_UNK D_8011769C;
extern M2C_UNK D_801176A2;
extern M2C_UNK D_8011A254;
extern M2C_UNK D_80135C2C;
extern s32 D_8015885C;

void func_8007793C(s32 arg0, s32 arg1) {
    register s16 temp_v1 __asm__("$16");
    s32 temp_a0;
    register s32 temp_v0 __asm__("$22");
    s32 temp_v1_3;
    s32 var_v0;
    u16 temp_v1_2;
    register s32 temp_v1_c1 __asm__("$17");
    register M2C_UNK var_s1 __asm__("$17");
    var_s1 = arg0;

    if (arg1 > 0) {
        temp_v0 = var_s1 * 0x578;
        temp_v1 = (u32)(*(&D_8011769A + temp_v0) + arg1);
    temp_v1_c1 = temp_v1;
        *(&D_8011769A + temp_v0) = temp_v1_c1;
        if (*(&D_8011769C + temp_v0) >= 0) {
            var_v0 = var_s1 * 2;
            if (temp_v1_c1 >= func_800774D4()) {
                func_80076EDC(var_s1, 0);
                var_v0 = var_s1 * 2;
            }
            temp_a0 = (u32)((((((var_v0 + var_s1) * 4) - var_s1) * 0x10) - var_s1) * 8);
            temp_v1_2 = *(&D_80117690 + temp_a0);
            if (temp_v1_2 & 0x20) {
                *(&D_80117690 + temp_a0) = temp_v1_2 & 0xFFDF;
                func_80076EDC(var_s1, 0);
            }
        }
        temp_v1_3 = var_s1 * 0x578;
        if (((s16)(*(&D_8011769A + temp_v1_3)) != 0) && (*(&D_8011769C + temp_v1_3) < 0)) {
            if ((M2C_FIELD(&D_8011A254, s32 *, 0) & 0x100) && ((u8) *(&D_801176A2 + temp_v1_3) < 2U) && (((s32) M2C_FIELD(&D_8011A254, u8 *, 0x21) >> var_s1) & 1)) {
                func_800B8C60(D_8015885C, 0x3FF, 0, &D_80135C2C, 0);
            }
            func_80076EBC(var_s1);
        }
    }
}

