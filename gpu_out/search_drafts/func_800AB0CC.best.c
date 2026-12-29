#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CEB2C(s8 *, M2C_UNK *, M2C_UNK);        /* extern */
s32 func_800E1E34(s8 *);                            /* extern */
M2C_UNK func_800E1E64(s8 *, s8 *);                  /* extern */
s32 func_800E1E84(s8 *, M2C_UNK *, M2C_UNK);        /* extern */
s32 func_800E1EB4(s8 *);                            /* extern */
void *func_800E1EC4(s8 *, M2C_UNK);                 /* extern */
M2C_UNK func_80102B14(s32, s8 *, M2C_UNK);          /* extern */
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_8011FF28;
extern s16 D_80158D54;
extern M2C_UNK D_80158D5C;
extern M2C_UNK D_80158D64;
extern s8 D_80158D68;
extern s8 D_80158D6C;

void func_800AB0CC(s8 *arg0, s8 *arg1) {
    s8 sp10;
    s8 *temp_s1;
    s8 *var_a0;
    register s8 *var_s2 __asm__("$17");
    u32 var_s0;
    void *temp_v0;
    s8 * var_s2_c1;

    var_s2 = arg0;
    *arg1 = 0;
    var_a0 = var_s2;
loop_1:
    temp_v0 = func_800E1EC4(var_a0, 0x25);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s8 *, 0) = 0;
    }
    if (*var_s2 != 0) {
        func_800E1E64(arg1, var_s2);
    }
    temp_s1 = temp_v0 + 1;
    if (temp_v0 != NULL) {
        var_s2 = temp_s1;
        if (func_800CEB2C(temp_s1, &D_80158D54, 6) == 0) {
            func_800E1E64(arg1, (func_800E1E34(temp_s1 + 6) * 0x50) + &D_8011FCF8);
            var_s2 = temp_s1 + 7;
    var_s2_c1 = var_s2;
        } else if (func_800E1E84(temp_s1, &D_80158D5C, 6) == 0) {
            func_80102B14(*((func_800E1E34(temp_s1 + 6) * 4) + &D_8011FF28), &sp10, 0xA);
            func_800E1E64(arg1, &sp10);
            var_s2_c1 += 7;
        } else if (func_800E1E84(temp_s1, &D_80158D64, 3) == 0) {
            func_80102B14(*((func_800E1E34(temp_s1 + 3) * 4) + &D_8011FF28), &sp10, 0x10);
            var_s0 = 0;
loop_12:
            if (var_s0 < (u32) (4 - func_800E1EB4(&sp10))) {
                func_800E1E64(arg1, &D_80158D68);
                var_s0 += 1;
                goto loop_12;
            }
            func_800E1E64(arg1, &sp10);
            var_s2_c1 += 4;
        } else if (M2C_FIELD(temp_v0, s8 *, 1) == 0x25) {
            func_800E1E64(arg1, &D_80158D6C);
            var_s2_c1 += 1;
        }
        var_a0 = var_s2_c1;
        if (temp_s1 != NULL) {
            goto loop_1;
        }
    }
}

