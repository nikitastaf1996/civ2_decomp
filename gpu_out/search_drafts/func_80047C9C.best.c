#include "common.h"
#include "m2c_macros.h"
void *memcpy();
u8 *func_800982F4(s32, s32);                        /* extern */
s32 func_800983DC(s32, s32);                        /* extern */
s32 func_800985A4(s32, s32);                        /* extern */
s32 func_800CEC5C(s32);                             /* extern */
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_801588E0;
extern M2C_UNK D_801588E8;

s32 func_80047C9C(s32 arg0, s32 arg1) {
    register s32 temp_s0 __asm__("$16");
    register u16 temp_s1 __asm__("$17");
    register s32 var_s2 __asm__("$18");
    register s32 var_v0 __asm__("$19");
    register s32 var_v1 __asm__("$18");
    register M2C_UNK var_s4 __asm__("$20");
    M2C_UNK var_s5;
    s32 temp_s0_c1;
    var_s5 = (s32)(arg0);
    var_s4 = arg1;

    var_s2 = 0;
loop_1:
    var_v0 = 0;
    if (var_s2 < 5) {
        temp_s1 = (s32)(func_800CEC5C(var_s5 + *(&D_801588E0 + var_s2)));
        temp_s0 = var_s4 + *(&D_801588E8 + var_s2);
    temp_s0_c1 = temp_s0;
        var_v1 = 0;
        if ((temp_s0_c1 >= 0) && (temp_s0_c1 < D_8011C30A) && (temp_s1 >= 0)) {
            var_v1 = (s32)(temp_s1 < D_8011C308);
        }
        if (var_v1 != 0) {
            if ((func_800983DC(temp_s1, temp_s0_c1) != 0) || (*func_800982F4(temp_s1, temp_s0_c1) & 0x80) || (var_s2 += 1, ((func_800985A4(temp_s1, temp_s0_c1) & 4) != 0))) {
                var_v0 = 1;
            } else {
                goto loop_1;
            }
        } else {
            var_s2 += 1;
            goto loop_1;
        }
    }
    return var_v0;
}

