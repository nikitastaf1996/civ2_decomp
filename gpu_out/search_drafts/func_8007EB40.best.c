#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CEE9C(s32, M2C_UNK, s16, s16);          /* extern */
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BB;
extern s16 D_8011A280;
extern s32 D_801587E4;
    register s32 D_801587E4_c1 __asm__("$21");

s32 func_8007EB40(u8 arg0, M2C_UNK arg1, s32 arg2, u32 arg3) {
    register s8 temp_v0 __asm__("$23");
    s32 temp_v0_2;
    register s32 var_s0 __asm__("$17");
    register s32 var_s2 __asm__("$17");
    register M2C_UNK var_s1 __asm__("$17");
    register M2C_UNK var_s3 __asm__("$23");
    register M2C_UNK var_s3_c1 __asm__("$20");
    var_s3 = (s32)(arg3);
    var_s3_c1 = (s32)(var_s3);
    var_s1 = (s32)(arg2);

    var_s2 = -1;
    D_801587E4 = 0x270F;
    var_s0 = (u32)(0);
    if (D_8011A280 > 0) {
        do {
            if (((var_s1 < 0) || (*(&D_8010D6BB + (var_s0 * 0x1A)) == (var_s1 & 0xFF))) && (var_s0 != var_s3_c1)) {
                temp_v0 = (s32)(var_s0 * 0x1A);
                temp_v0_2 = (u8)(func_800CEE9C(arg0, arg1, *(&D_8010D6B4 + temp_v0), *(&D_8010D6B6 + temp_v0)));
                if (D_801587E4 >= temp_v0_2) {
                    D_801587E4 = (u32)(temp_v0_2);
    D_801587E4_c1 = D_801587E4;
                    var_s2 = var_s0;
                }
            }
            var_s0 += 1;
        } while (var_s0 < D_8011A280);
    }
    return var_s2;
}

