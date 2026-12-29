#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
M2C_UNK *func_80095228(s8);                         /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B26A0(M2C_UNK *, M2C_UNK *, s32);   /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
s32 func_800B8AD0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK func_800C6B34(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6BB4(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C54(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C7C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6D94(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800C6E70(M2C_UNK *, s8);               /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113ED9;
extern M2C_UNK D_80113EDD;
extern M2C_UNK D_80113EF2;
extern s8 D_80113F0F;
extern s8 D_80113F12;
extern u8 D_8011A271;
extern s16 D_8011A282;
extern M2C_UNK D_8011A6B0;
extern M2C_UNK D_80121340;
extern M2C_UNK D_80158EF0;
extern M2C_UNK D_80158FE4;

s32 func_800BA8AC(s32 arg0, s32 arg1) {
    M2C_UNK sp28;
    s32 sp2C8;
    M2C_UNK *var_s5;
    M2C_UNK var_a1_3;
    s8 var_a1;
    s32 var_s0;
    register s32 var_s0_2 __asm__("$17");
    register s32 var_s1 __asm__("$17");
    s32 var_s2;
    s32 var_s6;
    s8 *temp_a2;
    s8 *var_a0;
    s8 *var_s3;
    s8 *var_s4;
    s8 *var_v1;
    s8 temp_a0;
    register s8 var_a1_2 __asm__("$24");
    s8 var_v0;
    register M2C_UNK var_s7 __asm__("$23");
    var_s7 = arg0;

    func_800B16B4(&sp28, 0x4000);
    sp2C8 = 0;
    var_s2 = 0;
    func_800AB2AC(0, *(&D_8011A6B0 + (arg1 * 4)));
    func_800B80B0(&sp28, &D_80158EF0, 0xDAF8, 0, 0, 0, 0, 0, 0x40001);
loop_1:
    var_s6 = 0;
    if (var_s2 < 2) {
        var_s1 = 0;
        var_s0_2 = 0;
        var_s5 = &D_80113EF2;
        var_s3 = &D_80113F12;
        var_s4 = &D_80113F0F;
loop_3:
        if (var_s1 < D_8011A282) {
            var_a1 = 0;
            if (var_s7 != *(&D_80113ED8 + var_s0_2)) {
                if (var_s2 == 0) {
                    var_v1 = var_s3;
                    if (*(var_s0_2 + &D_80113EDD + var_s7) == 0) {
                        if (func_80089B20(var_s1, 1) == 0) {
                            goto block_8;
                        }
                        goto block_9;
                    }
                    goto block_11;
                }
block_8:
                if (D_8011A271 != 0) {
block_9:
                    var_a1 = 0;
                    goto block_10;
                }
            } else {
block_10:
                var_v1 = var_s3;
block_11:
                var_a0 = var_s4;
                temp_a2 = var_s3 + 3;
                do {
                    if (var_s2 != 0) {
                        var_v0 = *var_a0;
                    } else {
                        var_v0 = *var_v1;
                    }
                    if (var_v0 == arg1) {
                        var_a1 = 1;
                    }
                    var_v1 += 1;
                    var_a0 += 1;
                } while ((s32) var_v1 < (s32) temp_a2);
                if (var_a1 != 0) {
                    func_800C6B2C(&D_80121340, var_a1, (s32) temp_a2);
                    func_800E1E64(&D_80121340, var_s5);
                    func_800C6C54(&D_80121340);
                    temp_a0 = *(&D_80113ED8 + var_s0_2);
                    if ((temp_a0 == var_s7) || (func_800E1E64(&D_80121340, func_80095228(temp_a0)), func_800C6BB4(&D_80121340), (D_8011A271 != 0)) || (func_80089B20(var_s1, 1) != 0) || (var_a1_2 = *(var_s0_2 + (&D_80113EF2 - 0x15) + var_s7), (var_a1_2 == 0))) {
                        var_a1_2 = *(&D_80113ED9 + var_s0_2);
                    }
                    func_800C6E70(&D_80121340, var_a1_2);
                    func_800C6C7C(&D_80121340);
                    func_800C6B34(&D_80121340);
                    var_a1_3 = 0x57;
                    if (var_s2 != 0) {
                        var_a1_3 = 0x56;
                    }
                    var_s6 += 1;
                    func_800C6DCC(&D_80121340, var_a1_3);
                    func_800C6B34(&D_80121340);
                    sp2C8 += 1;
                    func_800C6D94(&D_80121340, *(&D_8011A6B0 + (arg1 * 4)));
                    func_800B26A0(&sp28, &D_80121340, var_s1);
                }
            }
            var_s0_2 += 0x58;
            var_s5 += 0x58;
            var_s3 += 0x58;
            var_s4 += 0x58;
            var_s1 += 1;
            goto loop_3;
        }
        if (var_s6 != 0) {
            func_800B26A0(&sp28, &D_80158FE4, -1);
        }
        var_s2 += 1;
        goto loop_1;
    }
    if (sp2C8 == 0) {
        var_s0 = func_800B8AD0(&D_80158EF0, 0xDB40, 0, 0, 0, 0, 1);
    } else {
        var_s0 = func_800B7D48(&sp28, 0);
    }
    func_800B1C28(&sp28, 2);
    return var_s0;
}

