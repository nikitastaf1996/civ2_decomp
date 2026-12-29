#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
void *func_80095228();                              /* extern */
M2C_UNK func_800B8E8C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, void *);           /* extern */
s16 func_800FA798();                                /* extern */
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113ED9;
extern M2C_UNK D_80113EF2;
extern s16 D_8011A282;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_80158EF0;

void func_80073D2C(s32 arg0) {
    register s32 temp_v1 __asm__("$20");
    register s32 var_s1 __asm__("$22");
    register u32 var_s2 __asm__("$21");
    register s32 var_s3 __asm__("$17");
    register s32 var_v0 __asm__("$16");
    register u32 var_v0_2 __asm__("$17");
    u16 var_v1;
    s32 var_s0_c1;
    s8 var_s0;
    register s32 var_s2_c1 __asm__("$22");
    register M2C_UNK var_s4 __asm__("$20");

    func_800E1E94(&D_8011FCF8, func_80095228());
    var_s3 = (s32)(-1);
    var_s2 = (s32)(0);
    var_s2_c1 = var_s2;
    var_s1 = 0;
    if (D_8011A282 > 0) {
        var_v0 = 0 * 2;
        do {
            temp_v1 = (u32)((((var_v0 + var_s1) * 4) - var_s1) * 8);
            if (*(&D_80113ED8 + temp_v1) == var_s4) {
                var_s0 = *(&D_80113ED9 + temp_v1);
    var_s0_c1 = var_s0;
                var_v0_2 = (s32)(var_s0_c1 - 1);
                if (func_80089B20(var_s1, 1) != 0) {
                    var_s0_c1 *= 2;
                    var_v0_2 = (u32)(var_s0_c1 - 1);
                }
                if (var_v0_2 > 0) {
                    var_v1 = (func_800FA798() % var_s0_c1) + 1;
                } else {
                    var_v1 = 1;
                }
                if (var_v1 >= var_s2_c1) {
                    var_s3 = var_s1;
                    var_s2_c1 = (u32)(var_v1);
                }
            }
            var_s1 += 1;
            var_v0 = var_s1 * 2;
        } while (var_s1 < D_8011A282);
    }
    if (var_s3 >= 0) {
        func_800E1E94(&D_8011FD48, (var_s3 * 0x58) + &D_80113EF2);
        func_800B8E8C(&D_80158EF0, 0x1112A, 0, 0x3C, 8);
    }
}

