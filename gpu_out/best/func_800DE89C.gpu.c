#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800662B4(M2C_UNK *, s16);              /* extern */
M2C_UNK func_800919A4(M2C_UNK *, u16 *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK *func_80094FE0(s32);                        /* extern */
M2C_UNK *func_80095228(s32);                        /* extern */
M2C_UNK func_800A83A4();                            /* extern */
s32 func_800A83F0(s32, s32);                        /* extern */
s8 *func_800A8560();                                /* extern */
M2C_UNK func_800AB0CC(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6E70(M2C_UNK *, s16);              /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800F5208(u16 *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_800F7414(M2C_UNK *);                   /* extern */
M2C_UNK func_800F7A0C(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800F8268(M2C_UNK *);                   /* extern */
M2C_UNK func_800F8530(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800F8D10(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800F8FB4(M2C_UNK *, M2C_UNK *, u16 *, u16 *); /* extern */
M2C_UNK func_800F9DE8(M2C_UNK *, M2C_UNK *, u16 *, M2C_UNK); /* extern */
M2C_UNK func_800FA550(M2C_UNK);                     /* extern */
M2C_UNK func_800FA7BC(M2C_UNK *);                   /* extern */
M2C_UNK func_800FA7D4(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_800FABA4(M2C_UNK *);                       /* extern */
M2C_UNK func_800FABBC(M2C_UNK *);                   /* extern */
M2C_UNK func_800FABE0(M2C_UNK *);                   /* extern */
M2C_UNK func_80104AFC();                            /* extern */
M2C_UNK func_80106C88(M2C_UNK *);                   /* extern */
M2C_UNK func_80106D3C(s32);                         /* extern */
M2C_UNK func_80106D44(s32);                         /* extern */
extern M2C_UNK D_800138BC;
extern M2C_UNK D_80117A76;
extern M2C_UNK D_80117A78;
extern M2C_UNK D_80117A7A;
extern s32 D_8011ACB4;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_8011FD98;
extern M2C_UNK D_8011FDE8;
extern M2C_UNK D_8011FE38;
extern M2C_UNK D_80121340;
extern M2C_UNK D_801388BC;
extern s32 D_80158840;
extern M2C_UNK *D_80158D40;
extern M2C_UNK D_80159258;
extern M2C_UNK D_8015925C;
extern M2C_UNK D_80159268;

void func_800DE89C(s32 arg0) {
    M2C_UNK sp20;
    M2C_UNK *sp48;
    M2C_UNK sp4C;
    s32 sp5C;
    s32 sp60;
    register s32 sp64 __asm__("$17");
    s8 sp68;
    s32 sp6C;
    s32 sp70;
    s32 sp74;
    s32 sp78;
    s32 sp7C;
    s32 sp80;
    s32 sp84;
    s32 sp88;
    u8 sp8C;
    s32 sp90;
    s32 sp94;
    register s32 sp98 __asm__("$24");
    s32 sp9C;
    s32 spA0;
    s32 spA4;
    register s32 spA8 __asm__("$23");
    s32 spAC;
    s32 spB0;
    s32 spB4;
    s16 spB8;
    s16 spBA;
    s16 spBC;
    s16 spBE;
    s16 spC0;
    s16 spC2;
    s16 spC4;
    s16 spC6;
    s16 spC8;
    s32 spD0;
    s32 spD4;
    s32 spD8;
    s8 spDC;
    s32 spE0;
    M2C_UNK spE8;
    s32 sp170;
    M2C_UNK sp178;
    s32 sp188;
    s32 sp18C;
    s32 sp190;
    s32 sp194;
    s32 sp198;
    s32 sp19C;
    s32 sp1A0;
    s32 sp1A4;
    s32 sp1A8;
    s32 sp1AC;
    s32 sp1B0;
    s32 sp1B4;
    s32 sp1B8;
    s32 sp1BC;
    s32 sp1C0;
    s32 sp1C4;
    s32 sp1C8;
    s32 sp1CC;
    s32 sp1D0;
    s32 sp1D4;
    s32 sp1D8;
    s32 sp1DC;
    s32 sp1E0;
    s16 sp1E4;
    s16 sp1E6;
    s16 sp1E8;
    s16 sp1EA;
    s16 sp1EC;
    s16 sp1EE;
    s16 sp1F0;
    s16 sp1F2;
    register s16 sp1F4 __asm__("$18");
    u16 sp200;
    u16 sp202;
    register u16 sp204 __asm__("$19");
    s16 sp206;
    M2C_UNK sp208;
    M2C_UNK sp238;
    s32 temp_s0;
    u16 var_s1;
    s32 var_v0;

    func_800F8268(&sp20);
    func_800FA7BC(&sp4C);
    sp5C = 0;
    sp60 = 0;
    sp64 = 0;
    sp68 = 0;
    sp6C = 0;
    sp70 = 0;
    sp74 = 0;
    sp78 = 0;
    sp7C = 0;
    sp80 = 0;
    sp84 = 0;
    sp88 = 0;
    sp8C = 0;
    sp90 = 0;
    sp94 = 0;
    sp98 = 0;
    sp9C = 0;
    spA0 = 0;
    spA4 = 0;
    spA8 = 0;
    spAC = 0;
    spB0 = 0;
    spB4 = 0;
    spB8 = 0;
    spBA = 0;
    spBC = 0x4000;
    spBE = 0x4000;
    spC6 = 0;
    spC8 = 0;
    spC0 = 0;
    spC2 = 1;
    spC4 = 1;
    spD0 = 0;
    spD4 = 0;
    spD8 = 0;
    spDC = 1;
    sp48 = &D_800138BC;
    spD0 = 0;
    spE0 = 0;
    sp170 = 0;
    func_800FA7BC(&sp178);
    sp188 = 0;
    sp18C = 0;
    sp190 = 0;
    sp194 = 0;
    sp198 = 0;
    sp19C = 0;
    sp1A0 = 0;
    sp1A4 = 0;
    sp1A8 = 0;
    sp1AC = 0;
    sp1B0 = 0;
    sp1B4 = 0;
    sp1B8 = 0;
    sp1BC = 0;
    sp1C0 = 0;
    sp1C4 = 0;
    sp1C8 = 0;
    sp1CC = 0;
    sp1D0 = 0;
    sp1D4 = 0;
    sp1D8 = 0;
    sp1DC = 0;
    sp1E0 = 0;
    sp1E4 = 0;
    sp1E6 = 0;
    sp1E8 = 0x4000;
    sp1EA = 0x4000;
    sp1F2 = 0;
    sp1F4 = 0;
    sp1EC = 0;
    sp1EE = 1;
    sp1F0 = 1;
    func_800F8268(&sp208);
    var_v0 = arg0;
    if (arg0 <= 0) {
        var_v0 = ~arg0 + 1;
    }
    func_80106C88(&spE8);
    sp200 = 0;
    sp202 = 0;
    sp204 = 0x280;
    sp206 = 0xF0;
    func_800F5208(&sp200, 0xA, 0);
    func_800F7A0C(&sp20, &D_80159258, 0x800, 0, 0, 0x140, 0xF0);
    func_800F8D10(&sp20, 0x7530, 0xA, 0xEC);
    func_800FABE0(&sp178);
    var_s1 = 0;
    func_80104AFC();
    func_800FABE0(&sp4C);
    func_800F7414(&sp4C);
    func_80104AFC();
    func_80106D3C(func_800FABA4(&sp4C));
    func_800FA550(0xFF);
    func_800C6B2C(&D_80121340);
    temp_s0 = var_v0 * 0x578;
    func_800662B4(&D_80121340, *(&D_80117A78 + temp_s0));
    func_800E1E94(&D_8011FCF8, &D_80121340);
    func_800C6B2C(&D_80121340);
    func_800C6E70(&D_80121340, *(&D_80117A7A + temp_s0));
    func_800E1E64(&D_80121340, &D_8015925C);
    func_800E1E94(&D_8011FD48, &D_80121340);
    func_800E1E94(&D_8011FD98, func_80095228(var_v0));
    func_800C6B2C(&D_80121340);
    func_800662B4(&D_80121340, *(&D_80117A76 + temp_s0));
    func_800E1E94(&D_8011FDE8, &D_80121340);
    func_800E1E94(&D_8011FE38, func_80094FE0(D_8011ACB4));
    sp202 = (u16) ((s32) (sp206 - 0x18) >> 1);
loop_3:
    if (var_s1 < 5) {
        func_800C6B2C(&sp238);
        if (func_800A83F0(D_80158840, *(&D_801388BC + (var_s1 * 4))) == 0) {
loop_5:
            if (*func_800A8560() != 0x40) {
                func_800E1E64(&sp238, D_80158D40);
                func_800E1E64(&sp238, &D_80159268);
                goto loop_5;
            }
            func_800C6B2C(&D_80121340);
            func_800AB0CC(&sp238, &D_80121340);
            func_800F8FB4(&sp208, &sp20, &sp200, &sp200);
            sp200 += 1;
            sp204 += 1;
            sp202 += 1;
            sp206 = (u16) sp206 + 1;
            func_800FA550(0);
            func_800F9DE8(&sp20, &D_80121340, &sp200, 0);
            sp200 -= 1;
            sp204 -= 1;
            sp202 -= 1;
            sp206 = (u16) sp206 - 1;
            func_800FA550(0xFF);
            func_800F9DE8(&sp20, &D_80121340, &sp200, 0);
            func_800919A4(&sp20, &sp200, 4, 5);
            func_800A83A4();
        }
        var_s1 += 1;
        goto loop_3;
    }
    func_80106D44(func_800FABA4(&sp4C));
    func_800FABBC(&sp4C);
    func_80104AFC();
    func_800FABBC(&sp178);
    func_80104AFC();
    func_800F8530(&sp208, 2);
    func_800FA7D4(&sp178, 2);
    sp48 = &D_800138BC;
    func_800FA7D4(&sp4C, 0);
    func_800F8530(&sp20, 2);
}

