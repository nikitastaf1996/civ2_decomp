#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80077D2C(s32);                             /* extern */
M2C_UNK func_8008EA50(s32, M2C_UNK);                /* extern */
s32 func_80095174(s32);                             /* extern */
M2C_UNK func_800B8AD0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800CB254(s16);                         /* extern */
M2C_UNK func_800DD688(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_801176B0;
extern M2C_UNK D_801176B4;
extern M2C_UNK D_80117A74;
extern M2C_UNK D_80117A76;
extern M2C_UNK D_8011A266;
extern u8 D_8011A272;
extern M2C_UNK D_8011A275;
extern s16 D_8011A282;
extern M2C_UNK D_8011FCF8;
extern s32 D_8011FF28;
extern M2C_UNK D_80158EF0;

void func_800C8F18(s32 arg0) {
    s32 *temp_a0_2;
    s32 *temp_v1;
    s32 temp_a0;
    s32 temp_s3;
    s32 temp_v0;
    register u8 var_s0 __asm__("$18");
    register s32 var_s0_2 __asm__("$17");
    register s32 var_v0_2 __asm__("$23");
    s32 var_v1;
    void *var_v0;

    temp_v0 = arg0 * 0x578;
    *(&D_80117A74 + temp_v0) = *(&D_80117A74 + temp_v0) | 2;
    if (M2C_FIELD(&D_8011A266, s16 *, 0) < 0) {
        M2C_FIELD(&D_8011A266, s16 *, 0) = (s16) M2C_FIELD(&D_8011A266, u16 *, -4);
    }
    func_800E1E94(&D_8011FCF8, func_80095174(arg0));
    D_8011FF28 = (s32) *(&D_80117A76 + (arg0 * 0x578));
    if ((((s32) M2C_FIELD(&D_8011A275, u8 *, 0) >> arg0) & 1) || (func_800B8AD0(&D_80158EF0, 0xFE99, 0, 0, 0, 0, 0), func_800CB254((s16) (arg0 * -1)), ((((s32) M2C_FIELD(&D_8011A275, u8 *, 0) >> arg0) & 1) != 0))) {
        var_s0 = 1;
        temp_s3 = arg0 * 0x578;
loop_5:
        if ((arg0 != var_s0) && !(((s32) M2C_FIELD(&D_8011A275, u8 *, 0) >> var_s0) & 1) && (func_80077D2C(var_s0) != 0)) {
            temp_a0 = var_s0 * 0x578;
            if (*(&D_80117A76 + temp_s3) < *(&D_80117A76 + temp_a0)) {
                if ((u8) M2C_FIELD(&D_8011A275, u8 *, -3) >= 4U) {
                    var_v1 = arg0 * 4;
                    if (*((var_s0 * 4) + (temp_s3 + &D_801176B4)) & 8) {
                        var_v0 = temp_a0 + &D_801176B4;
                        goto block_16;
                    }
                    temp_a0_2 = (arg0 * 4) + ((var_s0 * 0x578) + &D_801176B4);
                    *temp_a0_2 = (*temp_a0_2 & ~0x26) | 0x80840;
                } else if (((u8) D_8011A272 >= 2U) && (*(&D_801176B0 + (arg0 * 0x578)) != 0)) {
                    var_v1 = arg0 * 4;
                    var_v0 = (var_s0 * 0x578) + &D_801176B4;
block_16:
                    temp_v1 = var_v1 + var_v0;
                    *temp_v1 |= 0x20;
                } else {
                    func_800DD688(arg0, var_s0, 0x10000);
                }
            }
        }
        var_s0 += 1;
        if (var_s0 < 8) {
            goto loop_5;
        }
    } else {
        var_s0_2 = 0;
        if (D_8011A282 > 0) {
            var_v0_2 = 0 * 2;
            do {
                if (*(&D_80113ED8 + ((((var_v0_2 + var_s0_2) * 4) - var_s0_2) * 8)) == arg0) {
                    func_8008EA50(var_s0_2, 0x63);
                }
                var_s0_2 += 1;
                var_v0_2 = var_s0_2 * 2;
            } while (var_s0_2 < D_8011A282);
        }
    }
}

