#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK DrawSync(M2C_UNK);                          /* extern */
M2C_UNK func_80014340(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_8002FBE8(s16);                         /* extern */
M2C_UNK func_800662B4(M2C_UNK *, s16);              /* extern */
s32 func_800774D4(s32);                             /* extern */
s32 func_8007B3C8(s16);                             /* extern */
s16 func_8007B810(s16, s16);                        /* extern */
s32 func_8007D7DC(s16, M2C_UNK);                    /* extern */
s32 func_8007EC64(s16);                             /* extern */
M2C_UNK func_8008528C(s16 *, M2C_UNK);              /* extern */
M2C_UNK func_80089648(M2C_UNK *, s32, M2C_UNK);     /* extern */
s32 func_80095228(s8);                              /* extern */
u8 *func_800982F4(s16, s16);                        /* extern */
u8 *func_80098324(s16, s16, s32);                   /* extern */
s32 func_80098354(s16, s16);                        /* extern */
s32 func_800983DC(s16, s16);                        /* extern */
s32 func_80098684(s16, s16, s32);                   /* extern */
s32 func_800988E8(s16, s16);                        /* extern */
s32 func_80098BB4(s16, s16);                        /* extern */
M2C_UNK func_80099828(M2C_UNK *, u16 *, u16 *, s16, s32); /* extern */
M2C_UNK func_8009D1AC(M2C_UNK);                     /* extern */
s32 func_8009F8E4();                                /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6B34(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6BDC(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C54(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C7C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6D94(M2C_UNK *, s16, s32);         /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800C6E00(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6E70(M2C_UNK *, u8);               /* extern */
M2C_UNK func_800C704C(M2C_UNK *, s32);              /* extern */
s32 func_800CEBD4(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_800CED94(s16, s16, s16, s16);              /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_800E1EB4(M2C_UNK *);                       /* extern */
M2C_UNK func_800F907C(M2C_UNK *, void *, s16 *, s16 *); /* extern */
M2C_UNK func_800FBA24(M2C_UNK *, M2C_UNK *, M2C_UNK *, s16, s32); /* extern */
M2C_UNK func_80101F5C(s32, M2C_UNK *);              /* extern */
s32 func_80103F70(M2C_UNK *, s16 *, M2C_UNK);       /* extern */
M2C_UNK func_80104554(s32, M2C_UNK *, s16 *, M2C_UNK); /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
M2C_UNK func_80104664(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
extern M2C_UNK D_80011AC4;
extern M2C_UNK D_80011AE4;
extern M2C_UNK D_80011B04;
extern M2C_UNK D_8010C870;
extern M2C_UNK D_8010D27C;
extern M2C_UNK D_8010D280;
extern M2C_UNK D_8010D287;
extern M2C_UNK D_8010D28A;
extern M2C_UNK D_8010D28D;
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6B8;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6BC;
extern M2C_UNK D_8010D6BD;
extern M2C_UNK D_8010D6BE;
extern M2C_UNK D_8010D6BF;
extern M2C_UNK D_8010D6C1;
extern M2C_UNK D_80117694;
extern M2C_UNK D_8011769A;
extern M2C_UNK D_801176A5;
extern M2C_UNK D_801176A6;
extern s16 D_8011A264;
extern M2C_UNK D_8011A268;
extern u8 D_8011A271;
extern u8 D_8011A278;
extern u8 D_8011A5C8;
extern u8 D_8011A5DB;
extern M2C_UNK D_8011A6B0;
extern s32 D_8011ACB4;
extern s32 D_8011ACBC;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_8011E72C;
extern s32 D_8011E748;
extern void *D_8011E754;
extern M2C_UNK D_8011EA6C;
extern M2C_UNK D_80121340;
extern M2C_UNK D_80129958;
extern M2C_UNK D_8012C704;
extern void *D_8012C72C;
extern M2C_UNK D_80130D8C;
extern M2C_UNK D_80130FDC;
extern M2C_UNK D_80137508;
extern s32 D_80158678;
extern u8 D_80158885;
extern s16 D_80158886;
extern s16 D_80158888;
extern s32 D_801589D8;
extern s32 D_801589DC;
extern s32 D_801589E0;
extern s32 D_801589E4;
extern s32 D_801589EC;
extern s32 D_801589F0;
extern s32 D_801589F4;
extern s32 D_801589F8;
extern s32 D_801589FC;
extern s16 D_80158A00;
extern s32 D_80158A04;
extern M2C_UNK D_80158A18;
extern M2C_UNK D_80158A1C;
extern M2C_UNK D_80158A20;
extern M2C_UNK D_80158A28;
extern M2C_UNK D_80158A2C;
extern M2C_UNK D_80158A30;
extern M2C_UNK D_80158A38;
extern M2C_UNK D_80158A40;
extern s16 D_801592E4;

void func_8009D430(void) {
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 sp28;
    s32 sp2C;
    s32 sp30;
    register s32 sp34 __asm__("$20");
    s32 sp38;
    s32 sp3C;
    register s32 sp40 __asm__("$22");
    s32 sp44;
    s32 sp48;
    s32 sp4C;
    s16 sp50;
    s32 sp54;
    s32 sp58;
    s32 sp5C;
    register s32 sp60 __asm__("$17");
    s32 sp64;
    s32 sp68;
    s32 sp6C;
    s16 sp70;
    s32 sp74;
    s16 sp78;
    s16 sp7A;
    s16 sp7C;
    s16 sp7E;
    s16 sp80;
    s16 sp82;
    s16 sp84;
    s16 sp86;
    M2C_UNK sp88;
    M2C_UNK sp90;
    u16 sp98;
    s8 sp9C;
    M2C_UNK *var_a1_4;
    M2C_UNK var_a1;
    M2C_UNK var_a1_2;
    M2C_UNK var_a1_5;
    s16 temp_a0;
    s16 temp_a3;
    s16 temp_s0;
    s16 temp_s0_2;
    s16 temp_s1_2;
    s16 temp_v0_8;
    s16 var_s0;
    s16 var_s1;
    s32 *temp_v1_2;
    s32 temp_s0_10;
    s32 temp_s0_11;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s0_7;
    s32 temp_s0_8;
    s32 temp_s0_9;
    s32 temp_s2;
    s16 temp_s2_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    register s32 temp_v0_7 __asm__("$16");
    s32 temp_v0_9;
    s32 var_a2;
    s32 var_s2;
    s32 var_s4;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    u8 var_v0_5;
    s32 var_v0_6;
    s32 var_v1;
    s8 temp_a0_2;
    s8 var_a1_3;
    u8 temp_s0_12;
    u8 temp_v1;
    u8 var_s0_2;
    void *temp_s1;

    sp18 = M2C_FIELD(&D_80011AC4, s32 *, 0);
    sp1C = M2C_FIELD(&D_80011AC4, s32 *, 4);
    sp20 = M2C_FIELD(&D_80011AC4, s32 *, 8);
    sp24 = M2C_FIELD(&D_80011AC4, s32 *, 0xC);
    sp28 = M2C_FIELD(&D_80011AC4, s32 *, 0x10);
    sp2C = M2C_FIELD(&D_80011AC4, s32 *, 0x14);
    sp30 = M2C_FIELD(&D_80011AC4, s32 *, 0x18);
    sp34 = M2C_FIELD(&D_80011AC4, s32 *, 0x1C);
    sp38 = M2C_FIELD(&D_80011AE4, s32 *, 0);
    sp3C = M2C_FIELD(&D_80011AE4, s32 *, 4);
    sp40 = M2C_FIELD(&D_80011AE4, s32 *, 8);
    sp44 = M2C_FIELD(&D_80011AE4, s32 *, 0xC);
    sp48 = M2C_FIELD(&D_80011AE4, s32 *, 0x10);
    sp4C = M2C_FIELD(&D_80011AE4, s32 *, 0x14);
    sp50 = M2C_FIELD(&D_80011AE4, s32 *, 0x18);
    sp54 = M2C_FIELD(&D_80011AE4, s32 *, 0x1C);
    sp58 = M2C_FIELD(&D_80011B04, s32 *, 0);
    sp5C = M2C_FIELD(&D_80011B04, s32 *, 4);
    sp60 = M2C_FIELD(&D_80011B04, s32 *, 8);
    sp64 = M2C_FIELD(&D_80011B04, s32 *, 0xC);
    sp68 = M2C_FIELD(&D_80011B04, s32 *, 0x10);
    sp6C = M2C_FIELD(&D_80011B04, s32 *, 0x14);
    sp70 = M2C_FIELD(&D_80011B04, s32 *, 0x18);
    sp74 = M2C_FIELD(&D_80011B04, s32 *, 0x1C);
    if (D_8011E748 != 0) {
        temp_s1 = &D_8011E72C + 0x2C;
        func_80101F5C(M2C_FIELD(M2C_FIELD(&D_8011E72C, void **, 0x38), s32 *, 4), &D_80011B04);
        sp78 = 0;
        sp7A = 0;
        sp7C = 0x140;
        sp7E = 0xF0;
        sp80 = 0;
        sp82 = 8;
        sp84 = 0x140;
        sp86 = 0xF8;
        M2C_FIELD(D_8011E754, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK), 0x1C)(M2C_FIELD(D_8011E754, s16 *, 0x18) + &D_8011E72C, 0, 0, 0);
        func_800F907C(&D_8011E72C, temp_s1, &sp78, &sp80);
        M2C_FIELD(D_8011E754, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK), 0x1C)(M2C_FIELD(D_8011E754, s16 *, 0x18) + &D_8011E72C, 0x80, 0x80, 0x80);
        func_800F907C(&D_8011E72C, temp_s1, &sp78, &sp78);
        if (D_801589FC >= 0) {
            func_800FBA24(&sp88, &D_80129958, &D_8011EA6C, (s16) D_801589FC, (s32) D_80158A00);
            if (func_8009F8E4() != 0) {
                temp_s0 = M2C_FIELD(&D_8011A268, s16 *, 0);
                temp_v0 = temp_s0 * 0x1A;
                if (((s32) D_8011A5DB < func_800CED94(D_80158886, D_80158888, *(&D_8010D6B4 + temp_v0), *(&D_8010D6B6 + temp_v0))) || (func_800983DC(D_80158886, D_80158888) != 0) || ((temp_v0_2 = func_800988E8(D_80158886, D_80158888), (temp_v0_2 >= 0)) && (temp_v0_2 != *(&D_8010D6BB + (temp_s0 * 0x1A))))) {
                    M2C_FIELD(D_8012C72C, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK), 0x1C)(M2C_FIELD(D_8012C72C, s16 *, 0x18) + &D_8012C704, 0x40, 0x40, 0x40);
                }
                func_800FBA24(&sp90, &D_8012C704, &D_8011EA6C, (s16) D_801589FC, (s32) (s16) ((u16) D_80158A00 - 8));
                DrawSync(0);
                M2C_FIELD(D_8012C72C, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK), 0x1C)(M2C_FIELD(D_8012C72C, s16 *, 0x18) + &D_8012C704, 0x80, 0x80, 0x80);
            }
        }
        temp_s0_2 = M2C_FIELD(&D_8011A268, s16 *, 0);
        if (((D_801589DC != temp_s0_2) | (D_801589E0 != M2C_FIELD(&D_8011A268, s16 *, -4))) != 0) {
            temp_v1 = *(&D_8010D6BF + (temp_s0_2 * 0x1A));
            if (temp_v1 < 8U) {
                D_801589D8 = (s32) (s8) temp_v1;
            }
            D_801589DC = (s32) M2C_FIELD(&D_8011A268, s16 *, 0);
            D_801589E0 = (s32) M2C_FIELD(&D_8011A268, s16 *, -4);
            if (D_801589F0 != 0) {
                func_80104794(D_801589F0);
                D_801589F0 = 0;
            }
            if (D_801589F4 != 0) {
                func_80104794(D_801589F4);
                D_801589F4 = 0;
            }
        }
        if ((D_8011ACBC == 1) && (M2C_FIELD(&D_8011A268, s16 *, 0) >= 0) && (D_80158885 != 0) && (D_80158678 != 0)) {
            temp_v0_3 = temp_s0_2 * 0x1A;
            temp_a3 = *(&D_8010D6B4 + temp_v0_3);
            temp_a0 = *(&D_8010D6B6 + temp_v0_3);
            if (((u32) ~temp_a3 >> 0x1F) & ((u32) ~temp_a0 >> 0x1F)) {
                func_80099828(&D_8011E72C, &sp98, &sp9C, temp_a3, (s32) temp_a0);
                temp_v1_2 = &(&sp18)[D_801589D8];
                func_800FBA24(&sp88, (M2C_FIELD(temp_v1_2, s32 *, 0) * 0x94) + &D_80137508, &D_8011EA6C, (s16) (sp98 + (M2C_FIELD(temp_v1_2, u16 *, 0x20) + 8)), (s32) (s16) (sp9C + (M2C_FIELD(temp_v1_2, u16 *, 0x40) - 4)));
            }
        }
        if (D_801589E4 != 0) {
            sp78 = 8;
            sp7A = 8;
            sp7C = 0x138;
            sp7E = 0x34;
            func_8008528C(&sp78, 1);
            if (D_801589F0 == 0) {
                if (D_801589F8 != 0) {
                    func_80104794(D_801589F8);
                }
                func_800C6B2C(&D_80121340);
                func_800662B4(&D_80121340, D_8011A264);
                sp78 = 0x14;
                sp7A = 0x18;
                sp7C = 0x140;
                sp7E = 0x24;
                D_801589F8 = func_80103F70(&D_80121340, &sp78, 0x10);
                func_800C6B2C(&D_80121340);
                func_800C6E70(&D_80121340, *(&D_801176A6 + (D_8011ACB4 * 0x578)));
                func_800E1E64(&D_80121340, &D_80158A18);
                func_800C6E70(&D_80121340, *(&D_801176A5 + (D_8011ACB4 * 0x578)));
                func_800E1E64(&D_80121340, &D_80158A18);
                temp_v0_4 = D_8011ACB4 * 0x578;
                func_800C6E70(&D_80121340, 0xA - (*(&D_801176A5 + temp_v0_4) + *(&D_801176A6 + temp_v0_4)));
                sp78 = 0x4A;
                sp7A = 0x18;
                sp7C = 0x140;
                sp7E = 0x24;
                D_801589F0 = func_80103F70(&D_80121340, &sp78, 0x10);
                func_800C6B2C(&D_80121340);
                func_80089648(&D_80121340, D_8011ACB4, -1);
                func_800C6DCC(&D_80121340, 0x1E);
                sp78 = 0xCE - (func_800E1EB4(&D_80121340) * 6);
                sp7A = 0x18;
                sp7C = 0x140;
                sp7E = 0x24;
                func_80104554(D_801589F0, &D_80121340, &sp78, 0x10);
                func_800C6B2C(&D_80121340);
                func_800C704C(&D_80121340, *(&D_80117694 + (D_8011ACB4 * 0x578)));
                sp78 = 0x114 - (func_800E1EB4(&D_80121340) * 6);
                sp7A = 0x18;
                sp7C = 0x140;
                sp7E = 0x24;
                func_80104554(D_801589F0, &D_80121340, &sp78, 0x10);
            }
            if (D_801592E4 != 0x80) {
                func_80104664(D_801589F0, -1, -1);
                func_80104664(D_801589F8, -1, -1);
            }
            func_801045F4(D_801589F0);
            if (!(D_80158A04 & 1)) {
                func_801045F4(D_801589F8);
            }
            temp_v0_5 = D_80158A04 + 1;
            if (D_80158A04 != 0) {
                D_80158A04 = temp_v0_5;
                if (temp_v0_5 >= 3) {
                    D_80158A04 = 1;
                }
            }
            func_800FBA24(&sp88, (func_800CEBD4((s32) (*(&D_8011769A + (D_8011ACB4 * 0x578)) * 4) / func_800774D4(D_8011ACB4), 0, 3) * 0x94) + &D_80130D8C, &D_8011EA6C, 0x116, 0x19);
            temp_v0_6 = D_8011A278 << 0x18;
            if (temp_v0_6 != 0) {
                func_800FBA24(&sp90, (func_800CEBD4(temp_v0_6 >> 0x1A, 0, 3) * 0x94) + &D_80130FDC, &D_8011EA6C, 0x120, 0x1B);
            }
        } else if (D_801589F0 != 0) {
            func_80104794(D_801589F0);
            D_801589F0 = 0;
        }
        if (D_801589EC != 0) {
            sp78 = 0xB0;
            sp7A = 0x84;
            sp7C = 0x134;
            sp7E = 0xEC;
            func_8008528C(&sp78, 1);
            if (D_801589F4 == 0) {
                if ((D_8011ACBC == 1) && (M2C_FIELD(&D_8011A268, s16 *, 0) >= 0) && (D_80158885 != 0)) {
                    temp_v0_7 = M2C_FIELD(&D_8011A268, s16 *, 0) * 0x1A;
                    var_s1 = *(&D_8010D6B4 + temp_v0_7);
                    var_s0 = *(&D_8010D6B6 + temp_v0_7);
                } else {
                    var_s1 = D_80158886;
                    var_s0 = D_80158888;
                }
                var_s2 = 0;
                func_800C6B2C(&D_80121340);
                var_v1 = 0;
                if ((var_s0 >= 0) && (var_s0 < D_8011C30A) && (var_s1 >= 0)) {
                    var_v1 = var_s1 < D_8011C308;
                }
                if ((var_v1 == 0) || ((D_8011A271 == 0) && (func_80098684(var_s1, var_s0, D_8011ACB4) == 0))) {
                    var_s2 = 1;
                }
                if (var_s2 != 0) {
                    func_800C6DCC(&D_80121340, 0xF5);
                    func_800E1E64(&D_80121340, &D_80158A1C);
                } else {
                    temp_s2 = func_80098354(var_s1, var_s0) & 0xFF;
                    if (*func_800982F4(var_s1, var_s0) & 0x80) {
                        func_800C6DCC(&D_80121340, 0x12);
                    } else {
                        func_800C6D94(&D_80121340, *(&D_8010C870 + (temp_s2 * 0x14)));
                    }
                    if (func_80098BB4(var_s1, var_s0) != 0) {
                        func_800C6B34(&D_80121340);
                        func_800C6DCC(&D_80121340, 0x1D);
                    }
                    if ((D_8011A271 != 0) || (D_8011ACB4 == 0)) {
                        var_s0_2 = M2C_FIELD(func_800982F4(var_s1, var_s0), u8 *, 1);
                        var_v0 = var_s0_2 & 0x80;
                    } else {
                        var_s0_2 = *func_80098324(var_s1, var_s0, D_8011ACB4);
                        var_v0 = var_s0_2 & 0x80;
                    }
                    if (var_v0 != 0) {
                        func_800C6B34(&D_80121340);
                        var_a1 = 0x2F;
                        goto block_78;
                    }
                    if (var_s0_2 & 0x1C) {
                        if (var_s0_2 & 0x20) {
                            func_800C6B34(&D_80121340);
                            var_a1_2 = 0x13;
                            goto block_71;
                        }
                        var_v0_2 = var_s0_2 & 0xC;
                        if (var_s0_2 & 0x10) {
                            func_800C6B34(&D_80121340);
                            var_a1_2 = 0x14;
block_71:
                            func_800C6DCC(&D_80121340, var_a1_2);
                            var_v0_2 = var_s0_2 & 0xC;
                        }
                        var_v0_3 = var_s0_2 & 0x40;
                        if (var_v0_2 != 0) {
                            func_800C6B34(&D_80121340);
                            if (var_s0_2 & 8) {
                                var_a1 = 0x15;
                                if (var_s0_2 & 4) {

                                } else {
                                    var_a1 = 0x16;
                                }
                            } else {
                                var_a1 = 0x17;
                            }
block_78:
                            func_800C6DCC(&D_80121340, var_a1);
                            goto block_79;
                        }
                    } else {
block_79:
                        var_v0_3 = var_s0_2 & 0x40;
                    }
                    if (var_v0_3 != 0) {
                        func_800C6B34(&D_80121340);
                        if (var_s0_2 & 2) {
                            func_800E1E64(&D_80121340, &D_80158A20);
                        } else {
                            func_800C6DCC(&D_80121340, 0x2E);
                        }
                    }
                    func_800E1E64(&D_80121340, &D_80158A1C);
                    if ((D_8011ACBC == 1) && (M2C_FIELD(&D_8011A268, s16 *, 0) >= 0)) {
                        temp_s1_2 = M2C_FIELD(&D_8011A268, s16 *, 0);
                        if (D_80158885 != 0) {
                            temp_s0_3 = temp_s1_2 * 0x1A;
                            var_s4 = func_8007D7DC(func_8007B810(*(&D_8010D6B4 + temp_s0_3), *(&D_8010D6B6 + temp_s0_3)), 2);
                            func_800E1E64(&D_80121340, &D_80158A28);
                            func_800C6E70(&D_80121340, *(&D_8010D28A + (*(&D_8010D6BA + temp_s0_3) * 0x14)) - *(&D_8010D6BE + temp_s0_3));
                            func_800E1E64(&D_80121340, &D_80158A2C);
                            func_800C6E70(&D_80121340, (u8) *(&D_8010D28A + (*(&D_8010D6BA + temp_s0_3) * 0x14)));
                            if (*(&D_8010D28D + (*(&D_8010D6BA + temp_s0_3) * 0x14)) > 0) {
                                func_800E1E64(&D_80121340, &D_80158A30);
                                func_800C6E70(&D_80121340, *(&D_8010D28D + (*(&D_8010D6BA + temp_s0_3) * 0x14)) - func_8007D7DC(temp_s1_2, 6));
                                func_800E1E64(&D_80121340, &D_80158A2C);
                                var_a1_3 = *(&D_8010D28D + (*(&D_8010D6BA + temp_s0_3) * 0x14));
                                goto block_91;
                            }
                            if (*(&D_8010D280 + (*(&D_8010D6BA + (temp_s1_2 * 0x1A)) * 0x14)) & 0x80) {
                                func_800E1E64(&D_80121340, &D_80158A30);
                                temp_s0_4 = func_8007D7DC(temp_s1_2, 2);
                                var_a1_3 = temp_s0_4 - func_8007D7DC(temp_s1_2, 5);
block_91:
                                func_800C6E70(&D_80121340, (u8) var_a1_3);
                            }
                            func_800E1E64(&D_80121340, &D_80158A1C);
                            temp_s0_5 = func_8007B3C8(temp_s1_2) - *(&D_8010D6BC + (temp_s1_2 * 0x1A));
                            temp_s0_6 = temp_s0_5 / (s32) D_8011A5C8;
                            temp_s2_2 = temp_s0_5 % (s32) D_8011A5C8;
                            func_800C6DCC(&D_80121340, 0xC);
                            func_800C6BDC(&D_80121340);
                            func_800C6E70(&D_80121340, (u8) temp_s0_6);
                            var_v0_4 = temp_s1_2 * 2;
                            if (temp_s2_2 != 0) {
                                func_800C6B34(&D_80121340);
                                func_800C6E70(&D_80121340, (u8) temp_s2_2);
                                func_800E1E64(&D_80121340, &D_80158A2C);
                                func_800C6E70(&D_80121340, D_8011A5C8);
                                var_v0_4 = temp_s1_2 * 2;
                            }
                            temp_s0_7 = (((var_v0_4 + temp_s1_2) * 4) + temp_s1_2) * 2;
                            if (*(&D_8010D287 + (*(&D_8010D6BA + temp_s0_7) * 0x14)) > 0) {
                                func_800C6B34(&D_80121340);
                                func_800C6C54(&D_80121340);
                                func_800C6E70(&D_80121340, (u8) ((s32) (((*(&D_8010D287 + (*(&D_8010D6BA + temp_s0_7) * 0x14)) - *(&D_8010D6C1 + temp_s0_7)) * func_8007B3C8(temp_s1_2)) - *(&D_8010D6BC + temp_s0_7)) / (s32) D_8011A5C8));
                                func_800C6C7C(&D_80121340);
                            }
                            func_800E1E64(&D_80121340, &D_80158A1C);
                            func_800C6E00(&D_80121340, func_8007EC64(temp_s1_2));
                            func_800E1E64(&D_80121340, &D_80158A1C);
                            var_v0_5 = temp_s1_2 * 2;
                            if (*(&D_8010D6B8 + (temp_s1_2 * 0x1A)) & 0x8000) {
                                func_800C6DCC(&D_80121340, 0x5C);
                                func_800C6B34(&D_80121340);
                                var_v0_5 = temp_s1_2 * 2;
                            }
                            temp_s0_8 = (((var_v0_5 + temp_s1_2) * 4) + temp_s1_2) * 2;
                            func_800C6D94(&D_80121340, (s16) *(&D_8010D27C + (*(&D_8010D6BA + temp_s0_8) * 0x14)));
                            if (*(&D_8010D28E + (*(&D_8010D6BA + temp_s0_8) * 0x14)) == 7) {
                                func_800C6BDC(&D_80121340);
                                if (*(&D_8010D6C1 + temp_s0_8) < 0) {
                                    func_800C6DCC(&D_80121340, 0x40);
                                    var_v0_6 = var_s4 < 2;
                                } else {
                                    func_800C6D94(&D_80121340, (s16) *(&D_8011A6B0 + (*(&D_8010D6C1 + (temp_s1_2 * 0x1A)) * 4)));
                                    var_v0_6 = var_s4 < 2;
                                }
                            } else {
                                var_v0_6 = var_s4 < 2;
                                if (*(&D_8010D6B8 + (temp_s1_2 * 0x1A)) & 0x2000) {
                                    func_800C6B34(&D_80121340);
                                    var_a1_4 = "(Veteran)";
                                    goto block_123;
                                }
                            }
                            goto block_124;
                        }
                    }
                    temp_v0_8 = func_8007B810(D_80158886, D_80158888);
                    var_s4 = func_8007D7DC(temp_v0_8, 2);
                    if (temp_v0_8 >= 0) {
                        temp_v0_9 = temp_v0_8 * 0x1A;
                        temp_a0_2 = *(&D_8010D6BB + temp_v0_9);
                        var_a2 = 0;
                        if ((temp_a0_2 == D_8011ACB4) || (var_a2 = 1, ((((s32) *(&D_8010D6BD + temp_v0_9) >> D_8011ACB4) & 1) != 0)) || (temp_a0_2 == (u8) D_8011ACB4)) {
                            if (var_a2 != 0) {
                                temp_s0_9 = temp_v0_8 * 0x1A;
                                func_800C6D94(&D_80121340, (s16) *(&D_8010D27C + (*(&D_8010D6BA + temp_s0_9) * 0x14)), var_a2);
                                if (*(&D_8010D6B8 + temp_s0_9) & 0x2000) {
                                    func_800C6B34(&D_80121340);
                                    func_800E1E64(&D_80121340, "(Veteran)");
                                }
                                func_800E1E64(&D_80121340, &D_80158A1C);
                                temp_s0_10 = temp_v0_8 * 0x1A;
                                func_800C6E00(&D_80121340, func_80095228(*(&D_8010D6BB + temp_s0_10)));
                                if (*(&D_8010D6B8 + temp_s0_10) & 0x8000) {
                                    func_800C6DCC(&D_80121340, 0x5C);
                                    func_800C6B34(&D_80121340);
                                }
                                var_a1_4 = &D_80158A40;
                            } else {
                                temp_s0_11 = temp_v0_8 * 0x1A;
                                func_800C6D94(&D_80121340, (s16) *(&D_8010D27C + (*(&D_8010D6BA + temp_s0_11) * 0x14)), var_a2);
                                if (*(&D_8010D28E + (*(&D_8010D6BA + temp_s0_11) * 0x14)) == 7) {
                                    func_800C6BDC(&D_80121340);
                                    if (*(&D_8010D6C1 + temp_s0_11) < 0) {
                                        func_800C6DCC(&D_80121340, 0x40);
                                    } else {
                                        func_800C6D94(&D_80121340, (s16) *(&D_8011A6B0 + (*(&D_8010D6C1 + (temp_v0_8 * 0x1A)) * 4)));
                                    }
                                } else if (*(&D_8010D6B8 + (temp_v0_8 * 0x1A)) & 0x2000) {
                                    func_800C6B34(&D_80121340);
                                    func_800E1E64(&D_80121340, "(Veteran)");
                                }
                                func_800E1E64(&D_80121340, &D_80158A1C);
                                func_800C6E00(&D_80121340, func_8007EC64(temp_v0_8));
                                func_800E1E64(&D_80121340, &D_80158A1C);
                                if ((func_8007B3C8(temp_v0_8) - *(&D_8010D6BC + (temp_v0_8 * 0x1A))) > 0) {
                                    func_8002FBE8(temp_v0_8);
                                    var_a1_4 = &D_80158A1C;
                                } else {
                                    var_a1_4 = "Unit Moved Already\n";
                                }
                            }
block_123:
                            func_800E1E64(&D_80121340, var_a1_4);
                            var_v0_6 = var_s4 < 2;
block_124:
                            if (var_v0_6 == 0) {
                                temp_s0_12 = var_s4 - 1;
                                func_800E1E64(&D_80121340, &D_80158A38);
                                func_800C6E70(&D_80121340, temp_s0_12);
                                func_800C6B34(&D_80121340);
                                var_a1_5 = 0x7C;
                                if (temp_s0_12 != 1) {
                                    var_a1_5 = 0x19;
                                }
                                func_800C6DCC(&D_80121340, var_a1_5);
                            }
                        }
                    }
                }
                sp78 = 0xB6;
                sp7A = 0x94;
                sp7C = 0x12E;
                sp7E = 0xE0;
                func_80014340(&D_80121340, 0x78);
                D_801589F4 = func_80103F70(&D_80121340, &sp78, 0x10);
            }
            if (D_801592E4 != 0x80) {
                func_80104664(D_801589F4, -1, -1);
            }
            func_801045F4(D_801589F4);
        } else if (D_801589F4 != 0) {
            func_80104794(D_801589F4);
            D_801589F4 = 0;
        }
        func_8009D1AC(0);
    }
    if (D_801592E4 < 0x10) {
        if (D_801589F8 != 0) {
            func_80104794(D_801589F8);
            D_801589F8 = 0;
        }
        if (D_801589F0 != 0) {
            func_80104794(D_801589F0);
            D_801589F0 = 0;
        }
        if (D_801589F4 != 0) {
            func_80104794(D_801589F4);
            D_801589F4 = 0;
        }
    }
}

