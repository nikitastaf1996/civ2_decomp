#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80085784(s32, M2C_UNK);                /* extern */
M2C_UNK func_80085E18(s32, s32);                    /* extern */
M2C_UNK func_80085F34(s32, s32);                    /* extern */
M2C_UNK func_80086178(s32, s32);                    /* extern */
void *func_800982F4(s32, s32);                      /* extern */
s16 func_800FA798(s32);                             /* extern */
extern s32 D_8010C0D8;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern s16 D_8011C30C;
extern s32 D_801589B0;
extern s32 D_801594C8;

void func_80086268(s32 arg0) {
    register s16 temp_s0 __asm__("$23");
    s32 var_a0;
    s32 var_s0;
    register s32 var_s1 __asm__("$17");
    register s32 var_s2 __asm__("$19");
    register u16 var_v0 __asm__("$16");
    u8 *var_a1;
    u8 *var_v1;

    func_80085784(D_801589B0 + 5, 0);
    do {
        var_s2 = 8;
        if ((D_8011C308 - 0x11) > 0) {
            var_s2 = (func_800FA798() % (s32) (D_8011C308 - 0x10)) + 8;
        }
        var_s1 = 4;
        if ((D_8011C30A - 9) > 0) {
            var_s0 = 0;
            var_s1 = (func_800FA798() % (s32) (D_8011C30A - 8)) + 4;
        } else {
            var_s0 = 0;
        }
        if (((arg0 != 0) || ((D_8010C0D8 + 1) <= 0) || ((func_800FA798(var_s2) % (s32) (D_8010C0D8 + 2)) == 0)) && (M2C_FIELD(func_800982F4(var_s2, var_s1), u8 *, 1) != 0)) {
            var_s0 = 1;
        }
    } while (var_s0 != 0);
    if (arg0 != 0) {
        temp_s0 = func_800FA798() % 10;
        func_80086178(var_s2, var_s1);
        var_v0 = temp_s0 < 9;
        if (temp_s0 >= 7) {
            func_80086178(var_s2, var_s1);
            var_v0 = temp_s0 < 9;
        }
        if (var_v0 == 0) {
            func_80086178(var_s2, var_s1);
        }
    } else if (D_8010C0D8 > 0) {
        func_80085F34(var_s2, var_s1);
    } else {
        func_80085E18(var_s2, var_s1);
    }
    var_a1 = D_801589B0 + 5;
    var_v1 = D_801589B0 + 1;
    var_a0 = 0;
    if (D_8011C30C > 0) {
        do {
            if (*var_a1 != 0) {
                *var_v1 += 1;
                D_801594C8 += 1;
            }
            var_a1 += 6;
            var_a0 += 1;
            var_v1 += 6;
        } while (var_a0 < D_8011C30C);
    }
}

