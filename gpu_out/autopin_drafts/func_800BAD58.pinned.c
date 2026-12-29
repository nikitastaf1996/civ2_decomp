#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8001D720(s32, s32);                        /* extern */
M2C_UNK func_800662B4(M2C_UNK *, s16);              /* extern */
s32 func_800774D4(s32);                             /* extern */
M2C_UNK func_8008528C(s16 *, M2C_UNK);              /* extern */
M2C_UNK func_80089430(s32);                         /* extern */
s32 func_80089B20(s32, s32);                        /* extern */
M2C_UNK func_80092770(s32 *);                       /* extern */
M2C_UNK *func_80094FE0(s32);                        /* extern */
M2C_UNK *func_80095094(s32);                        /* extern */
M2C_UNK *func_80095174(s32);                        /* extern */
M2C_UNK func_800B005C(M2C_UNK *, s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6B34(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6BDC(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6D94(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6E70(M2C_UNK *, s16);              /* extern */
M2C_UNK func_800C6F4C(M2C_UNK *, s32);              /* extern */
M2C_UNK *func_800CEA98(s32);                        /* extern */
s32 func_800CEBD4(s32, M2C_UNK, s32);               /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800F907C(s32 *, s32 *, s16 *, s16 *);  /* extern */
M2C_UNK func_800FBA24(M2C_UNK *, M2C_UNK *, M2C_UNK *, s32, s32); /* extern */
M2C_UNK func_80101DE4(M2C_UNK);                     /* extern */
M2C_UNK func_80101F5C(s32);                         /* extern */
s32 func_80103F70(M2C_UNK *, s16 *, M2C_UNK);       /* extern */
M2C_UNK func_80104554(s32, M2C_UNK *, s16 *, M2C_UNK); /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
extern M2C_UNK D_80012400;
extern M2C_UNK D_8010D064;
extern M2C_UNK D_80113ED4;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113EF2;
extern M2C_UNK D_80113F1E;
extern M2C_UNK D_80113F20;
extern M2C_UNK D_801176A7;
extern s16 D_8011A264;
extern s16 D_8011A282;
extern M2C_UNK D_80120D84;
extern void *D_80120DBC;
extern s32 D_80120E5C;
extern s32 D_801210C0;
extern s32 D_801210C4;
extern s32 D_801210C8;
extern s32 D_801210CC;
extern s32 D_801210D0;
extern s32 D_801210D4;
extern s32 D_801210D8;
extern s32 D_8012110C;
extern s32 D_80121110;
extern s32 D_80121114;
extern s32 D_80121118;
extern u16 D_80121136;
extern M2C_UNK D_80121340;
extern M2C_UNK D_801307C4;
extern void *D_8015894C;
extern M2C_UNK D_80158FE8;

void func_800BAD58(void) {
    s32 sp18;
    s32 spB0;
    s16 spB8;
    s16 spBA;
    s16 spBC;
    u16 spBE;
    s16 spC0;
    s16 spC2;
    s16 spC4;
    s16 spC6;
    M2C_UNK spC8;
    M2C_UNK spD0;
    s32 spD8;
    s32 spE0;
    s32 spE8;
    s32 spF0;
    s32 spF8;
    s32 sp100;
    s32 sp108;
    s32 sp110;
    s32 *sp118;
    s32 sp130;
    s16 temp_s4;
    s16 temp_v0_2;
    s16 temp_v1_2;
    s16 var_s7;
    s32 *temp_s0_2;
    s32 *var_a0_2;
    s32 *var_s0;
    s32 *var_s0_2;
    s32 *var_v1;
    s32 temp_lo;
    s32 temp_s0;
    s32 temp_s1;
    register s32 temp_s2 __asm__("$18");
    s32 temp_s5;
    s32 temp_s6;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v1;
    s32 var_a0;
    s32 var_a1;
    s32 var_fp;
    s32 var_s0_3;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    register s32 var_s3 __asm__("$19");
    s32 var_s3_2;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    s32 var_v1_2;
    s32 var_v1_3;
    u16 var_v0;

    spE8 = D_801210C4;
    func_80092770(&D_801210C4 - 0x340);
    func_80101DE4(1);
    func_80101F5C(M2C_FIELD(D_80120DBC, s32 *, 4));
    spB8 = 0;
    spBA = 0;
    spBC = 0x140;
    spBE = 0xF0;
    func_8008528C(&spB8, 0);
    spC0 = 6;
    spC2 = 0;
    spC4 = 0x13A;
    spC6 = 0xD0;
    spB8 = 6;
    spBA = 0x10;
    spBC = 0x13A;
    spBE = 0xE0;
    func_800F907C(&D_801210C4 - 0x118, &D_801210C4 - 0x314, &spC0, &spB8);
    temp_s5 = D_80120E5C + 2;
    temp_s6 = D_80120E5C + 0xAC;
    if (D_8012110C == 0) {
        func_800C6B2C(&D_80121340);
        var_fp = 1;
        func_800E1E64(&D_80121340, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x548)));
        spB8 = 0x10;
        spBA = 0x10;
        spBC = 0xB0;
        spBE = 0x20;
        D_8012110C = func_80103F70(&D_80121340, &spB8, 0x10);
        func_800C6B2C(&D_80121340);
        temp_s1 = func_800CEBD4(*(&D_801176A7 + (spE8 * 0x578)) - 1, 0, 4);
        func_800E1E64(&D_80121340, func_80095174(spE8));
        func_800C6B34(&D_80121340);
        func_800C6DCC(&D_80121340, temp_s1 + 0x148);
        spB8 = 0xA0;
        spBA = 0x10;
        spBC = 0x1E0;
        spBE = 0x20;
        func_80104554(D_8012110C, &D_80121340, &spB8, 0x10);
        func_800C6B2C(&D_80121340);
        func_800E1E64(&D_80121340, func_80095094(spE8));
        func_800C6B34(&D_80121340);
        func_800E1E64(&D_80121340, func_80094FE0(spE8));
        spB8 = 0x10;
        spBA = 0x20;
        spBC = 0xE0;
        spBE = 0x30;
        func_80104554(D_8012110C, &D_80121340, &spB8, 0x10);
        func_800C6B2C(&D_80121340);
        func_800662B4(&D_80121340, D_8011A264);
        spB8 = 0xF0;
        spBA = 0x20;
        spBC = 0x130;
        spBE = 0x30;
        func_80104554(D_8012110C, &D_80121340, &spB8, 0x10);
    } else {
        var_fp = 0;
    }
    var_s1 = 0x26;
    func_801045F4(D_8012110C);
    var_v1 = &spB0;
    D_801210D0 = temp_s5 + 8;
    D_801210D8 = 0x18;
    D_801210D4 = temp_s6 - temp_s5;
    D_801210CC = 6;
    do {
        *var_v1 = 0;
        var_s1 -= 1;
        var_v1 -= 4;
    } while (var_s1 >= 0);
    sp108 = 0;
    var_s7 = 0;
    var_s3 = 0;
    spF8 = 0;
    spE0 = 0;
    sp100 = 0;
    if (D_8011A282 > 0) {
        var_s2 = 0;
        do {
            if (*(&D_80113ED8 + var_s2) == spE8) {
                var_s1_2 = 0;
                var_s0 = &sp18;
                spE0 += 1;
                do {
                    if ((func_8001D720(spE8, var_s1_2) != 0) && (func_80089B20(var_s3, var_s1_2) != 0)) {
                        *var_s0 += 1;
                    }
                    var_s1_2 += 1;
                    var_s0 += 4;
                } while (var_s1_2 < 0x27);
                if (!(*(&D_80113ED4 + var_s2) & 1)) {
                    var_s7 += *(&D_80113F1E + var_s2);
                    spF8 += *(&D_80113F20 + var_s2);
                }
            }
            var_s3 += 1;
            var_s2 += 0x58;
        } while (var_s3 < D_8011A282);
    }
    var_s1_3 = 0;
    var_s0_2 = &sp18;
    do {
        if (*var_s0_2 != 0) {
            temp_lo = *var_s0_2 * func_8001D720(spE8, var_s1_3);
            sp108 += 1;
            sp100 += temp_lo;
        }
        var_s1_3 += 1;
        var_s0_2 += 4;
    } while (var_s1_3 < 0x27);
    var_s0_3 = spE0 + 5;
    temp_v1 = sp108 + 2;
    if (var_s0_3 < temp_v1) {
        var_s0_3 = temp_v1;
    }
    spF0 = var_s0_3;
    temp_s0 = var_s0_3 - 1;
    D_80121136 = (u16) spF0;
    D_801210C0 = func_800CEBD4((s32) (temp_s0 + 6) / 6, 1, 0x63);
    temp_v0 = func_800CEBD4(D_801210C8, 0, func_800CEBD4(temp_s0, 0, 0x3E7));
    spD8 = temp_v0;
    D_801210C8 = temp_v0;
    var_s6 = 0x48;
    if (var_fp != 0) {
        func_800C6B2C(&D_80121340);
        func_800E1E64(&D_80121340, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x5B0)));
        spB8 = 0x18;
        spBA = 0x38;
        spBC = 0x88;
        spBE = 0x48;
        D_80121110 = func_80103F70(&D_80121340, &spB8, 0x10);
        func_800C6B2C(&D_80121340);
        var_s6 = 0x48;
        func_800E1E64(&D_80121340, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x5B4)));
        spB8 = 0xA8;
        spBA = 0x38;
        spBC = 0x130;
        spBE = 0x48;
        func_80104554(D_80121110, &D_80121340, &spB8, 0x10);
    }
    var_s5 = spD8;
    sp118 = &sp18;
    sp130 = 0x54;
loop_25:
    if (var_s5 < (spD8 + 6)) {
        if (var_s5 < spF0) {
            var_s4 = var_s6;
            sp110 = var_s5;
            if (var_s5 < spE0) {
                var_s2_2 = -1;
                var_s3_2 = 0;
                var_v1_2 = 0;
                if (D_8011A282 > 0) {
                    var_a0 = 0;
loop_30:
                    if ((*(&D_80113ED8 + var_a0) != spE8) || (var_v1_2 += 1, (var_v1_2 != sp110))) {
                        var_s3_2 += 1;
                        var_a0 += 0x58;
                        if (var_s3_2 < D_8011A282) {
                            goto loop_30;
                        }
                    } else {
                        var_s2_2 = var_s3_2;
                    }
                }
                if (var_s2_2 >= 0) {
                    func_80089430(var_s2_2);
                    func_800B005C(&D_80120D84, var_s2_2, 0, 0x10, var_s6, 0);
                    if (var_fp != 0) {
                        spB8 = 0x38;
                        spBA = (s16) var_s6;
                        spBC = 0xB8;
                        spBE = (u16) sp130;
                        func_80104554(D_80121110, (var_s2_2 * 0x58) + &D_80113EF2, &spB8, 0x10);
                    }
                    temp_s4 = var_s4 + 0xC;
                    temp_s2 = var_s2_2 * 0x58;
                    if (!(*(&D_80113ED4 + temp_s2) & 1)) {
                        temp_v0_2 = temp_s4 + 2;
                        func_800FBA24(&spC8, &D_801307C4, &D_80120D84, 0x38, (s32) temp_v0_2);
                        if (var_fp != 0) {
                            func_800C6B2C(&D_80121340);
                            func_800C6E70(&D_80121340, *(&D_80113F20 + temp_s2));
                            spBC = 0x70;
                            spB8 = 0x40;
                            spBA = temp_s4;
                            spBE = temp_s4 + 0xC;
                            func_80104554(D_80121110, &D_80121340, &spB8, 0x10);
                        }
                        func_800FBA24(&spD0, &D_801307C4 + 0x94, &D_80120D84, 0x58, (s32) temp_v0_2);
                        if (var_fp != 0) {
                            func_800C6B2C(&D_80121340);
                            func_800C6E70(&D_80121340, *(&D_80113F1E + temp_s2));
                            spBC = 0x90;
                            var_v0 = temp_s4 + 0xC;
                            spB8 = 0x60;
                            spBA = temp_s4;
                            goto block_44;
                        }
                    } else if (var_fp != 0) {
                        func_800C6B2C(&D_80121340);
                        func_800E1E64(&D_80121340, &D_80012400);
                        spBC = 0xB8;
                        var_v0 = temp_s4 + 0xC;
                        spB8 = 0x38;
                        spBA = temp_s4;
block_44:
                        spBE = var_v0;
                        func_80104554(D_80121110, &D_80121340, &spB8, 0x10);
                    }
                    var_s4 = temp_s4 - 0xC;
                }
            } else if (var_s5 == (spE0 + 1)) {
                if (var_fp != 0) {
                    func_800C6B2C(&D_80121340);
                    func_800C6DCC(&D_80121340, 0x87);
                    func_800C6BDC(&D_80121340);
                    func_800C6E70(&D_80121340, (s16) sp100);
                    spB8 = 0x20;
                    spBA = (s16) var_s6;
                    spBC = 0x90;
                    spBE = (u16) sp130;
                    D_80121118 = func_80103F70(&D_80121340, &spB8, 0x10);
                }
            } else if (var_s5 == (spE0 + 2)) {
                if (var_fp != 0) {
                    func_800C6B2C(&D_80121340);
                    func_800C6DCC(&D_80121340, 0x88);
                    func_800C6BDC(&D_80121340);
                    func_800C6F4C(&D_80121340, spF8);
                    goto block_63;
                }
            } else if (var_s5 == (spE0 + 3)) {
                if (var_fp != 0) {
                    func_800C6B2C(&D_80121340);
                    func_800C6DCC(&D_80121340, 0x16E);
                    func_800C6BDC(&D_80121340);
                    func_800C6E70(&D_80121340, var_s7);
                    goto block_63;
                }
            } else if ((var_s5 == (spE0 + 4)) && (var_fp != 0)) {
                func_800C6B2C(&D_80121340);
                func_800C6DCC(&D_80121340, 0x89);
                func_800C6BDC(&D_80121340);
                func_800E1E64(&D_80121340, &D_80158FE8);
                temp_v0_3 = func_800774D4(spE8);
                var_a1 = 1;
                if (temp_v0_3 > 1) {
                    var_a1 = temp_v0_3;
                }
                temp_v1_2 = var_s7;
                var_s7 = 1;
                if (temp_v1_2 > 1) {
                    var_s7 = temp_v1_2;
                }
                func_800C6E70(&D_80121340, (s16) ((s32) (var_a1 - 1 + var_s7) / var_s7));
                func_800C6B34(&D_80121340);
                func_800C6DCC(&D_80121340, 0x2C);
block_63:
                spB8 = 0x20;
                spBA = (s16) var_s6;
                spBC = 0x90;
                spBE = (u16) sp130;
                func_80104554(D_80121110, &D_80121340, &spB8, 0x10);
            }
            var_s2_3 = -1;
            if (sp110 < sp108) {
                var_v1_3 = 0;
                var_s1_4 = 0;
                var_a0_2 = sp118;
loop_66:
                if ((*var_a0_2 == 0) || (var_v1_3 += 1, (var_v1_3 != sp110))) {
                    var_s1_4 += 1;
                    var_a0_2 += 4;
                    if (var_s1_4 < 0x27) {
                        goto loop_66;
                    }
                } else {
                    var_s2_3 = var_s1_4;
                }
                if ((var_s2_3 >= 0) && (var_fp != 0)) {
                    func_800C6B2C(&D_80121340);
                    temp_s0_2 = &sp118[var_s2_3];
                    func_800C6E70(&D_80121340, (s16) *temp_s0_2);
                    func_800C6B34(&D_80121340);
                    func_800C6D94(&D_80121340, *(&D_8010D064 + (var_s2_3 * 8)));
                    func_800C6BDC(&D_80121340);
                    func_800C6E70(&D_80121340, *temp_s0_2 * func_8001D720(spE8, var_s2_3));
                    spBC = 0x128;
                    spB8 = 0xA8;
                    spBA = (s16) var_s4;
                    spBE = var_s4 + 0x18;
                    func_80104554(D_80121110, &D_80121340, &spB8, 0x10);
                }
            } else if ((sp110 == (sp108 + 1)) && (var_fp != 0)) {
                func_800C6B2C(&D_80121340);
                func_800C6DCC(&D_80121340, 0x87);
                func_800C6BDC(&D_80121340);
                func_800C6E70(&D_80121340, (s16) sp100);
                spB8 = 0xB0;
                spBC = 0x120;
                spBA = (s16) var_s4;
                spBE = var_s4 + 0xC;
                D_80121114 = func_80103F70(&D_80121340, &spB8, 0x10);
            }
            var_s6 += 0x18;
            sp130 += 0x18;
        }
        var_s5 += 1;
        goto loop_25;
    }
    func_801045F4(D_80121110);
    func_801045F4(D_80121114);
    func_801045F4(D_80121118);
}

