#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s8 func_80084B84(s32);                              /* extern */
M2C_UNK func_800A83F0(s32, M2C_UNK);                /* extern */
M2C_UNK func_800A8560();                            /* extern */
s32 func_800A85E4();                                /* extern */
s8 func_800A8690();                                 /* extern */
s32 func_800A86E8();                                /* extern */
extern M2C_UNK D_8010C2A0;
extern M2C_UNK D_8010C2A5;
extern M2C_UNK D_8010C2A6;
extern M2C_UNK D_8010C2A7;
extern M2C_UNK D_8010C2A8;
extern M2C_UNK D_8010C2A9;
extern M2C_UNK D_8010C2AA;
extern u16 D_8011A284;
extern s32 D_8015884C;

void func_80070E04(s32 arg0) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 var_a1;
    register s32 var_s0 __asm__("$17");
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_v0;
    s32 var_v1;
    s8 *temp_a2;
    s8 *var_v0_2;
    s8 *var_v0_3;
    u8 var_a0;
    register M2C_UNK var_s3 __asm__("$19");
    var_s3 = arg0;

    func_800A83F0(D_8015884C, 0xB18);
    D_8011A284 = 0;
    var_s1 = 0;
    do {
        func_800A8560();
        if (var_s3 != 0) {
            func_800A85E4();
        } else {
            *(&D_8010C2A0 + (var_s1 * 0x10)) = func_800A86E8();
        }
        temp_s0 = var_s1 * 0x10;
        (u8)(*(&D_8010C2A6 + temp_s0)) = func_800A8690();
        *(&D_8010C2A7 + temp_s0) = func_800A8690();
        var_s0 = 0;
loop_5:
        *((var_s1 * 0x10) + &D_8010C2AA + var_s0) = func_80084B84(func_800A85E4());
        var_s0 += 1;
        if (var_s0 < 2) {
            goto loop_5;
        }
        temp_s0_2 = var_s1 * 0x10;
        *(&D_8010C2A9 + temp_s0_2) = func_800A8690();
        var_s1 += 1;
        *(&D_8010C2A8 + temp_s0_2) = func_800A8690();
        *(&D_8010C2A5 + temp_s0_2) = *(&D_8010C2AA + temp_s0_2) != -2;
    } while (var_s1 < 0x5D);
    var_s1_2 = 0;
    var_v0 = 0 * 0x10;
    do {
        if (*(&D_8010C2A5 + var_v0) != 0) {
            D_8011A284 += 1;
            var_s0_2 = 0;
            temp_a2 = (var_s1_2 * 0x10) + &D_8010C2AA;
            var_v0_2 = temp_a2;
            do {
                var_a0 = *var_v0_2;
                var_a1 = 0;
                if (var_a0 >= 0) {
                    var_v1 = var_a0 * 0x10;
loop_12:
                    if (*(&D_8010C2A5 + var_v1) == 0) {
                        var_a0 = *(&D_8010C2AA + var_v1);
                    } else {
                        var_a1 = 1;
                    }
                    var_v0_3 = temp_a2 + var_s0_2;
                    if (var_a0 >= 0) {
                        var_v1 = var_a0 * 0x10;
                        if (var_a1 != 0) {
                            goto block_17;
                        }
                        goto loop_12;
                    }
                } else {
block_17:
                    var_v0_3 = temp_a2 + var_s0_2;
                }
                *var_v0_3 = var_a0;
                var_s0_2 += 1;
                var_v0_2 = temp_a2 + var_s0_2;
            } while (var_s0_2 < 2);
        }
        var_s1_2 += 1;
        var_v0 = var_s1_2 * 0x10;
    } while (var_s1_2 < 0x5D);
}

