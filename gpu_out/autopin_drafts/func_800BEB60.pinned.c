#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8004A1A4(s32, s32);                    /* extern */
s32 func_80072A28(s32, s32);                        /* extern */
M2C_UNK func_8008528C(s16 *, M2C_UNK);              /* extern */
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
M2C_UNK func_8008C68C(M2C_UNK *, s32);              /* extern */
M2C_UNK func_80092770(s32 *);                       /* extern */
M2C_UNK *func_80094FE0(s32);                        /* extern */
M2C_UNK *func_80095174(s32);                        /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6B34(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6B5C(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800C6BDC(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6D94(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800C6E70(M2C_UNK *, s16);              /* extern */
M2C_UNK func_800C704C(M2C_UNK *, s32);              /* extern */
M2C_UNK *func_800CEA98(s32);                        /* extern */
s32 func_800DD82C(s32);                             /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_800E1EB4(M2C_UNK *, M2C_UNK *);            /* extern */
M2C_UNK func_800F907C(s32 *, s32 *, s16 *, s16 *);  /* extern */
M2C_UNK func_80101DE4(M2C_UNK);                     /* extern */
M2C_UNK func_80101F5C(s32);                         /* extern */
s32 func_80103F70(M2C_UNK *, s16 *, M2C_UNK);       /* extern */
M2C_UNK func_80104554(s32, M2C_UNK *, s16 *, M2C_UNK); /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32);         /* extern */
extern M2C_UNK D_80012410;
extern M2C_UNK D_80012420;
extern M2C_UNK D_80012430;
extern M2C_UNK D_80012440;
extern M2C_UNK D_80012450;
extern M2C_UNK D_80012460;
extern M2C_UNK D_80012470;
extern M2C_UNK D_8010C2A0;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80116AD0;
extern M2C_UNK D_80116AD1;
extern M2C_UNK D_80116AD2;
extern M2C_UNK D_80117694;
extern M2C_UNK D_80117698;
extern M2C_UNK D_8011769C;
extern M2C_UNK D_801176A7;
extern M2C_UNK D_801176B4;
extern M2C_UNK D_801176F8;
extern u8 D_8011A272;
extern s16 D_8011A282;
extern M2C_UNK D_8011A65C;
extern M2C_UNK D_8011A708;
extern void *D_80120DBC;
extern s32 D_801210C4;
extern s32 D_80121104;
extern M2C_UNK D_8012110C;
extern s32 D_80121110;
extern M2C_UNK D_80121340;
extern s32 D_80158654;
extern M2C_UNK D_80158FFC;
extern M2C_UNK D_80159004;

void func_800BEB60(void) {
    M2C_UNK sp10;
    s16 sp60;
    s16 sp62;
    s16 sp64;
    s16 sp66;
    s16 sp68;
    s16 sp6A;
    s16 sp6C;
    s16 sp6E;
    M2C_UNK sp70;
    M2C_UNK spC0;
    s32 sp110;
    s32 sp118;
    s32 sp120;
    M2C_UNK *var_a0;
    M2C_UNK *var_a1_2;
    M2C_UNK var_a1;
    s16 temp_v0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s4;
    register s32 temp_s5 __asm__("$21");
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_fp;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_s3;
    s8 var_v0;
    s8 var_v0_2;
    s8 var_v0_3;
    register M2C_UNK var_s0 __asm__("$16");

    temp_s4 = D_801210C4;
    temp_s5 = D_80121104;
    func_80092770(&D_801210C4 - 0x340);
    func_80101DE4(1);
    func_80101F5C(M2C_FIELD(D_80120DBC, s32 *, 4));
    sp64 = 0x140;
    sp60 = 0;
    sp62 = 0;
    sp66 = 0xF0;
    func_8008528C(&sp60, 0);
    sp6E = 0xD0;
    sp68 = 6;
    sp6A = 0;
    sp6C = 0x13A;
    sp60 = 6;
    sp62 = 0x10;
    sp64 = 0x13A;
    sp66 = 0xE0;
    func_800F907C(&D_801210C4 - 0x118, &D_801210C4 - 0x314, &sp68, &sp60);
    if (M2C_FIELD(&D_8012110C, s32 *, 0) == 0) {
        func_800C6B2C(&D_80121340);
        func_800E1E64(&D_80121340, func_80095174(temp_s5));
        sp60 = 0x10;
        sp62 = 0x10;
        sp64 = 0x98;
        sp66 = 0x20;
        M2C_FIELD(&D_8012110C, s32 *, 0) = func_80103F70(&D_80121340, &sp60, 0x10);
        func_800C6B2C(&D_80121340);
        func_800E1E64(&D_80121340, func_80094FE0(temp_s5));
        sp60 = 0xA8;
        sp62 = 0x10;
        sp64 = 0x128;
        sp66 = 0x20;
        func_80104554(M2C_FIELD(&D_8012110C, s32 *, 0), &D_80121340, &sp60, 0x10);
        func_800C6B2C(&D_80121340);
        func_8004A1A4(temp_s4, temp_s5);
        func_800C6D94(&D_80121340, *(&D_8011A708 + (func_800DD82C(D_80158654) * 4)));
        sp60 = 0x10;
        sp62 = 0x20;
        sp64 = 0x98;
        sp66 = 0x30;
        func_80104554(M2C_FIELD(&D_8012110C, s32 *, 0), &D_80121340, &sp60, 0x10);
        func_800C6B2C(&D_80121340);
        temp_v1 = *((temp_s5 * 4) + ((temp_s4 * 0x578) + &D_801176B4));
        if (temp_v1 & 0x2000) {
            var_a1 = 0x90;
            goto block_9;
        }
        var_a1 = 0x8D;
        if (!(temp_v1 & 8)) {
            if (temp_v1 & 4) {
                var_a1 = 0x8E;
                goto block_9;
            }
            var_a1 = 0x8F;
            if (temp_v1 & 2) {
                goto block_9;
            }
        } else {
block_9:
            func_800C6DCC(&D_80121340, var_a1);
        }
        sp60 = 0xA8;
        sp62 = 0x20;
        sp64 = 0x128;
        sp66 = 0x30;
        func_80104554(M2C_FIELD(&D_8012110C, s32 *, 0), &D_80121340, &sp60, 0x10);
        func_800C6B2C(&D_80121340);
        temp_s1 = *(&D_80117698 + (temp_s5 * 0x578)) * 0x30;
        var_v0 = *(&D_80116AD0 + temp_s1);
        if (var_v0 == 1) {
            func_800C6DCC(&D_80121340, 0x92);
            func_800C6B34(&D_80121340);
            var_v0 = *(&D_80116AD0 + temp_s1);
        }
        if (var_v0 == -1) {
            func_800C6DCC(&D_80121340, 0x93);
            func_800C6B34(&D_80121340);
        }
        var_v0_2 = *(&D_80116AD2 + temp_s1);
        if (var_v0_2 == 1) {
            func_800C6DCC(&D_80121340, 0x96);
            func_800C6B34(&D_80121340);
            var_v0_2 = *(&D_80116AD2 + temp_s1);
        }
        if (var_v0_2 == -1) {
            func_800C6DCC(&D_80121340, 0x97);
            func_800C6B34(&D_80121340);
        }
        var_v0_3 = *(&D_80116AD1 + temp_s1);
        if (var_v0_3 == 1) {
            func_800C6DCC(&D_80121340, 0x94);
            func_800C6B34(&D_80121340);
            var_v0_3 = *(&D_80116AD1 + temp_s1);
        }
        if (var_v0_3 == -1) {
            func_800C6DCC(&D_80121340, 0x95);
            func_800C6B34(&D_80121340);
        }
        sp64 = 0x110;
        sp60 = 0x30;
        sp62 = 0x30;
        sp66 = 0x40;
        func_80104554(M2C_FIELD(&D_8012110C, s32 *, 0), &D_80121340, &sp60, 0x10);
    }
    func_801045F4(M2C_FIELD(&D_8012110C, s32 *, 0));
    if (M2C_FIELD(&D_8012110C, s32 *, 4) == 0) {
        var_s2 = -1;
        func_800C6B2C(&D_80121340);
        func_800C6DCC(&D_80121340, 0x98);
        var_s0 = 0;
        func_800C6BDC(&D_80121340);
        func_800C6D94(&D_80121340, *(&D_8011A65C + (*(&D_801176A7 + (temp_s5 * 0x578)) * 4)));
        sp60 = 0x20;
        sp62 = 0x40;
        sp64 = 0xF0;
        sp66 = 0x50;
        M2C_FIELD(&D_8012110C, s32 *, 4) = func_80103F70(&D_80121340, &sp60, 0x10);
        if (D_8011A282 > 0) {
            var_s1 = 0;
loop_26:
            if ((*(&D_80113ED8 + var_s1) != temp_s5) || (func_80089B20(var_s0, 1) == 0)) {
                var_s0 += 1;
                var_s1 += 0x58;
                if (var_s0 < D_8011A282) {
                    goto loop_26;
                }
            } else {
                var_s2 = var_s0;
            }
        }
        func_800C6B2C(&D_80121340);
        func_800E1E64(&D_80121340, &D_80012410);
        func_800C6BDC(&D_80121340);
        if (var_s2 == -1) {
            func_800E1E64(&D_80121340, &D_80158FFC);
        } else {
            func_8008C68C(&D_80121340, var_s2);
        }
        sp60 = 0x20;
        sp62 = 0x50;
        sp64 = 0xF0;
        sp66 = 0x60;
        func_80104554(D_80121110, &D_80121340, &sp60, 0x10);
        func_800C6B2C(&D_80121340);
        func_800C6DCC(&D_80121340, 0xEC);
        func_800C6BDC(&D_80121340);
        temp_v0 = *(&D_8011769C + (temp_s5 * 0x578));
        if (temp_v0 >= 0) {
            var_a1_2 = func_800CEA98(*(&D_8010C2A0 + (temp_v0 * 0x10)));
        } else {
            var_a1_2 = &D_80158FFC;
        }
        func_800E1E64(&D_80121340, var_a1_2);
        sp60 = 0x20;
        sp62 = 0x60;
        sp64 = 0xF0;
        sp66 = 0x70;
        func_80104554(D_80121110, &D_80121340, &sp60, 0x10);
        func_800C6B2C(&D_80121340);
        func_800C6DCC(&D_80121340, 0x9A);
        func_800C6BDC(&D_80121340);
        temp_s2 = temp_s5 * 0x578;
        func_800C704C(&D_80121340, *(&D_80117694 + temp_s2));
        sp62 = 0x70;
        sp60 = 0x20;
        sp64 = 0xF0;
        sp66 = 0x80;
        func_80104554(D_80121110, &D_80121340, &sp60, 0x10);
        var_fp = 0;
        if ((u8) D_8011A272 < 2U) {
            func_800C6B2C(&D_80121340);
            func_800C6DCC(&D_80121340, 0x9B);
            func_800E1E64(&D_80121340, &D_80159004);
            func_800C6BDC(&D_80121340);
            func_800C6B34(&D_80121340);
            func_800C6E70(&D_80121340, *(&D_801176F8 + temp_s2));
            func_800C6B34(&D_80121340);
            func_800C6DCC(&D_80121340, 0x19);
            sp60 = 0x20;
            sp62 = 0x80;
            sp64 = 0xF0;
            sp66 = 0x90;
            func_80104554(D_80121110, &D_80121340, &sp60, 0x10);
            var_fp = 0;
        }
        sp120 = 0;
        sp118 = 0;
        sp110 = 0;
        func_800C6B2C(&D_80121340);
        func_800E1E64(&D_80121340, &D_80012420);
        func_800C6BDC(&D_80121340);
        func_800C6B2C(&sp70);
        func_800E1E64(&sp70, &D_80012430);
        func_800C6BDC(&sp70);
        func_800C6B2C(&spC0);
        func_800E1E64(&spC0, &D_80012440);
        func_800C6BDC(&spC0);
        func_800C6B2C(&sp10);
        func_800E1E64(&sp10, &D_80012450);
        func_800C6BDC(&sp10);
        var_s3 = 1;
loop_38:
        if (var_s3 < 8) {
            if ((var_s3 != temp_s5) && (temp_v1_2 = *((var_s3 * 4) + ((temp_s5 * 0x578) + &D_801176B4)), ((temp_v1_2 & 1) != 0))) {
                if (temp_v1_2 & 0x2000) {
                    temp_s0 = func_800E1EB4(&sp10, &sp70);
                    if ((u32) (temp_s0 + func_800E1EB4(func_80095174(var_s3))) < 0x24U) {
                        func_800E1E64(&sp10, func_80095174(var_s3));
                        var_a0 = &sp10;
                        goto block_56;
                    }
                    sp120 += 1;
                    goto block_58;
                }
                if (temp_v1_2 & 8) {
                    temp_s0_2 = func_800E1EB4(&sp70, &sp70);
                    if ((u32) (temp_s0_2 + func_800E1EB4(func_80095174(var_s3))) < 0x24U) {
                        func_800E1E64(&sp70, func_80095174(var_s3));
                        var_a0 = &sp70;
                        goto block_56;
                    }
                    var_fp += 1;
                    goto block_58;
                }
                if (temp_v1_2 & 4) {
                    temp_s0_3 = func_800E1EB4(&D_80121340, &sp70);
                    if ((u32) (temp_s0_3 + func_800E1EB4(func_80095174(var_s3))) < 0x24U) {
                        func_800E1E64(&D_80121340, func_80095174(var_s3));
                        var_a0 = &D_80121340;
                        goto block_56;
                    }
                    sp110 += 1;
                    goto block_58;
                }
                if (temp_v1_2 & 2) {
                    temp_s0_4 = func_800E1EB4(&spC0, &sp70);
                    if ((u32) (temp_s0_4 + func_800E1EB4(func_80095174(var_s3))) < 0x24U) {
                        func_800E1E64(&spC0, func_80095174(var_s3));
                        var_a0 = &spC0;
block_56:
                        func_800C6B5C(var_a0, 1);
                        var_s3 += 1;
                    } else {
                        sp118 += 1;
                        goto block_58;
                    }
                } else {
                    goto block_58;
                }
            } else {
block_58:
                var_s3 += 1;
            }
            goto loop_38;
        }
        sp60 = 0x20;
        sp62 = 0x90;
        sp64 = 0xF0;
        sp66 = 0xA0;
        func_80104554(D_80121110, &sp70, &sp60, 0x10);
        sp60 = 0x20;
        sp62 = 0xA0;
        sp64 = 0xF0;
        sp66 = 0xB0;
        func_80104554(D_80121110, &D_80121340, &sp60, 0x10);
        sp60 = 0x20;
        sp62 = 0xB0;
        sp64 = 0xF0;
        sp66 = 0xC0;
        func_80104554(D_80121110, &spC0, &sp60, 0x10);
        sp64 = 0xF0;
        sp60 = 0x20;
        sp62 = 0xC0;
        sp66 = 0xD0;
        func_80104554(D_80121110, &sp10, &sp60, 0x10);
        if (var_fp > 0) {
            sprintf(&D_80121340, &D_80012460, var_fp);
            sp60 = 0x100;
            sp62 = 0x90;
            sp64 = 0x130;
            sp66 = 0xA0;
            func_80104554(D_80121110, &D_80121340, &sp60, 0x10);
        }
        if (sp110 > 0) {
            sprintf(&D_80121340, &D_80012460, sp110);
            sp60 = 0x100;
            sp62 = 0xA0;
            sp64 = 0x130;
            sp66 = 0xB0;
            func_80104554(D_80121110, &D_80121340, &sp60, 0x10);
        }
        if (sp118 > 0) {
            sprintf(&D_80121340, &D_80012460, sp118);
            sp60 = 0x100;
            sp62 = 0xB0;
            sp64 = 0x130;
            sp66 = 0xC0;
            func_80104554(D_80121110, &D_80121340, &sp60, 0x10);
        }
        var_s1_2 = 0;
        if (sp120 > 0) {
            sprintf(&D_80121340, &D_80012460, sp120);
            sp60 = 0x100;
            sp62 = 0xC0;
            sp64 = 0x130;
            sp66 = 0xD0;
            func_80104554(D_80121110, &D_80121340, &sp60, 0x10);
            var_s1_2 = 0;
        }
        var_s0_2 = 0;
        do {
            if (func_80072A28(temp_s5, var_s0_2) != 0) {
                var_s1_2 += 1;
            }
            var_s0_2 += 1;
        } while (var_s0_2 < 0x5D);
        sprintf(&D_80121340, &D_80012470, var_s1_2);
        sp60 = 0x20;
        sp62 = 0xD0;
        sp64 = 0xF0;
        sp66 = 0xE0;
        func_80104554(D_80121110, &D_80121340, &sp60, 0x10);
    }
    func_801045F4(D_80121110);
}

