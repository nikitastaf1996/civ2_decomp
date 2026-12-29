#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80067F34(s32);                             /* extern */
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
M2C_UNK func_800A8904(s16);                         /* extern */
s32 func_800C7088(s32);                             /* extern */
extern M2C_UNK D_80113ED8;
extern s8 D_80117A72;
extern M2C_UNK D_8011A25A;
extern M2C_UNK D_8011A262;
extern s16 D_8011A282;
extern s16 D_8011A590;
extern s32 D_8011ACB4;

void func_80067F78(void) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 var_s0;
    s32 var_s2;
    s32 var_v0;

    var_s0 = 0;
    if (!(M2C_FIELD(&D_8011A25A, u16 *, 0) & 0x80)) {
        temp_s1 = D_8011ACB4;
        var_s2 = 0;
        if (M2C_FIELD(&D_8011A25A, s16 *, 0x28) > 0) {
            var_v0 = 0 * 2;
loop_3:
            if (((s8)(*(&D_80113ED8 + ((((var_v0 + var_s0) * 4) - var_s0) * 8))) == temp_s1) && (func_80089B20(var_s0, 1) != 0)) {
                var_s2 = 1;
            } else {
                var_s0 += 1;
                var_v0 = var_s0 * 2;
                if (var_s0 < D_8011A282) {
                    goto loop_3;
                }
            }
        }
        if ((var_s2 != 0) && (((D_8011A590 * 0x14) + 1) < M2C_FIELD(&D_8011A262, s16 *, 0))) {
            temp_s0 = func_800C7088(temp_s1);
            temp_s1_2 = temp_s1 * 0x578;
            if (temp_s0 >= func_80067F34(*(&D_80117A72 + temp_s1_2) + 1)) {
                *(&D_80117A72 + temp_s1_2) = *(&D_80117A72 + temp_s1_2) + 1;
                if (((u8)(*(&D_80117A72 + temp_s1_2)) < 0x26) && (M2C_FIELD(&D_8011A262, s32 *, -0xE) & 0x20000)) {
                    func_800A8904((s16) D_8011ACB4);
                }
            }
        }
    }
}

