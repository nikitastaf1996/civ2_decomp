#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8007B6A0(s32);                             /* extern */
s32 func_8007E7B4(s32);                             /* extern */
s32 func_80098494(s16, s16);                        /* extern */
M2C_UNK func_800B08CC(s32, s32);                    /* extern */
s32 func_800CEE9C(s16, s16, s16, s16);              /* extern */
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6C3;
extern M2C_UNK D_8010D6C6;
extern M2C_UNK D_8010D6C8;
extern M2C_UNK D_80117A88;
extern M2C_UNK D_80117A8A;
extern M2C_UNK D_80117A8C;
extern M2C_UNK D_80117A8D;
extern M2C_UNK D_8011A26F;
extern s16 D_8011A280;

void func_800B0B94(s32 arg0, s16 arg1, s16 arg2, s8 arg3, s32 arg4) {
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s0_2;
    register s32 temp_s1 __asm__("$17");
    s32 temp_v1;
    s32 temp_v1_2;
    register s32 var_s0 __asm__("$16");
    s32 var_s0_2;
    register s32 var_s2 __asm__("$21");
    s32 var_v0;
    register s32 var_v0_2 __asm__("$19");
    register s32 var_v0_3 __asm__("$22");

    var_s0 = 0;
    var_v0 = 0 * 2;
loop_1:
    temp_v1 = ((var_v0 + var_s0) * 2) + (arg0 * 0x578);
    if ((*(&D_80117A88 + temp_v1) != arg1) || (*(&D_80117A8A + temp_v1) != arg2) || (*(&D_80117A8C + temp_v1) != arg3) || (*(&D_80117A8D + temp_v1) < (s8) arg4)) {
        var_s0 += 1;
        var_v0 = var_s0 * 2;
        if (var_s0 >= 0x30) {
            if ((arg0 == M2C_FIELD(&D_8011A26F, s8 *, 0)) && !(((s32) M2C_FIELD(&D_8011A26F, u8 *, 6) >> arg0) & 1) && ((u32) (arg3 - 2) < 2U)) {
                var_s2 = 0;
                if (M2C_FIELD(&D_8011A26F, s16 *, 0x11) > 0) {
                    var_v0_2 = 0 * 2;
                    do {
                        temp_s1 = (((var_v0_2 + var_s2) * 4) + var_s2) * 2;
                        if ((*(&D_8010D6BB + temp_s1) == arg0) && (func_8007E7B4(var_s2) != 0) && (arg3 == *(&D_8010D28E + (*(&D_8010D6BA + temp_s1) * 0x14)))) {
                            temp_s0 = func_80098494(arg1, arg2);
                            if (temp_s0 == func_80098494(*(&D_8010D6B4 + temp_s1), *(&D_8010D6B6 + temp_s1))) {
                                temp_s0_2 = func_800CEE9C(arg1, arg2, *(&D_8010D6B4 + temp_s1), *(&D_8010D6B6 + temp_s1)) * 2;
                                if (func_8007B6A0(var_s2) >= temp_s0_2) {
                                    *(&D_8010D6C3 + temp_s1) = 0xB;
                                    *(&D_8010D6C6 + temp_s1) = arg1;
                                    *(&D_8010D6C8 + temp_s1) = arg2;
                                }
                            }
                        }
                        var_s2 += 1;
                        var_v0_2 = var_s2 * 2;
                    } while (var_s2 < D_8011A280);
                }
            }
            var_s0_2 = 0;
            var_v0_3 = 0 * 2;
loop_19:
            temp_a0 = ((var_v0_3 + var_s0_2) * 2) + (arg0 * 0x578);
            if ((*(&D_80117A8D + temp_a0) < (s8) arg4) || (*(&D_80117A8C + temp_a0) == -1)) {
                func_800B08CC(arg0, var_s0_2);
                temp_v1_2 = (var_s0_2 * 6) + (arg0 * 0x578);
                *(&D_80117A88 + temp_v1_2) = arg1;
                *(&D_80117A8A + temp_v1_2) = arg2;
                *(&D_80117A8C + temp_v1_2) = arg3;
                *(&D_80117A8D + temp_v1_2) = (s8) arg4;
                return;
            }
            var_s0_2 += 1;
            var_v0_3 = var_s0_2 * 2;
            if (var_s0_2 >= 0x30) {

            } else {
                goto loop_19;
            }
        } else {
            goto loop_1;
        }
    }
}

