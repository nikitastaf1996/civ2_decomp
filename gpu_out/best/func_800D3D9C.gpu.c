#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80089878(s16, s16);                        /* extern */
s32 func_80089980(s16, s16, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_8008C68C(M2C_UNK *, u8);               /* extern */
void *func_80095228(s8);                            /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6B34(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6BB4(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C54(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C7C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6D94(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800C6E70(M2C_UNK *, s16);              /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, void *);           /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK D_8010D27C;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6B8;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6C4;
extern M2C_UNK D_80113EF2;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_8011FD98;
extern M2C_UNK D_80121340;

void func_800D3D9C(s32 arg0) {
    register s16 temp_s2 __asm__("$23");
    register s16 temp_s3 __asm__("$21");
    s32 temp_a1;
    s32 temp_s0;
    register s32 temp_s0_2 __asm__("$16");
    s32 temp_v0;
    register s32 temp_v0_2 __asm__("$24");
    u8 var_a1;

    func_800C6B2C(&D_80121340);
    temp_s0 = arg0 * 0x1A;
    func_800E1E64(&D_80121340, func_80095228(*(&D_8010D6BB + temp_s0)));
    if (*(&D_8010D6B8 + temp_s0) & 0x2000) {
        func_800C6B34(&D_80121340);
        func_800C6DCC(&D_80121340, 0xD);
    }
    func_800C6B34(&D_80121340);
    temp_s0_2 = arg0 * 0x1A;
    func_800C6D94(&D_80121340, *(&D_8010D27C + (*(&D_8010D6BA + temp_s0_2) * 0x14)));
    func_800E1E94(&D_8011FCF8, &D_80121340);
    func_800C6B2C(&D_80121340);
    temp_s3 = *(&D_8010D6B4 + temp_s0_2);
    temp_s2 = *(&D_8010D6B6 + temp_s0_2);
    temp_v0 = func_80089878(temp_s3, temp_s2);
    if (temp_v0 >= 0) {
        func_800E1E64(&D_80121340, (temp_v0 * 0x58) + &D_80113EF2);
        func_800C6B34(&D_80121340);
    }
    func_800C6C54(&D_80121340);
    func_800C6E70(&D_80121340, temp_s3);
    func_800C6BB4(&D_80121340);
    func_800C6E70(&D_80121340, temp_s2);
    func_800C6C7C(&D_80121340);
    if (temp_v0 < 0) {
        temp_v0_2 = func_80089980(temp_s3, temp_s2, -1, -1, -1);
        if (temp_v0_2 >= 0) {
            func_800C6B34(&D_80121340);
            func_800C6C54(&D_80121340);
            func_800C6DCC(&D_80121340, 0xB2);
            func_800C6B34(&D_80121340);
            func_800E1E64(&D_80121340, (temp_v0_2 * 0x58) + &D_80113EF2);
            func_800C6C7C(&D_80121340);
        }
    }
    func_800E1E94(&D_8011FD48, &D_80121340);
    func_800C6B2C(&D_80121340);
    temp_a1 = arg0 * 0x1A;
    if (*(&D_8010D6C4 + temp_a1) != -1) {
        var_a1 = *(&D_8010D6C4 + temp_a1);
    } else {
        var_a1 = -1U;
    }
    func_8008C68C(&D_80121340, var_a1);
    func_800E1E94(&D_8011FD98, &D_80121340);
}

