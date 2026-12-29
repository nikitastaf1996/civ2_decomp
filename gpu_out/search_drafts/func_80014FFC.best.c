#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CEBD4(s32, M2C_UNK, M2C_UNK);           /* extern */
extern M2C_UNK D_801176A7;
extern M2C_UNK D_8011A262;
extern u8 D_8011A272;
extern M2C_UNK D_8011A275;
extern M2C_UNK D_8011A374;
extern u8 D_8011A5CB;
extern u8 D_8011A5CD;
extern u8 D_8011A5CE;
extern s32 D_80158520;
extern s32 D_8015853C;

void func_80014FFC(s32 arg0) {
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    u8 var_v0;

    if ((u8) *((s8 *)&D_801176A7 + (arg0 * 0x578)) >= 3U) {
        var_v0 = D_8011A5CE;
    } else {
        var_v0 = D_8011A5CD;
    }
    D_80158520 = (s32) var_v0;
    D_8015853C = (s32) D_8011A5CB;
    if (!(((s32) M2C_FIELD(&D_8011A275, u8 *, 0) >> arg0) & 1)) {
        temp_v1 = 0xD - M2C_FIELD(&D_8011A275, u8 *, -3);
        D_8015853C = temp_v1;
        if ((u8) M2C_FIELD(&D_8011A275, u8 *, -3) < 3U) {
            D_8015853C = temp_v1 + 1;
        }
        if (D_8011A272 == 0) {
            D_8015853C += 1;
        }
        if ((M2C_FIELD(&D_8011A262, s16 *, 0) >= 0xC9) && ((u8) M2C_FIELD(&D_8011A262, u8 *, 0x10) >= 2U) && (((s32) M2C_FIELD(&D_8011A262, u8 *, 0x13) >> M2C_FIELD(&D_8011A262, u8 *, 0x12B)) & 1)) {
            var_a0 = 2;
            if ((M2C_FIELD(&D_8011A262, s16 *, 0x10E) != -1) && (M2C_FIELD(&D_8011A262, s8 *, 0xCC) & ~M2C_FIELD(&D_8011A262, u8 *, 0x13)) && ((var_a0 = 1, ((M2C_FIELD(&D_8011A262, s8 *, 0xCC) & M2C_FIELD(&D_8011A262, u8 *, 0x13)) == 0)) || !(M2C_FIELD(&D_8011A262, s8 *, 0xBD) & M2C_FIELD(&D_8011A262, u8 *, 0x13)))) {
                var_a0 = 0;
            }
            if (M2C_FIELD(&D_8011A374, s16 *, 0) != -1) {
                if (M2C_FIELD(&D_8011A374, s8 *, -0x43) & ~M2C_FIELD(&D_8011A374, u8 *, -0xFF)) {
                    var_a0 -= 1;
                    if (!(M2C_FIELD(&D_8011A374, s8 *, -0x43) & M2C_FIELD(&D_8011A374, u8 *, -0xFF))) {
                        var_a0 -= 1;
                    }
                }
            }
            D_8015853C -= func_800CEBD4(var_a0, 0, 2);
        }
        if (D_8011A5CB != 0xA) {
            temp_v1_2 = (D_8011A5CB * D_8015853C) / 10;
            D_8015853C = temp_v1_2;
            if (temp_v1_2 & 1) {
                D_8015853C = temp_v1_2 + 1;
            }
        }
    }
}

