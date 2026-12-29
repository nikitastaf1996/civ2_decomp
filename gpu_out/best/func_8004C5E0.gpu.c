#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8004A1A4(s32, s32);                    /* extern */
M2C_UNK func_8004C104(s32, s32);                    /* extern */
M2C_UNK func_8004C1CC(s32, s32);                    /* extern */
s32 func_80094FE0(s32);                             /* extern */
s32 func_80095094(s32);                             /* extern */
s32 func_80095174(s32);                             /* extern */
s32 func_80095228(s32);                             /* extern */
M2C_UNK func_8009BD08(s32, s32);                    /* extern */
s32 func_8009F1B4(s32, s32, s32);                   /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B26A0(M2C_UNK *, s32, M2C_UNK);     /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800B8AD0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800BFC6C(s32, s32);                    /* extern */
s32 func_800CEA98(s32);                             /* extern */
s32 func_800DEF04(s32, M2C_UNK);                    /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_80116AD4;
extern M2C_UNK D_80117698;
extern M2C_UNK D_801176B4;
extern M2C_UNK D_80117790;
extern s32 D_8011ACB4;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_8011FD98;
extern M2C_UNK D_8011FDE8;
extern s32 D_80158638;
extern s32 D_8015863C;
extern void *D_8015894C;
extern M2C_UNK D_80158EF0;

s32 func_8004C5E0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK sp28;
    s32 *var_v0;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_v0;
    register s32 var_s1 __asm__("$18");
    register s32 var_s6 __asm__("$20");
    s32 var_v1;
    register M2C_UNK var_s5 __asm__("$21");
    register M2C_UNK var_s0 __asm__("$16");
    register M2C_UNK var_s2 __asm__("$18");
    register M2C_UNK var_s4 __asm__("$20");
    var_s2 = arg0;
    var_s0 = arg1;
    var_s5 = arg2;
    var_s4 = arg3;

    var_s6 = 0;
    func_800B16B4(&sp28, 0x2000);
    if (D_80158638 == 0) {
        D_80158638 = 1;
loop_2:
        if (D_8015863C == 0) {
            temp_a0 = var_s0 * 0x578;
            if (*(&D_80117790 + temp_a0) != 0) {
                if (!(*((var_s2 * 4) + (temp_a0 + &D_801176B4)) & 0x100)) {
                    var_s6 = 1;
                }
            }
            func_8004A1A4(var_s2, var_s0);
            var_v1 = 0;
            if ((var_s4 >= 0) && (var_s4 < D_8011C30A) && (var_s5 >= 0)) {
                var_v1 = var_s5 < D_8011C308;
            }
            if (var_v1 != 0) {
                if (func_8009F1B4(var_s5, var_s4, var_s2) == 0) {
                    func_8009BD08(var_s5, var_s4);
                }
            }
            func_8004C104(var_s2, var_s0);
            if (var_s6 != 0) {
                func_800E1E94(&D_8011FD48, func_80095228(var_s0));
                func_800B8AD0(&D_80158EF0, 0x46F7, 0, 0, 0, 0, 0);
            } else {
                func_800E1E94(&D_8011FD48, func_80095094(var_s0));
                func_800E1E94(&D_8011FD98, func_80094FE0(var_s0));
                func_800E1E94(&D_8011FDE8, func_80095174(var_s0));
                if (*(&D_80116AD4 + (*(&D_80117698 + (var_s0 * 0x578)) * 0x30)) != 0) {
                    var_v0 = D_8015894C + 0x1D8;
                } else {
                    var_v0 = D_8015894C + 0x1D4;
                }
                func_800AB2AC(4, *var_v0);
                func_800B80B0(&sp28, &D_80158EF0, 0x4615, 0, 0, 0, 0, 0, 0);
                var_s1 = 0;
                if ((*((var_s0 * 4) + ((D_8011ACB4 * 0x578) + &D_801176B4)) & 0x80) || (func_800DEF04(D_8011ACB4, 0x18) != 0) || (func_800DEF04(D_8011ACB4, 9) != 0)) {
                    var_s1 = 1;
                }
                if (var_s1 != 0) {
                    func_800B26A0(&sp28, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x1A0)), 2);
                }
                temp_v0 = -func_800B7D48(&sp28, 0);
                D_8015863C = temp_v0;
                if (temp_v0 == -2) {
                    func_800BFC6C(var_s2, var_s0);
                    D_8015863C = 0;
                    goto loop_2;
                }
            }
        }
        if (D_8015863C != -1) {
            func_8004C1CC(var_s2, var_s0);
        }
    }
    temp_s0 = ~D_8015863C != 0;
    func_800B1C28(&sp28, 2);
    return temp_s0;
}

