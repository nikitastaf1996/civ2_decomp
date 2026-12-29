#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80046774();                            /* extern */
M2C_UNK func_8005FD48(s32, M2C_UNK);                /* extern */
M2C_UNK func_80060314(s32, M2C_UNK);                /* extern */
s32 func_80095174(s32);                             /* extern */
s32 func_80095228(s32);                             /* extern */
M2C_UNK func_800A74AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
s32 func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_80117690;
extern u8 D_801176A7;
extern u16 D_8011A25A;
extern u16 D_8011A390;
extern M2C_UNK D_8011A65C;
extern s32 D_8011ACB4;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_80135008;
extern M2C_UNK D_80135B98;
extern s32 D_801588A4;
extern M2C_UNK D_80158EF0;

void func_80044450(void) {
    s32 temp_s0;
    s32 temp_s1;

    if (!(D_8011A25A & 0x80) || !(D_8011A390 & 0x10)) {
        temp_s1 = D_8011ACB4;
        if ((u16)(*(&D_80117690 + (temp_s1 * 0x578))) & 8) {
            func_80060314(temp_s1, 1);
            return;
        }
        func_800E1E94(&D_8011FCF8, func_80095228(temp_s1));
        temp_s0 = temp_s1 * 0x578;
        func_800AB2AC(1, *(&D_8011A65C + (*(&D_801176A7 + temp_s0) * 4)));
        if (func_800B8C60(&D_80158EF0, 0x3165, 0, (*(&D_801176A7 + temp_s0) * 0x94) + &D_80135008, (D_801588A4 != 0) * 8) == 0) {
            func_800A74AC(0x3E, 1, 0, 0);
            func_800E1E94(&D_8011FCF8, func_80095174(temp_s1));
            func_800B8C60(&D_80158EF0, 0x31DA, 0, &D_80135B98, 0);
            func_8005FD48(temp_s1, 0);
            func_80046774();
        }
    }
}

