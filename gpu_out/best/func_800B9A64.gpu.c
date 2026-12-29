#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800662B4(M2C_UNK *, s16);              /* extern */
s32 func_80072A28(s32, s32);                        /* extern */
s32 func_800774D4(s32);                             /* extern */
M2C_UNK func_80084F10(s16 *, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_8008528C(s16 *, M2C_UNK);              /* extern */
M2C_UNK func_80089430(s32);                         /* extern */
M2C_UNK func_80092770(s32 *);                       /* extern */
M2C_UNK *func_80094FE0(s32);                        /* extern */
M2C_UNK *func_80095094(s32);                        /* extern */
M2C_UNK *func_80095174(s32);                        /* extern */
M2C_UNK func_800C6994(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6B34(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6BDC(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6D94(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6E70(M2C_UNK *, s32);              /* extern */
M2C_UNK *func_800CEA98(s32);                        /* extern */
s32 func_800CEBD4(s32, M2C_UNK, s32);               /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800F907C(s32 *, s32 *, s16 *, s16 *);  /* extern */
M2C_UNK func_800FBA24(M2C_UNK *, void *, s32 *, s32, s32); /* extern */
M2C_UNK func_80101DE4(M2C_UNK);                     /* extern */
M2C_UNK func_80101F5C(s32);                         /* extern */
s32 func_80103F70(M2C_UNK *, s16 *, M2C_UNK);       /* extern */
M2C_UNK func_80104554(s32, M2C_UNK *, s16 *, M2C_UNK); /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
M2C_UNK func_80104664(s32, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK D_8010C2A0;
extern M2C_UNK D_8010C2A8;
extern M2C_UNK D_8010C2A9;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113F1E;
extern M2C_UNK D_8011769A;
extern M2C_UNK D_8011769C;
extern M2C_UNK D_801176A7;
extern s16 D_8011A264;
extern s16 D_8011A282;
extern M2C_UNK D_80120D84;
extern void *D_80120DBC;
extern s32 D_80120E58;
extern s32 D_80120E5C;
extern s32 D_80120E60;
extern s32 D_801210C0;
extern s32 D_801210C4;
extern s32 D_801210C8;
extern s32 D_801210CC;
extern s32 D_801210D0;
extern s32 D_801210D4;
extern s32 D_801210D8;
extern s32 D_801210E4;
extern s32 D_801210E8;
extern s32 D_801210EC;
extern s32 D_801210F0;
extern s32 D_8012110C;
extern s32 D_80121110;
extern s32 D_80121114;
extern s32 D_80121118;
extern s16 D_80121134;
extern u16 D_80121136;
extern M2C_UNK D_80121340;
extern M2C_UNK D_80130858;
extern M2C_UNK D_80133CF4;
extern void *D_8015894C;
extern s32 D_80158FE0;
extern s16 D_801592E4;

void func_800B9A64(void) {
    s16 sp28;
    register u16 sp2A __asm__("$17");
    s16 sp2C;
    s16 sp2E;
    s16 sp30;
    register s16 sp32 __asm__("$24");
    s16 sp34;
    s16 sp36;
    M2C_UNK sp38;
    s32 sp40;
    u8 sp48;
    s32 sp50;
    s32 sp58;
    s32 sp60;
    s32 sp70;
    s32 sp78;
    s32 sp80;
    s16 var_fp;
    s32 *temp_s2;
    s32 *var_s0;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_t1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0_2;
    register s32 var_s1 __asm__("$20");
    s32 var_s1_2;
    s32 var_s1_3;
    s16 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    u8 var_s6;
    s32 var_s7;

    temp_s2 = &D_801210C4 - 0x340;
    sp50 = D_801210C4;
    func_80092770(temp_s2);
    func_80101DE4(1);
    func_80101F5C(M2C_FIELD(D_80120DBC, s32 *, 4));
    sp2C = 0x140;
    sp28 = 0;
    sp2A = 0;
    sp2E = 0xF0;
    func_8008528C(&sp28, 0);
    sp36 = 0xD0;
    sp2A = 0x10;
    sp30 = 6;
    sp32 = 0;
    sp34 = 0x13A;
    sp28 = 6;
    sp2C = 0x13A;
    sp2E = 0xE0;
    func_800F907C(&D_801210C4 - 0x118, &D_801210C4 - 0x314, &sp30, &sp28);
    if (D_80158FE0 != D_801592E4) {
        D_80158FE0 = (s32) D_801592E4;
        var_s1 = 0;
        var_s0 = temp_s2 + 0x388;
        do {
            temp_a0 = *var_s0;
            var_s0 += 4;
            var_s1 += 1;
            func_80104664(temp_a0, -1, -1);
        } while (var_s1 < 4);
    }
    temp_s4 = D_80120E5C + 0xAC;
    temp_s5 = D_80120E5C + 2;
    if (D_8012110C == 0) {
        func_800C6B2C(&D_80121340);
        func_800E1E64(&D_80121340, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x54C)));
        sp28 = 0x10;
        sp2A = 0x10;
        sp2C = 0xC0;
        sp2E = 0x20;
        D_8012110C = func_80103F70(&D_80121340, &sp28, 0x10);
        func_800C6B2C(&D_80121340);
        temp_s1 = func_800CEBD4(*(&D_801176A7 + (sp50 * 0x578)) - 1, 0, 4);
        func_800E1E64(&D_80121340, func_80095174(sp50));
        func_800C6B34(&D_80121340);
        func_800C6DCC(&D_80121340, temp_s1 + 0x148);
        sp28 = 0xA0;
        sp2A = 0x10;
        sp2C = 0x1E0;
        sp2E = 0x20;
        func_80104554(D_8012110C, &D_80121340, &sp28, 0x10);
        func_800C6B2C(&D_80121340);
        func_800E1E64(&D_80121340, func_80095094(sp50));
        func_800C6B34(&D_80121340);
        func_800E1E64(&D_80121340, func_80094FE0(sp50));
        sp28 = 0x10;
        sp2A = 0x20;
        sp2C = 0xE0;
        sp2E = 0x30;
        func_80104554(D_8012110C, &D_80121340, &sp28, 0x10);
        func_800C6B2C(&D_80121340);
        func_800662B4(&D_80121340, D_8011A264);
        sp28 = 0xF0;
        sp2A = 0x20;
        sp2C = 0x130;
        sp2E = 0x30;
        func_80104554(D_8012110C, &D_80121340, &sp28, 0x10);
    }
    func_801045F4(D_8012110C);
    temp_s0 = sp50 * 0x578;
    if (*(&D_8011769C + temp_s0) >= 0) {
        if (D_80121110 == 0) {
            func_800C6B2C(&D_80121340);
            func_800C6DCC(&D_80121340, 0xEC);
            func_800C6BDC(&D_80121340);
            func_800C6D94(&D_80121340, *(&D_8010C2A0 + (*(&D_8011769C + temp_s0) * 0x10)));
            sp28 = 0x10;
            sp2A = 0x38;
            sp2C = 0xE0;
            sp2E = 0x48;
            D_80121110 = func_80103F70(&D_80121340, &sp28, 0x10);
        }
        func_801045F4(D_80121110);
        func_800C6994(&D_80120D84, &D_80130858, 0x10, 0x48, (s32) *(&D_8011769A + temp_s0), func_800774D4(sp50), 8, 0x120, 1);
    }
    var_s1_2 = 0;
    var_s2 = 0;
    temp_s3 = func_800774D4(sp50);
    if (D_8011A282 > 0) {
        var_s0_2 = 0;
        do {
            if (*(&D_80113ED8 + var_s0_2) == sp50) {
                func_80089430(var_s1_2);
                var_s2 += *(&D_80113F1E + var_s0_2);
            }
            var_s1_2 += 1;
            var_s0_2 += 0x58;
        } while (var_s1_2 < D_8011A282);
    }
    if (var_s2 != 0) {
        if (D_80121114 == 0) {
            func_800C6B2C(&D_80121340);
            func_800C6DCC(&D_80121340, 0x170);
            func_800C6B34(&D_80121340);
            func_800C6E70(&D_80121340, (s32) (temp_s3 - 1 + var_s2) / var_s2);
            func_800C6B34(&D_80121340);
            func_800C6DCC(&D_80121340, 0x171);
            sp28 = 0x10;
            sp2A = 0x58;
            sp2C = 0xE0;
            sp2E = 0x68;
            D_80121114 = func_80103F70(&D_80121340, &sp28, 0x10);
        }
        func_801045F4(D_80121114);
    }
    temp_a0_2 = D_80120E58 + 2;
    temp_v1 = ((D_80120E58 + D_80120E60) - 2) - temp_a0_2;
    var_s1_3 = 0;
    var_s2_2 = 0;
    D_801210D0 = temp_s5;
    D_801210CC = 8;
    D_801210D8 = 0xE;
    D_801210D4 = (temp_s4 - 0xF2) - temp_s5;
    D_801210E4 = 2 * 8;
    D_801210E8 = temp_a0_2;
    D_801210EC = temp_v1;
    D_801210F0 = temp_v1 / 2;
    do {
        if (func_80072A28(sp50, var_s2_2) != 0) {
            var_s1_3 += 1;
        }
        var_s2_2 += 1;
    } while (var_s2_2 < 0x5D);
    temp_s1_2 = var_s1_3 - 1;
    var_s2_3 = 0;
    var_s3 = 0;
    sp70 = 0x700000;
    var_fp = 0x1E;
    var_s7 = 0x80000;
    var_s6 = 8;
    var_s5 = 0;
    sp48 = 0;
    sp58 = 0;
    sp78 = 0x70;
    sp80 = 0;
    D_801210C0 = func_800CEBD4((s32) (temp_s1_2 + 8) / 8, 1, 0x63);
    temp_v0 = func_800CEBD4(D_801210C8, 0, func_800CEBD4(temp_s1_2, 0, 0x3E7));
    var_s4 = -1;
    sp40 = temp_v0;
    D_801210C8 = temp_v0;
    sp60 = D_80121118 == 0;
    do {
        if (func_80072A28(sp50, var_s2_3) != 0) {
            sp48 += 1;
            var_s4 += 1;
            if ((var_s4 >= sp40) && (var_s4 < (sp40 + D_801210E4))) {
                func_800FBA24(&sp38, (*(&D_8010C2A8 + var_s3) * 0x250) + ((*(&D_8010C2A9 + var_s3) * 0x94) + &D_80133CF4), &D_801210E4 - 0x360, var_s7 >> 0x10, sp70 >> 0x10);
                if (sp60 != 0) {
                    sp2A = (u16) sp78;
                    sp28 = var_fp;
                    sp2C = var_s5 + 0xAE;
                    sp2E = sp80 + 0x7C;
                    if (D_80121118 == 0) {
                        D_80121118 = func_80103F70(func_800CEA98(*(&D_8010C2A0 + var_s3)), &sp28, 0x10);
                    } else {
                        func_80104554(D_80121118, func_800CEA98(*(&D_8010C2A0 + var_s3)), &sp28, 0x10);
                    }
                }
                if (var_s4 == D_80121134) {
                    func_80084F10(&D_80121134 - 0x3B0, var_s6, sp78, var_s6 + 0x96, sp78 + 0xB, 0);
                }
                var_fp += 0x9A;
                var_s7 += 0x9A0000;
                var_s6 += 0x9A;
                var_s5 += 0x9A;
                temp_t1 = sp58 + 1;
                sp58 = temp_t1;
                if (temp_t1 >= 2) {
                    var_fp = 0x1E;
                    var_s7 = 0x80000;
                    sp70 += 0xC0000;
                    var_s6 = 8;
                    sp78 += 0xC;
                    var_s5 = 0;
                    sp58 = 0;
                    sp80 += 0xC;
                }
            }
        }
        var_s2_3 += 1;
        var_s3 += 0x10;
    } while (var_s2_3 < 0x5D);
    D_80121136 = (u16) sp48;
    func_801045F4(D_80121118);
}

