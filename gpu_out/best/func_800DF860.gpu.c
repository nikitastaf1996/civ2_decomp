#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80089878(s32, s32);                        /* extern */
s32 func_800983DC(s32, s32);                        /* extern */
s32 func_80098684(s32, s32, s32);                   /* extern */
extern M2C_UNK D_8010CB00;
extern M2C_UNK D_8010CB01;
extern M2C_UNK D_8010CB02;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113EDC;
extern M2C_UNK D_80117654;
extern u8 D_8011A271;
extern s32 D_8011ACB4;
extern s16 D_8011C308;
extern s16 D_8011C30A;

s32 func_800DF860(s32 arg0, u32 arg1) {
    u16 temp_v0;
    register s32 temp_v1 __asm__("$22");
    register s32 temp_v1_2 __asm__("$24");
    register s32 var_a0 __asm__("$19");
    s8 var_v0;
    s32 var_a0_c1;
    register s32 var_v1 __asm__("$19");
    register u16 temp_a1 __asm__("$21");
    register M2C_UNK var_s1 __asm__("$17");
    register M2C_UNK var_s0 __asm__("$16");
    var_s0 = arg0;
    var_s1 = (u32)(arg1);

    var_v1 = (u32)(0);
    if ((var_s1 >= 0) && (var_s1 < D_8011C30A) && (var_s0 >= 0)) {
        var_v1 = var_s0 < D_8011C308;
    }
    if ((var_v1 == 0) || ((func_80098684(var_s0, var_s1, D_8011ACB4) == 0) && (D_8011A271 == 0))) {
        var_a0 = 0;
    } else {
        temp_v0 = func_80089878(var_s0, var_s1);
        if ((temp_v0 >= 0) && ((temp_v1 = temp_v0 * 0x58, temp_a1 = *(&D_80113ED8 + temp_v1), var_v0 = temp_a1 * 8, (D_8011A271 != 0)) || (var_v0 = temp_a1 * 8, ((((s8) *(&D_80113EDC + temp_v1) >> D_8011ACB4) & 1) != 0)) || (var_v0 = 4 * temp_a1 * 2, (temp_a1 == (u8) D_8011ACB4)))) {
            temp_v1_2 = (u8)(*(&D_80117654 + var_v0) * 3);
            var_a0 = (s32)(((u8) *(&D_8010CB00 + temp_v1_2) >> 3) | (((u8) *(&D_8010CB01 + temp_v1_2) >> 3) << 5) | (((u8) *(&D_8010CB02 + temp_v1_2) >> 3) << 0xA) | 0x8000);
        } else {
            var_a0 = 0xC000;
    var_a0_c1 = var_a0;
            if (func_800983DC(var_s0, var_s1) == 0) {
                var_a0_c1 = (u32)(0x8200);
            }
        }
    }
    return var_a0;
}

