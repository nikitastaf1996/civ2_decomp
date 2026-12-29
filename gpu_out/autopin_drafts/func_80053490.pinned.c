#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8002FE8C(M2C_UNK);                     /* extern */
M2C_UNK func_80049FD0(s8, s32, s32);                /* extern */
M2C_UNK func_8004C104(s32, s8);                     /* extern */
M2C_UNK func_8004CE60(s32, s8, M2C_UNK, M2C_UNK, s32, s32); /* extern */
s32 func_8004EEFC(s32);                             /* extern */
s32 func_80072A28(s8, s8);                          /* extern */
s32 func_80072AD8(s8, s8);                          /* extern */
s32 func_80072B6C(s8, s32);                         /* extern */
M2C_UNK func_80073FD4(s8, s32, s32);                /* extern */
s32 func_8007B810(s16, s16);                        /* extern */
M2C_UNK func_8007B9EC(s32);                         /* extern */
M2C_UNK func_8007BB9C(s32, s16, s16);               /* extern */
s32 func_8007F720(s32, M2C_UNK *, M2C_UNK);         /* extern */
s32 func_80089980(s16, s16, s8, M2C_UNK, s32);      /* extern */
s32 func_80095174(s32);                             /* extern */
s32 func_80095228(s8);                              /* extern */
M2C_UNK func_8009BD08(s16, s16);                    /* extern */
M2C_UNK func_800A36BC(M2C_UNK);                     /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B26A0(M2C_UNK *, M2C_UNK *, s32);   /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
s32 func_800B8AD0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6B34(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800C704C(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800D8888(M2C_UNK *, s32);              /* extern */
s32 func_800DD82C(s32);                             /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, void *);           /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, s32);              /* extern */
s32 func_800FA798(M2C_UNK *);                       /* extern */
extern M2C_UNK D_8010C2A0;
extern M2C_UNK D_8010D284;
extern M2C_UNK D_8010D28C;
extern M2C_UNK D_8010D28F;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6BD;
extern M2C_UNK D_8010D6C4;
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113EF2;
extern M2C_UNK D_80117694;
extern M2C_UNK D_801176A2;
extern M2C_UNK D_801176B1;
extern M2C_UNK D_80117700;
extern M2C_UNK D_80117763;
extern s16 D_8011A282;
extern M2C_UNK D_8011A37E;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_80121340;
extern M2C_UNK D_80121BF8;
extern s32 D_80158654;
extern M2C_UNK D_80158EF0;
extern s32 D_80159490;
extern s32 D_80159498;
extern u8 D_801594A0;

void func_80053490(s32 arg0, s8 arg1) {
    M2C_UNK sp28;
    M2C_UNK var_a1;
    M2C_UNK var_a1_2;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_lo;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s1;
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_12;
    s32 temp_v0_13;
    s32 temp_v0_16;
    s32 temp_v0_17;
    s32 temp_v0_18;
    s32 temp_v0_19;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 var_a1_3;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s1_2;
    register s32 var_s3 __asm__("$19");
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_2;
    s8 temp_a1_3;
    s8 temp_s3;
    s8 var_s0_3;
    s8 var_s1_3;
    u8 *temp_v0_14;
    u8 *temp_v0_15;
    register M2C_UNK var_s0 __asm__("$16");
    var_s0 = arg0;

    func_800B16B4(&sp28, 0x2000);
    func_8004C104(var_s0, arg1);
    temp_v0 = func_800B8AD0(&D_80158EF0, 0x8FE6, 0, 0, 0, 0, 0);
    switch (temp_v0) {                              /* irregular */
    case 0:
block_1:
        var_v0 = arg1 * 2;
block_2:
        temp_v0_2 = (((((var_v0 + arg1) * 4) - arg1) * 0x10) - arg1) * 8;
        *(&D_801176B1 + temp_v0_2) = *(&D_801176B1 + temp_v0_2) - 1;
        break;
    case 1:
        func_8004CE60(var_s0, arg1, -1, -1, 0, temp_v0);
        if (D_80159490 < 0) {
            func_800E1E94(&D_8011FD48, func_80095174(var_s0));
            func_800A36BC(4);
            var_a1 = 0xA92B;
            goto block_6;
        }
        func_800AB2AC(1, *(&D_8010C2A0 + (D_80159490 * 0x10)));
        if (D_80159498 < 0) {
            var_a1_2 = 0xA99C;
        } else {
            func_800AB2AC(2, *(&D_8010C2A0 + (D_80159498 * 0x10)));
            var_a1_2 = 0xAA45;
        }
        temp_v0_3 = func_800B8AD0(&D_80158EF0, var_a1_2, 0, 0);
        if (temp_v0_3 == 0) {
            func_800A36BC(4);
            var_a1 = 0xAD00;
block_6:
            func_800B8AD0(&D_80158EF0, var_a1, 0, 0);
        } else {
            if (temp_v0_3 == 1) {
                var_s4 = func_80072B6C(arg1, D_80159490) * 4;
                var_a1_3 = D_80159490;
            } else {
                var_s4 = func_80072B6C(arg1, D_80159490) * 2;
                var_a1_3 = D_80159498;
            }
            func_80073FD4(arg1, var_a1_3, var_s0);
            func_80049FD0(arg1, var_s0, -var_s4);
            func_8004C104(var_s0, arg1);
            func_800E1E94(&D_8011FD48, func_80095228(arg1));
            func_800A36BC(2);
            func_800B8AD0(&D_80158EF0, 0xAD51, 0, 0, 0, 0, 0);
            temp_v0_4 = arg1 * 0x578;
            *(&D_801176B1 + temp_v0_4) = (*(&D_801176B1 + temp_v0_4) - 2) - D_801594A0;
block_16:
            D_801594A0 = (s32) ((s32) D_801594A0 + 1);
        }
        break;
    case 2:
        func_800B80B0(&sp28, &D_80158EF0, 0xADD6, 0, 0, 0, 0, 0, 0);
        temp_s4 = *(&D_80117694 + (var_s0 * 0x578)) / 50;
        var_s3 = 0;
        var_s0 = 1;
loop_19:
        temp_lo = temp_s4 * var_s0;
        if (var_s0 < 5) {
            var_s1 = temp_lo >> 2;
            if (temp_lo < 0) {
                var_s1 = (s32) (temp_lo + 3) >> 2;
            }
            temp_s1 = var_s1 * 0x32;
            if ((temp_s1 > 0) && (temp_s1 != var_s3)) {
                var_s3 = temp_s1;
                func_800C6B2C(&D_80121340);
                func_800C6DCC(&D_80121340, 0x72);
                func_800C6B34(&D_80121340);
                func_800C704C(&D_80121340, temp_s1);
                func_800B26A0(&sp28, &D_80121340, temp_s1);
            }
            var_s0 += 1;
            goto loop_19;
        }
        temp_v0_5 = func_800B7D48(&sp28, 0);
        if (temp_v0_5 == 0) {
            func_800A36BC(4);
            func_800B8AD0(&D_80158EF0, 0xAD00, 0, 0, 0, 0, 0);
        } else {
            temp_v0_6 = var_s0 * 0x578;
            *(&D_80117694 + temp_v0_6) = *(&D_80117694 + temp_v0_6) - temp_v0_5;
            temp_s0 = arg1 * 0x578;
            *(&D_80117694 + temp_s0) = temp_v0_5 + *(&D_80117694 + temp_s0);
            func_8002FE8C(1);
            temp_a2 = -(func_8004EEFC(temp_v0_5) * 3);
            func_80049FD0(arg1, var_s0, (s32) (temp_a2 + ((u32) temp_a2 >> 0x1F)) >> 1);
            func_8004C104(var_s0, arg1);
            func_800E1E94(&D_8011FD48, func_80095228(arg1));
            func_800A36BC(2);
            func_800B8AD0(&D_80158EF0, 0xAD51, 0, 0, 0, 0, 0);
            *(&D_801176B1 + temp_s0) = (*(&D_801176B1 + temp_s0) - 2) - D_801594A0;
            goto block_16;
        }
        break;
    case 3:
        var_s0_2 = 0;
        func_800B80B0(&sp28, &D_80158EF0, 0xAC4A, 0, 0, 0, 0, 0, 1);
        var_s1_2 = 0;
        if (D_8011A282 > 0) {
            var_v0_2 = 0 * 2;
            do {
                temp_a1 = (((var_v0_2 + var_s1_2) * 4) - var_s1_2) * 8;
                if (*(&D_80113ED8 + temp_a1) == var_s0) {
                    func_800B26A0(&sp28, temp_a1 + &D_80113EF2, var_s1_2);
                    var_s0_2 += 1;
                }
                var_s1_2 += 1;
                var_v0_2 = var_s1_2 * 2;
            } while (var_s1_2 < D_8011A282);
        }
        if (var_s0_2 == 0) {
            func_800B8AD0(&D_80158EF0, 0xABA3, 0, 0, 0, 0, 0);
            var_v0 = arg1 * 2;
            goto block_2;
        }
        temp_v0_7 = func_800B7D48(&sp28, 0);
        if (temp_v0_7 < 0) {
            temp_v0_8 = arg1 * 0x578;
            *(&D_801176B1 + temp_v0_8) = *(&D_801176B1 + temp_v0_8) - 1;
        } else {
            temp_v0_9 = temp_v0_7 * 0x58;
            temp_v0_10 = func_8007B810(*(&D_80113ED0 + temp_v0_9), *(&D_80113ED2 + temp_v0_9));
            if (temp_v0_10 < 0) {
                func_800B8AD0(&D_80158EF0, 0xABA3, 0, 0, 0, 0, 0);
                var_v0 = arg1 * 2;
                goto block_2;
            }
            temp_v0_11 = temp_v0_7 * 0x58;
            temp_v0_12 = func_80089980(*(&D_80113ED0 + temp_v0_11), *(&D_80113ED2 + temp_v0_11), arg1, -1, -1);
            if ((temp_v0_12 < 0) || (func_800DD82C(D_80158654) >= 5) || (temp_a1_2 = arg1 * 0x578, temp_a0 = var_s0 * 0x578, (((u8) *(&D_801176A2 + temp_a0) < (u8) *(&D_801176A2 + temp_a1_2)) != 0)) || ((u8) *(&D_8011A37E + var_s0) < (u8) *(&D_8011A37E + arg1)) || ((u16) *(&D_80117700 + temp_a0) < (u16) *(&D_80117700 + temp_a1_2))) {
                func_800E1E94(&D_8011FD48, func_80095228(arg1));
                func_800A36BC(4);
                var_a1 = 0xAB1A;
                goto block_6;
            }
            func_800C6B2C(&D_80121340, temp_a1_2);
            func_800C6DCC(&D_80121340, 0x77);
            func_800C6B34(&D_80121340);
            func_800E1E64(&D_80121340, (temp_v0_7 * 0x58) + &D_80113EF2);
            temp_v0_13 = func_8007F720(temp_v0_10, &D_80121340, 1);
            if (temp_v0_13 >= 0) {
                temp_a1_3 = *(&D_8010D284 + (*(&D_8010D6BA + (temp_v0_13 * 0x1A)) * 0x14));
                if ((temp_a1_3 >= 0) && (func_80072A28(arg1, temp_a1_3) != 0)) {
                    func_800E1E94(&D_8011FD48, func_80095228(arg1));
                    func_800A36BC(4);
                    var_a1 = 0xAB1A;
                    goto block_6;
                }
                func_8007B9EC(temp_v0_13);
                temp_s0_2 = temp_v0_13 * 0x1A;
                temp_v0_14 = (var_s0 * 0x578) + &D_80117763 + *(&D_8010D6BA + temp_s0_2);
                *temp_v0_14 -= 1;
                *(&D_8010D6BB + temp_s0_2) = arg1;
                *(&D_8010D6BD + temp_s0_2) = 0;
                temp_v0_15 = (arg1 * 0x578) + &D_80117763 + *(&D_8010D6BA + temp_s0_2);
                *temp_v0_15 += 1;
                temp_v0_16 = temp_v0_12 * 0x58;
                func_8007BB9C(temp_v0_13, *(&D_80113ED0 + temp_v0_16), *(&D_80113ED2 + temp_v0_16));
                *(&D_8010D6C4 + temp_s0_2) = -1;
                temp_v0_17 = *(&D_8010D6BA + temp_s0_2) * 0x14;
                temp_s0_3 = *(&D_8010D28C + temp_v0_17) * 3;
                if (func_80072A28(arg1, *(&D_8010D28F + temp_v0_17)) != 0) {
                }
                func_800D8888(&D_80121BF8, temp_v0_12);
                temp_v0_18 = temp_v0_12 * 0x58;
                func_8009BD08(*(&D_80113ED0 + temp_v0_18), *(&D_80113ED2 + temp_v0_18));
                func_800D8888(&D_80121BF8, temp_v0_7);
                temp_v0_19 = temp_v0_7 * 0x58;
                func_8009BD08(*(&D_80113ED0 + temp_v0_19), *(&D_80113ED2 + temp_v0_19));
                func_80049FD0(arg1, var_s0, -(temp_s0_3 / 2));
                func_800E1E94(&D_8011FD48, func_80095228(arg1));
                func_800A36BC(2);
                func_800B8AD0(&D_80158EF0, 0xAD51, 0, 0, 0, 0, 0);
                temp_s0_4 = temp_v0_13 * 0x1A;
                if (func_80072A28(arg1, *(&D_8010D28F + (*(&D_8010D6BA + temp_s0_4) * 0x14))) == 0) {
                    temp_s3 = *(&D_8010D28F + (*(&D_8010D6BA + temp_s0_4) * 0x14));
                    var_s1_3 = -1;
                    var_s0_3 = 0;
loop_55:
                    if ((func_80072A28(arg1, var_s0_3) != 0) || (func_80072AD8(temp_s3, var_s0_3) == 0)) {
                        var_s0_3 += 1;
                        if (var_s0_3 < 0x5D) {
                            goto loop_55;
                        }
                    } else {
                        var_s1_3 = var_s0_3;
                    }
                    if ((var_s1_3 > 0) && !(func_800FA798(&sp28) & 1)) {
                        func_800E1E94(&D_8011FD48, func_80095228(arg1));
                        func_800B8AD0(&D_80158EF0, 0xAC98, 0, 0, 0, 0, 0);
                        func_80073FD4(arg1, (s32) var_s1_3, var_s0);
                    }
                }
            } else {
                goto block_1;
            }
        }
        break;
    }
    func_800B1C28(&sp28, 2);
}

