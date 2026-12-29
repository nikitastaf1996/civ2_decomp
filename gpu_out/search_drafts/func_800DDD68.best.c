#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80095174(s32);                             /* extern */
s32 func_80095228(s32);                             /* extern */
M2C_UNK func_8009BE60(s32, M2C_UNK);                /* extern */
M2C_UNK func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_800DD590(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_800DDA04(s32, s32);                    /* extern */
s32 func_800DEF04(s32, M2C_UNK);                    /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_801176B4;
extern u8 D_8011A271;
extern s8 D_8011A2F4;
extern s32 D_8011ACB4;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_8011FD98;
extern M2C_UNK D_80135A70;
extern M2C_UNK D_80135B04;
extern M2C_UNK D_80158EF0;

void func_800DDD68(s32 arg0, s32 arg1) {
    M2C_UNK *var_a3;
    M2C_UNK var_a1;
    s16 var_a0;
    u8 var_s3;

    func_800DD590(arg0, arg1, 8);
    func_800DDA04(arg0, arg1);
    func_800DDA04(arg1, arg0);
    func_8009BE60(D_8011ACB4, 1);
    if (arg0 != D_8011ACB4) {
        if (arg1 == D_8011ACB4) {
            if (arg0 == arg1) {
                goto block_3;
            }
            func_800E1E94(&D_8011FD48, func_80095174(arg0));
            var_a0 = arg0;
            goto block_5;
        }
        var_s3 = 0;
        if ((*((arg0 * 4) + ((D_8011ACB4 * 0x578) + &D_801176B4)) & 0x80) || (func_800DEF04(D_8011ACB4, 0x18) != 0) || (func_800DEF04(D_8011ACB4, 9) != 0) || (*((arg1 * 4) + ((D_8011ACB4 * 0x578) + &D_801176B4)) & 0x80) || (func_800DEF04(D_8011ACB4, 0x18) != 0) || (func_800DEF04(D_8011ACB4, 9) != 0)) {
            var_s3 = 1;
        }
        if ((var_s3 != 0) || (D_8011A271 != 0)) {
            func_800E1E94(&D_8011FD48, func_80095174(arg0));
            func_800E1E94(&D_8011FD98, func_80095174(arg1));
            var_a3 = &D_80135A70;
            if (D_8011A2F4 != 0) {
                var_a3 = &D_80135B04;
            }
            var_a1 = 0x5B7B;
            goto block_20;
        }
    } else {
block_3:
        func_800E1E94(&D_8011FD48, func_80095174(arg1));
        var_a0 = arg1;
block_5:
        func_800E1E94(&D_8011FD98, func_80095228(var_a0));
        var_a3 = &D_80135A70;
        if (D_8011A2F4 != 0) {
            var_a3 = &D_80135B04;
        }
        var_a1 = 0x5A7A;
block_20:
        func_800B8C60(&D_80158EF0, var_a1, 0, var_a3);
    }
}

