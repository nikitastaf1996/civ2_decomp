#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8009EF4C(M2C_UNK *, s16, s16);         /* extern */
M2C_UNK func_800A2A68(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 func_800A2C7C(s32);                             /* extern */
M2C_UNK func_800A7EB8();                            /* extern */
M2C_UNK func_80104878();                            /* extern */
extern M2C_UNK D_8010BC94;
extern s16 D_8011A280;
extern s32 D_8011ACBC;
extern M2C_UNK D_8011E72C;
extern s32 D_80158678;
extern u8 D_80158870;
extern u8 D_80158872;
extern u8 D_80158885;
extern s16 D_80158886;
extern s16 D_80158888;
extern s32 D_80158894;
extern s32 D_80158A7C;
extern M2C_UNK (*D_80158A80)(M2C_UNK, s32);

void func_8006B28C(void) {
    u32 temp_s1;
    u32 temp_v0;
    s32 var_s0;

    var_s0 = 1;
    D_80158872 = 1;
    temp_s1 = D_8011A280;
    func_800A2A68(&D_8010BC94, 9, 0);
loop_1:
    if ((D_80158872 != 0) && (D_80158885 != 0) && (D_80158870 != 0) && (D_8011ACBC == 0) && (temp_s1 == D_8011A280)) {
        if (D_80158894 != 0) {
            D_80158A80(0, 9);
        } else if (var_s0 != 0) {
            func_8009EF4C(&D_8011E72C, D_80158886, D_80158888);
            temp_v0 = func_800A2C7C(D_80158A7C);
            var_s0 = 0;
            if (temp_v0 >= 0) {
                D_80158A80(0, temp_v0);
                var_s0 = 0;
            }
        }
        func_800A7EB8();
        D_80158678 = 2;
        func_80104878();
        D_80158678 = 0;
        goto loop_1;
    }
    func_800A2A68(&D_8010BC94, 9, 1);
    D_80158872 = 0;
}

