#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8006F828(s32, M2C_UNK);                    /* extern */
s16 func_8006FC38(s32, s32, s32, s32, M2C_UNK *);   /* extern */
s32 func_800705A4(s32, M2C_UNK);                    /* extern */
s32 func_80070600(s32 *, s32, M2C_UNK, s32);        /* extern */
s32 func_80070824(s32);                             /* extern */
s32 func_80072A28(s8, s32);                         /* extern */
s32 func_80098040(s32, M2C_UNK);                    /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C78(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800B1DA4(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800B2070(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800B20E4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B2168(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B7D48(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B8A20(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B8A50(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6B2C(void *);                      /* extern */
M2C_UNK func_800C6D94(void *, s16);                 /* extern */
s32 func_800CEC2C(s8);                              /* extern */
M2C_UNK func_800E0408(s32);                         /* extern */
s32 func_800F53F8(M2C_UNK);                         /* extern */
M2C_UNK func_800F5718(s32);                         /* extern */
s32 func_800F59F0(s32);                             /* extern */
M2C_UNK func_800F5A24(s32);                         /* extern */
extern M2C_UNK D_800108F4;
extern s32 D_8010CC64;
extern s32 D_8010D6B4;
extern s32 D_80113ED0;
extern M2C_UNK D_80116AD0;
extern M2C_UNK D_80116AD3;
extern M2C_UNK D_80116AD4;
extern M2C_UNK D_80116ADA;
extern M2C_UNK D_80116ADC;
extern M2C_UNK D_80116ADE;
extern s32 D_80116EC0;
extern M2C_UNK D_80116EC2;
extern M2C_UNK D_80116EDA;
extern M2C_UNK D_80116EF2;
extern s32 D_80117690;
extern M2C_UNK D_80117698;
extern s32 D_8011A250;
extern u16 D_8011A25A;
extern s8 D_8011A26D;
extern M2C_UNK D_8011A26E;
extern s16 D_8011A280;
extern s16 D_8011A282;
extern M2C_UNK D_8011A288;
extern M2C_UNK D_8011A2E5;
extern s32 D_8011A390;
extern s32 D_8011A3F4;
extern M2C_UNK D_8011A596;
extern s32 D_8011A748;
extern u8 D_8011ACB4;
extern M2C_UNK D_8011C312;
extern M2C_UNK D_8011E956;
extern M2C_UNK D_8011E95E;
extern M2C_UNK D_801586B8;
extern M2C_UNK D_801586C0;
extern s8 D_80158725;
extern s32 D_80158886;
extern s32 D_80158888;
extern M2C_UNK D_801588CC;
extern s32 *D_801589B4;
extern s32 *D_801589B8;

s32 func_8006C4F8(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp18;
    s32 sp2B8;
    s32 sp2C0;
    s32 sp2C8;
    s32 temp_s0_4;
    register s32 temp_s0_5 __asm__("$20");
    s32 temp_s2;
    s32 temp_s2_2;
    s32 temp_s2_3;
    s32 temp_s3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    register s32 var_s0 __asm__("$16");
    s8 var_s1_3;
    s32 var_s1_4;
    s32 var_s1_5;
    s32 var_s1_6;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s8 temp_a0;
    s8 var_a0;
    s8 var_a0_2;
    register s8 var_s1 __asm__("$17");
    s8 var_s1_2;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    sp2C0 = arg1;

    sp2C8 = 1;
    func_800B16B4(&sp18, 0x2000);
    D_80158725 = 3;
    func_800B1C78(&sp18, 0, 0, 0, 8);
    func_800B2168(&sp18, -8, -8);
    func_800B2070(&sp18, &D_801586B8);
    func_800B20E4(&sp18, 0x110);
    func_800B8A20(&sp18, 0x28);
    func_800B1DA4(&sp18, &D_801586C0);
    func_800B1DA4(&sp18, "^^Saving...");
    func_800B1DA4(&sp18, &D_800108F4);
    func_800B1DA4(&sp18, &D_801586C0);
    func_800B7D48(&sp18, 0);
    func_800B8A50(&sp18);
    if (func_8006F828(arg0, 1) & 0x8000) {
        func_800B1C28(&sp18, 2);
        return 1;
    }
    temp_v0 = func_800F53F8(0x1C800);
    temp_v0_2 = func_800F59F0(temp_v0);
    func_800E0408(temp_v0_2 + 0x14000);
    temp_s3 = func_800705A4(temp_v0_2 + 0x300, 1);
    M2C_FIELD(&D_8011A26E, u8 *, 0) = (u8) D_8011ACB4;
    sp2B8 = 0x27;
    if (func_80070600(&sp2B8, 4, 1, temp_s3) != 0) {
        if (arg2 != 0) {
            M2C_FIELD(&D_8011A26E, u16 *, -0x14) = (u16) (M2C_FIELD(&D_8011A26E, u16 *, -0x14) | 0x40);
            var_s0 = 0;
            do {
                *(&D_8011A2E5 + var_s0) = 0;
                var_s1 = 1;
                var_a0 = 1;
loop_6:
                if (func_80072A28(var_a0, var_s0) != 0) {
                    *(&D_8011A2E5 + var_s0) = *(&D_8011A2E5 + var_s0) | (1 << var_s1);
                }
                var_s1 += 1;
                var_a0 = var_s1;
                if (var_s1 < 8) {
                    goto loop_6;
                }
                temp_a0 = *(&D_8011A2E5 + var_s0);
                if (temp_a0 != 0) {
                    if (func_800CEC2C(temp_a0) != 1) {
                        *(&D_8011A288 + var_s0) = 8;
                        var_s0 += 1;
                    } else {
                        var_s1_2 = 1;
                        var_a0_2 = 1;
                        do {
                            if (func_80072A28(var_a0_2, var_s0) != 0) {
                                *(&D_8011A288 + var_s0) = var_s1_2;
                            }
                            var_s1_2 += 1;
                            var_a0_2 = var_s1_2;
                        } while (var_s1_2 < 8);
                        goto block_16;
                    }
                } else {
block_16:
                    var_s0 += 1;
                }
                var_s1_3 = 1;
            } while (var_s0 < 0x5D);
            var_v0 = 1 * 2;
            do {
                temp_v0_3 = (((((var_v0 + var_s1_3) * 4) - var_s1_3) * 0x10) - var_s1_3) * 8;
                *(&D_80117690 + temp_v0_3) = *(&D_80117690 + temp_v0_3) & 0xFF96;
                var_s1_3 += 1;
                var_v0 = var_s1_3 * 2;
            } while (var_s1_3 < 8);
        } else {
            D_8011A25A &= 0xFFBF;
        }
        var_s1_4 = 1;
        if ((arg2 != 0) || (D_8011A25A & 0x80)) {
            var_v0_2 = 1 * 2;
            do {
                temp_s2 = (((((var_v0_2 + var_s1_4) * 4) - var_s1_4) * 0x10) - var_s1_4) * 8;
                var_v0_3 = var_s1_4 * 2;
                if (*(&D_80116ADE + (*(&D_80117698 + temp_s2) * 0x30)) >= 0) {
                    temp_s0 = (var_s1_4 * 0xF2) + &D_80116EF2;
                    func_800C6B2C(temp_s0);
                    func_800C6D94(temp_s0, *(&D_80116ADE + (*(&D_80117698 + temp_s2) * 0x30)));
                    var_v0_3 = var_s1_4 * 2;
                }
                temp_s2_2 = (((((var_v0_3 + var_s1_4) * 4) - var_s1_4) * 0x10) - var_s1_4) * 8;
                var_v0_4 = var_s1_4 * 2;
                if (*(&D_80116ADC + (*(&D_80117698 + temp_s2_2) * 0x30)) >= 0) {
                    temp_s0_2 = (var_s1_4 * 0xF2) + &D_80116EDA;
                    func_800C6B2C(temp_s0_2);
                    func_800C6D94(temp_s0_2, *(&D_80116ADC + (*(&D_80117698 + temp_s2_2) * 0x30)));
                    var_v0_4 = var_s1_4 * 2;
                }
                temp_s2_3 = (((((var_v0_4 + var_s1_4) * 4) - var_s1_4) * 0x10) - var_s1_4) * 8;
                if (*(&D_80116ADA + (*(&D_80117698 + temp_s2_3) * 0x30)) >= 0) {
                    temp_s0_3 = (var_s1_4 * 0xF2) + &D_80116EC2;
                    func_800C6B2C(temp_s0_3);
                    func_800C6D94(temp_s0_3, *(&D_80116ADA + (*(&D_80117698 + temp_s2_3) * 0x30)));
                }
                var_s1_4 += 1;
                var_v0_2 = var_s1_4 * 2;
            } while (var_s1_4 < 8);
        }
        if ((func_80070600(&D_8011A250, 0x140, 1, temp_s3) != 0) && (func_80070600(&D_80116EC0, 0x790, 1, temp_s3) != 0) && (func_80070600(&D_80117690, 0x2BC0, 1, temp_s3) != 0)) {
            if (func_80098040(temp_s3, 0) == 0) {
                if ((func_80070600(D_801589B4, M2C_FIELD(&D_8011C312, s16 *, 0) * M2C_FIELD(&D_8011C312, s16 *, 2), 1, temp_s3) != 0) && (func_80070600(D_801589B8, M2C_FIELD(&D_8011C312, s16 *, 0) * M2C_FIELD(&D_8011C312, s16 *, 2), 1, temp_s3) != 0)) {
                    if ((func_80070600(&D_8010CC64, 0x400, 1, temp_s3) != 0) && ((D_8011A280 == 0) || (func_80070600(&D_8010D6B4, D_8011A280 * 0x1A, 1, temp_s3) != 0)) && ((D_8011A282 == 0) || (func_80070600(&D_80113ED0, D_8011A282 * 0x58, 1, temp_s3) != 0))) {
                        var_s1_5 = 0;
                        var_v0_5 = 0 < 0x15;
loop_44:
                        if (var_v0_5 != 0) {
                            temp_s0_4 = var_s1_5 * 0x30;
                            if ((func_80070600(temp_s0_4 + &D_80116AD3, 1, 1, temp_s3) != 0) && (func_80070600(temp_s0_4 + (&D_80116AD3 + 2), 1, 1, temp_s3) != 0)) {
                                var_s1_5 += 1;
                                if (func_80070600(temp_s0_4 + &D_80116AD4, 1, 1, temp_s3) != 0) {
                                    var_v0_5 = var_s1_5 < 0x15;
                                    goto loop_44;
                                }
                            }
                        } else if ((func_80070600(&D_80158886, 2, 1, temp_s3) != 0) && (func_80070600(&D_80158888, 2, 1, temp_s3) != 0) && (func_80070600((*(&D_80117698 + (D_8011A26D * 0x578)) * 0x30) + &D_80116AD0, 0x30, 1, temp_s3) != 0)) {
                            if (func_80070600(&D_8011A748, 0x4B0, 1, temp_s3) != 0) {
                                M2C_FIELD(&D_8011A596, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(&D_801588CC, M2C_UNK *, 0));
                                M2C_FIELD(&D_8011A596, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(&D_801588CC, M2C_UNK *, 4));
                                var_s1_6 = 0;
                                if (func_80070600(&D_8011A596 - 2, 0x32, 1, temp_s3) != 0) {
loop_55:
                                    if (var_s1_6 <= 0) {
                                        temp_s0_5 = var_s1_6 * 0x2C0;
                                        if ((func_80070600(temp_s0_5 + &D_8011E956, 2, 1, temp_s3) != 0) && (func_80070600(temp_s0_5 + (&D_8011E956 + 2), 2, 1, temp_s3) != 0) && (func_80070600(temp_s0_5 + (&D_8011E956 + 4), 2, 1, temp_s3) != 0) && (func_80070600(temp_s0_5 + (&D_8011E956 + 6), 2, 1, temp_s3) != 0)) {
                                            var_s1_6 += 1;
                                            if (func_80070600(temp_s0_5 + &D_8011E95E, 2, 1, temp_s3) != 0) {
                                                goto loop_55;
                                            }
                                        }
                                    } else if ((((arg2 == 0) && !(D_8011A25A & 0x80)) || (func_80070600(&D_8011A390, 0x64, 1, temp_s3) != 0)) && (func_80070600(&D_8011A3F4, 0x152, 1, temp_s3) != 0)) {
                                        if (func_8006FC38(arg0, sp2C0, temp_v0_2, func_80070824(temp_s3), &sp18) == -1) {
                                            func_800F5A24(temp_v0);
                                            func_800F5718(temp_v0);
                                        } else {
                                            func_800F5A24(temp_v0);
                                            func_800F5718(temp_v0);
                                            sp2C8 = 0;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    func_800B1C28(&sp18, 2);
    return sp2C8;
}

