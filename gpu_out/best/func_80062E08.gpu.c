#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8007B9EC(s32);                         /* extern */
M2C_UNK func_8007BB9C(s32, s16, s16);               /* extern */
s32 func_8007D264(s16, s16, s8);                    /* extern */
s32 func_8007D7DC(s32, M2C_UNK);                    /* extern */
s8 func_80089878(s16, s16);                         /* extern */
void *func_80095174(s8);                            /* extern */
s32 func_80098494(s16, s16);                        /* extern */
s32 func_80098848(s16, s16);                        /* extern */
s32 func_800988E8(s16, s16);                        /* extern */
M2C_UNK func_8009BD08(s16, s16);                    /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
M2C_UNK func_800B918C(M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800D8888(M2C_UNK *, s8);               /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, void *);           /* extern */
extern M2C_UNK D_8010D27C;
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D288;
extern M2C_UNK D_8010D289;
extern M2C_UNK D_8010D28A;
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6BD;
extern M2C_UNK D_8010D6C4;
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED4;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113EF2;
extern M2C_UNK D_801176B4;
extern M2C_UNK D_80117700;
extern M2C_UNK D_80117763;
extern M2C_UNK D_80117A06;
extern s16 D_8011A280;
extern s16 D_8011A282;
extern M2C_UNK D_8011A37E;
extern s32 D_8011ACB4;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_8011FD98;
extern M2C_UNK D_8011FDE8;
extern M2C_UNK D_80121BF8;
extern M2C_UNK D_80158EF0;

void func_80062E08(s8 arg0) {
    register s16 sp10 __asm__("$17");
    register s32 sp18 __asm__("$16");
    register u32 sp20 __asm__("$19");
    s32 sp28;
    s32 sp30;
    s32 sp38;
    void *sp40;
    M2C_UNK var_a1;
    s16 temp_s2;
    u8 temp_s2_2;
    u32 temp_s3;
    register s8 temp_s3_2 __asm__("$16");
    s32 temp_a0;
    u16 temp_a0_2;
    register u32 temp_a1 __asm__("$20");
    u8 temp_lo;
    register s32 temp_s0 __asm__("$18");
    register s32 temp_s7 __asm__("$24");
    u16 temp_v0;
    register s32 temp_v0_3 __asm__("$23");
    s32 temp_v1;
    s32 temp_v1_2;
    s16 temp_v1_4;
    s32 var_s0;
    s32 var_s1;
    s32 var_s6;
    s32 var_t1;
    u32 var_v1;
    register u16 temp_v0_2 __asm__("$21");
    register s32 var_s5 __asm__("$20");
    register s32 var_s6_2 __asm__("$22");
    u8 *temp_v1_5;
    u8 *temp_v1_6;
    s16 temp_v1_3;

    sp18 = 0;
    var_s6 = 1;
    do {
        if ((var_s6 != arg0) && (*((var_s6 * 4) + ((arg0 * 0x578) + &D_801176B4)) & 0x2000)) {
            sp18 += 1;
        }
        var_s6 += 1;
    } while (var_s6 < 8);
    var_s6_2 = 1;
    sp28 = arg0 * 0xB0;
    sp28 = arg0 * 0xAF;
loop_6:
    if (var_s6_2 < 8) {
        if ((var_s6_2 != arg0) && (temp_a0 = arg0 * 0x578, ((*((var_s6_2 * 4) + (temp_a0 + &D_801176B4)) & 8) != 0)) && (((u16) *(&D_80117700 + temp_a0) >= (u16) *(&D_80117700 + (var_s6_2 * 0x578))) || (sp18 == 0))) {
            sp10 = 1;
loop_12:
            if (sp10 < 8) {
                if ((sp10 != arg0) && (sp10 != var_s6_2) && (temp_a0_2 = var_s6_2 * 0x578, temp_v1 = *((sp10 * 4) + (temp_a0_2 + &D_801176B4)), ((temp_v1 & 0x2000) != 0)) && (temp_v1 & 0x200) && ((u16) *(&D_80117700 + (sp10 * 0x578)) >= (u16) *(&D_80117700 + temp_a0_2))) {
                    var_t1 = sp10 + 1;
                    if ((u8) *(&D_8011A37E + sp10) >= (u8) *(&D_8011A37E + var_s6_2)) {
                        sp20 = -1;
                        var_s0 = 0;
                        var_s1 = 0;
loop_20:
                        if (var_s1 < D_8011A280) {
                            temp_a1 = var_s1 * 0x1A;
                            if (*(&D_8010D6BB + temp_a1) == arg0) {
                                temp_v1_2 = *(&D_8010D6BA + temp_a1) * 0x14;
                                if ((*(&D_8010D28E + temp_v1_2) < 2) && (*(&D_8010D285 + temp_v1_2) == 0)) {
                                    temp_s3 = *(&D_8010D6B4 + temp_a1);
                                    temp_s2 = *(&D_8010D6B6 + temp_a1);
                                    var_v1 = 0;
                                    if ((temp_s2 >= 0) && (temp_s2 < D_8011C30A) && (temp_s3 >= 0)) {
                                        var_v1 = temp_s3 < D_8011C308;
                                    }
                                    if ((var_v1 == 0) && (func_80098848(temp_s3, temp_s2) >= 0) && (func_8007D7DC(var_s1, 2) >= 2) && ((temp_v1_3 = *((sp28 * 8) + &D_80117A06 + func_80098494(temp_s3, temp_s2)), (temp_v1_3 == 4)) || ((temp_v1_3 == 5) && (sp18 == 0)))) {
                                        temp_v1_4 = *(&D_8010D6BA + (var_s1 * 0x1A)) * 0x14;
                                        temp_lo = ((*(&D_8010D288 + temp_v1_4) * 2) + *(&D_8010D289 + temp_v1_4)) * *(&D_8010D28A + temp_v1_4);
                                        if (var_s0 < temp_lo) {
                                            var_s0 = temp_lo;
                                            sp20 = var_s1;
                                        }
                                    }
                                }
                            }
                            var_s1 += 1;
                            goto loop_20;
                        }
                        var_s5 = 0;
                        if (sp20 >= 0) {
                            temp_v0 = var_s6_2 * 0x578;
                            sp30 = temp_v0;
                            sp38 = arg0 * 3;
                            sp40 = temp_v0 + &D_80117763;
loop_39:
                            if (var_s5 < D_8011A282) {
                                temp_s7 = var_s5 * 0x58;
                                if ((*(&D_80113ED8 + temp_s7) == var_s6_2) && (temp_s3_2 = *(&D_80113ED0 + temp_s7), temp_s2_2 = *(&D_80113ED2 + temp_s7), (func_800988E8(temp_s3_2, temp_s2_2) >= 0)) && (*(&D_80113ED4 + temp_s7) & 0x80) && (*(sp30 + &D_80117A06 + func_80098494(temp_s3_2, temp_s2_2)) == 1) && (func_8007D264(temp_s3_2, temp_s2_2, var_s6_2) == 0) && (temp_s0 = sp20 * 0x1A, temp_v0_2 = func_80089878(*(&D_8010D6B4 + temp_s0), *(&D_8010D6B6 + temp_s0)), (temp_v0_2 >= 0))) {
                                    func_8007B9EC(sp20);
                                    temp_v1_5 = (((((sp38 * 4) - arg0) * 0x10) - arg0) * 8) + &D_80117763 + *(&D_8010D6BA + temp_s0);
                                    *temp_v1_5 -= 1;
                                    *(&D_8010D6BB + temp_s0) = var_s6_2;
                                    *(&D_8010D6C4 + temp_s0) = var_s5;
                                    *(&D_8010D6BD + temp_s0) = 0;
                                    temp_v1_6 = sp40 + *(&D_8010D6BA + temp_s0);
                                    *temp_v1_6 += 1;
                                    func_8007BB9C(sp20, temp_s3_2, temp_s2_2);
                                    func_800D8888(&D_80121BF8, var_s5);
                                    func_8009BD08(*(&D_80113ED0 + temp_s7), *(&D_80113ED2 + temp_s7));
                                    func_800D8888(&D_80121BF8, temp_v0_2);
                                    temp_v0_3 = temp_v0_2 * 0x58;
                                    func_8009BD08(*(&D_80113ED0 + temp_v0_3), *(&D_80113ED2 + temp_v0_3));
                                    if (sp10 == D_8011ACB4) {
                                        func_800E1E94(&D_8011FCF8, func_80095174(arg0));
                                        func_800AB2AC(1, *(&D_8010D27C + (*(&D_8010D6BA + temp_s0) * 0x14)));
                                        func_800E1E94(&D_8011FD98, func_80095174(var_s6_2));
                                        var_a1 = 0xEAE7;
                                        goto block_50;
                                    }
                                    if (var_s6_2 == D_8011ACB4) {
                                        func_800E1E94(&D_8011FCF8, func_80095174(arg0));
                                        func_800AB2AC(1, *(&D_8010D27C + (*(&D_8010D6BA + (sp20 * 0x1A)) * 0x14)));
                                        func_800E1E94(&D_8011FD98, (var_s5 * 0x58) + &D_80113EF2);
                                        func_800E1E94(&D_8011FDE8, func_80095174((s8) sp10));
                                        var_a1 = 0xEB75;
block_50:
                                        func_800B918C(&D_80158EF0, var_a1, 0, sp20);
                                    }
                                } else {
                                    var_s5 += 1;
                                    goto loop_39;
                                }
                            } else {
                                goto block_52;
                            }
                        } else {
block_52:
                            goto block_53;
                        }
                    } else {
                        goto block_54;
                    }
                } else {
block_53:
                    var_t1 = sp10 + 1;
block_54:
                    sp10 = var_t1;
                    goto loop_12;
                }
            } else {
                goto block_55;
            }
        } else {
block_55:
            var_s6_2 += 1;
            goto loop_6;
        }
    }
}

