#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8001470C(s32);                             /* extern */
M2C_UNK func_800662B4(M2C_UNK *, s16);              /* extern */
M2C_UNK func_8008528C(u16 *, M2C_UNK);              /* extern */
M2C_UNK func_80092770(s32 *);                       /* extern */
M2C_UNK *func_80094FE0(s32);                        /* extern */
M2C_UNK *func_80095094(s32);                        /* extern */
M2C_UNK *func_80095174(s32);                        /* extern */
M2C_UNK *func_80095228(s32);                        /* extern */
M2C_UNK func_800B99FC(u16 *, M2C_UNK *, M2C_UNK);   /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6B34(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6B5C(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800C6BDC(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C54(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C7C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6D94(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6E70(M2C_UNK *, s32);              /* extern */
M2C_UNK *func_800CEA98(s32);                        /* extern */
s32 func_800CEBD4(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_800D8C58(s32);                             /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_800E1EB4(M2C_UNK *);                       /* extern */
s32 *func_800F59F0(s32);                            /* extern */
M2C_UNK func_800F5A24(s32);                         /* extern */
M2C_UNK func_800F907C(s32 *, s32 *, s16 *, u16 *);  /* extern */
M2C_UNK func_800FBA24(M2C_UNK *, void *, M2C_UNK *, s16, s32); /* extern */
M2C_UNK func_80101DE4(M2C_UNK);                     /* extern */
M2C_UNK func_80101F5C(s32);                         /* extern */
M2C_UNK func_801030F8(M2C_UNK);                     /* extern */
s32 func_80103F70(M2C_UNK *, u16 *, M2C_UNK);       /* extern */
M2C_UNK func_80104554(s32, M2C_UNK *, u16 *, M2C_UNK); /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
extern M2C_UNK D_800124E8;
extern s32 D_8010C830;
extern M2C_UNK D_80113ED8;
extern s8 D_80113ED9;
extern M2C_UNK D_801176A7;
extern u16 D_8011A25A;
extern s16 D_8011A262;
extern s16 D_8011A264;
extern s16 D_8011A282;
extern u16 D_8011A390;
extern M2C_UNK D_80120D84;
extern void *D_80120DBC;
extern s32 D_80120E58;
extern s32 D_80120E60;
extern s32 D_801210C4;
extern s32 D_801210D0;
extern s32 D_801210D4;
extern s32 D_801210D8;
extern s32 D_8012110C;
extern M2C_UNK D_80121340;
extern M2C_UNK D_8012E3EC;
extern s32 D_8015856C;
extern s32 D_8015858C;
extern s32 D_8015887C;
extern void *D_8015894C;
extern M2C_UNK D_80159024;
extern M2C_UNK D_80159060;
extern M2C_UNK D_80159068;
extern M2C_UNK D_8015906C;
extern s32 D_801590A8;
extern s32 D_801590F0;
extern s32 D_801590F4;
extern s32 D_801590F8;
extern s32 D_801590FC;
extern s32 D_80159100;
extern s32 D_80159104;
extern s32 D_80159108;
extern s32 D_8015910C;
extern s32 D_80159110;
extern s32 D_80159114;
extern s32 D_80159118;

void func_800C3B5C(void) {
    u16 sp18;
    s16 sp1A;
    s16 sp1C;
    s16 sp1E;
    s16 sp20;
    s16 sp22;
    s16 sp24;
    s16 sp26;
    M2C_UNK sp28;
    s32 sp30;
    s32 sp38;
    s32 sp40;
    s32 sp48;
    s32 sp50;
    s32 sp58;
    s32 *sp60;
    u8 sp68;
    s32 sp70;
    s32 sp88;
    s8 *sp90;
    u32 sp94;
    s16 var_s0_2;
    s16 var_s0_3;
    s16 var_s0_4;
    s16 var_s2;
    register s16 var_s3 __asm__("$19");
    s32 *var_fp;
    s32 temp_a0;
    register s32 temp_a0_2 __asm__("$21");
    s32 temp_a0_3;
    register s32 temp_a1 __asm__("$19");
    s32 temp_s0;
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_t3;
    s32 temp_v0;
    s32 temp_v1_2;
    s16 var_a1;
    s32 var_s0;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2_2;
    s32 var_s4;
    s32 var_s4_2;
    register s32 var_s7 __asm__("$23");
    s32 var_v0;
    s32 var_v0_2;
    s8 *var_t0;
    s8 temp_v1;
    u32 var_t1;

    sp40 = D_801210C4;
    func_80092770(&D_801210C4 - 0x340);
    func_80101DE4(1);
    func_80101F5C(M2C_FIELD(D_80120DBC, s32 *, 4));
    sp1C = 0x140;
    sp18 = 0;
    sp1A = 0;
    sp1E = 0xF0;
    func_8008528C(&sp18, 0);
    sp26 = 0xD0;
    sp1A = 0x10;
    sp20 = 6;
    sp22 = 0;
    sp24 = 0x13A;
    sp18 = 6;
    sp1C = 0x13A;
    sp1E = 0xE0;
    func_800F907C(&D_801210C4 - 0x118, &D_801210C4 - 0x314, &sp20, &sp18);
    if (D_8012110C == 0) {
        func_800C6B2C(&D_80121340);
        sp58 = 1;
        func_800E1E64(&D_80121340, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x55C)));
        func_800C6B5C(&D_80121340, 4);
        temp_s0 = func_800CEBD4(*(&D_801176A7 + (sp40 * 0x578)) - 1, 0, 4);
        func_800E1E64(&D_80121340, func_80095174(sp40));
        func_800C6B34(&D_80121340);
        func_800C6DCC(&D_80121340, temp_s0 + 0x148);
        func_800B99FC(&sp18, &D_80121340, 0x10);
        D_8012110C = func_80103F70(&D_80121340, &sp18, 0x10);
        func_800C6B2C(&D_80121340);
        func_800E1E64(&D_80121340, func_80095094(sp40));
        func_800C6B34(&D_80121340);
        func_800E1E64(&D_80121340, func_80094FE0(sp40));
        func_800C6B5C(&D_80121340, 2);
        func_800662B4(&D_80121340, D_8011A264);
        func_800B99FC(&sp18, &D_80121340, 0x20);
        func_80104554(D_8012110C, &D_80121340, &sp18, 0x10);
    } else {
        sp58 = 0;
    }
    D_801210D8 = 0xC;
    D_801210D0 = 0x30;
    D_801210D4 = 0xB0;
    if (D_8011A25A & 0x20) {
        if (sp58 != 0) {
            func_800C6B2C(&D_80121340);
            func_800C6DCC(&D_80121340, 0x1C9);
            func_800B99FC(&sp18, &D_80121340, 0x30);
            func_80104554(D_8012110C, &D_80121340, &sp18, 0x10);
        }
    } else {
        sp38 = 8;
        temp_v0 = func_800D8C58(sp40);
        var_s3 = 0x30;
        var_s2 = 8;
        var_s1 = 0;
        var_s7 = 0;
        var_s4 = 0;
        sp30 = 0;
        sp50 = temp_v0;
        sp60 = func_800F59F0(D_801590A8);
        var_t1 = 0xA;
        if (D_8011A282 > 0) {
            var_t0 = &D_80113ED9;
            sp88 = 0;
            var_fp = sp60 + 0xC;
            sp68 = sp50 * 0x33;
loop_8:
            if ((*(&D_80113ED8 + sp88) == sp40) && (temp_s6 = M2C_FIELD(var_fp, s32 *, -8), temp_a0 = M2C_FIELD(var_fp, s32 *, -4), temp_a1 = M2C_FIELD(var_fp, s32 *, 0), var_fp += 0x10, temp_s5 = *sp60, sp60 += 0x10, D_8015858C = temp_a0, D_8015856C = temp_a1, temp_v1 = *var_t0, var_s0 = 0, sp48 = (((temp_v1 - temp_s5) - temp_s6) - temp_a0) - temp_a1, (temp_v1 > 0))) {
                sp70 = ((sp68 * 8) - sp50) * 4;
                var_v0 = temp_s5 > 0;
loop_11:
                var_v0_2 = var_s1 & 1;
                if (var_v0 == 0) {
                    temp_v1_2 = var_s0 - temp_s5;
                    if (temp_v1_2 < sp48) {
                        var_v0_2 = (var_s1 & 1) + 2;
                    } else {
                        temp_a0_2 = temp_v1_2 - sp48;
                        if (temp_a0_2 < temp_s6) {
                            var_v0_2 = (var_s1 & 1) + 4;
                        } else {
                            temp_a0_3 = temp_a0_2 - temp_s6;
                            if (temp_a0_3 < D_8015856C) {
                                var_v0_2 = (var_s1 & 1) + 6;
                            } else {
                                sp90 = var_t0;
                                sp94 = var_t1;
                                var_v0_2 = func_8001470C(temp_a0_3 - D_8015856C) + 7;
                            }
                        }
                    }
                }
                var_s1 += 1;
                sp90 = var_t0;
                sp94 = var_t1;
                func_800FBA24(&sp28, sp70 + ((var_v0_2 * 0x94) + &D_8012E3EC), &D_80120D84, var_s2, (s32) var_s3);
                var_t1 = sp94;
                var_t0 = sp90;
                var_s2 += var_t1;
                var_s4 = 0;
                if ((((D_80120E58 + D_80120E60) - 0x18) >= var_s2) || ((var_s7 += 1, var_s4 = 1, var_s3 += 9, var_s2 = sp38 + ((var_s7 & 1) * (var_t1 >> 1)), ((var_s7 < 7) != 0)) && (var_s3 < 0xF1))) {
                    var_s0 += 1;
                    var_v0 = var_s0 < temp_s5;
                    if (var_s0 >= *var_t0) {
                        goto block_23;
                    }
                    goto loop_11;
                }
            } else {
block_23:
                var_t0 += 0x58;
                temp_t3 = sp30 + 1;
                sp88 += 0x58;
                sp30 = temp_t3;
                if (temp_t3 >= D_8011A282) {
                    goto block_24;
                }
                goto loop_8;
            }
        } else {
block_24:
            func_800F5A24(D_801590A8);
        }
        var_s0_2 = var_s3 + 0x14;
        if (var_s4 != 0) {
            var_s3 -= 9;
            var_s0_2 = var_s3 + 0x14;
        }
        sp38 = 0x10;
        if (sp58 != 0) {
            func_800C6B2C(&D_80121340);
            if (D_8015887C != 1) {
                func_800E1E64(&D_80121340, func_80095228(sp40));
                func_800C6B34(&D_80121340);
            }
            func_800C6DCC(&D_80121340, 0x193);
            func_800C6B34(&D_80121340);
            func_800C6C54(&D_80121340);
            func_800C6E70(&D_80121340, D_801590F0);
            func_800C6C7C(&D_80121340);
            sp1A = var_s0_2;
            var_s0_2 = var_s3 + 0x24;
            sp1C = 0x140;
            sp1E = var_s3 + 0x20;
            sp18 = (u16) sp38;
            func_80104554(D_8012110C, &D_80121340, &sp18, 0x10);
        }
        func_801030F8(1);
        if (sp58 != 0) {
            func_800C6B2C(&D_80121340);
            func_800E1E64(&D_80121340, func_80095228(sp40));
            func_800C6B34(&D_80121340);
            func_800C6DCC(&D_80121340, 0x194);
            func_800C6B34(&D_80121340);
            func_800C6C54(&D_80121340);
            func_800C6E70(&D_80121340, D_801590F4);
            func_800C6C7C(&D_80121340);
            sp1C = 0x140;
            sp1A = var_s0_2;
            sp1E = var_s0_2 + 0xC;
            sp18 = (u16) sp38;
            func_80104554(D_8012110C, &D_80121340, &sp18, 0x10);
        }
        var_s0_3 = var_s0_2 + 0xC;
        if ((D_801590F8 != 0) || (D_801590FC != 0)) {
            func_800C6B2C(&D_80121340);
            func_800C6DCC(&D_80121340, 0x195);
            func_800C6BDC(&D_80121340);
            func_800C6C54(&D_80121340);
            if (D_801590F8 != 0) {
                func_800C6E70(&D_80121340, D_801590F8);
            } else {
                func_800E1E64(&D_80121340, &D_800124E8);
                func_800C6E70(&D_80121340, D_801590FC);
                func_800E1E64(&D_80121340, &D_80159024);
            }
            func_800C6C7C(&D_80121340);
            if (sp58 != 0) {
                sp1C = 0x140;
                sp1A = var_s0_3;
                sp1E = var_s0_3 + 0xC;
                sp18 = (u16) sp38;
                func_80104554(D_8012110C, &D_80121340, &sp18, 0x10);
            }
            var_s0_3 += 0xC;
        }
        var_s4_2 = 0;
        func_800C6B2C(&D_80121340);
        if (D_80159100 != 0) {
            func_800C6DCC(&D_80121340, 0x17C);
            var_s4_2 = 1;
            func_800C6B34(&D_80121340);
            func_800C6C54(&D_80121340);
            func_800C6E70(&D_80121340, D_80159100);
            func_800C6C7C(&D_80121340);
            func_800E1E64(&D_80121340, &D_80159060);
        }
        if ((D_8011A262 >= 0xC8) && (D_80159104 != 0)) {
            func_800C6DCC(&D_80121340, 0x196);
            var_s4_2 = 1;
            func_800C6BDC(&D_80121340);
            func_800C6C54(&D_80121340);
            func_800E1E64(&D_80121340, &D_80159068);
            func_800C6E70(&D_80121340, D_80159104);
            func_800C6C7C(&D_80121340);
            func_800E1E64(&D_80121340, &D_80159060);
        }
        if (D_80159108 != 0) {
            var_s4_2 = 1;
            func_800C6D94(&D_80121340, D_8010C830);
            func_800C6BDC(&D_80121340);
            func_800C6C54(&D_80121340);
            func_800E1E64(&D_80121340, &D_80159068);
            func_800C6E70(&D_80121340, D_80159108);
            func_800C6C7C(&D_80121340);
        }
        if (var_s4_2 != 0) {
            func_800E1E64(&D_80121340, &D_8015906C);
        }
        func_800C6DCC(&D_80121340, 0xF);
        func_800C6BDC(&D_80121340);
        func_800C6C54(&D_80121340);
        if (D_80159114 >= 0) {
            func_800E1E64(&D_80121340, &D_80159068);
        }
        func_800C6E70(&D_80121340, D_80159114);
        func_800C6C7C(&D_80121340);
        if (sp58 != 0) {
            sp1C = 0x140;
            sp1A = var_s0_3;
            sp1E = var_s0_3 + 0xC;
            sp18 = (u16) sp38;
            func_80104554(D_8012110C, &D_80121340, &sp18, 0x10);
        }
        var_s0_4 = var_s0_3 + (0xC * 2);
        var_s1_2 = 0;
        var_s2_2 = 0;
        if ((D_8011A25A & 0x80) && (D_8011A390 & 2)) {
            var_s1_2 = 1;
            D_8015910C = -1;
            D_80159110 = D_80159118;
        }
loop_57:
        func_800C6B2C(&D_80121340);
        if (D_80159110 < D_8015910C) {
            func_800C6DCC(&D_80121340, 0x198);
            func_800C6BDC(&D_80121340);
            var_a1 = D_8015910C;
        } else {
            func_800C6DCC(&D_80121340, 0x197);
            func_800C6BDC(&D_80121340);
            var_a1 = D_80159110;
        }
        func_800C6E70(&D_80121340, var_a1);
        if (var_s1_2 == 1) {
            var_s2_2 += func_800E1EB4(&D_80121340) * 6;
        } else {
            if (sp58 != 0) {
                sp1C = 0x140;
                sp1A = var_s0_4;
                sp1E = var_s0_4 + 0xC;
                sp18 = (u16) sp38;
                func_80104554(D_8012110C, &D_80121340, &sp18, 0x10);
            }
            var_s0_4 += 0xC;
        }
        var_s1_2 = 2;
        if (var_s1_2 == 1) {
            sp38 = (D_80120E58 + ((s32) D_80120E60 >> 1)) - (var_s2_2 >> 1);
            goto loop_57;
        }
    }
    func_801045F4(D_8012110C);
}

