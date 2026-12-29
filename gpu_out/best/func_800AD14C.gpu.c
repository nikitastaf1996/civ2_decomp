#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8001D720(s32, s32);                        /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
M2C_UNK func_800AE23C();                            /* extern */
M2C_UNK func_800AE858();                            /* extern */
M2C_UNK func_800AEA2C();                            /* extern */
M2C_UNK func_800AEA88(s32);                         /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1DA4(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800B24EC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B24F4(M2C_UNK *, void *, M2C_UNK, M2C_UNK); /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, s32, s32, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6BDC(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6D94(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800C6E70(M2C_UNK *, s16);              /* extern */
M2C_UNK func_800C704C(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800F7ACC(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, M2C_UNK *); /* extern */
M2C_UNK func_800F7E08(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800F8268(M2C_UNK *);                   /* extern */
M2C_UNK func_800F82A4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800F8530(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800F89D8(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800FA7BC(M2C_UNK *);                   /* extern */
M2C_UNK func_800FA7D4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800FA9F0(M2C_UNK *);                   /* extern */
M2C_UNK func_80104A38();                            /* extern */
extern M2C_UNK D_80012144;
extern M2C_UNK D_800138BC;
extern M2C_UNK D_8010C2A0;
extern M2C_UNK D_8010CBE0;
extern M2C_UNK D_8010D064;
extern M2C_UNK D_8010D068;
extern M2C_UNK D_8010D06A;
extern u8 D_8011A5CC;
extern M2C_UNK D_8011A705;
extern s32 D_8011ACB4;
extern M2C_UNK D_8011FFF4;
extern M2C_UNK D_80120350;
extern M2C_UNK D_801204F8;
extern M2C_UNK D_80121340;
extern M2C_UNK D_80131638;
extern s32 D_80158D78;
extern M2C_UNK *D_80158E58;
extern M2C_UNK D_80158E64;
extern M2C_UNK D_80158E68;
extern M2C_UNK D_80158E70;
extern M2C_UNK D_80158E74;
extern M2C_UNK D_80158E78;
extern M2C_UNK D_80158E7C;
extern M2C_UNK D_80158E80;
extern M2C_UNK D_80158E84;
extern M2C_UNK D_80158E88;
extern M2C_UNK D_80158E8C;
extern M2C_UNK D_80158E90;
extern M2C_UNK D_80158E94;
extern M2C_UNK D_80158E9C;
extern M2C_UNK D_80158EA4;
extern M2C_UNK func_800AB32C;

void func_800AD14C(s32 arg0) {
    M2C_UNK sp28;
    M2C_UNK sp2C8;
    M2C_UNK *sp2F0;
    M2C_UNK sp2F4;
    s32 sp304;
    s32 sp308;
    s32 sp30C;
    s32 sp310;
    s32 sp314;
    s32 sp318;
    register s32 sp31C __asm__("$18");
    s32 sp320;
    register s32 sp324 __asm__("$21");
    register s32 sp328 __asm__("$24");
    s32 sp32C;
    s32 sp330;
    s32 sp334;
    s32 sp338;
    s32 sp33C;
    s32 sp340;
    register s32 sp344 __asm__("$21");
    s32 sp348;
    s32 sp34C;
    s32 sp350;
    s32 sp354;
    s32 sp358;
    s32 sp35C;
    register s16 sp360 __asm__("$16");
    register s16 sp362 __asm__("$22");
    s16 sp364;
    s16 sp366;
    s16 sp368;
    s16 sp36A;
    s16 sp36C;
    s16 sp36E;
    s16 sp370;
    s32 sp378;
    s32 sp37C;
    s32 sp380;
    s8 sp384;
    s32 sp388;
    M2C_UNK *var_a1;
    s16 temp_s0;
    s32 temp_s1;
    s32 temp_s1_2;
    s32 temp_v0;
    s32 var_s0;
    s32 var_v0;
    register s32 var_v0_2 __asm__("$17");
    s32 var_v0_3;
    s8 temp_s0_2;

    func_800B16B4(&sp28, 0x2000);
    func_800F8268(&sp2C8);
    func_800FA7BC(&sp2F4);
    sp304 = 0;
    sp308 = 0;
    sp30C = 0;
    sp310 = 0;
    sp314 = 0;
    sp318 = 0;
    sp31C = 0;
    sp320 = 0;
    sp324 = 0;
    sp328 = 0;
    sp32C = 0;
    sp330 = 0;
    sp334 = 0;
    sp338 = 0;
    sp33C = 0;
    sp340 = 0;
    sp344 = 0;
    sp348 = 0;
    sp34C = 0;
    sp350 = 0;
    sp354 = 0;
    sp358 = 0;
    sp35C = 0;
    sp360 = 0;
    sp362 = 0;
    sp364 = 0x4000;
    sp366 = 0x4000;
    sp36E = 0;
    sp370 = 0;
    sp368 = 0;
    sp36A = 1;
    sp36C = 1;
    sp378 = 0;
    sp37C = 0;
    sp380 = 0;
    sp384 = 1;
    sp2F0 = &D_800138BC;
    sp378 = 0;
    sp388 = 0;
    func_800F7ACC(&sp2C8, &D_80158E64, 0, 0x24, 0x1A, 0xF8, 0xBC, &D_8010CBE0);
    temp_s0 = *(&D_8011FFF4 + (arg0 * 2));
    func_800C6B2C(&D_80121340);
    func_800E1E64(&D_80121340, &D_80158E68);
    if (temp_s0 < 0x1E) {
        var_a1 = &D_80158E70;
    } else if (temp_s0 < 0x3C) {
        var_a1 = &D_80158E74;
    } else if (temp_s0 < 0x5A) {
        var_a1 = &D_80158E78;
    } else if (temp_s0 < 0x78) {
        var_a1 = &D_80158E7C;
    } else if (temp_s0 < 0x96) {
        var_a1 = &D_80158E80;
    } else if (temp_s0 < 0xB4) {
        var_a1 = &D_80158E84;
    } else if (temp_s0 < 0xD2) {
        var_a1 = &D_80158E88;
    } else if (temp_s0 < 0xF0) {
        var_a1 = &D_80158E8C;
    } else {
        var_a1 = &D_80158E90;
    }
    func_800E1E64(&D_80121340, var_a1);
    func_800E1E64(&D_80121340, &D_80158E94);
    var_v0 = temp_s0 < 0xA;
    if (temp_s0 < 0x64) {
        func_800E1E64(&D_80121340, &D_80158E70);
        var_v0 = temp_s0 < 0xA;
    }
    if (var_v0 != 0) {
        func_800E1E64(&D_80121340, &D_80158E70);
    }
    func_800C6E70(&D_80121340, temp_s0);
    func_800E1E64(&D_80121340, &D_80158E9C);
    func_800F89D8(&sp2C8, &D_80121340, -3, 0);
    D_80158E58 = &sp2C8;
    func_800F7E08(&sp2C8, &func_800AB32C);
    var_s0 = 0;
    func_800AE23C();
    var_v0_2 = 0 < 0x3C;
loop_22:
    if (var_v0_2 != 0) {
        var_s0 += 1;
        func_80104A38();
        var_v0_2 = var_s0 < 0x3C;
        goto loop_22;
    }
    temp_s1 = arg0 * 8;
    func_800AEA2C();
    func_800AB2AC(0, *(&D_8010D064 + temp_s1));
    func_800B80B0(&sp28, D_80158D78, 0x6C9, 0, 0, 0, 0, 0, 0x01404001);
    func_800B24EC(&sp28, 8);
    func_800B24F4(&sp28, (arg0 * 0x94) + &D_80131638, 0, 0);
    func_800C6B2C(&D_80121340);
    func_800E1E64(&D_80121340, &D_80158EA4);
    func_800C6DCC(&D_80121340, 0x7E);
    func_800C6BDC(&D_80121340);
    if (*(&D_8010D06A + temp_s1) < 0) {
        func_800C6DCC(&D_80121340, 0xE);
    } else {
        func_800C6D94(&D_80121340, *(&D_8010C2A0 + (*(&D_8010D06A + (arg0 * 8)) * 0x10)));
    }
    func_800B1DA4(&sp28, &D_80121340);
    func_800C6B2C(&D_80121340);
    func_800E1E64(&D_80121340, &D_80158EA4);
    func_800E1E64(&D_80121340, &D_80012144);
    func_800C6BDC(&D_80121340);
    func_800C6E70(&D_80121340, *(&D_8010D068 + (arg0 * 8)) * D_8011A5CC);
    func_800B1DA4(&sp28, &D_80121340);
    var_v0_3 = arg0 < 0x27;
    if (arg0 < 0x23) {
        temp_v0 = func_8001D720(D_8011ACB4, arg0);
        var_v0_3 = arg0 < 0x27;
        if (temp_v0 != 0) {
            func_800C6B2C(&D_80121340);
            func_800E1E64(&D_80121340, &D_80158EA4);
            func_800C6DCC(&D_80121340, 0x9E);
            func_800C6BDC(&D_80121340);
            func_800C704C(&D_80121340, temp_v0);
            func_800B1DA4(&sp28, &D_80121340);
            var_v0_3 = arg0 < 0x27;
        }
    }
    if (var_v0_3 == 0) {
        temp_s0_2 = *(&D_8011A705 + arg0);
        if (temp_s0_2 >= 0) {
            func_800C6B2C(&D_80121340);
            func_800E1E64(&D_80121340, &D_80158EA4);
            func_800C6DCC(&D_80121340, 0x9F);
            func_800C6BDC(&D_80121340);
            func_800C6D94(&D_80121340, *(&D_8010C2A0 + (temp_s0_2 * 0x10)));
            func_800B1DA4(&sp28, &D_80121340);
        }
    }
    func_800B1DA4(&sp28, &D_80158EA4);
    temp_s1_2 = arg0 * 4;
    func_800B80B0(&sp28, D_80158D78, *(&D_80120350 + temp_s1_2), 0, 0, 0, 0, 0, 0x8000);
    if (func_800B7D48(&sp28, 0) == 0x270F) {
        func_800AEA88(*(&D_801204F8 + temp_s1_2));
    }
    func_800AE858();
    func_800FA9F0(&sp2F4);
    func_800F82A4(&sp2C8, 0, 0);
    func_80104A38();
    sp2F0 = &D_800138BC;
    func_800FA7D4(&sp2F4, 0);
    func_800F8530(&sp2C8, 2);
    func_800B1C28(&sp28, 2);
}

