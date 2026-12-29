#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800897F4(s32);                             /* extern */
M2C_UNK *func_80095228(s8);                         /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B9010(M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6B34(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C54(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C7C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6D94(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800C6E70(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800FB3F0(M2C_UNK *);                   /* extern */
M2C_UNK func_800FB448(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800FB49C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113EF2;
extern M2C_UNK D_80113F12;
extern u16 D_8011A25A;
extern u16 D_8011A390;
extern M2C_UNK D_8011A6B0;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_80121340;
extern M2C_UNK D_80158A08;
extern M2C_UNK D_80158EF0;

void func_8009CCF4(s32 arg0) {
    register M2C_UNK sp10 __asm__("$17");
    M2C_UNK spA8;
    s32 temp_s0;
    register s32 temp_v0 __asm__("$16");
    s32 var_s1;
    s32 var_v0;
    register s32 var_v0_2 __asm__("$20");
    s8 temp_s0_2;

    func_800FB3F0(&sp10);
    func_800B16B4(&spA8, 0x2000);
    func_800FB49C(&sp10, 0x20, 0x18, 0);
    temp_s0 = arg0 * 0x58;
    func_800E1E94(&D_8011FCF8, temp_s0 + &D_80113EF2);
    func_800C6B2C(&D_80121340);
    func_800E1E64(&D_80121340, func_80095228(*(&D_80113ED8 + temp_s0)));
    if ((D_8011A25A & 0x80) && (D_8011A390 & 2)) {
        temp_v0 = func_800897F4(arg0);
        if (temp_v0 != 0) {
            func_800C6B34(&D_80121340);
            func_800C6DCC(&D_80121340, 0x1B0);
            if (temp_v0 >= 2) {
                func_800E1E64(&D_80121340, &D_80158A08);
                func_800C6E70(&D_80121340, temp_v0);
            }
        }
    }
    var_s1 = 0;
    func_800E1E94(&D_8011FD48, &D_80121340);
loop_6:
    if (var_s1 < 3) {
        temp_s0_2 = *((arg0 * 0x58) + &D_80113F12 + var_s1);
        func_800C6B2C(&D_80121340);
        if (temp_s0_2 < 0) {
            func_800C6C54(&D_80121340);
        }
        if (temp_s0_2 <= 0) {
            var_v0 = (~temp_s0_2 + 1) * 4;
        } else {
            var_v0 = temp_s0_2 * 4;
        }
        func_800C6D94(&D_80121340, *(&D_8011A6B0 + var_v0));
        var_v0_2 = var_s1 + 2;
        if (temp_s0_2 < 0) {
            func_800C6C7C(&D_80121340);
            var_v0_2 = var_s1 + 2;
        }
        func_800E1E94((var_v0_2 * 0x50) + &D_8011FCF8, &D_80121340);
        var_s1 += 1;
        goto loop_6;
    }
    func_800B9010(&D_80158EF0, 0xE5AD, 0, arg0);
    func_800B1C28(&spA8, 2);
    func_800FB448(&sp10, 2);
}

