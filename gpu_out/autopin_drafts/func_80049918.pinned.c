#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8005EBD0(s32, s32, s32, s32, s32);     /* extern */
s32 func_8007B3C8(s32);                             /* extern */
s32 func_80089878(s16, s16);                        /* extern */
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B26A0(M2C_UNK *, void *, s32);      /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_800B8F0C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_800B8F74(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800B9010(M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800B918C(M2C_UNK *, M2C_UNK, M2C_UNK, s16); /* extern */
s32 func_800CED94(s16, s16, s16, s16);              /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, void *, s32);      /* extern */
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6B8;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED4;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113EF2;
extern M2C_UNK D_801176B4;
extern s16 D_8011A268;
extern s16 D_8011A280;
extern s16 D_8011A282;
extern u8 D_8011A5C8;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_80135B98;
extern s32 D_801588A4;
extern M2C_UNK D_80158EF0;

void func_80049918(void) {
    M2C_UNK sp28;
    s32 sp2C8;
    s32 sp2D0;
    s32 sp2D8;
    register s16 temp_s1 __asm__("$16");
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 var_s1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    register s32 var_s5 __asm__("$21");
    s32 var_v0;
    s32 var_v0_2;
    s8 temp_a0;
    s8 temp_s7;
    register M2C_UNK var_s1 __asm__("$17");

    func_800B16B4(&sp28, 0x2000);
    temp_s1 = D_8011A268;
    if (temp_s1 >= 0) {
        temp_v0 = temp_s1 * 0x1A;
        temp_s7 = *(&D_8010D6BB + temp_v0);
        if (*(&D_8010D285 + (*(&D_8010D6BA + temp_v0) * 0x14)) == 2) {
            func_800B918C(&D_80158EF0, 0x10B9D, 0, temp_s1);
        } else if (*(&D_8010D285 + (*(&D_8010D6BA + (temp_s1 * 0x1A)) * 0x14)) == 1) {
            func_800B918C(&D_80158EF0, 0x10BF6, 0, temp_s1);
        } else {
            temp_v0_2 = temp_s1 * 0x1A;
            temp_v0_3 = func_80089878(*(&D_8010D6B4 + temp_v0_2), *(&D_8010D6B6 + temp_v0_2));
            if (temp_v0_3 < 0) {
                func_800B8C60(&D_80158EF0, 0x10726, 0, &D_80135B98, 0);
            } else if (func_80089B20(temp_v0_3, 0x20) == 0) {
                func_800B9010(&D_80158EF0, 0x10726, 0, temp_v0_3);
            } else {
                temp_a2 = temp_v0_3 * 0x58;
                if (*(&D_80113ED4 + temp_a2) & 0x10000) {
                    func_800E1E94(&D_8011FCF8, temp_a2 + &D_80113EF2, temp_a2);
                    func_800B9010(&D_80158EF0, 0x1094E, 0, temp_v0_3);
                } else {
                    func_800B80B0(&sp28, &D_80158EF0, 0x1083B, 0, 0, 0, 0, 0, 1);
                    var_s2 = 0;
                    var_s3 = 0;
                    if (D_8011A282 > 0) {
                        var_v0 = 0 * 2;
                        do {
                            temp_s0 = (((var_v0 + var_s3) * 4) - var_s3) * 8;
                            if ((*(&D_80113ED8 + temp_s0) == temp_s7) && (var_s3 != temp_v0_3) && (func_80089B20(var_s3, 0x20) != 0)) {
                                var_s2 += 1;
                                func_800B26A0(&sp28, temp_s0 + &D_80113EF2, var_s3);
                            }
                            var_s3 += 1;
                            var_v0 = var_s3 * 2;
                        } while (var_s3 < D_8011A282);
                    }
                    if (var_s2 == 0) {
                        func_800B8F0C(&D_80158EF0, 0x10799, 0, 0x20, 8);
                    } else {
                        temp_v0_4 = func_800B7D48(&sp28, 0);
                        if (temp_v0_4 < 0) {
                        } else {
                            temp_a2_2 = temp_v0_4 * 0x58;
                            if (*(&D_80113ED4 + temp_a2_2) & 0x10000) {
                                func_800E1E94(&D_8011FCF8, temp_a2_2 + &D_80113EF2, temp_a2_2);
                                func_800B9010(&D_80158EF0, 0x1094E, 0, temp_v0_3);
                            } else {
                                sp2D0 = (s32) temp_s1;
                                var_s1 = 0;
                                var_s5 = 0;
                                if (D_8011A280 > 0) {
                                    sp2D8 = temp_v0_3 * 0xC;
                                    sp2D8 = temp_v0_3 * 0xB;
                                    var_v0_2 = 0 * 2;
                                    do {
                                        temp_s2 = (((var_v0_2 + var_s1) * 4) + var_s1) * 2;
                                        temp_a0 = *(&D_8010D6BB + temp_s2);
                                        if ((temp_a0 != temp_s7) && (*(&D_8010D28E + (*(&D_8010D6BA + temp_s2) * 0x14)) == 3) && (*((temp_a0 * 4) + ((temp_s7 * 0x578) + &D_801176B4)) & 0x2000)) {
                                            temp_v0_5 = sp2D8 * 8;
                                            var_s4 = 0;
                                            temp_s0_2 = func_800CED94(*(&D_80113ED0 + temp_v0_5), *(&D_80113ED2 + temp_v0_5), *(&D_8010D6B4 + temp_s2), *(&D_8010D6B6 + temp_s2));
                                            temp_v0_6 = temp_v0_4 * 0x58;
                                            if ((func_8007B3C8(var_s1) / (s32) D_8011A5C8) < temp_s0_2) {
                                                temp_s0_3 = func_800CED94(*(&D_80113ED0 + temp_v0_6), *(&D_80113ED2 + temp_v0_6), *(&D_8010D6B4 + temp_s2), *(&D_8010D6B6 + temp_s2));
                                                var_s4 = (func_8007B3C8(var_s1) / (s32) D_8011A5C8) < temp_s0_3;
                                            }
                                            if (var_s4 == 0) {
                                                temp_v0_7 = var_s1 * 0x1A;
                                                sp2C8 = (s32) *(&D_8010D6BB + temp_v0_7);
                                                var_s5 += 1;
                                                if (*(&D_8010D6B8 + temp_v0_7) & 0x2000) {
                                                    var_s5 += 1;
                                                }
                                            }
                                        }
                                        var_s1 += 1;
                                        var_v0_2 = var_s1 * 2;
                                    } while (var_s1 < D_8011A280);
                                }
                                if ((var_s5 == 0) || (func_800B8F74(&D_80158EF0, 0x10AF2, 0, 0x1B, (D_801588A4 != 0) * 8) != 0)) {
                                    func_8005EBD0(sp2D0, temp_v0_3, temp_v0_4, var_s5, sp2C8);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    func_800B1C28(&sp28, 2);
}

