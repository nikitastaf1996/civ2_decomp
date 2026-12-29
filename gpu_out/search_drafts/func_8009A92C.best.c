#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80089878(s32, s32);                        /* extern */
s32 func_80098684(s32, s32, s32);                   /* extern */
M2C_UNK func_800B005C(void *, s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113EDC;
extern M2C_UNK D_80113EDD;
extern M2C_UNK D_8011A271;
extern u16 D_8011A390;
extern s32 D_8011ACB4;
extern s16 D_8011C308;
extern s16 D_8011C30A;

void func_8009A92C(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4) {
    register s32 temp_a1 __asm__("$22");
    register s32 temp_v0 __asm__("$17");
    s32 var_a0;
    s32 var_v1_c1;
    register s32 var_a2 __asm__("$21");
    register s32 var_v1 __asm__("$18");
    register M2C_UNK var_s0 __asm__("$16");
    var_s0 = (s32)(arg3);

    temp_v0 = func_80089878(var_s0, arg4);
    if (temp_v0 >= 0) {
        var_v1 = 0;
        if ((arg4 >= 0) && (arg4 < D_8011C30A) && (var_s0 >= 0)) {
            var_v1 = var_s0 < D_8011C308;
    var_v1_c1 = var_v1;
        }
        if (var_v1_c1 != 0) {
            var_a0 = func_80098684(var_s0, arg4, D_8011ACB4);
            temp_a1 = temp_v0 * 0x58;
            if (*(&D_80113ED8 + temp_a1) != (u8) D_8011ACB4) {
                var_a2 = 0;
                if ((var_a0 != 0) && (((s8) *(&D_80113EDC + temp_a1) >> D_8011ACB4) & 1)) {
                    var_a2 = *((temp_v0 * 0x58) + &D_80113EDD + D_8011ACB4) != 0;
                }
                var_a0 = var_a2;
            }
            if ((var_a0 != 0) || (M2C_FIELD(&D_8011A271, u8 *, 0) != 0) || ((M2C_FIELD(&D_8011A271, u16 *, -0x17) & 0x80) && (D_8011A390 & 8))) {
                func_800B005C(arg0, temp_v0, 0, arg1, arg2 - M2C_FIELD(arg0, s16 *, 0x24A), (s32) M2C_FIELD(arg0, s16 *, 0x232));
            }
        }
    }
}

