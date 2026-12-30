#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80095174(M2C_UNK);                         /* extern */
M2C_UNK func_800B8AD0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_800DEF04(s32, M2C_UNK);                    /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, s32);              /* extern */
extern u8 D_801176A7;
extern u16 D_8011A25A;
extern u16 D_8011A390;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_80158EF0;

void func_8005419C(s32 arg0, M2C_UNK arg1) {
    M2C_UNK var_a1;

    if (((u8) *(&D_801176A7 + (arg0 * 0x578)) >= 5U) && (!(D_8011A25A & 0x80) || !(D_8011A390 & 1))) {
        func_800E1E94(&D_8011FD48, func_80095174(arg1));
        if (func_800DEF04(arg0, 0x18) != 0) {
            var_a1 = 0x10510;
            func_800B8AD0(&D_80158EF0, var_a1, 0, 0, 0, 0, 0);
        } else {
            var_a1 = 0x105A9;
            func_800B8AD0(&D_80158EF0, var_a1, 0, 0, 0, 0, 0);
        }
    }
}

