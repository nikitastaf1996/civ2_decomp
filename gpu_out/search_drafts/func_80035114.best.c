#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8007B3C8(s32);                             /* extern */
s32 func_8007D7DC(s32, M2C_UNK);                    /* extern */
s32 func_800983DC(s16, s16);                        /* extern */
s32 func_800CEE9C(s16, s16, s16, s16);              /* extern */
extern M2C_UNK D_8010D28D;
extern s16 D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6C3;
extern M2C_UNK D_8010D6C6;
extern M2C_UNK D_8010D6C8;
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_801176B4;
extern u8 D_8011A275;
extern s16 D_8011A280;

void func_80035114(s32 arg0) {
    register s16 *var_s3 __asm__("$19");
    register s16 *var_s4 __asm__("$20");
    register s16 temp_s6 __asm__("$19");
    register s16 temp_s7 __asm__("$23");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_v0 __asm__("$22");
    s32 var_s0;
    s8 var_s1;
    register s32 var_s2 __asm__("$18");
    register s8 temp_s5 __asm__("$20");
    s8 temp_v1;
    s16 temp_s7_c1;

    temp_v0 = (u32)(arg0 * 0x58);
    temp_s7 = *(&D_80113ED0 + temp_v0);
    temp_s7_c1 = temp_s7;
    temp_s6 = *(&D_80113ED2 + temp_v0);
    temp_s5 = *(&D_80113ED8 + temp_v0);
    var_s2 = 0;
    if (D_8011A280 > 0) {
        var_s3 = &D_8010D6B6;
        var_s4 = &D_8010D6B6 - 2;
        var_s1 = 0;
        do {
            temp_v1 = (u8)(*(&D_8010D6BB + var_s1));
            if ((temp_v1 != 0) && !(((s32) D_8011A275 >> temp_v1) & 1) && (temp_v1 != temp_s5) && !(*((temp_s5 * 4) + ((temp_v1 * 0x578) + &D_801176B4)) & 4)) {
                var_s0 = 0;
                if ((*(&D_8010D28D + ((u8)(*(&D_8010D6BA + var_s1)) * 0x14)) != 0) && (func_8007D7DC(var_s2, 2) >= 2)) {
                    var_s0 = func_800983DC(*var_s4, *var_s3) != 0;
                }
                if (var_s0 != 0) {
                    temp_s0 = func_800CEE9C(temp_s7_c1, temp_s6, *var_s4, *var_s3);
                    if (temp_s0 < func_8007B3C8(var_s2)) {
                        *(&D_8010D6C3 + var_s1) = 0xB;
                        *(&D_8010D6C6 + var_s1) = temp_s7_c1;
                        *(&D_8010D6C8 + var_s1) = temp_s6;
                    }
                }
            }
            var_s3 += 0x1A;
            var_s4 += 0x1A;
            var_s2 += 1;
            var_s1 += 0x1A;
        } while (var_s2 < D_8011A280);
    }
}

