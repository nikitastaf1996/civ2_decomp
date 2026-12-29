#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8005FD48(s32, s32);                    /* extern */
s32 func_8005FF90(s32, s32);                        /* extern */
s32 func_80094FE0(s32);                             /* extern */
s32 func_80095094(s32);                             /* extern */
s32 func_80095228(s32);                             /* extern */
M2C_UNK func_800A74AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B26A0(M2C_UNK *, M2C_UNK *, s32);   /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6D94(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_8011A254;
extern M2C_UNK D_8011A65C;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_8011FD98;
extern M2C_UNK D_80121340;
extern M2C_UNK D_80135008;
extern M2C_UNK D_80135C2C;
extern M2C_UNK *D_8015885C;
extern M2C_UNK D_80158EF0;

void func_800600D4(s32 arg0, u8 arg1) {
    M2C_UNK sp28;
    s32 *temp_s1;
    s32 temp_v0;
    s32 var_s0;

    func_800B16B4(&sp28, 0x2000);
    func_800B80B0(&sp28, &D_80158EF0, 0x2B05, 0, 0, 0, 0, 0, 0);
    var_s0 = arg1 == 0;
loop_1:
    if (var_s0 < 7) {
        if ((arg1 != 0) || (func_8005FF90(arg0, var_s0) != 0)) {
            func_800C6B2C(&D_80121340);
            func_800C6D94(&D_80121340, *((var_s0 * 4) + &D_8011A65C));
            func_800B26A0(&sp28, &D_80121340, var_s0);
        }
        var_s0 += 1;
        goto loop_1;
    }
    temp_v0 = func_800B7D48(&sp28, 0);
    if (temp_v0 >= 0) {
        func_8005FD48(arg0, temp_v0);
        func_800A74AC(0x14, 1, 0, 0);
        func_800E1E94(&D_8011FCF8, func_80094FE0(arg0));
        func_800E1E94(&D_8011FD48, func_80095094(arg0));
        func_800E1E94(&D_8011FD98, func_80095228(arg0));
        temp_s1 = (temp_v0 * 4) + &D_8011A65C;
        func_800AB2AC(3, *temp_s1);
        func_800B8C60(&D_80158EF0, 0x17D5, 0, (temp_v0 * 0x94) + &D_80135008, 0);
        if ((temp_v0 >= 5) && (M2C_FIELD(&D_8011A254, s32 *, 0) & 0x100) && !(M2C_FIELD(&D_8011A254, u16 *, 0xA) & 0x20)) {
            func_800AB2AC(0, *temp_s1);
            func_800B8C60(D_8015885C, 0x2462, 0, &D_80135C2C, 0);
            M2C_FIELD(&D_8011A254, u16 *, 0xA) = (u16) (M2C_FIELD(&D_8011A254, u16 *, 0xA) | 0x20);
        }
    }
    func_800B1C28(&sp28, 2);
}

