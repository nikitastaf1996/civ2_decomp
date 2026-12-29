#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8007B6FC(s32, s32);                        /* extern */
s32 func_8007B810(s32, s32);                        /* extern */
s32 func_800983DC(s32, s32);                        /* extern */
s32 func_800985A4(s32, s32);                        /* extern */
s32 func_80098848(s32, s32);                        /* extern */
s32 func_800988E8(s32, s32);                        /* extern */
s32 func_800CEC5C(s32);                             /* extern */
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6B8;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_801176B4;
extern s16 D_8011A282;
extern M2C_UNK D_8011AC3C;
extern M2C_UNK D_8011AC6C;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern s32 D_8015865C;
extern s32 D_80158660;
extern s32 D_80158664;
extern s32 D_80158668;
extern s32 D_8015866C;

s32 func_8005F744(s32 arg0, s32 arg1) {
    u8 temp_a1;
    s32 temp_s0;
    register s32 temp_s0_2 __asm__("$18");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$24");
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    register u16 var_a0 __asm__("$23");
    register s32 var_s2 __asm__("$21");
    register s32 var_s3 __asm__("$19");
    register s32 var_s4 __asm__("$20");
    register s32 var_v0 __asm__("$16");
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    u8 var_v0_6;
    s32 var_v1;
    s32 var_v1_2;
    register M2C_UNK var_s5 __asm__("$21");
    register M2C_UNK var_s6 __asm__("$22");
    var_s5 = arg0;
    var_s6 = arg1;

    D_80158660 = -1;
    D_8015865C = 0;
    D_80158664 = 0;
    D_80158668 = 0;
    D_8015866C = 0;
    var_v0 = 0;
    if (!(*((var_s6 * 4) + ((var_s5 * 0x578) + &D_801176B4)) & 8)) {
        var_s3 = 0;
loop_2:
        if (var_s3 < D_8011A282) {
            var_s4 = 0;
            if (*(&D_80113ED8 + (var_s3 * 0x58)) == var_s5) {
                var_s2 = 0;
loop_5:
                if (var_s2 < 0x14) {
                    temp_s0 = var_s3 * 0x58;
                    temp_s1 = func_800CEC5C(*(&D_80113ED0 + temp_s0) + *(&D_8011AC3C + var_s2));
                    temp_s0_2 = *(&D_80113ED2 + temp_s0) + *(&D_8011AC6C + var_s2);
                    var_v1 = 0;
                    if ((temp_s0_2 >= 0) && (temp_s0_2 < D_8011C30A) && (temp_s1 >= 0)) {
                        var_v1 = temp_s1 < D_8011C308;
                    }
                    if ((var_v1 != 0) && (func_800983DC(temp_s1, temp_s0_2) == 0) && (func_80098848(temp_s1, temp_s0_2) < 0)) {
                        var_s2 += 1;
                        if (func_800988E8(temp_s1, temp_s0_2) == var_s6) {
                            temp_s2 = func_800985A4(temp_s1, temp_s0_2);
                            var_a0 = func_8007B810(temp_s1, temp_s0_2);
                            var_v0_2 = 0 < 4;
                            if (var_a0 >= 0) {
                                var_v0_3 = var_a0 * 2;
                                do {
                                    temp_a1 = (((var_v0_3 + var_a0) * 4) + var_a0) * 2;
                                    if ((*(&D_8010D28E + (*(&D_8010D6BA + temp_a1) * 0x14)) < 5) && !(*(&D_8010D6B8 + temp_a1) & 4)) {
                                        if (D_80158660 != var_s3) {
                                            D_8015865C += 1;
                                        }
                                        D_80158660 = var_s3;
                                        if (*(&D_8010D6B8 + (var_a0 * 0x1A)) & 0x20) {
                                            D_8015866C += 1;
                                            var_v1_2 = var_a0 * 3;
                                        } else {
                                            temp_v1 = var_a0 * 0x1A;
                                            *(&D_8010D6B8 + temp_v1) = *(&D_8010D6B8 + temp_v1) | 0x20;
                                            var_v1_2 = var_a0 * 3;
                                        }
                                        temp_v1_2 = ((var_v1_2 * 4) + var_a0) * 2;
                                        *(&D_8010D6B8 + temp_v1_2) = *(&D_8010D6B8 + temp_v1_2) | 4;
                                        D_80158664 += 1;
                                        temp_v1_3 = D_80158668;
                                        D_80158668 = temp_v1_3 + 1;
                                        var_s4 += 1;
                                        if (temp_s2 & 0x10) {
                                            D_80158668 = temp_v1_3 + 2;
                                        }
                                        var_v0_4 = temp_s2 & 8;
                                        if (temp_s2 & 0x20) {
                                            D_80158668 += 1;
                                            var_v0_4 = temp_s2 & 8;
                                        }
                                        var_v0_5 = temp_s2 & 4;
                                        if (var_v0_4 != 0) {
                                            D_80158668 += 1;
                                            var_v0_5 = temp_s2 & 4;
                                        }
                                        var_v0_6 = temp_s2 & 0x40;
                                        if (var_v0_5 != 0) {
                                            D_80158668 += 1;
                                            var_v0_6 = temp_s2 & 0x40;
                                        }
                                        if (var_v0_6 != 0) {
                                            D_80158668 += 2;
                                        }
                                    }
                                    var_a0 = func_8007B6FC(var_a0, temp_a1);
                                    var_v0_3 = var_a0 * 2;
                                } while (var_a0 >= 0);
                                var_v0_2 = var_s4 < 4;
                            }
                        } else {
                            goto loop_5;
                        }
                    } else {
                        var_s2 += 1;
                        goto loop_5;
                    }
                } else {
                    var_v0_2 = 0 < 4;
                }
                if (var_v0_2 == 0) {
                    D_8015866C += 1;
                }
            }
            var_s3 += 1;
            goto loop_2;
        }
        var_v0 = D_80158668;
    }
    return var_v0;
}

