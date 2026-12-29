#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80098684(s16, s16, s32);                   /* extern */
M2C_UNK func_80099828(void *, s32 *, s32 *, s16, s32); /* extern */
s32 func_8009B1E4(void *, s16, s16);                /* extern */
s32 func_800CED94(s16, s16, M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_800E00A8(void *, void *, s32, s32);    /* extern */
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113EDC;
extern M2C_UNK D_80113EDD;
extern M2C_UNK D_80113EF2;
extern u8 D_8011A271;
extern s16 D_8011A282;
extern s32 D_8011ACB4;
extern s32 D_801589D0;

void func_8009B240(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 sp18;
    s32 sp1C;
    s16 temp_s1;
    register s16 temp_s2 __asm__("$17");
    register s32 temp_a1 __asm__("$18");
    s32 temp_v0;
    s8 var_a0;
    s32 var_a2;
    register s32 var_s0 __asm__("$16");
    register s32 var_s4 __asm__("$20");
    s32 var_v0;
    register M2C_UNK var_s3 __asm__("$19");
    register M2C_UNK var_s5 __asm__("$21");
    var_s3 = arg0;
    var_s5 = arg2;
    var_s4 = arg3;

    if (D_801589D0 == 0) {
        if (var_s4 >= 0) {
            var_s4 += 3;
        }
        var_s0 = 0;
        if (D_8011A282 > 0) {
            var_v0 = 0 * 2;
            do {
                temp_v0 = (((var_v0 + var_s0) * 4) - var_s0) * 8;
                temp_s2 = *(&D_80113ED0 + temp_v0);
                temp_s1 = *(&D_80113ED2 + temp_v0);
                if (((var_s4 < 0) || (var_s4 >= func_800CED94(temp_s2, temp_s1, arg1, var_s5))) && (func_8009B1E4(var_s3, temp_s2, temp_s1) != 0)) {
                    var_a0 = func_80098684(temp_s2, temp_s1, D_8011ACB4);
                    temp_a1 = var_s0 * 0x58;
                    if (*(&D_80113ED8 + temp_a1) != (u8) D_8011ACB4) {
                        var_a2 = 0;
                        if ((var_a0 != 0) && (((s8) *(&D_80113EDC + temp_a1) >> D_8011ACB4) & 1)) {
                            var_a2 = *((var_s0 * 0x58) + &D_80113EDD + D_8011ACB4) != 0;
                        }
                        var_a0 = var_a2;
                    }
                    if (D_8011A271 != 0) {
                        var_a0 = 1;
                    }
                    if (var_a0 != 0) {
                        func_80099828(var_s3, &sp18, &sp1C, temp_s2, (s32) temp_s1);
                        func_800E00A8(var_s3, (var_s0 * 0x58) + &D_80113EF2, M2C_FIELD(var_s3, s16 *, 0x248) + sp18, ((s32) (M2C_FIELD(var_s3, s16 *, 0x246) * 3) >> 2) + sp1C);
                    }
                }
                var_s0 += 1;
                var_v0 = var_s0 * 2;
            } while (var_s0 < D_8011A282);
        }
    }
}

