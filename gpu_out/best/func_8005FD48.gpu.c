#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80018C30(M2C_UNK);                     /* extern */
M2C_UNK func_80043F10(s32);                         /* extern */
M2C_UNK func_80043F78(s32);                         /* extern */
M2C_UNK func_80089430(s32);                         /* extern */
M2C_UNK func_800D62CC(M2C_UNK *);                   /* extern */
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113F0D;
extern M2C_UNK D_801176A7;
extern M2C_UNK D_801176B4;
extern M2C_UNK D_8011A258;
extern u8 D_8011A275;
extern s16 D_8011A282;
extern s32 D_8011ACB4;
extern M2C_UNK D_80121BF8;

void func_8005FD48(s32 arg0, s8 arg1) {
    register s32 *temp_v0_3 __asm__("$19");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_v0 __asm__("$17");
    register u32 var_a0 __asm__("$19");
    register s32 var_s0 __asm__("$16");
    register s32 var_v0 __asm__("$17");
    register s32 var_v0_2 __asm__("$16");
    register u8 temp_v0_2 __asm__("$22");
    register s32 temp_v0_c1 __asm__("$21");
    register M2C_UNK var_s2 __asm__("$18");
    register M2C_UNK var_s4 __asm__("$20");
    var_s2 = arg0;
    var_s4 = arg1;

    temp_v0 = (s32)(var_s2 * 0x578);
    temp_v0_c1 = temp_v0;
    *(&D_801176A7 + temp_v0_c1) = var_s4;
    temp_v0_2 = *(&D_801176A7 + temp_v0_c1);
    if (temp_v0_2 != *(&D_801176A7 + temp_v0_c1)) {
        if ((temp_v0_2 == 0) || !(((s32) D_8011A275 >> var_s2) & 1)) {
            var_a0 = 0;
            var_v0 = 0 * 2;
            do {
                temp_v0_3 = (var_s2 * 2 * 2) + (((((((var_v0 + var_a0) * 4) - var_a0) * 0x10) - var_a0) * 8) + &D_801176B4);
                *temp_v0_3 &= ~0x10;
                var_a0 += 1;
                var_v0 = var_a0 * 2;
            } while (var_a0 < 8);
            if (((s32) D_8011A275 >> var_s2) & 1) {
                goto block_6;
            }
        } else {
block_6:
            M2C_FIELD(&D_8011A258, u16 *, 0) = (u16) (M2C_FIELD(&D_8011A258, u16 *, 0) & 0xFFFB);
            var_s0 = 0;
            if (M2C_FIELD(&D_8011A258, s16 *, 0x2A) > 0) {
                var_v0_2 = 0 * 2;
                do {
                    temp_s1 = (s32)((((var_v0_2 + var_s0) * 4) - var_s0) * 8);
                    if (*(&D_80113ED8 + temp_s1) == var_s2) {
                        func_80089430(var_s0);
                        func_80018C30(1);
                        if ((*(&D_80113F0D + temp_s1) == 8) && (*(&D_801176A7 + (var_s2 * 0x578)) != 4)) {
                            *(&D_80113F0D + temp_s1) = 0xB;
                        }
                    }
                    var_s0 += 1;
                    var_v0_2 = var_s0 * 2;
                } while (var_s0 < D_8011A282);
            }
        }
    }
    if ((var_s2 == D_8011ACB4) && (var_s4 > 0)) {
        func_80043F10(var_s2);
        func_800D62CC(&D_80121BF8);
        return;
    }
    func_80043F78(var_s2);
}

