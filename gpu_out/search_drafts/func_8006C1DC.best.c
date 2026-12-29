#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80041CC4();                            /* extern */
M2C_UNK func_80046774();                            /* extern */
M2C_UNK func_80068120();                            /* extern */
M2C_UNK func_8006A39C(s8);                          /* extern */
M2C_UNK func_8006B410();                            /* extern */
M2C_UNK func_8006B7F8();                            /* extern */
M2C_UNK func_8006B914();                            /* extern */
s32 func_8006BEFC(M2C_UNK);                         /* extern */
M2C_UNK func_8009BE60(s32, M2C_UNK);                /* extern */
M2C_UNK func_800A1510(M2C_UNK *);                   /* extern */
M2C_UNK func_80104AFC();                            /* extern */
extern u16 D_8011A258;
extern u8 D_8011A26F;
extern M2C_UNK D_8011A274;
extern u8 D_8011A275;
extern u8 D_8011ACB4;
extern M2C_UNK D_8011E72C;
extern s32 D_801210B8;
extern s32 D_80158674;
extern u8 D_80158870;
extern u8 D_80158871;
extern s32 D_80158A04;

void func_8006C1DC(void) {
    u16 var_s2;
    s8 var_s0;
    s32 D_8011ACB4_c1;

    D_801210B8 = -1;
    func_80046774();
loop_1:
    var_s2 = 0;
    func_8006B7F8();
    if (D_80158871 == 0) {
        func_80068120();
    }
    var_s0 = 0;
    if (func_8006BEFC(1) == 0) {
loop_4:
        if ((D_80158870 != 0) && (var_s0 < 8)) {
            if ((var_s0 >= (s32) D_80158871) && (((s32) M2C_FIELD(&D_8011A274, u8 *, 0) >> var_s0) & 1)) {
                M2C_FIELD(&D_8011A274, s8 *, -5) = var_s0;
                if (((s32) M2C_FIELD(&D_8011A274, u8 *, 1) >> var_s0) & 1) {
                    D_8011ACB4 = (s32) var_s0;
                    if (M2C_FIELD(&D_8011A274, s8 *, -4) >= 0) {
    D_8011ACB4_c1 = D_8011ACB4;
                        D_8011ACB4 = (s32) M2C_FIELD(&D_8011A274, s8 *, -4);
                    }
                    if (((s32) D_8011ACB4_c1 != (D_8011ACB4_c1 & 0xFF)) || (D_80158871 != 0)) {
                        func_800A1510(&D_8011E72C);
                        func_8009BE60((s32) D_8011ACB4_c1, 1);
                    }
                    if (((s32) D_8011A275 >> var_s0) & 1) {
                        D_80158A04 = 0;
                    }
                }
                if (D_80158871 != 0) {
                    if (D_80158674 != 0) {
                        func_800A1510(&D_8011E72C);
                        func_8009BE60((s32) D_8011ACB4_c1, 1);
                        func_80104AFC();
                        goto block_19;
                    }
                } else {
block_19:
                    func_8006A39C(var_s0);
                }
                if (((s32) D_8011A275 >> var_s0) & 1) {
                    var_s2 = 1;
                    func_8006B914();
                    func_8006B410();
                    D_80158A04 = 1;
                } else {
                    func_80041CC4();
                }
                D_80158871 = 0;
                D_80158674 = 0;
                D_8011A258 &= 0xFFFE;
                if ((D_80158870 != 0) && (func_8006BEFC(0) == 0)) {
                    goto block_25;
                }
            } else {
block_25:
                var_s0 += 1;
                goto loop_4;
            }
        } else if (((var_s2 != 0) || (D_8011A26F = D_8011ACB4_c1, func_8006B410(), (func_8006BEFC(0) == 0))) && (D_80158870 != 0)) {
            goto loop_1;
        }
    }
}

