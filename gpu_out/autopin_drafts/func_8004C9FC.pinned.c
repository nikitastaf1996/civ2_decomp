#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8002FE7C(M2C_UNK);                     /* extern */
M2C_UNK func_8004C104(s32, s32);                    /* extern */
s32 func_80072B6C(s32, s32);                        /* extern */
M2C_UNK func_80073FD4(s32, s32, s32);               /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
s32 func_800B8AD0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_800CEC2C(s8);                              /* extern */
extern M2C_UNK D_8010C2A0;
extern M2C_UNK D_80117694;
extern M2C_UNK D_801176A2;
extern M2C_UNK D_801176B4;
extern M2C_UNK D_801176FA;
extern M2C_UNK D_8011A262;
extern M2C_UNK D_8011A2E5;
extern M2C_UNK D_8011A37E;
extern s32 D_8011FF28;
extern s32 D_80158654;
extern M2C_UNK D_80158EF0;
extern s32 D_80159494;

s32 func_8004C9FC(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK var_a1;
    s32 temp_a0;
    s32 temp_lo;
    s32 temp_v0;
    s32 temp_v1;
    register s32 var_s0 __asm__("$16");
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    register M2C_UNK var_s2 __asm__("$18");
    register M2C_UNK var_s3 __asm__("$19");
    var_s2 = arg1;
    var_s3 = arg2;

    if (D_80159494 >= 0) {
        var_s0 = func_80072B6C(var_s2, D_80159494) * 0x14;
        if (D_80158654 >= 0x33) {
            var_s0 = (var_s0 * D_80158654) / 50;
        }
        if ((*(&D_8011A37E + arg0) == 7) && (*(&D_801176FA + (arg0 * 0x578)) >= 5) && (M2C_FIELD(&D_8011A262, s16 *, 0) >= 0xC9) && (M2C_FIELD(&D_8011A262, u8 *, 0x10) != 0)) {
            var_s0 *= 2;
        }
        temp_v1 = func_800CEC2C(*(&D_8011A2E5 + D_80159494)) - 1;
        var_v1 = 1;
        if (temp_v1 > 1) {
            var_v1 = temp_v1;
        }
        temp_lo = var_s0 / var_v1;
        var_s0_2 = temp_lo * 0xA;
        if (*(&D_80117694 + (arg0 * 0x578)) >= 0x5DD) {
            var_s0_2 = (s32) (temp_lo * 0x1E) >> 1;
        }
        var_v0 = arg0 * 2;
        if (*(&D_80117694 + (arg0 * 0x578)) >= 0xBB9) {
            var_s0_2 = (s32) (var_s0_2 * 3) / 2;
            var_v0 = arg0 * 2;
        }
        temp_a0 = (((((var_v0 + arg0) * 4) - arg0) * 0x10) - arg0) * 8;
        if (*((var_s2 * 4) + (temp_a0 + &D_801176B4)) & 8) {
            if ((u8) *(&D_801176A2 + temp_a0) < (u8) *(&D_801176A2 + (var_s2 * 0x578))) {
                var_s0_3 = (s32) (var_s0_2 + ((u32) var_s0_2 >> 0x1F)) >> 1;
            } else {
                var_v0_2 = var_s0_2;
                if (var_s0_2 < 0) {
                    var_v0_2 = var_s0_2 + 3;
                }
                var_s0_3 = var_s0_2 - (var_v0_2 >> 2);
            }
            var_s0_2 = var_s0_3 / 2;
            if ((*(&D_801176A2 + (arg0 * 0x578)) + 4) < (s32) *(&D_801176A2 + (var_s2 * 0x578))) {
            }
        }
        var_v0_3 = var_s0_2 < 0x64;
        if (var_s0_2 < 0) {
            var_s0_2 = 0x7530;
            var_v0_3 = 0x7530 < 0x64;
        }
        if (var_v0_3 != 0) {
            var_s0_2 = 0x64;
        }
        if (*(&D_80117694 + (arg0 * 0x578)) < var_s0_2) {
            goto block_26;
        }
        func_800AB2AC(1, *(&D_8010C2A0 + (D_80159494 * 0x10)));
        D_8011FF28 = var_s0_2;
        var_a1 = 0x5255;
        if (var_s3 < 2) {
        } else {
            var_a1 = 0x5337;
        }
        if (func_800B8AD0(&D_80158EF0, var_a1, 0, 0) == 1) {
            temp_v0 = arg0 * 0x578;
            *(&D_80117694 + temp_v0) = *(&D_80117694 + temp_v0) - var_s0_2;
            func_8002FE7C(1);
            func_80073FD4(arg0, D_80159494, var_s2);
            func_8004C104(arg0, var_s2);
        }
        return 1;
    }
block_26:
    return 0;
}

