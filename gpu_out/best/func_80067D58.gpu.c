#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80067A3C(s8);                          /* extern */
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
M2C_UNK func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
s8 func_800CEBD4(s8, M2C_UNK, M2C_UNK);             /* extern */
s32 func_800CEC2C(u8);                              /* extern */
extern M2C_UNK D_8011A275;
extern M2C_UNK D_8011A278;
extern s16 D_8011A27A;
extern s16 D_8011A282;
extern M2C_UNK D_80135B98;
extern M2C_UNK D_80158EF0;

void func_80067D58(void) {
    register s32 temp_s3 __asm__("$19");
    register u8 temp_v1 __asm__("$18");
    register s32 var_a0 __asm__("$18");
    s32 var_s0;
    register u8 var_s1 __asm__("$16");
    register s32 var_s2 __asm__("$18");
    s8 temp_v0;
    register s8 var_v0 __asm__("$19");
    register u8 temp_a0 __asm__("$17");

    var_s1 = 0;
    temp_s3 = (u32)(func_800CEC2C(M2C_FIELD(&D_8011A275, u8 *, 0)));
    var_s2 = (M2C_FIELD(&D_8011A275, s16 *, 7) - (s16) M2C_FIELD(&D_8011A275, u16 *, 5)) + ((s32) ((s16) M2C_FIELD(&D_8011A275, u16 *, 5) + ((u32) (M2C_FIELD(&D_8011A275, u16 *, 5) << 0x10) >> 0x1F)) >> 1);
    var_s0 = (u32)(0);
    if (M2C_FIELD(&D_8011A275, s16 *, 0xD) > 0) {
        var_a0 = 0;
        do {
            if (func_80089B20(var_a0, 0x1D) != 0) {
                var_s0 += 1;
            }
            var_s1 += 1;
            var_a0 = var_s1;
        } while (var_s1 < D_8011A282);
    }
    if (temp_s3 >= 2) {
        var_s2 = (s32) (var_s2 - 1 + temp_s3) / temp_s3;
    }
    temp_v1 = (((var_s2 * 2) - (M2C_FIELD(&D_8011A278, s8 *, 1) * 4)) - var_s0) - M2C_FIELD(&D_8011A278, s8 *, 0);
    if (temp_v1 <= 0) {
        var_v0 = M2C_FIELD(&D_8011A278, s8 *, 0);
        if (temp_v1 < 0) {
            var_v0 = M2C_FIELD(&D_8011A278, s8 *, 0) - 1;
        }
    } else {
        var_v0 = M2C_FIELD(&D_8011A278, s8 *, 0) + 1;
    }
    M2C_FIELD(&D_8011A278, s8 *, 0) = var_v0;
    temp_v0 = (s32)(func_800CEBD4(M2C_FIELD(&D_8011A278, s8 *, 0), 0, 0x63));
    M2C_FIELD(&D_8011A278, s8 *, 0) = temp_v0;
    if ((temp_v0 == 0xC) && (var_s2 >= 7)) {
        func_800B8C60(&D_80158EF0, 0xDFFD, 0, &D_80135B98, 0);
    }
    if (M2C_FIELD(&D_8011A278, s8 *, 0) >= 0x11) {
        temp_a0 = (u8) M2C_FIELD(&D_8011A278, s8 *, 1);
        M2C_FIELD(&D_8011A278, s8 *, 1) = (s8) (temp_a0 + 1);
        func_80067A3C((s8) temp_a0);
        M2C_FIELD(&D_8011A278, s8 *, 0) = 0;
    }
    D_8011A27A = 0;
}

