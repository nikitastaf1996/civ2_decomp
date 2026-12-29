#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8006A864();                            /* extern */
s16 func_8007B6FC(s16);                             /* extern */
s16 func_8007B798(s16);                             /* extern */
s32 func_8007E6AC(s16);                             /* extern */
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D6B8;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6C3;
extern s16 D_8011A268;
extern s32 D_8011ACBC;

void func_8004971C(void) {
    s16 var_s0;
    register s16 var_s1 __asm__("$17");
    s32 temp_a0;
    s32 temp_a0_2;
    u32 var_v0;

    var_s1 = -1;
    if (D_8011A268 >= 0) {
        temp_a0 = D_8011A268 * 0x1A;
        if (*(&D_8010D285 + (*(&D_8010D6BA + temp_a0) * 0x14)) == 2) {
            (s8)(*(&D_8010D6B8 + temp_a0)) = *(&D_8010D6B8 + temp_a0) | 0x4000;
        }
        var_s0 = func_8007B798(D_8011A268);
        var_v0 = var_s0 * 2;
        if (var_s0 >= 0) {
            do {
                temp_a0_2 = (((var_v0 + var_s0) * 4) + var_s0) * 2;
                if ((*(&D_8010D285 + (*(&D_8010D6BA + temp_a0_2) * 0x14)) == 0) && (*(&D_8010D6C3 + temp_a0_2) == 3)) {
                    *(&D_8010D6C3 + temp_a0_2) = -1;
                    if (func_8007E6AC(var_s0) != 0) {
                        var_s1 = var_s0;
                    }
                }
                var_s0 = func_8007B6FC(var_s0);
                var_v0 = var_s0 * 2;
            } while (var_s0 >= 0);
        }
        if (var_s1 >= 0) {
            D_8011A268 = var_s1;
            D_8011ACBC = 0;
            func_8006A864();
        }
    }
}

