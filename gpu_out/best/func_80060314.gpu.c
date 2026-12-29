#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8005FD48(s32, s32);                    /* extern */
M2C_UNK func_800600D4(s32, M2C_UNK);                /* extern */
s32 func_80094FE0(s32);                             /* extern */
s32 func_80095094(s32);                             /* extern */
s32 func_80095228(s32);                             /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
M2C_UNK func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, void *, s32); /* extern */
s32 func_800DEF04(s32, M2C_UNK);                    /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_80117690;
extern M2C_UNK D_801176A6;
extern M2C_UNK D_801176A7;
extern M2C_UNK D_801176B4;
extern u8 D_8011A271;
extern u8 D_8011A275;
extern M2C_UNK D_8011A65C;
extern s32 D_8011ACB4;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_8011FD98;
extern M2C_UNK D_8011FDE8;
extern M2C_UNK D_80135008;
extern s32 D_801588A4;
extern M2C_UNK D_80158EF0;

void func_80060314(s32 arg0, s32 arg1) {
    s32 temp_s2;
    s32 temp_v0;
    register s32 temp_v1 __asm__("$16");
    register s32 var_s2 __asm__("$18");
    u16 var_v0;
    register u32 temp_s3 __asm__("$18");
    register M2C_UNK var_s1 __asm__("$23");
    register M2C_UNK var_s0 __asm__("$16");
    var_s0 = arg0;
    var_s1 = arg1;

    temp_v1 = var_s0 * 0x578;
    temp_s3 = *(&D_801176A7 + temp_v1);
    if (var_s1 != 0) {
        *(&D_80117690 + temp_v1) = *(&D_80117690 + temp_v1) | 8;
    }
    if (!(((s32) D_8011A275 >> var_s0) & 1)) {
        if ((var_s1 != temp_s3) || (*(&D_80117690 + (var_s0 * 0x578)) & 1)) {
            var_s2 = 0;
            if ((*((var_s0 * 4) + ((D_8011ACB4 * 0x578) + &D_801176B4)) & 0x80) || (func_800DEF04(D_8011ACB4, 0x18) != 0) || (func_800DEF04(D_8011ACB4, 9) != 0)) {
                var_s2 = 1;
            }
            if ((var_s2 != 0) || (D_8011A271 != 0)) {
                func_800E1E94(&D_8011FCF8, func_80095228(var_s0));
                temp_s2 = var_s0 * 0x578;
                if (*(&D_80117690 + temp_s2) & 1) {
                    func_800AB2AC(1, *(&D_8011A65C + (var_s1 * 4)));
                    func_800E1E94(&D_8011FD98, func_80094FE0(var_s0));
                    func_800E1E94(&D_8011FDE8, func_80095094(var_s0));
                    func_800B8C60(&D_80158EF0, 0x1838, 0, (var_s1 * 0x94) + &D_80135008, (D_801588A4 != 0) * 8);
                    *(&D_80117690 + temp_s2) = *(&D_80117690 + temp_s2) & 0xFFFE;
                    var_v0 = var_s1 < 4;
                } else {
                    func_800B8C60(&D_80158EF0, 0x18C3, 0, (temp_s3 * 0x94) + &D_80135008, (D_801588A4 != 0) * 8);
                    temp_v0 = var_s0 * 0x578;
                    *(&D_80117690 + temp_v0) = *(&D_80117690 + temp_v0) | 1;
                    var_v0 = var_s1 < 4;
                }
                *(&D_801176A6 + (var_s0 * 0x578)) = 4 - ((s32) (var_s1 - (var_v0 ^ 1)) >> 1);
            }
        }
        goto block_17;
    }
    if (var_s1 != 0) {
        func_800600D4(var_s0, 0);
        return;
    }
block_17:
    func_8005FD48(var_s0, var_s1);
}

