#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80030810(s16);                         /* extern */
M2C_UNK func_8006366C(s16);                         /* extern */
M2C_UNK func_8006869C(s16);                         /* extern */
M2C_UNK func_80069674(s16);                         /* extern */
M2C_UNK func_80069960(s16);                         /* extern */
M2C_UNK func_8006A098(s16, s32);                    /* extern */
s32 func_80077D5C(s16);                             /* extern */
M2C_UNK func_800B94A4(M2C_UNK *);                   /* extern */
M2C_UNK func_800C92A0(s16, s32);                    /* extern */
M2C_UNK func_800CB1D0(s16);                         /* extern */
s32 func_800CB37C(s16);                             /* extern */
extern M2C_UNK D_80117694;
extern M2C_UNK D_80117A7C;
extern s32 D_8011A254;
extern u8 D_8011A275;
extern M2C_UNK D_80120D84;
extern s32 D_80158684;

void func_8006A39C(s16 arg0) {
    register s32 temp_s0 __asm__("$17");
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    register s32 var_a0 __asm__("$18");
    s32 var_a0_2;
    register s32 var_s2 __asm__("$18");
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    register M2C_UNK var_s1 __asm__("$17");
    var_s1 = arg0;

    D_80158684 = 1;
    var_s2 = 0;
    if ((((s32) D_8011A275 >> var_s1) & 1) && (func_80077D5C() != 0)) {
        var_a0 = 0;
        var_v0 = 0 * 2;
        do {
            var_s2 += (s16)(*(var_v0 + ((var_s1 * 0x578) + &D_80117A7C)));
            var_a0 += 1;
            var_v0 = var_a0 * 2;
        } while (var_a0 < 6);
    }
    func_800CB1D0(var_s1);
    func_800B94A4(&D_80120D84);
    temp_v1 = var_s1 * 0x578;
    var_v0_2 = var_s1 * 2;
    if (*(&D_80117694 + temp_v1) >= 0x7531) {
        *(&D_80117694 + temp_v1) = 0x7530;
        var_v0_2 = var_s1 * 2;
    }
    temp_v1_2 = (((((var_v0_2 + var_s1) * 4) - var_s1) * 0x10) - var_s1) * 8;
    if (*(&D_80117694 + temp_v1_2) < -0x4000) {
        *(&D_80117694 + temp_v1_2) = 0x7530;
    }
    temp_v1_3 = var_s1 * 0x578;
    if (*(&D_80117694 + temp_v1_3) < 0) {
        *(&D_80117694 + temp_v1_3) = 0;
    }
    temp_s0 = *(&D_80117694 + (var_s1 * 0x578));
    func_80069960(var_s1);
    func_8006869C(var_s1);
    func_8006366C(var_s1);
    func_80030810(var_s1);
    func_8006A098(var_s1, temp_s0);
    if ((((s32) D_8011A275 >> var_s1) & 1) && (func_80077D5C(var_s1) != 0)) {
        var_a0_2 = 0;
        var_v0_3 = 0 * 2;
        do {
            var_s2 -= *(var_v0_3 + ((var_s1 * 0x578) + &D_80117A7C));
            var_a0_2 += 1;
            var_v0_3 = var_a0_2 * 2;
        } while (var_a0_2 < 6);
    }
    if ((var_s2 != 0) && ((func_800CB37C(var_s1) << 0x10) == 0)) {
        func_800C92A0(var_s1, D_8011A275 & (1 << var_s1));
    }
    D_80158684 = 0;
    if (D_8011A254 & 0x2000) {
        func_80069674(var_s1);
    }
}

