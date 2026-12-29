#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CEBD4(s32, M2C_UNK, M2C_UNK);           /* extern */
extern M2C_UNK D_8010BCE0;
extern M2C_UNK D_8010BCE4;
extern M2C_UNK D_8010BCE8;
extern u16 D_8011A25A;
extern s16 D_8011A266;
extern M2C_UNK D_8011A272;
extern M2C_UNK D_8011A3E4;

s32 func_80066074(s32 arg0) {
    s32 temp_a2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a1;
    s32 var_lo;
    register s32 var_s0 __asm__("$16");
    register s32 var_s1 __asm__("$17");
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    u8 var_a0;
    var_s0 = arg0;

    var_a0 = M2C_FIELD(&D_8011A272, u8 *, 0);
    var_s1 = 0;
    if (M2C_FIELD(&D_8011A272, u16 *, -0x18) & 4) {
        var_a0 -= 1;
    }
    if (D_8011A25A & 8) {
        var_a0 += 1;
    }
    temp_a2 = func_800CEBD4(var_a0 - 1, 0, 3);
    temp_v1 = var_s0 - D_8011A266;
    if (D_8011A266 >= 0) {
        var_s1 = -(temp_v1 > 0) & temp_v1;
        var_s0 -= var_s1;
    }
    if ((D_8011A25A & 0x80) && (M2C_FIELD(&D_8011A3E4, s16 *, 0) != 0) && (M2C_FIELD(&D_8011A3E4, s16 *, 2) != 0)) {
        if (M2C_FIELD(&D_8011A3E4, s16 *, 0) > 0) {
            var_lo = var_s0 * M2C_FIELD(&D_8011A3E4, s16 *, 0);
        } else {
            var_lo = var_s0 * (~M2C_FIELD(&D_8011A3E4, s16 *, 0) + 1);
        }
        var_v0_2 = (M2C_FIELD(&D_8011A3E4, s16 *, 2) + var_lo) - 1;
        goto block_24;
    }
    var_a1 = 0;
    if (var_s0 != 0) {
        var_s0 -= 1;
    }
    var_v0_3 = temp_a2 * 0x48;
loop_18:
    temp_v0 = var_a1 < 6;
    if (*(&D_8010BCE4 + var_v0_3) >= var_s0) {
        if (temp_v0 != 0) {
            temp_v1_2 = (var_a1 * 0xC) + (temp_a2 * 0x48);
            var_v0_4 = (var_s0 * *(&D_8010BCE8 + temp_v1_2)) + *(&D_8010BCE0 + temp_v1_2);
        } else {
            goto block_21;
        }
    } else {
        if (temp_v0 != 0) {
            temp_v1_3 = temp_a2 * 0x48;
            var_s0 -= *(&D_8010BCE4 + ((var_a1 * 0xC) + temp_v1_3));
            var_a1 += 1;
            var_v0_3 = (var_a1 * 0xC) + temp_v1_3;
            goto loop_18;
        }
block_21:
        temp_v0_2 = (temp_a2 * 0x48) + 0x3C;
        var_v0_4 = (*(&D_8010BCE8 + temp_v0_2) * *(&D_8010BCE4 + temp_v0_2)) + *(&D_8010BCE0 + temp_v0_2) + var_s0;
    }
    var_v0 = var_v0_4 + var_s1;
    if (var_v0_4 == 0) {
        var_v0_2 = 1;
block_24:
        var_v0 = var_v0_2 + var_s1;
    }
    return var_v0;
}

