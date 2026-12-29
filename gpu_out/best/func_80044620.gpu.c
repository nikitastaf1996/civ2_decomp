#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80044618();                            /* extern */
M2C_UNK func_80046774();                            /* extern */
M2C_UNK func_80066000();                            /* extern */
M2C_UNK func_8006A658(M2C_UNK);                     /* extern */
M2C_UNK func_8006A864();                            /* extern */
s32 func_8006E92C(M2C_UNK);                         /* extern */
M2C_UNK func_80097A24();                            /* extern */
M2C_UNK func_80097AB8();                            /* extern */
M2C_UNK func_8009D158();                            /* extern */
M2C_UNK func_800A1510(M2C_UNK *);                   /* extern */
M2C_UNK func_800A1648(M2C_UNK *);                   /* extern */
M2C_UNK func_800A7D94();                            /* extern */
M2C_UNK func_800A7EB8();                            /* extern */
M2C_UNK func_800D7D74();                            /* extern */
M2C_UNK func_800FADC0(M2C_UNK *);                   /* extern */
M2C_UNK func_800FAE58(void *);                      /* extern */
M2C_UNK func_800FAEAC(void *, M2C_UNK *);           /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
extern M2C_UNK D_8010CBE0;
extern s32 D_8011A254;
extern s16 D_8011A594;
extern M2C_UNK D_8011A5A6;
extern s32 D_8011ACBC;
extern M2C_UNK D_8011E72C;
extern M2C_UNK D_8011E956;
extern s8 D_80158872;
extern s32 D_801589F0;
extern s32 D_801589F4;

void func_80044620(void) {
    M2C_UNK *temp_s0_3;
    register s32 temp_s0_2 __asm__("$17");
    register s16 var_s1 __asm__("$24");
    register void *temp_s0 __asm__("$23");

    D_80158872 = 0;
    func_800D7D74();
    if (func_8006E92C(0) == 0) {
        if (D_8011A254 & 8) {
            func_800A7EB8();
        } else {
            func_800A7D94();
        }
        if (D_8011A594 == 0) {
            func_80044618();
        } else {
            func_800FADC0(&D_8010CBE0);
            func_80097AB8();
            func_80097A24();
            temp_s0 = &D_8011E72C + 0x2C;
            func_800FAE58(temp_s0);
            func_800FAEAC(temp_s0, &D_8011A5A6);
            func_800A1510(&D_8011E72C);
            var_s1 = 1;
            func_8009D158();
loop_7:
            if (var_s1 <= 0) {
                temp_s0_2 = var_s1 * 0x2C0;
                if (*(&D_8011E956 + temp_s0_2) != 0) {
                    temp_s0_3 = temp_s0_2 + &D_8011E72C;
                    func_800A1648(temp_s0_3);
                    func_800FAEAC(temp_s0_3 + 0x2C, (var_s1 * 8) + &D_8011A5A6);
                    func_800A1510(temp_s0_3);
                    func_8009D158();
                }
                var_s1 += 1;
                goto loop_7;
            }
        }
        if (D_801589F0 != 0) {
            func_80104794(D_801589F0);
            D_801589F0 = 0;
        }
        if (D_801589F4 != 0) {
            func_80104794(D_801589F4);
            D_801589F4 = 0;
        }
        D_8011ACBC = 0;
        func_8006A658(1);
        func_8006A864();
        func_80046774();
        func_80066000();
    }
}

