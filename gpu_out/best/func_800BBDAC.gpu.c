#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800662B4(M2C_UNK *, s16);              /* extern */
M2C_UNK func_80084F10(M2C_UNK *, s32, s16, s32, s32, s32); /* extern */
M2C_UNK func_8008528C(s16 *, M2C_UNK);              /* extern */
M2C_UNK func_80092770(void *);                      /* extern */
M2C_UNK *func_80094FE0(s32);                        /* extern */
M2C_UNK *func_80095174(s32);                        /* extern */
M2C_UNK func_800B005C(M2C_UNK *, s32, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6B34(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6D94(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6E70(M2C_UNK *, u8);               /* extern */
M2C_UNK *func_800CEA98(s32);                        /* extern */
s32 func_800CEBD4(s32, M2C_UNK, s32);               /* extern */
M2C_UNK func_800E0064(M2C_UNK);                     /* extern */
M2C_UNK func_800E0070(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800F907C(void *, void *, s16 *, s16 *); /* extern */
M2C_UNK func_800FBA24(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK, s32); /* extern */
M2C_UNK func_80101DE4(M2C_UNK);                     /* extern */
M2C_UNK func_80101F5C(s32);                         /* extern */
s32 func_80103F70(M2C_UNK *, s16 *, M2C_UNK);       /* extern */
M2C_UNK func_80104554(s32, M2C_UNK *, s16 *, M2C_UNK); /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
extern M2C_UNK D_8010D064;
extern M2C_UNK D_8010D068;
extern M2C_UNK D_8010D27C;
extern M2C_UNK D_8010D28C;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113EEE;
extern M2C_UNK D_80113EF2;
extern M2C_UNK D_80113F0D;
extern M2C_UNK D_80113F22;
extern M2C_UNK D_80113F24;
extern M2C_UNK D_80113F25;
extern M2C_UNK D_801176A7;
extern s16 D_8011A264;
extern s16 D_8011A282;
extern u8 D_8011A5CC;
extern M2C_UNK D_80120D84;
extern void *D_80120DBC;
extern s32 D_80120E58;
extern M2C_UNK D_80120FC8;
extern s32 D_801210C0;
extern s32 D_801210C4;
extern s32 D_801210C8;
extern s32 D_8012110C;
extern s32 D_80121110;
extern s16 D_80121134;
extern s16 D_80121136;
extern M2C_UNK D_80121340;
extern M2C_UNK D_8013044C;
extern void *D_8015894C;
extern M2C_UNK D_80158FF0;

void func_800BBDAC(void) {
    s16 sp18;
    s16 sp1A;
    s16 sp1C;
    s16 sp1E;
    s16 sp20;
    s16 sp22;
    s16 sp24;
    s16 sp26;
    M2C_UNK sp28;
    M2C_UNK sp30;
    M2C_UNK sp38;
    s32 sp40;
    s32 sp48;
    s32 sp50;
    s8 sp58;
    s16 temp_s0_2;
    s16 temp_s0_3;
    s16 temp_s0_6;
    s16 temp_s1_4;
    s16 temp_s1_6;
    s16 var_fp;
    register s32 var_s4 __asm__("$24");
    s32 temp_s0;
    s32 temp_s0_5;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s1_3;
    s32 temp_s1_5;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s1;
    s32 var_s3;
    s32 var_s5;
    s32 var_s5_2;
    register s32 var_v1 __asm__("$18");
    s8 temp_s0_4;
    s8 var_s2;

    if (M2C_FIELD(&D_80120FC8, s32 *, 0) != 0) {
        func_80101DE4(1);
        func_80101F5C(M2C_FIELD(D_80120DBC, s32 *, 4));
        sp50 = D_801210C4;
        func_80092770(&D_80120FC8 - 0x244);
        sp1C = 0x140;
        sp18 = 0;
        sp1A = 0;
        sp1E = 0xF0;
        func_8008528C(&sp18, 0);
        sp26 = 0xD0;
        sp20 = 6;
        sp22 = 0;
        sp24 = 0x13A;
        sp18 = 6;
        sp1A = 0x10;
        sp1C = 0x13A;
        sp1E = 0xE0;
        func_800F907C(&D_80120FC8 - 0x1C, &D_80120FC8 - 0x218, &sp20, &sp18);
        func_800E0064(0);
        if (D_8012110C == 0) {
            func_800C6B2C(&D_80121340);
            func_800E1E64(&D_80121340, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x538)));
            sp18 = 0x20;
            sp1A = 0x10;
            sp1C = 0xA8;
            sp1E = 0x20;
            D_8012110C = func_80103F70(&D_80121340, &sp18, 0x10);
            func_800C6B2C(&D_80121340);
            func_800662B4(&D_80121340, D_8011A264);
            sp18 = 0xC0;
            sp1A = 0x10;
            sp1C = 0x130;
            sp1E = 0x20;
            func_80104554(D_8012110C, &D_80121340, &sp18, 0x10);
            func_800C6B2C(&D_80121340);
            temp_s1 = func_800CEBD4(*(&D_801176A7 + (sp50 * 0x578)) - 1, 0, 4);
            func_800E1E64(&D_80121340, func_80095174(sp50));
            func_800C6B34(&D_80121340);
            func_800C6DCC(&D_80121340, temp_s1 + 0x148);
            sp18 = 0x10;
            sp1A = 0x20;
            sp1C = 0x90;
            sp1E = 0x30;
            func_80104554(D_8012110C, &D_80121340, &sp18, 0x10);
            func_800C6B2C(&D_80121340);
            func_800E1E64(&D_80121340, func_80094FE0(sp50));
            sp18 = 0xB0;
            sp1A = 0x20;
            sp1C = 0x130;
            sp1E = 0x30;
            func_80104554(D_8012110C, &D_80121340, &sp18, 0x10);
        }
        var_s5 = 0;
        func_801045F4(M2C_FIELD(&D_80120FC8, s32 *, 0x144));
        M2C_FIELD(&D_80120FC8, s32 *, 0x110) = 0x2C;
        M2C_FIELD(&D_80120FC8, s32 *, 0x108) = 0x38;
        M2C_FIELD(&D_80120FC8, s32 *, 0x10C) = 0xB8;
        temp_v0 = func_800CEBD4(4, 1, 0x63);
        var_s1 = 0;
        sp40 = temp_v0;
        M2C_FIELD(&D_80120FC8, s32 *, 0x104) = temp_v0;
        if (D_8011A282 > 0) {
            var_v1 = 0;
            do {
                if (*(&D_80113ED8 + var_v1) == sp50) {
                    var_s1 += 1;
                }
                var_s5 += 1;
                var_v1 += 0x58;
            } while (var_s5 < D_8011A282);
        }
        temp_s1_2 = var_s1 - 1;
        var_fp = 0;
        var_s4 = 0x38;
        var_s5_2 = 0;
        D_801210C0 = func_800CEBD4((s32) (temp_s1_2 + sp40) / sp40, 1, 0x63);
        temp_v0_2 = func_800CEBD4(D_801210C8, 0, func_800CEBD4(temp_s1_2, 0, 0x3E7));
        var_s3 = 0;
        sp48 = temp_v0_2;
        D_801210C8 = temp_v0_2;
        sp58 = D_80121110 == 0;
loop_9:
        if (var_s5_2 < D_8011A282) {
            if (*(&D_80113ED8 + var_s3) == sp50) {
                var_fp += 1;
                temp_s1_3 = var_fp - 1;
                if ((temp_s1_3 >= sp48) && (temp_s1_3 < (sp48 + sp40))) {
                    temp_s0 = D_80120E58;
                    func_800B005C(&D_80120D84, var_s5_2, 0, temp_s0 + 0x12, var_s4 + 6, 0);
                    if (temp_s1_3 == D_80121134) {
                        func_80084F10(&D_80120D84, temp_s0 + 0xC, var_s4, temp_s0 + 0x38, var_s4 + 0x24, 0);
                    }
                    if (sp58 != 0) {
                        sp18 = 0x40;
                        sp1C = 0xC0;
                        sp1A = var_s4;
                        sp1E = var_s4 + 0xC;
                        if (D_80121110 == 0) {
                            D_80121110 = func_80103F70(var_s3 + &D_80113EF2, &sp18, 0x10);
                        } else {
                            func_80104554(D_80121110, var_s3 + &D_80113EF2, &sp18, 0x10);
                        }
                        if (sp58 != 0) {
                            temp_s1_4 = var_s4 + 0xC;
                            func_800C6B2C(&D_80121340);
                            temp_s0_2 = var_s4 + 0x18;
                            func_800C6E70(&D_80121340, *(&D_80113F24 + var_s3));
                            sp18 = 0x58;
                            sp1A = temp_s1_4;
                            sp1C = 0x70;
                            sp1E = temp_s0_2;
                            func_80104554(D_80121110, &D_80121340, &sp18, 0x10);
                            func_800C6B2C(&D_80121340);
                            func_800C6E70(&D_80121340, *(&D_80113F25 + var_s3));
                            sp18 = 0xA0;
                            sp1A = temp_s1_4;
                            sp1C = 0xB8;
                            sp1E = temp_s0_2;
                            func_80104554(D_80121110, &D_80121340, &sp18, 0x10);
                            func_800C6B2C(&D_80121340);
                            func_800C6E70(&D_80121340, (u8) *(&D_80113F22 + var_s3));
                            sp18 = 0xE8;
                            sp1A = temp_s1_4;
                            sp1C = 0x100;
                            sp1E = temp_s0_2;
                            func_80104554(D_80121110, &D_80121340, &sp18, 0x10);
                        }
                    }
                    temp_s0_3 = var_s4 + 0xC;
                    func_800FBA24(&sp28, &D_8013044C, &D_80120D84, 0x40, (s32) temp_s0_3);
                    func_800FBA24(&sp30, &D_8013044C + 0x128, &D_80120D84, 0x88, (s32) temp_s0_3);
                    func_800FBA24(&sp38, &D_8013044C + 0x250, &D_80120D84, 0xD0, (s32) temp_s0_3);
                    func_800C6B2C(&D_80121340);
                    temp_s0_4 = *(&D_80113F0D + var_s3);
                    if (temp_s0_4 >= 0) {
                        func_800E0070(0x7A, 0xA, -1, -1);
                        temp_s0_5 = *(&D_80113F0D + var_s3) * 0x14;
                        func_800C6D94(&D_80121340, *(&D_8010D27C + temp_s0_5));
                        var_s2 = *(&D_8010D28C + temp_s0_5);
                    } else {
                        temp_s1_5 = temp_s0_4 * -8;
                        func_800C6D94(&D_80121340, *(&D_8010D064 + temp_s1_5));
                        if (-temp_s0_4 >= 0x27) {
                            func_800E0070(0x5E, 0xA, -1, -1);
                        }
                        var_s2 = (s8) *(&D_8010D068 + temp_s1_5);
                    }
                    if (sp58 != 0) {
                        temp_s1_6 = var_s4 + 0x18;
                        sp18 = 0x40;
                        temp_s0_6 = var_s4 + 0x24;
                        sp1A = temp_s1_6;
                        sp1C = 0xF0;
                        sp1E = temp_s0_6;
                        func_80104554(D_80121110, &D_80121340, &sp18, 0x10);
                        func_800C6B2C(&D_80121340);
                        func_800C6E70(&D_80121340, (u8) *(&D_80113EEE + var_s3));
                        func_800E1E64(&D_80121340, &D_80158FF0);
                        func_800C6E70(&D_80121340, var_s2 * D_8011A5CC);
                        sp18 = 0xF8;
                        sp1A = temp_s1_6;
                        sp1C = 0x130;
                        sp1E = temp_s0_6;
                        func_80104554(D_80121110, &D_80121340, &sp18, 0x10);
                    }
                    var_s4 += 0x2C;
                }
            }
            var_s3 += 0x58;
            var_s5_2 += 1;
            goto loop_9;
        }
        func_801045F4(D_80121110);
        D_80121136 = var_fp;
    }
}

