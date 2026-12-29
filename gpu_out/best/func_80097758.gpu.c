#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80099828(M2C_UNK *, s16 *, s16 *, s32, s32); /* extern */
s32 func_8009B1E4(M2C_UNK *, s32, s32);             /* extern */
M2C_UNK func_8009B5B8(M2C_UNK *, s16, s16, M2C_UNK, s32); /* extern */
M2C_UNK func_8009B9B8(M2C_UNK *, s16, s16, M2C_UNK); /* extern */
M2C_UNK func_8009D0CC();                            /* extern */
s32 func_800CEC5C(s32);                             /* extern */
M2C_UNK func_800FB340(s16, M2C_UNK);                /* extern */
M2C_UNK func_800FBA24(M2C_UNK *, M2C_UNK *, M2C_UNK *, s16, s32); /* extern */
extern s32 D_8011ACBC;
extern M2C_UNK D_8011B4B0;
extern M2C_UNK D_8011B514;
extern M2C_UNK D_8011B578;
extern M2C_UNK D_8011B57C;
extern M2C_UNK D_8011B580;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_8011E72C;
extern s16 D_8011E95E;
extern M2C_UNK D_80129958;
extern u8 D_80158872;
extern u8 D_80158874;
extern s16 D_80158886;
extern s16 D_80158888;
extern u32 D_80158984;
extern s32 D_80158988;
extern s32 D_80158998;

void func_80097758(void) {
    s16 sp18;
    s8 sp1C;
    register M2C_UNK sp20 __asm__("$18");
    register M2C_UNK var_s4 __asm__("$22");
    s32 temp_s0;
    register s32 temp_s0_2 __asm__("$23");
    s32 temp_s1;
    s32 var_s2;
    s32 var_v0;
    register s32 var_v1 __asm__("$21");
    register u32 temp_v1 __asm__("$20");
    u16 var_s0;

    var_s4 = saved_reg_s4;
    if (D_80158998 == 0) {
        func_8009D0CC();
        return;
    }
    var_s0 = D_80158984;
    if ((D_80158988 == 0xB) || (D_80158988 == 0xD)) {
        var_s0 = 0;
    }
    var_v0 = var_s0 < 5U;
    if (D_80158988 == 0xC) {
        temp_v1 = var_s0;
        var_s0 = 1;
        if ((s32) var_s0 > 1) {
            var_s0 = temp_v1;
        }
        var_v0 = var_s0 < 5U;
    }
    if (var_v0 != 0) {
        switch (var_s0) {
        case 0:
            var_s4 = 0;
            break;
        case 1:
        case 3:
            var_s4 = 1;
            break;
        case 2:
        case 4:
            var_s4 = 2;
            break;
        }
    }
    func_8009B5B8(&D_8011E72C, D_80158886, D_80158888, var_s4, -1);
    if ((D_8011ACBC == 0) && (D_80158874 != 0) && (D_80158872 != 0)) {
        func_800FB340((s16) (D_8011E95E + 8), 8);
        var_s2 = *(&D_8011B578 + (var_s0 * 0xC));
loop_18:
        temp_s0 = var_s2 * 4;
        if (var_s2 < *(&D_8011B57C + (var_s0 * 0xC))) {
            temp_s1 = func_800CEC5C(D_80158886 + *(&D_8011B4B0 + temp_s0));
            temp_s0_2 = D_80158888 + *(&D_8011B514 + temp_s0);
            var_v1 = 0;
            if ((temp_s0_2 >= 0) && (temp_s0_2 < D_8011C30A) && (temp_s1 >= 0)) {
                var_v1 = temp_s1 < D_8011C308;
            }
            if ((var_v1 != 0) && (func_8009B1E4(&D_8011E72C, temp_s1, temp_s0_2) != 0)) {
                func_80099828(&D_8011E72C, &sp18, &sp1C, temp_s1, temp_s0_2);
                func_800FBA24(&sp20, &D_80129958, &D_8011E72C, sp18, (s32) sp1C);
            }
            var_s2 += *(&D_8011B580 + (var_s0 * 0xC));
            goto loop_18;
        }
        func_800FB340(1, 1);
    }
    func_8009B9B8(&D_8011E72C, D_80158886, D_80158888, var_s4);
}

