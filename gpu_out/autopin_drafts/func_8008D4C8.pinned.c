#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8006967C(s8, s16, s16, s16, s32);          /* extern */
s32 func_80089B20(s16, M2C_UNK);                    /* extern */
M2C_UNK func_80089D20(s16);                         /* extern */
M2C_UNK func_8008D428(s16, s32, s16, s32);          /* extern */
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113EF0;
extern M2C_UNK D_80113F0E;
extern M2C_UNK D_80113F15;
extern M2C_UNK D_80113F18;

void func_8008D4C8(s16 arg0, s16 arg1, s32 arg2) {
    s32 sp18;
    s32 sp20;
    s32 sp30;
    s16 temp_s2;
    s16 var_fp;
    s16 var_s3;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_s6;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0;
    s32 var_s1;
    register s32 var_s4 __asm__("$20");
    s32 var_s4_2;
    s32 var_v0;
    s32 var_v0_2;
    s8 var_a1;
    register M2C_UNK var_s3 __asm__("$19");
    var_s3 = arg0;
    sp18 = arg2;

    var_s4 = 0;
    if (*(&D_80113F0E + (var_s3 * 0x58)) > 0) {
        var_v0 = var_s3 * 3;
loop_2:
        temp_a0 = ((var_v0 * 4) - var_s3) * 8;
        if ((*((var_s4 * 2) + (temp_a0 + &D_80113F18)) != arg1) || (*(temp_a0 + &D_80113F15 + var_s4) != sp18)) {
            var_s4 += 1;
            var_v0 = var_s3 * 3;
            if (var_s4 >= *(&D_80113F0E + (var_s3 * 0x58))) {
                goto block_5;
            }
            goto loop_2;
        }
    } else {
block_5:
        temp_a0_2 = var_s3 * 0x58;
        var_a1 = *(&D_80113F0E + temp_a0_2);
        if (var_a1 < 3) {
            *(&D_80113F0E + temp_a0_2) = var_a1 + 1;
            goto block_25;
        }
        var_fp = 0x270F;
        var_s4_2 = 0;
        temp_s6 = var_s3 * 0x58;
        sp30 = var_s3 * 0xC;
        sp30 = var_s3 * 0xB;
loop_8:
        if (var_s4_2 < *(&D_80113F0E + temp_s6)) {
            if ((*(temp_s6 + &D_80113F15 + var_s4_2) >= 0) || (sp18 >= 0)) {
                temp_s2 = *((var_s4_2 * 2) + (temp_s6 + &D_80113F18));
                temp_v0 = temp_s2 * 0x58;
                var_s3 = *(&D_80113EF0 + temp_v0);
                var_s0 = func_8006967C(*(&D_80113ED8 + temp_s6), *(&D_80113ED0 + temp_s6), *(&D_80113ED2 + temp_s6), *(&D_80113ED0 + temp_v0), (s32) *(&D_80113ED2 + temp_v0));
                var_s1 = 0;
                if (func_80089B20(var_s3, 0x20) != 0) {
                    var_s1 = func_80089B20(temp_s2, 0x20) != 0;
                }
                temp_v1 = var_s0;
                if (var_s1 != 0) {
                    var_s0 = 1;
                    if (var_s0 > 1) {
                        var_s0 = temp_v1;
                    }
                }
                if (var_s0 != 0) {
                    var_s3 += (s32) (var_s3 * var_s0) >> 1;
                }
                var_v0_2 = var_s3 < var_fp;
                if (*(&D_80113ED8 + (temp_s2 * 0x58)) == *(&D_80113ED8 + (sp30 * 8))) {
                    var_s3 = (s16) (var_s3 >> 1);
                    var_v0_2 = var_s3 < var_fp;
                }
                if (var_v0_2 != 0) {
                    var_fp = var_s3;
                    sp20 = var_s4_2;
                }
                var_s4_2 += 1;
                goto loop_8;
            }
        } else if (*(&D_80113EF0 + (arg1 * 0x58)) >= var_fp) {
            var_a1 = (s8) sp20;
block_25:
            func_8008D428(var_s3, (s32) var_a1, arg1, sp18);
            func_80089D20(var_s3);
            func_80089D20(arg1);
        }
    }
}

