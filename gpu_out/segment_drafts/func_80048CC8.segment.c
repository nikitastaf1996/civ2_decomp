#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8002E7F4(s16, M2C_UNK);                /* extern */
M2C_UNK func_8006A864();                            /* extern */
s16 func_8007B810(s16, s16);                        /* extern */
s32 func_8007D7DC(s16, M2C_UNK);                    /* extern */
s16 func_8007F720(s16, s32, M2C_UNK);               /* extern */
s32 func_800CEA98(s32);                             /* extern */
extern M2C_UNK D_8010D6B8;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6BC;
extern M2C_UNK D_8010D6C3;
extern s16 D_8011A268;
extern M2C_UNK D_8011A26F;
extern s32 D_8011ACBC;
extern s32 D_80158670;
extern s8 D_80158872;
extern s16 D_80158886;
extern s16 D_80158888;
extern void *D_8015894C;

void func_80048CC8(void) {
    register u8 var_s1 __asm__("$17");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s0_2 __asm__("$17");

    if (D_80158670 == 0) {
        D_80158872 = 0;
        temp_s0 = D_8011ACBC;
        if (temp_s0 == 1) {
            var_s1 = D_8011A268;
            if (func_8007D7DC(var_s1, 2) != temp_s0) {
                goto block_8;
            }
        } else {
            var_s1 = (s32)(func_8007B810(D_80158886, D_80158888));
            if ((var_s1 >= 0) && ((*(&D_8010D6BB + (var_s1 * 0x1A)) == M2C_FIELD(&D_8011A26F, s8 *, 0)) || (M2C_FIELD(&D_8011A26F, u8 *, 2) != 0))) {
                if (func_8007D7DC(var_s1, 2) != 1) {
block_8:
                    var_s1 = (u16)(func_8007F720(var_s1, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0xF8)), 1));
                    if (var_s1 >= 0) {
                        goto block_9;
                    }
                } else {
block_9:
                    temp_s0_2 = var_s1 * 0x1A;
                    D_8011A268 = var_s1;
                    *(&D_8010D6C3 + temp_s0_2) = -1;
                    *(&D_8010D6B8 + temp_s0_2) = *(&D_8010D6B8 + temp_s0_2) & 0x7FFF;
                    D_8011ACBC = (u32)(0);
                    func_8006A864();
                    if ((u8)(*(&D_8010D6BC + temp_s0_2)) == 0) {
                        func_8002E7F4(var_s1, 0);
                    }
                }
            }
        }
    }
}

