#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8002FE7C(M2C_UNK);                     /* extern */
s32 func_8005B7F4(s8, s16, s16);                    /* extern */
s32 func_80072A28(s8, s8);                          /* extern */
M2C_UNK func_8007CE78(s32, s8);                     /* extern */
s32 func_8007D7DC(s32, M2C_UNK);                    /* extern */
s8 func_80089980(s16, s16, M2C_UNK, M2C_UNK, s32);  /* extern */
s32 func_80095174(s8);                              /* extern */
s32 func_80095228(s8);                              /* extern */
M2C_UNK func_80098440(s16, s16, s8);                /* extern */
M2C_UNK func_8009BD08(s16, s16);                    /* extern */
M2C_UNK func_8009F1B4(s16, s16, s8);                /* extern */
M2C_UNK func_800A74AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800A781C(M2C_UNK);                     /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
M2C_UNK func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
s32 func_800B918C(M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_8010D27C;
extern M2C_UNK D_8010D28C;
extern M2C_UNK D_8010D28E;
extern s8 D_8010D627;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6BC;
extern M2C_UNK D_8010D6C3;
extern M2C_UNK D_8010D6C4;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80117694;
extern M2C_UNK D_801176A7;
extern M2C_UNK D_801176AE;
extern M2C_UNK D_80117763;
extern u8 D_8011A275;
extern s32 D_8011ACB4;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_8011FD98;
extern s32 D_8011FF28;
extern M2C_UNK D_80135380;
extern M2C_UNK D_80158EF0;

void func_8005E260(s32 arg0, s8 arg1) {
    register M2C_UNK var_a1 __asm__("$24");
    register s32 temp_s0 __asm__("$17");
    register s8 temp_s0_2 __asm__("$23");
    register s32 temp_s0_3 __asm__("$18");
    register s8 temp_v0 __asm__("$22");
    s8 temp_v0_2;
    s32 temp_v0_3;
    u16 temp_v0_4;
    s32 temp_v0_5;
    s16 var_a0;
    s32 var_s0;
    register u32 var_v0 __asm__("$20");
    s32 var_v0_2;
    register s32 var_v0_3 __asm__("$16");
    s8 temp_s3;
    s8 temp_v0_6;
    u8 *temp_a0;
    u8 *temp_v1;

    temp_s3 = *(&D_8010D6BB + (arg0 * 0x1A));
    if (func_8007D7DC(arg0, 2) < 2) {
        if (*(&D_801176A7 + (temp_s3 * 0x578)) == 6) {
            if (((s32) D_8011A275 >> arg1) & 1) {
                func_800B8C60(&D_80158EF0, 0xF089, 0, &D_80135380, 0);
            }
        } else {
            var_v0 = arg0 * 2;
            if ((((s32) D_8011A275 >> arg1) & 1) || (var_v0 = arg0 * 2, (func_80072A28(arg1, D_8010D627) != 0))) {
                temp_v0 = (((var_v0 + arg0) * 4) + arg0) * 2;
                var_a0 = func_8005B7F4(temp_s3, *(&D_8010D6B4 + temp_v0), *(&D_8010D6B6 + temp_v0));
                var_v0_2 = temp_s3 * 2;
                if (*(&D_801176A7 + (arg1 * 0x578)) == 3) {
                    var_v0_2 = temp_s3 * 2;
                    if (var_a0 > 0xA) {
                        var_a0 = 0xA;
                    }
                }
                var_s0 = ((s32) (*(&D_80117694 + ((((((var_v0_2 + temp_s3) * 4) - temp_s3) * 0x10) - temp_s3) * 8)) + 0x2EE) / (s32) (var_a0 + 2)) * *(&D_8010D28C + (*(&D_8010D6BA + (arg0 * 0x1A)) * 0x14));
                if (var_s0 < 0) {
                    var_s0 = 0x7530;
                }
                temp_s0 = var_s0 / 2;
                if (*(&D_8010D28E + (*(&D_8010D6BA + (arg0 * 0x1A)) * 0x14)) != 5) {

                }
                if ((*(&D_8010D28E + (*(&D_8010D6BA + (arg0 * 0x1A)) * 0x14)) != 7) || (((s32) D_8011A275 >> arg1) & 1)) {
                    func_800E1E94(&D_8011FCF8, func_80095228(temp_s3));
                    func_800AB2AC(1, *(&D_8010D27C + (*(&D_8010D6BA + (arg0 * 0x1A)) * 0x14)));
                    if (!(((s32) D_8011A275 >> arg1) & 1)) {
                        var_v0_3 = arg1 * 2;
                        if (((s32) *(&D_80117694 + (arg1 * 0x578)) / 2) >= temp_s0) {
                            goto block_20;
                        }
                    } else {
                        D_8011FF28 = temp_s0;
                        var_a1 = 0xD779;
                        if (*(&D_80117694 + (arg1 * 0x578)) >= temp_s0) {
                            var_a1 = 0xD7E0;
                        }
                        var_v0_3 = arg1 * 2;
                        if (func_800B918C(&D_80158EF0, var_a1, 0, arg0) == 1) {
block_20:
                            temp_v0_2 = (((((var_v0_3 + arg1) * 4) - arg1) * 0x10) - arg1) * 8;
                            *(&D_80117694 + temp_v0_2) = *(&D_80117694 + temp_v0_2) - temp_s0;
                            temp_v0_3 = D_8011ACB4;
                            if (arg1 == temp_v0_3) {
                                func_8002FE7C(1);
                            }
                            if ((temp_s3 == temp_v0_3) || (arg1 == temp_v0_3)) {
                                func_800A74AC(0x44, 1, 0, 0);
                            }
                            if (((s32) D_8011A275 >> temp_s3) & 1) {
                                temp_v0_4 = arg0 * 0x1A;
                                func_8009F1B4(*(&D_8010D6B4 + temp_v0_4), *(&D_8010D6B6 + temp_v0_4), temp_s3);
                                func_800E1E94(&D_8011FD98, func_80095174(arg1));
                                func_800B918C(&D_80158EF0, 0xD86A, 0, arg0);
                            }
                            temp_s0_2 = arg0 * 0x1A;
                            temp_v1 = (temp_s3 * 0x578) + &D_80117763 + *(&D_8010D6BA + temp_s0_2);
                            *temp_v1 -= 1;
                            temp_v0_5 = arg1 * 0x578;
                            temp_a0 = temp_v0_5 + &D_80117763 + *(&D_8010D6BA + temp_s0_2);
                            *temp_a0 += 1;
                            M2C_FIELD((temp_v0_5 + (&D_80117763 - 0xD3)), s16 *, 0x1E) = (s16) (*(&D_801176AE + temp_v0_5) + 1);
                            *(&D_8010D6BB + temp_s0_2) = arg1;
                            *(&D_8010D6C4 + temp_s0_2) = -1;
                            *(&D_8010D6BC + temp_s0_2) = 0;
                            *(&D_8010D6C3 + temp_s0_2) = -1;
                            temp_v0_6 = func_80089980(*(&D_8010D6B4 + temp_s0_2), *(&D_8010D6B6 + temp_s0_2), -1, -1, -1);
                            if (temp_v0_6 >= 0) {
                                if (*(&D_80113ED8 + (temp_v0_6 * 0x58)) == arg1) {
                                    *(&D_8010D6C4 + temp_s0_2) = temp_v0_6;
                                }
                            }
                            func_8007CE78(arg0, temp_s3);
                            temp_s0_3 = arg0 * 0x1A;
                            func_80098440(*(&D_8010D6B4 + temp_s0_3), *(&D_8010D6B6 + temp_s0_3), arg1);
                            func_8009BD08(*(&D_8010D6B4 + temp_s0_3), *(&D_8010D6B6 + temp_s0_3));
                            if (((s32) D_8011A275 >> temp_s3) & 1) {
                                func_800A781C(0x1E);
                            }
                        }
                    }
                }
            }
        }
    }
}

