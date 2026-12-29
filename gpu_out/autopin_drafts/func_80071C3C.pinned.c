#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8006E92C(M2C_UNK);                         /* extern */
M2C_UNK func_80070A50();                            /* extern */
M2C_UNK func_80070E04(M2C_UNK);                     /* extern */
M2C_UNK func_80071024(M2C_UNK);                     /* extern */
M2C_UNK func_800711B8(M2C_UNK);                     /* extern */
M2C_UNK func_80071AE8(s8);                          /* extern */
s32 func_80071BE8(M2C_UNK);                         /* extern */
s32 func_80071BF0(s32);                             /* extern */
M2C_UNK func_80071BF8();                            /* extern */
M2C_UNK func_80077BF8();                            /* extern */
M2C_UNK func_8007AE08();                            /* extern */
M2C_UNK func_80086DD8(M2C_UNK);                     /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800C58D8(M2C_UNK, M2C_UNK);            /* extern */
s32 func_800CEA98(s16, s32, s32, s32);              /* extern */
M2C_UNK func_800E1E94(void *, s32);                 /* extern */
M2C_UNK func_800FA660();                            /* extern */
s16 func_800FA798(s32);                             /* extern */
extern M2C_UNK D_8010C078;
extern M2C_UNK D_8010C0D4;
extern M2C_UNK D_8010C0DC;
extern M2C_UNK D_80116AD4;
extern M2C_UNK D_80116AD6;
extern M2C_UNK D_80116ADA;
extern M2C_UNK D_80116ADC;
extern M2C_UNK D_80116ADE;
extern M2C_UNK D_80116AE0;
extern M2C_UNK D_80116AE4;
extern M2C_UNK D_80116AE6;
extern M2C_UNK D_80116EC0;
extern M2C_UNK D_80116EC2;
extern M2C_UNK D_80117698;
extern M2C_UNK D_80117A66;
extern s32 D_8011A254;
extern u16 D_8011A25A;
extern M2C_UNK D_8011A26D;
extern M2C_UNK D_8011A272;
extern u8 D_8011A274;
extern u8 D_8011A277;
extern M2C_UNK D_8011A54C;
extern M2C_UNK D_8011A550;
extern s32 D_8011A558;
extern s32 D_8011ACB4;
extern M2C_UNK D_8011C308;
extern s32 D_80158778;
extern u8 D_80158871;

s32 func_80071C3C(void) {
    M2C_UNK sp10;
    s32 sp2B0;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s16 temp_v0_6;
    s16 temp_v0_7;
    s16 var_v0;
    s16 var_v0_4;
    s16 var_v1;
    s16 var_v1_2;
    s16 var_v1_3;
    s16 var_v1_4;
    s16 var_v1_5;
    s32 temp_a0;
    s32 temp_a0_10;
    s32 temp_a0_11;
    s32 temp_a0_12;
    s32 temp_a0_13;
    s32 temp_a0_14;
    s32 temp_a0_15;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a0_7;
    s32 temp_a0_8;
    s32 temp_a0_9;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_a1;
    register s32 var_s0 __asm__("$16");
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s2;
    s32 var_v0_2;
    s32 var_v0_3;
    u8 temp_v1;
    register M2C_UNK var_s7 __asm__("$23");

    sp2B0 = 1;
    var_s2 = 1;
    func_800B16B4(&sp10, 0x2000);
    func_80077BF8();
    D_8011A254 = D_8011A558;
loop_1:
    func_80077BF8();
    func_80071BF8();
    temp_a0 = (M2C_FIELD(&D_8010C078, s32 *, 0) == 0x49325643) & (M2C_FIELD(&D_8010C078, s32 *, 0x18) == 0x54425643);
    if (temp_a0 != 0) {
        D_80158778 = 1;
        if (M2C_FIELD(&D_8010C078, u16 *, 4) != 0xFD) {
            var_s0 = 2;
            if (M2C_FIELD(&D_8010C078, u16 *, 4) != 0xFE) {
                D_8011A25A = 0;
                switch (M2C_FIELD(&D_8010C078, u16 *, 4)) { /* switch 1; irregular */
                case 0:                             /* switch 1 */
                    M2C_FIELD(&D_8011C308, s16 *, 0) = 0x28;
                    var_v0 = 0x32;
                    break;
                case 2:                             /* switch 1 */
                    M2C_FIELD(&D_8011C308, s16 *, 0) = 0x4B;
                    var_v0 = 0x78;
                    break;
                case 1:                             /* switch 1 */
                    /* fallthrough */
                default:                            /* switch 1 */
                    M2C_FIELD(&D_8011C308, s16 *, 0) = 0x32;
                    var_v0 = 0x50;
                    break;
                }
                M2C_FIELD(&D_8011C308, s16 *, 2) = var_v0;
                if ((M2C_FIELD(&D_8011C308, s16 *, 0) * M2C_FIELD(&D_8011C308, s16 *, 2)) >= 0x1770) {
                    D_8011A25A |= 4;
                }
                if ((M2C_FIELD(&D_8011C308, s16 *, 0) * M2C_FIELD(&D_8011C308, s16 *, 2)) < 0xBB8) {
                    D_8011A25A |= 8;
                }
                M2C_FIELD(&D_8011C308, s16 *, 0) = (s16) (M2C_FIELD(&D_8011C308, s16 *, 0) * 2);
                temp_a0_2 = (s16) (func_800FA798(temp_a0) % 3) - 1;
                M2C_FIELD(&D_8010C0D4, s32 *, 0) = temp_a0_2;
                M2C_FIELD(&D_8010C0D4, s32 *, 4) = 2;
                temp_a0_3 = (func_800FA798(temp_a0_2) % 3) << 0x10;
                if (temp_a0_3 == 0) {
                    M2C_FIELD(&D_8010C0D4, s32 *, 4) = (s32) M2C_FIELD(&D_8010C0D4, s32 *, 0);
                }
                temp_a0_4 = (s16) (func_800FA798(temp_a0_3) % 3) - 1;
                M2C_FIELD(&D_8010C0DC, s32 *, 0) = temp_a0_4;
                temp_a0_5 = (s16) (func_800FA798(temp_a0_4) % 3) - 1;
                M2C_FIELD(&D_8010C0DC, s32 *, 4) = temp_a0_5;
                M2C_FIELD(&D_8010C0DC, s32 *, 8) = (s32) ((s16) (func_800FA798(temp_a0_5) % 3) - 1);
                M2C_FIELD(&D_8011A54C, u16 *, 0) = (u16) M2C_FIELD(&D_8010C078, u16 *, 6);
                M2C_FIELD(&D_8011A272, s8 *, 0) = (s8) M2C_FIELD(&D_8010C078, u16 *, 6);
                M2C_FIELD(&D_8011A54C, s16 *, 0x12) = (s16) (4 - M2C_FIELD(&D_8010C078, u16 *, 8));
                M2C_FIELD(&D_8011A272, s8 *, 5) = (s8) ((u8) M2C_FIELD(&D_8010C078, u16 *, 8) + 2);
                M2C_FIELD(&D_8011A54C, u16 *, 0x16) = (u16) M2C_FIELD(&D_8010C078, u16 *, 0xA);
                M2C_FIELD(&D_8011A272, s8 *, 1) = (s8) M2C_FIELD(&D_8010C078, u16 *, 0xA);
                M2C_FIELD(&D_8011A272, s16 *, -0x22) = 0x3F;
                var_a1 = 0;
                var_v0_2 = 0 * 2;
                do {
                    temp_a0_6 = (var_v0_2 + var_a1) * 0x10;
                    temp_v0 = *(&D_80116ADA + temp_a0_6);
                    var_v1 = temp_v0;
                    if (temp_v0 <= 0) {
                        var_v1 = ~var_v1 + 1;
                    }
                    *(&D_80116ADA + temp_a0_6) = var_v1;
                    temp_a0_7 = var_a1 * 0x30;
                    temp_v0_2 = *(&D_80116ADC + temp_a0_7);
                    var_v1_2 = temp_v0_2;
                    if (temp_v0_2 <= 0) {
                        var_v1_2 = ~var_v1_2 + 1;
                    }
                    *(&D_80116ADC + temp_a0_7) = var_v1_2;
                    temp_a0_8 = var_a1 * 0x30;
                    temp_v0_3 = *(&D_80116ADE + temp_a0_8);
                    var_v1_3 = temp_v0_3;
                    if (temp_v0_3 <= 0) {
                        var_v1_3 = ~var_v1_3 + 1;
                    }
                    *(&D_80116ADE + temp_a0_8) = var_v1_3;
                    var_s0_2 = 0;
                    temp_a3 = var_a1 * 0x30;
                    temp_a2 = var_a1 * 0x30;
                    var_v0_3 = 0 * 4;
loop_28:
                    temp_a0_9 = var_v0_3 + temp_a3;
                    temp_v0_4 = *(&D_80116AE4 + temp_a0_9);
                    var_v1_4 = temp_v0_4;
                    if (temp_v0_4 <= 0) {
                        var_v1_4 = ~var_v1_4 + 1;
                    }
                    *(&D_80116AE4 + temp_a0_9) = var_v1_4;
                    temp_a0_10 = (var_s0_2 * 4) + temp_a2;
                    temp_v0_5 = *(&D_80116AE6 + temp_a0_10);
                    var_v1_5 = temp_v0_5;
                    if (temp_v0_5 <= 0) {
                        var_v1_5 = ~var_v1_5 + 1;
                    }
                    *(&D_80116AE6 + temp_a0_10) = var_v1_5;
                    var_s0_2 += 1;
                    var_v0_3 = var_s0_2 * 4;
                    if (var_s0_2 < 7) {
                        goto loop_28;
                    }
                    var_a1 += 1;
                    var_v0_2 = var_a1 * 2;
                } while (var_a1 < 0x15);
                M2C_FIELD(&D_8011A550, u16 *, 0) = (u16) M2C_FIELD(&D_8010C078, u16 *, 0xC);
                temp_v1 = *(&D_80116AD6 + (M2C_FIELD(&D_8010C078, u16 *, 0xE) * 0x30));
                M2C_FIELD(&D_8011A26D, u8 *, 0) = temp_v1;
                M2C_FIELD(&D_8011A550, u16 *, -2) = (u16) M2C_FIELD(&D_8010C078, u16 *, 0xE);
                *(&D_80117698 + ((s8) temp_v1 * 0x578)) = M2C_FIELD(&D_8010C078, u16 *, 0xE);
                *(&D_80117A66 + ((s8) M2C_FIELD(&D_8011A26D, u8 *, 0) * 0x578)) = (u8) M2C_FIELD(&D_8010C078, u16 *, 0xE);
                if (M2C_FIELD(&D_8010C078, u16 *, 0xC) != 0) {
                    temp_v1_2 = (s8) M2C_FIELD(&D_8011A26D, u8 *, 0) * 0x578;
                    *(&D_80117A66 + temp_v1_2) = *(&D_80117A66 + temp_v1_2) + 0x15;
                }
                D_8011ACB4 = (s32) (s8) M2C_FIELD(&D_8011A26D, u8 *, 0);
                M2C_FIELD(&D_8011A26D, u8 *, 8) = (u8) (1 << (s8) M2C_FIELD(&D_8011A26D, u8 *, 0));
                *(&D_80116AD4 + (*(&D_80117698 + ((s8) M2C_FIELD(&D_8011A26D, u8 *, 0) * 0x578)) * 0x30)) = (u8) M2C_FIELD(&D_8010C078, u16 *, 0xC);
                temp_a0_11 = *(&D_80117698 + ((s8) M2C_FIELD(&D_8011A26D, u8 *, 0) * 0x578)) * 0x30;
                *(&D_80116ADA + temp_a0_11) = *((*(&D_80116AD4 + temp_a0_11) * 2) + (temp_a0_11 + &D_80116AE0));
                var_s0_3 = 0;
                func_800E1E94(((s8) M2C_FIELD(&D_8011A26D, u8 *, 0) * 0xF2) + &D_80116EC2, func_800CEA98(*(&D_80116ADA + (*(&D_80117698 + ((s8) M2C_FIELD(&D_8011A26D, u8 *, 0) * 0x578)) * 0x30)), var_a1, temp_a2, temp_a3));
                temp_v1_3 = *(&D_80117698 + ((s8) M2C_FIELD(&D_8011A26D, u8 *, 0) * 0x578)) * 0x30;
                *(&D_80116ADA + temp_v1_3) = -*(&D_80116ADA + temp_v1_3);
                *(&D_80116EC0 + ((s8) M2C_FIELD(&D_8011A26D, u8 *, 0) * 0xF2)) = M2C_FIELD(&D_8010C078, u16 *, 0x10);
                M2C_FIELD(&D_8011A26D, s8 *, 7) = (s8) (M2C_FIELD(&D_8011A26D, u8 *, 8) | 1);
                if ((s32) M2C_FIELD(&D_8011A26D, u8 *, 0xA) > 0) {
                    do {
                        temp_v0_6 = func_800FA798();
                        var_v0_4 = temp_v0_6;
                        if (temp_v0_6 < 0) {
                            var_v0_4 = temp_v0_6 + 7;
                        }
                        temp_v0_7 = temp_v0_6 - ((var_v0_4 >> 3) * 8);
                        if (!(((s32) D_8011A274 >> temp_v0_7) & 1)) {
                            D_8011A274 |= 1 << temp_v0_7;
                        } else {
                            var_s0_3 -= 1;
                        }
                        var_s0_3 += 1;
                    } while (var_s0_3 < (s32) D_8011A277);
                }
                func_80070E04(1);
                func_800711B8(1);
                func_80071024(1);
                func_80070A50();
                func_80086DD8(0);
                func_8007AE08();
                func_80071AE8((s8) M2C_FIELD(&D_8011A26D, u8 *, 0));
                func_800B1C28(&sp10, 2);
                return 0;
            }
            goto block_46;
        }
    }
    var_s0 = 1;
block_46:
    switch (var_s0) {                               /* switch 2; irregular */
    case 0:                                         /* switch 2 */
        if (func_80071BF0(temp_a0) != 0) {
            var_s0 = -1;
        }
        temp_a0_12 = (s16) (func_800FA798() % 3) - 1;
        M2C_FIELD(&D_8010C0D4, s32 *, 0) = temp_a0_12;
        M2C_FIELD(&D_8010C0D4, s32 *, 4) = 2;
        temp_a0_13 = (func_800FA798(temp_a0_12) % 3) << 0x10;
        if (temp_a0_13 == 0) {
            M2C_FIELD(&D_8010C0D4, s32 *, 4) = (s32) M2C_FIELD(&D_8010C0D4, s32 *, 0);
        }
        temp_a0_14 = (s16) (func_800FA798(temp_a0_13) % 3) - 1;
        M2C_FIELD(&D_8010C0DC, s32 *, 0) = temp_a0_14;
        temp_a0_15 = (s16) (func_800FA798(temp_a0_14) % 3) - 1;
        M2C_FIELD(&D_8010C0DC, s32 *, 4) = temp_a0_15;
        M2C_FIELD(&D_8010C0DC, s32 *, 8) = (s32) ((s16) (func_800FA798(temp_a0_15) % 3) - 1);
        if (var_s0 >= 0) {
            var_s2 = func_80071BE8(0);
        }
    default:                                        /* switch 2 */
block_62:
        if (var_s2 == 0) {
            sp2B0 = 0;
block_64:
            func_800B1C28(&sp10, 2);
            return sp2B0;
        }
        goto loop_1;
    case 1:                                         /* switch 2 */
        var_s2 = func_8006E92C(0);
        if (var_s2 == 0) {
            D_80158871 = (u8) D_8011ACB4;
            goto block_62;
        }
block_61:
        func_800FA660();
        goto block_64;
    case 2:                                         /* switch 2 */
        func_800C58D8(-1, -1);
        goto block_61;
    }
}

