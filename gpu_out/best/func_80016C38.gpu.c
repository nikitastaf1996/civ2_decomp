#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80016BFC(s32);                             /* extern */
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
s32 func_800CEBD4(s32, M2C_UNK, s32, M2C_UNK *);    /* extern */
extern M2C_UNK D_801176A7;
extern M2C_UNK D_80117A48;
extern M2C_UNK D_8011A275;
extern u8 D_8011A5D8;
extern s32 D_80158500;
extern s32 D_80158518;
extern s32 D_80158860;
extern void *D_80158864;

s32 func_80016C38(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_s2 __asm__("$16");
    register s32 var_fp __asm__("$18");
    s32 var_lo;
    s32 var_lo_2;
    u8 var_s0;
    s32 var_s0_2;
    s32 var_s1_2;
    register s8 var_s2 __asm__("$24");
    register s16 var_s4 __asm__("$20");
    register s32 var_s6 __asm__("$21");
    u32 var_s6_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    s32 var_v1_2;
    register s32 temp_s3 __asm__("$19");
    u16 *temp_v1;
    u32 var_s1;
    void *temp_s5;

    var_s0 = saved_reg_s0;
    var_s4 = saved_reg_s4;
    var_fp = saved_reg_fp;
    if (arg0 <= 0) {
        return 0;
    }
    temp_s3 = M2C_FIELD(D_80158864, s8 *, 8);
    var_s1 = *(&D_801176A7 + (temp_s3 * 0x578));
    temp_s2 = var_s1 == 3;
    if (M2C_FIELD(D_80158864, s32 *, 4) & 2) {
        var_s1 += 1;
    }
    if (((D_80158500 != 0) && (arg2 != 0)) || (temp_s2 == 0)) {
        var_fp = D_80158518;
        if (arg1 != 0) {
            var_v0 = (s32) var_s1 < 2;
            if (var_fp >= 0x11) {
                var_fp = 0x10;
                goto block_10;
            }
        } else {
block_10:
            var_v0 = (s32) var_s1 < 2;
        }
        var_v1 = var_fp;
        if (var_v0 != 0) {
            var_lo = arg0 * var_v1;
            if ((var_v1 != 0) && (((s32) M2C_FIELD(&D_8011A275, u8 *, 0) >> temp_s3) & 1)) {
                var_v1 = func_800CEBD4(var_v1 + M2C_FIELD(&D_8011A275, u8 *, -3), 0, 0x20);
                goto block_15;
            }
        } else {
block_15:
            var_lo = arg0 * var_v1;
        }
        var_s0 = (s32) (var_lo * 3) / (s32) (func_80016BFC((s32) var_s1) * 0x14);
    }
    if (((D_80158500 != 0) && (arg2 != 0)) || (temp_s2 != 0)) {
        var_s4 = (s32) (arg0 * D_8011A5D8 * 3) / (s32) (func_80016BFC((s32) var_s1) * 0x14);
    }
    var_s6_2 = var_s0;
    if (temp_s2 != 0) {
        var_s6_2 = var_s4;
    }
    var_s6 = func_800CEBD4(var_s6_2, 0, arg0);
    var_s0_2 = 0;
    if ((func_80089B20(D_80158860, 7) != 0) || (func_80089B20(D_80158860, 1) != 0)) {
        var_s0_2 = 1;
    }
    if (var_s0_2 != 0) {
        var_s6 = var_s6 >> 1;
    }
    if ((D_80158500 != 0) && (arg2 != 0)) {
        var_s2 = 1;
        temp_s5 = (temp_s3 * 0x578) + &D_80117A48;
        do {
            var_s1_2 = var_s2;
            if (var_s2 == 3) {
                M2C_FIELD(temp_s5, u16 *, 6) = (u16) (M2C_FIELD(temp_s5, u16 *, 6) - var_s4);
            } else if (var_s2 != 4) {
                var_v0_2 = var_s1_2 < 2;
                if (M2C_FIELD(D_80158864, s32 *, 4) & 2) {
                    var_s1_2 += 1;
                    var_v0_2 = var_s1_2 < 2;
                }
                var_v1_2 = var_fp;
                if (var_v0_2 != 0) {
                    var_lo_2 = arg0 * var_v1_2;
                    if ((var_v1_2 != 0) && (((s32) M2C_FIELD(&D_8011A275, u8 *, 0) >> temp_s3) & 1)) {
                        var_v1_2 = func_800CEBD4(var_v1_2 + M2C_FIELD(&D_8011A275, u8 *, -3), 0, 0x20, &D_80117A48);
                        goto block_40;
                    }
                } else {
block_40:
                    var_lo_2 = arg0 * var_v1_2;
                }
                temp_v1 = (var_s2 * 2) + ((temp_s3 * 0x578) + &D_80117A48);
                *temp_v1 -= (s32) (var_lo_2 * 3) / (s32) (func_80016BFC(var_s1_2) * 0x14);
            }
            var_s2 += 1;
        } while (var_s2 < 6);
    }
    return var_s6;
}

