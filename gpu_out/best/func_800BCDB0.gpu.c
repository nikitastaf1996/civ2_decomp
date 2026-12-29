#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80018C30(M2C_UNK);                     /* extern */
M2C_UNK func_800662B4(M2C_UNK *, s16);              /* extern */
M2C_UNK func_80084F10(M2C_UNK *, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_8008528C(s16 *, M2C_UNK);              /* extern */
M2C_UNK func_80089430(s32);                         /* extern */
M2C_UNK func_80092770(void *);                      /* extern */
s32 func_80094FE0(s32);                             /* extern */
s32 func_80095094(s32);                             /* extern */
s32 func_80095174(s32);                             /* extern */
M2C_UNK func_800B005C(M2C_UNK *, s32, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800B99FC(s16 *, M2C_UNK *, M2C_UNK);   /* extern */
M2C_UNK func_800BCA30(M2C_UNK, s32, M2C_UNK, s8, s32, s32); /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6B34(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6B5C(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, s32);              /* extern */
s32 func_800CEA98(s32);                             /* extern */
s32 func_800CEBD4(s32, M2C_UNK, s32);               /* extern */
M2C_UNK func_800E0070(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800F907C(void *, void *, s16 *, s16 *); /* extern */
M2C_UNK func_80101DE4(M2C_UNK);                     /* extern */
M2C_UNK func_80101F5C(s32);                         /* extern */
s32 func_80103F70(M2C_UNK *, s16 *, M2C_UNK);       /* extern */
M2C_UNK func_80104554(s32, M2C_UNK *, s16 *, M2C_UNK); /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113EF2;
extern M2C_UNK D_80113F26;
extern M2C_UNK D_80113F27;
extern M2C_UNK D_801176A7;
extern M2C_UNK D_8011A258;
extern s16 D_8011A264;
extern s16 D_8011A282;
extern M2C_UNK D_80120D84;
extern void *D_80120DBC;
extern s32 D_80120E58;
extern s32 D_80120E5C;
extern s32 D_801210C0;
extern M2C_UNK D_801210C4;
extern s32 D_801210C8;
extern s32 D_8012110C;
extern s32 D_80121110;
extern s16 D_80121134;
extern s16 D_80121136;
extern M2C_UNK D_80121340;
extern void *D_80158864;
extern void *D_8015894C;

void func_800BCDB0(void) {
    s16 sp18;
    s16 sp1A;
    register s16 sp1C __asm__("$24");
    s16 sp1E;
    s16 sp20;
    s16 sp22;
    s16 sp24;
    register s16 sp26 __asm__("$18");
    u8 sp28;
    s32 sp30;
    s16 var_s6;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s7;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s3;
    s32 var_s4;
    u8 temp_v0_2;

    temp_v1 = M2C_FIELD(&D_8011A258, u16 *, 0) & 4;
    M2C_FIELD(&D_8011A258, u16 *, 0) = (u16) (M2C_FIELD(&D_8011A258, u16 *, 0) & 0xFFFB);
    sp28 = temp_v1;
    temp_s5 = M2C_FIELD(&D_801210C4, s32 *, 0);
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
    temp_s4 = D_80120E5C + 2;
    temp_s7 = D_80120E5C + 0xAC;
    if (D_8012110C == 0) {
        func_800C6B2C(&D_80121340);
        func_800E1E64(&D_80121340, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x544)));
        func_800B99FC(&sp18, &D_80121340, 0x10);
        D_8012110C = func_80103F70(&D_80121340, &sp18, 0x10);
        func_800C6B2C(&D_80121340);
        temp_s1 = func_800CEBD4(*(&D_801176A7 + (temp_s5 * 0x578)) - 1, 0, 4);
        func_800E1E64(&D_80121340, func_80095174(temp_s5));
        func_800C6B34(&D_80121340);
        func_800C6DCC(&D_80121340, temp_s1 + 0x148);
        func_800B99FC(&sp18, &D_80121340, 0x20);
        func_80104554(D_8012110C, &D_80121340, &sp18, 0x10);
        func_800C6B2C(&D_80121340);
        func_800E1E64(&D_80121340, func_80095094(temp_s5));
        func_800C6B34(&D_80121340);
        func_800E1E64(&D_80121340, func_80094FE0(temp_s5));
        func_800C6B5C(&D_80121340, 2);
        func_800662B4(&D_80121340, D_8011A264);
        func_800B99FC(&sp18, &D_80121340, 0x30);
        func_80104554(D_8012110C, &D_80121340, &sp18, 0x10);
    }
    var_s2 = 0;
    func_801045F4(M2C_FIELD(&D_801210C4, s32 *, 0x48));
    var_s0 = 0;
    M2C_FIELD(&D_801210C4, s32 *, 0x14) = 0x20;
    M2C_FIELD(&D_801210C4, s32 *, 0xC) = temp_s4;
    M2C_FIELD(&D_801210C4, s32 *, 0x10) = (s32) (temp_s7 - temp_s4);
    M2C_FIELD(&D_801210C4, s32 *, 8) = 9;
    if (D_8011A282 > 0) {
        var_a0 = 0;
        do {
            if (*(&D_80113ED8 + var_a0) == temp_s5) {
                var_s0 += 1;
            }
            var_s2 += 1;
            var_a0 += 0x58;
        } while (var_s2 < M2C_FIELD(&D_8011A258, s16 *, 0x2A));
    }
    temp_s0 = var_s0 - 1;
    var_s1 = 0x40;
    var_s2_2 = 0;
    D_801210C0 = func_800CEBD4((s32) (temp_s0 + 9) / 9, 1, 0x63);
    temp_v0 = func_800CEBD4(D_801210C8, 0, func_800CEBD4(temp_s0, 0, 0x3E7));
    var_s6 = 0;
    D_801210C8 = temp_v0;
    sp30 = D_80121110 == 0;
    if (D_8011A282 > 0) {
        var_s3 = 0;
        var_s4 = -1;
        do {
            if (*(&D_80113ED8 + var_s3) == temp_s5) {
                var_s4 += 1;
                var_s6 += 1;
                if ((var_s4 >= temp_v0) && (var_s4 < (temp_v0 + 9))) {
                    func_80089430(var_s2_2);
                    if ((sp28 != 0) && ((u8) *(&D_801176A7 + (temp_s5 * 0x578)) >= 5U)) {
                        func_80018C30(1);
                    }
                    var_s0_2 = D_80120E58 + 2;
                    if (var_s6 & 1) {
                        var_s0_2 = D_80120E58 + 0x22;
                    }
                    func_800B005C(&D_80120D84, var_s2_2, 0, var_s0_2, var_s1, 0);
                    if (var_s4 == D_80121134) {
                        func_80084F10(&D_80120D84, var_s0_2, var_s1 - 2, var_s0_2 + 0x20, var_s1 + 0x1A, 0);
                    }
                    if (M2C_FIELD(D_80158864, s8 *, 0x57) == 0) {
                        temp_v0_2 = M2C_FIELD(D_80158864, u8 *, 9);
                        if (((s32) (temp_v0_2 << 0x18) >> 0x19) >= ((s8) temp_v0_2 - M2C_FIELD(D_80158864, s8 *, 0x56))) {
                            func_800E0070(0x29, 0x12, -1, -1);
                        }
                    }
                    if (M2C_FIELD(D_80158864, s8 *, 0x56) < M2C_FIELD(D_80158864, s8 *, 0x57)) {
                        func_800E0070(0x6A, 0x12, -1, -1);
                    }
                    if (sp30 != 0) {
                        sp1A = var_s1 + 6;
                        sp1C = 0x148;
                        sp18 = 0x48;
                        sp1E = var_s1 + 0x12;
                        if (D_80121110 == 0) {
                            D_80121110 = func_80103F70(var_s3 + &D_80113EF2, &sp18, 0x10);
                        } else {
                            func_80104554(D_80121110, var_s3 + &D_80113EF2, &sp18, 0x10);
                        }
                    }
                    temp_a1 = var_s1;
                    var_s1 += 0x10;
                    func_800BCA30(0xA8, temp_a1, 0x80, *(&D_80113F26 + var_s3), (s32) *(&D_80113F27 + var_s3), 0);
                }
            }
            var_s2_2 += 1;
            var_s3 += 0x58;
        } while (var_s2_2 < D_8011A282);
    }
    func_801045F4(D_80121110);
    D_80121136 = var_s6;
}

