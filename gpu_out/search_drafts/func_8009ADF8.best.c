#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8007B6FC(s32);                             /* extern */
s32 func_8007B810(s32, s32);                        /* extern */
s32 func_8007E6AC(s32);                             /* extern */
s32 func_80098684(s32, s32, s32);                   /* extern */
s32 func_80098848(s32, s32);                        /* extern */
M2C_UNK func_8009AC9C(void *, s32, M2C_UNK, s32);   /* extern */
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6BD;
extern M2C_UNK D_8010D6C3;
extern s16 D_8011A268;
extern u8 D_8011A271;
extern s32 D_8011ACB4;
extern s32 D_8011ACBC;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern u8 D_80158872;
extern s32 D_80158ED8;
extern s32 D_80158EDC;
extern s32 D_80158EE0;

void func_8009ADF8(void *arg0, M2C_UNK arg1, s32 arg2, s32 arg3, s32 arg4) {
    register s32 temp_a1 __asm__("$17");
    s32 temp_s4;
    s32 var_a0;
    s32 var_s0;
    register s32 var_v0 __asm__("$17");
    s32 var_v1;
    register M2C_UNK var_s6 __asm__("$22");
    register M2C_UNK var_s2 __asm__("$18");
    register M2C_UNK var_s5 __asm__("$21");
    register M2C_UNK var_s1 __asm__("$17");
    var_s5 = arg0;
    var_s6 = arg1;
    var_s2 = arg3;

    temp_s4 = var_s1 - M2C_FIELD(var_s5, s16 *, 0x24A);
    var_v1 = 0;
    if ((arg4 >= 0) && (arg4 < D_8011C30A) && (var_s2 >= 0)) {
        var_v1 = var_s2 < D_8011C308;
    }
    if (var_v1 != 0) {
        var_s0 = func_8007B810(var_s2, arg4);
        if (D_80158EE0 >= 0) {
            if ((var_s2 == D_80158ED8) && (arg4 == D_80158EDC)) {
                if (var_s0 != D_80158EE0) {
loop_9:
                    if (var_s0 >= 0) {
                        var_s0 = func_8007B6FC(var_s0);
                        if (var_s0 == D_80158EE0) {
                        } else {
                            goto loop_9;
                        }
                    }
                }
                goto block_29;
            }
            goto block_13;
        }
block_13:
        if (func_80098848(var_s2, arg4) >= 0) {
            if ((D_8011ACBC == 1) && (D_80158872 != 0)) {
                if (var_s0 != D_8011A268) {
loop_17:
                    if (var_s0 >= 0) {
                        var_s0 = func_8007B6FC(var_s0);
                        if (var_s0 == D_8011A268) {
                            goto block_19;
                        }
                        goto loop_17;
                    }
                } else {
block_19:
                    if ((var_s0 >= 0) && (func_8007E6AC(var_s0) != 0) && ((u32) (*(&D_8010D6C3 + (var_s0 * 0x1A)) - 1) >= 2U)) {
                        goto block_22;
                    }
                }
            }
        } else {
block_22:
            var_a0 = func_80098684(var_s2, arg4, D_8011ACB4);
            temp_a1 = var_s0 * 0x1A;
            if (*(&D_8010D6BB + temp_a1) != (u8) D_8011ACB4) {
                var_v0 = 0;
                if (var_a0 != 0) {
                    var_v0 = ((s32) *(&D_8010D6BD + temp_a1) >> D_8011ACB4) & 1;
                }
                var_a0 = var_v0;
            }
            if ((var_a0 != 0) || (D_8011A271 != 0)) {
block_29:
                func_8009AC9C(var_s5, var_s0, var_s6, temp_s4);
            }
        }
    }
}

