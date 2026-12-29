#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800145EC(void *);                      /* extern */
M2C_UNK func_80018C30(M2C_UNK);                     /* extern */
M2C_UNK func_8006A864();                            /* extern */
s32 func_8007B6A0(s16);                             /* extern */
s32 func_8007B810(s16, s16);                        /* extern */
M2C_UNK func_8007B91C(s16);                         /* extern */
s16 func_8007B980(s32, s16);                        /* extern */
M2C_UNK func_8007BD48(s16);                         /* extern */
M2C_UNK func_8007E4D4(s16);                         /* extern */
M2C_UNK func_8007EAF8(s16);                         /* extern */
M2C_UNK func_80089430(s32);                         /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B23FC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B24D4(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800B24EC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B24F4(M2C_UNK *, M2C_UNK *, s16, M2C_UNK); /* extern */
M2C_UNK func_800B26A0(M2C_UNK *, s32, M2C_UNK);     /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
s32 func_800B918C(M2C_UNK *, M2C_UNK, M2C_UNK, s16); /* extern */
s32 func_800CEA98(s32);                             /* extern */
M2C_UNK func_800CF078(s32);                         /* extern */
M2C_UNK func_800D3D9C(s16);                         /* extern */
M2C_UNK func_800D5EA0(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800D8A1C(M2C_UNK *);                   /* extern */
M2C_UNK func_800F82A4(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_800FB3F0(M2C_UNK *);                   /* extern */
M2C_UNK func_800FB448(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800FB49C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_8010D27C;
extern M2C_UNK D_8010D28C;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6C3;
extern M2C_UNK D_8010D6C4;
extern s16 D_8011A268;
extern s8 D_8011A26F;
extern u8 D_8011A271;
extern u8 D_8011A275;
extern u8 D_8011A5CC;
extern s32 D_8011ACB4;
extern s32 D_8011ACBC;
extern M2C_UNK D_80121BF8;
extern M2C_UNK D_80122AA4;
extern M2C_UNK D_80122C38;
extern s32 D_80158670;
extern s32 D_80158694;
extern s32 D_801587C4;
extern s32 D_80158860;
extern void *D_80158864;
extern void *D_8015894C;
extern s32 D_8015896C;
extern M2C_UNK D_80158EF0;
extern M2C_UNK func_8007EEE4;

void func_800D456C(s16 arg0) {
    register M2C_UNK sp28 __asm__("$17");
    M2C_UNK sp2C8;
    u8 temp_v0;
    s16 temp_s0;
    s32 temp_s0_2;
    register s32 temp_v0_2 __asm__("$20");
    register s32 temp_v0_3 __asm__("$24");
    s32 var_s0;
    u8 var_s0_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    u32 temp_a0;

    func_800B16B4(&sp28, 0x2000);
    func_800FB3F0(&sp2C8);
    func_800FB49C(&sp2C8, 0x20, 0x10, 0);
    func_80089430(M2C_FIELD(&D_80122AA4, s32 *, 0));
    if ((M2C_FIELD(D_80158864, s8 *, 8) == D_8011ACB4) || (D_8011A271 != 0)) {
        func_80018C30(0);
        temp_v0 = func_8007B980(func_8007B810(M2C_FIELD(D_80158864, s16 *, 0), M2C_FIELD(D_80158864, s16 *, 2)), arg0);
        if (temp_v0 >= 0) {
            func_800D3D9C(temp_v0);
            func_800B80B0(&sp28, &D_80158EF0, 0x2C8B, 0, 0, 0, 0, 0, 1);
            D_801587C4 = 8;
            func_800B24D4(&sp28, &func_8007EEE4);
            func_800B24EC(&sp28, 8);
            func_800B24F4(&sp28, &sp2C8, temp_v0, 0);
            func_800B26A0(&sp28, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x144)), 0);
            var_v0 = temp_v0 * 2;
            if (*(&D_8010D6C3 + (temp_v0 * 0x1A)) != -1) {
                func_800B26A0(&sp28, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x148)), 1);
                func_800B23FC(&sp28, 1);
                var_v0 = temp_v0 * 2;
            }
            var_v0_2 = temp_v0 * 2;
            if (*(&D_8010D6C3 + ((((var_v0 + temp_v0) * 4) + temp_v0) * 2)) != 3) {
                func_800B26A0(&sp28, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x14C)), 2);
                var_v0_2 = temp_v0 * 2;
            }
            var_v0_3 = temp_v0 * 2;
            if ((u32) (*(&D_8010D6C3 + ((((var_v0_2 + temp_v0) * 4) + temp_v0) * 2)) - 1) >= 2U) {
                func_800B26A0(&sp28, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x150)), 3);
                var_v0_3 = temp_v0 * 2;
            }
            temp_s0 = (((var_v0_3 + temp_v0) * 4) + temp_v0) * 2;
            if (*(&D_8010D6C4 + temp_s0) != D_80158860) {
                func_800B26A0(&sp28, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x2CC)), 5);
                if (*(&D_8010D6C4 + temp_s0) != -1) {
                    func_800B26A0(&sp28, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x2F4)), 6);
                }
            }
            if (D_80158694 == 0) {
                func_800B26A0(&sp28, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x2D0)), 7);
            }
            temp_a0 = *(&D_8010D6BB + (temp_v0 * 0x1A));
            if (((s32) D_8011A275 >> temp_a0) & 1) {
                if (temp_a0 == D_8015896C) {
                    if (D_8011ACB4 == 0) {

                    } else {
                        goto block_19;
                    }
                } else if (D_8011A26F != 0) {
block_19:
                    if (func_8007B6A0(temp_v0) != 0) {
                        if (D_80158670 == 0) {
                            func_800B26A0(&sp28, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x2F8)), 8);
                            func_800B26A0(&sp28, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x2FC)), 9);
                        }
                    }
                }
            }
            temp_v0_2 = func_800B7D48(&sp28, 0);
            switch (temp_v0_2) {
            case 1:
                *(&D_8010D6C3 + (temp_v0 * 0x1A)) = -1;
            default:
block_39:
                func_80018C30(0);
                func_800D5EA0(&D_80121BF8, 1);
                break;
            case 2:
                func_8007B91C(temp_v0);
                goto block_39;
            case 3:
                *(&D_8010D6C3 + (temp_v0 * 0x1A)) = 1;
                func_8007EAF8(temp_v0);
                goto block_39;
            case 4:
                func_8007BD48(temp_v0);
                goto block_39;
            case 5:
                *(&D_8010D6C4 + (temp_v0 * 0x1A)) = (u8) D_80158860;
                break;
            case 6:
                temp_v0_3 = temp_v0 * 0x1A;
                M2C_FIELD(&D_80122AA4, s32 *, 0) = (s32) *(&D_8010D6C4 + temp_v0_3);
                func_80089430((s32) *(&D_8010D6C4 + temp_v0_3));
                func_80018C30(0);
                M2C_FIELD(&D_80122AA4, s32 *, 0x14) = 0;
                M2C_FIELD(&D_80122AA4, s32 *, 0xD4) = 7;
                M2C_FIELD(&D_80122AA4, s32 *, 0xD8) = 0;
                M2C_FIELD(&D_80122AA4, s32 *, 0xDC) = 0;
                var_s0 = 0;
                do {
                    func_800CF078(var_s0);
                    var_s0 += 1;
                } while (var_s0 < 0xA);
                var_s0_2 = 0;
loop_33:
                if (var_s0_2 < 4) {
                    func_800F82A4((var_s0_2 * 0x94) + &D_80122C38, 0, 0);
                    var_s0_2 += 1;
                    goto loop_33;
                }
                break;
            case 7:
                temp_s0_2 = temp_v0 * 0x1A;
                func_800AB2AC(0, *(&D_8010D27C + (*(&D_8010D6BA + temp_s0_2) * 0x14)));
                if (func_800B918C(&D_80158EF0, 0x2661, 0, temp_v0) == 1) {
                    M2C_FIELD(D_80158864, u16 *, 0x1E) = (u16) (M2C_FIELD(D_80158864, u16 *, 0x1E) + ((s32) (*(&D_8010D28C + (*(&D_8010D6BA + temp_s0_2) * 0x14)) * D_8011A5CC) / 2));
                    func_800145EC(D_80158864);
                    func_8007E4D4(temp_v0);
                }
                break;
            case 8:
                D_8011A268 = temp_v0;
                *(&D_8010D6C3 + (temp_v0 * 0x1A)) = -1;
                D_8011ACBC = 0;
                func_8006A864();
                goto block_39;
            case 9:
                D_8011A268 = temp_v0;
                *(&D_8010D6C3 + (temp_v0 * 0x1A)) = -1;
                D_8011ACBC = 0;
                func_8006A864();
                func_800D8A1C(&D_80121BF8);
                break;
            }
        }
    }
    func_800FB448(&sp2C8, 2);
    func_800B1C28(&sp28, 2);
}

