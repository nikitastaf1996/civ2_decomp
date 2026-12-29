#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800145EC(s32, s32);                    /* extern */
M2C_UNK func_80018C30(M2C_UNK);                     /* extern */
M2C_UNK func_8006A658(M2C_UNK);                     /* extern */
M2C_UNK func_8006A864();                            /* extern */
M2C_UNK func_8007E4D4(s16);                         /* extern */
s32 func_8007E6AC(s16, s16);                        /* extern */
M2C_UNK func_80089430(s32);                         /* extern */
s32 func_80089878(s16, s16);                        /* extern */
M2C_UNK func_8009EEF0(M2C_UNK *, s16, s16);         /* extern */
M2C_UNK func_8009F824(s16, s16);                    /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B24D4(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800B24EC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B24F4(M2C_UNK *, M2C_UNK *, s16, M2C_UNK); /* extern */
M2C_UNK func_800B26A0(M2C_UNK *, s32, M2C_UNK);     /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
s32 func_800B918C(M2C_UNK *, M2C_UNK, M2C_UNK, s16); /* extern */
s32 func_800CEA98(s32);                             /* extern */
M2C_UNK func_800D3D9C(s16);                         /* extern */
M2C_UNK func_800D8A1C(M2C_UNK *);                   /* extern */
M2C_UNK func_800FB3F0(M2C_UNK *);                   /* extern */
M2C_UNK func_800FB448(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800FB49C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_8010D27C;
extern M2C_UNK D_8010D28C;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6C3;
extern M2C_UNK D_8010D6C6;
extern M2C_UNK D_8010D6C8;
extern M2C_UNK D_80113EEE;
extern s16 D_8011A268;
extern u8 D_8011A271;
extern u8 D_8011A5CC;
extern s32 D_8011ACB4;
extern s32 D_8011ACBC;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_8011E72C;
extern M2C_UNK D_80121BF8;
extern s32 D_80122AA4;
extern s32 D_80158694;
extern s32 D_801587C4;
extern s32 D_80158860;
extern void *D_80158864;
extern void *D_8015894C;
extern M2C_UNK D_80158EF0;
extern M2C_UNK func_8007EEE4;

void func_800D40CC(s16 arg0) {
    M2C_UNK sp28;
    M2C_UNK sp2C8;
    register s16 temp_a1 __asm__("$22");
    register s16 temp_v1 __asm__("$24");
    u16 temp_a0;
    s32 temp_s0;
    s32 temp_s0_2;
    register s32 temp_v0 __asm__("$18");
    s32 temp_v0_2;
    register u16 temp_v0_3 __asm__("$19");
    s32 temp_v0_4;
    s32 var_a0;
    s32 var_v0;

    func_800B16B4(&sp28, 0x2000);
    func_800FB3F0(&sp2C8);
    func_80089430(D_80122AA4);
    if ((M2C_FIELD(D_80158864, s8 *, 8) != D_8011ACB4) && (D_8011A271 == 0)) {

    } else {
        func_80018C30(0);
        D_801587C4 = 8;
        func_800FB49C(&sp2C8, 0x20, 0x10, 0);
        func_800D3D9C(arg0);
        func_800B80B0(&sp28, &D_80158EF0, 0x2BC1, 0, 0, 0, 0, 0, 1);
        func_800B24D4(&sp28, &func_8007EEE4);
        func_800B24EC(&sp28, 0);
        func_800B24F4(&sp28, &sp2C8, arg0, 0);
        if (D_80158694 == 0) {
            func_800B26A0(&sp28, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x4C8)), 4);
        }
        temp_v0 = func_800B7D48(&sp28, 0);
        if (temp_v0 > 0) {
            if (temp_v0 == 3) {
                if (D_80158694 == 0) {
                    temp_v0_2 = arg0 * 0x1A;
                    *(&D_8010D6C3 + temp_v0_2) = 0xB;
                    *(&D_8010D6C6 + temp_v0_2) = M2C_FIELD(D_80158864, u16 *, 0);
                    *(&D_8010D6C8 + temp_v0_2) = M2C_FIELD(D_80158864, u16 *, 2);
                }
            } else {
                var_v0 = arg0 * 2;
                if ((temp_v0 == 4) && (var_v0 = arg0 * 2, (D_80158694 == 0))) {
                    temp_s0 = arg0 * 0x1A;
                    func_800AB2AC(0, *(&D_8010D27C + (*(&D_8010D6BA + temp_s0) * 0x14)));
                    if (func_800B918C(&D_80158EF0, 0x2661, 0, arg0) == 1) {
                        temp_v0_3 = func_80089878(*(&D_8010D6B4 + temp_s0), *(&D_8010D6B6 + temp_s0));
                        if (temp_v0_3 >= 0) {
                            temp_a0 = temp_v0_3 * 0x58;
                            *(&D_80113EEE + temp_a0) = *(&D_80113EEE + temp_a0) + ((s32) (*(&D_8010D28C + (*(&D_8010D6BA + temp_s0) * 0x14)) * D_8011A5CC) / 2);
                            if (temp_v0_3 == D_80158860) {
                                func_800145EC(temp_a0, temp_v0_3);
                            }
                        }
                        func_8007E4D4(arg0);
                    }
                } else {
                    temp_v0_4 = (((var_v0 + arg0) * 4) + arg0) * 2;
                    temp_a1 = *(&D_8010D6B4 + temp_v0_4);
                    temp_v1 = *(&D_8010D6B6 + temp_v0_4);
                    var_a0 = 0;
                    if ((temp_v1 >= 0) && (temp_v1 < D_8011C30A) && (temp_a1 >= 0)) {
                        var_a0 = temp_a1 < D_8011C308;
                    }
                    if (var_a0 != 0) {
                        if (func_8007E6AC(arg0, temp_a1) != 0) {
                            D_8011A268 = arg0;
                            *(&D_8010D6C3 + (arg0 * 0x1A)) = -1;
                            D_8011ACBC = 0;
                            func_8006A864();
                        } else {
                            func_8006A658(0);
                            temp_s0_2 = arg0 * 0x1A;
                            func_8009F824(*(&D_8010D6B4 + temp_s0_2), *(&D_8010D6B6 + temp_s0_2));
                            func_8009EEF0(&D_8011E72C, *(&D_8010D6B4 + temp_s0_2), *(&D_8010D6B6 + temp_s0_2));
                        }
                        if (temp_v0 == 2) {
                            func_800D8A1C(&D_80121BF8);
                        }
                    }
                }
            }
        }
    }
    func_800FB448(&sp2C8, 2);
    func_800B1C28(&sp28, 2);
}

