#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80043F10(s32);                         /* extern */
s32 func_8008957C();                                /* extern */
M2C_UNK func_80089648(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK *func_80095228(s32, s32, s16);              /* extern */
s32 func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, void *, s32); /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK D_80117694;
extern M2C_UNK D_801176FA;
extern M2C_UNK D_80117704;
extern u8 D_8011A275;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_8011FD98;
extern M2C_UNK D_80121340;
extern M2C_UNK D_80135414;
extern u8 D_80158870;
extern M2C_UNK D_80158EF0;

void func_8006A098(s32 arg0, s32 arg1) {
    s16 temp_a2;
    s16 temp_s1;
    register s16 var_v1 __asm__("$22");
    u32 temp_a0;
    s32 temp_ret;
    s32 temp_s1_2;
    u32 temp_v0;
    s16 temp_v1;
    s32 var_a1;
    s32 var_s1;

    var_s1 = -1;
    temp_ret = func_8008957C();
    temp_v0 = temp_ret;
    var_a1 = arg0 * 0x578;
    temp_a2 = *(&D_80117704 + var_a1);
    if (temp_v0 < 0x64) {
        if ((temp_a2 * 0xA) < temp_v0) {
            temp_s1 = temp_ret / 10;
            var_v1 = temp_s1;
            var_s1 = temp_s1 * 0xA;
            goto block_5;
        }
    } else {
        var_a1 = arg0 * 0x578;
        if (((*(&D_80117704 + var_a1) - 9) * 0x64) < temp_v0) {
            temp_s1_2 = temp_ret / 100;
            var_s1 = temp_s1_2 * 0x64;
            var_v1 = temp_s1_2 + 9;
block_5:
            *(&D_80117704 + var_a1) = var_v1;
        }
    }
    if (temp_a2 < *(&D_80117704 + (arg0 * 0x578))) {
        if (((s32) D_8011A275 >> arg0) & 1) {
            func_800E1E94(&D_8011FD48, func_80095228(arg0, var_a1, temp_a2));
            func_800C6B2C(&D_80121340);
            func_80089648(&D_80121340, arg0, var_s1);
            func_800E1E94(&D_8011FD98, &D_80121340);
            func_800B8C60(&D_80158EF0, 0xE1C8, 0, (arg0 * 0x94) + &D_80135414, 0);
            goto block_9;
        }
    } else {
block_9:
        if ((((s32) D_8011A275 >> arg0) & 1) && (D_80158870 != 0)) {
            temp_v1 = arg0 * 0x578;
            if (*(&D_801176FA + temp_v1) >= 2) {
                temp_a0 = *(&D_80117694 + temp_v1);
                if ((temp_a0 < 0x64) && ((((temp_a0 - arg1) * 0xA) + temp_a0) < 0) && (func_800B8C60(&D_80158EF0, 0xC442, 0, (arg0 * 0x94) + &D_80135414, 0) != 0)) {
                    func_80043F10(arg0);
                }
            }
        }
    }
}

