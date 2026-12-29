#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CEBD4(u8, M2C_UNK, M2C_UNK);            /* extern */
extern M2C_UNK D_801176A2;
extern M2C_UNK D_801176A4;
extern u16 D_8011A25A;
extern s16 D_8011A262;
extern M2C_UNK D_8011A272;
extern u8 D_8011A275;
extern s16 D_8011A284;
extern M2C_UNK D_8011A37C;
extern s16 D_8011A3E2;
extern s16 D_8011A3E4;
extern u8 D_8011A5D3;

s32 func_800774D4(s32 arg0) {
    register s8 var_v1_2 __asm__("$17");
    s32 temp_s0;
    s8 temp_s1;
    s32 temp_v0;
    register s32 temp_v0_2 __asm__("$16");
    s32 temp_v0_3;
    s32 temp_v0_4;
    u16 temp_v0_5;
    s8 temp_v0_6;
    u8 temp_v0_7;
    s16 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    register s32 var_lo __asm__("$24");
    register s32 var_s0 __asm__("$21");
    s32 var_s0_2;
    register s32 var_s1 __asm__("$17");
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    register u8 var_v1 __asm__("$20");
    register M2C_UNK var_s2 __asm__("$18");
    var_s2 = arg0;

    temp_v0 = var_s2 * 0x578;
    temp_s1 = *(&D_801176A2 + temp_v0) + *(&D_801176A4 + temp_v0);
    var_s1 = 1;
    if (temp_s1 > 1) {
        var_s1 = temp_s1;
    }
    temp_v0_2 = func_800CEBD4(M2C_FIELD(&D_8011A272, u8 *, 0), 0, 4);
    temp_v0_3 = temp_v0_2 * 2;
    if (((s32) M2C_FIELD(&D_8011A272, u8 *, 3) >> var_s2) & 1) {
        var_s0 = temp_v0_3 + 6;
    } else {
        var_s0 = 0xE - temp_v0_2;
    }
    if (!(D_8011A25A & 0x80) || (D_8011A3E4 == 0)) {
        temp_v0_4 = M2C_FIELD(&D_8011A37C, u8 *, 0) * 0x578;
        if (var_s1 < (*(&D_801176A2 + temp_v0_4) + *(&D_801176A4 + temp_v0_4))) {
            if (M2C_FIELD(&D_8011A37C, u8 *, -0x10A) != 0) {
                var_s0 -= 1;
            }
            var_v0_2 = var_s1 < 0x14;
            if (M2C_FIELD(&D_8011A272, u8 *, 0) == 5) {
                temp_v0_5 = M2C_FIELD(&D_8011A272, u8 *, 0x10A) * 0x578;
                var_v0_2 = var_s1 < 0x14;
                if ((var_s1 + 4) < (*(&D_801176A2 + temp_v0_5) + *(&D_801176A4 + temp_v0_5))) {
                    var_v0_2 = var_s1 < 0x14;
                    if (M2C_FIELD(&D_8011A272, s16 *, -0x10) >= 0x97) {
                        var_s0 -= 1;
                    }
                }
            }
        } else {
            temp_v0_6 = M2C_FIELD(&D_8011A37C, u8 *, 0) * 0x578;
            var_s0 += (var_s1 - (*(&D_801176A2 + temp_v0_6) + *(&D_801176A4 + temp_v0_6))) / 3;
            var_v0_2 = var_s1 < 0x14;
        }
        var_v1 = 0;
        if (var_v0_2 == 0) {
            var_v1 = func_800CEBD4(var_s1 - ((s16) D_8011A262 / 8), 0, 6);
        }
        var_s0 += var_v1;
    }
    if (D_8011A25A & 0x80) {
        var_v1_2 = D_8011A3E2;
    } else {
        var_v1_2 = (s16) D_8011A5D3;
    }
    if (var_v1_2 != 0xA) {
        var_s0 = (var_s0 * var_v1_2) / 10;
    }
    temp_v0_7 = var_s2 * 0x578;
    temp_v1 = *(&D_801176A2 + temp_v0_7) + *(&D_801176A4 + temp_v0_7);
    var_a0 = (s32) (var_s0 * 3) >> 2;
    if (temp_v1 < 0x14) {
        var_a0 = (var_a0 * temp_v1) / 20;
    }
    var_s0_2 = var_s0 + var_a0;
    if (D_8011A284 >= 0x44) {
        var_s0_2 = (s32) (var_s0_2 * 0x43) / (s16) D_8011A284;
    }
    if (D_8011A25A & 4) {
        temp_s0 = var_s0_2 * 5;
        var_v0_3 = temp_s0;
        if (temp_s0 < 0) {
            var_v0_3 = temp_s0 + 3;
        }
        var_s0_2 = var_v0_3 >> 2;
    }
    if (D_8011A25A & 8) {
        var_s0_2 = (var_s0_2 * 4) / 5;
    }
    if (((s32) D_8011A275 >> var_s2) & 1) {
        temp_v1_2 = 0xB - var_s1;
        var_lo = var_s0_2 * var_s1;
        if (var_s0_2 < temp_v1_2) {
            var_s0_2 = temp_v1_2;
            goto block_36;
        }
    } else {
block_36:
        var_lo = var_s0_2 * var_s1;
    }
    var_v0 = var_lo;
    if ((u32) (var_lo - 1) >= 0x7D00U) {
        var_v0 = 0x7D00;
    }
    return var_v0;
}

