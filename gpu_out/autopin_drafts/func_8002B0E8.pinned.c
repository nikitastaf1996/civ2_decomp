#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8002AD94(s32, s32);                    /* extern */
M2C_UNK func_80049FD0(s8, s32, M2C_UNK);            /* extern */
s32 func_8007B810(s32, s32);                        /* extern */
M2C_UNK func_8007CCF4(s32);                         /* extern */
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
void *func_80095174();                              /* extern */
M2C_UNK func_80098D4C(s32, s32);                    /* extern */
M2C_UNK func_800B8F0C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_800CEC5C(s32);                             /* extern */
s32 func_800CED94(s16, s16, s32, s32);              /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, void *);           /* extern */
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113EF2;
extern M2C_UNK D_801176B4;
extern s16 D_8011A282;
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern s32 D_8011ACB4;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_80158EF0;

s32 func_8002B0E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *temp_a0_2;
    s32 *temp_v1_2;
    s32 temp_a0;
    register s32 temp_a1 __asm__("$17");
    s32 temp_a1_2;
    s32 temp_s1;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    register s32 var_v1 __asm__("$22");
    s8 temp_v1;
    register M2C_UNK var_s2 __asm__("$18");
    register M2C_UNK var_s4 __asm__("$20");
    register M2C_UNK var_s3 __asm__("$19");
    var_s2 = arg0;
    var_s3 = arg1;
    var_s4 = arg2;

    if (var_s2 != D_8011ACB4) {
        func_800E1E94(&D_8011FCF8, func_80095174());
        func_800B8F0C(&D_80158EF0, 0xD522, 0, 0x3E, 8);
    }
    var_s0 = 0;
    if (arg3 != 0) {
loop_4:
        if (var_s0 < D_8011A282) {
            temp_s1 = var_s0 * 0x58;
            if ((*(&D_80113ED8 + temp_s1) != var_s2) && (func_80089B20(var_s0, 0x11) != 0)) {
                var_s0 += 1;
                if (func_800CED94(*(&D_80113ED0 + temp_s1), *(&D_80113ED2 + temp_s1), var_s3, var_s4) < 4) {
                    func_800E1E94(&D_8011FCF8, temp_s1 + &D_80113EF2);
                    func_800B8F0C(&D_80158EF0, 0xD56E, 0, 0x11, 8);
                    return 0;
                }
                goto loop_4;
            }
            var_s0 += 1;
            goto loop_4;
        }
        goto block_10;
    }
block_10:
    func_8002AD94(var_s3, var_s4);
    var_s1 = 0;
loop_11:
    if (var_s1 < 9) {
        temp_a0 = func_800CEC5C(var_s3 + *(&D_8011AC24 + var_s1));
        temp_a1 = var_s4 + *(&D_8011AC30 + var_s1);
        var_v1 = 0;
        if ((temp_a1 >= 0) && (temp_a1 < D_8011C30A) && (temp_a0 >= 0)) {
            var_v1 = temp_a0 < D_8011C308;
        }
        if (var_v1 != 0) {
            temp_v0 = func_8007B810(temp_a0, temp_a1);
            if (temp_v0 >= 0) {
                temp_a1_2 = temp_v0 * 0x1A;
                temp_v1 = *(&D_8010D6BB + temp_a1_2);
                if (temp_v1 != var_s2) {
                    temp_v1_2 = (var_s2 * 4) + ((temp_v1 * 0x578) + &D_801176B4);
                    *temp_v1_2 |= 0x110;
                    temp_a0_2 = (*(&D_8010D6BB + temp_a1_2) * 4) + ((var_s2 * 0x578) + &D_801176B4);
                    *temp_a0_2 |= 0x20000;
                    func_80049FD0(*(&D_8010D6BB + temp_a1_2), var_s2, 0x64);
                }
                func_8007CCF4(temp_v0);
            }
        }
        var_s1 += 1;
        goto loop_11;
    }
    func_80098D4C(var_s3, var_s4);
    return 1;
}

