#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80014AAC(s32, s32);                        /* extern */
s32 func_8006967C(s8, s16, s16, s16, s32);          /* extern */
s32 func_80072A28(s8, M2C_UNK);                     /* extern */
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
s32 func_80098494(s16, s16);                        /* extern */
s32 func_800CEE9C(s16, s16, s16, s16);              /* extern */
extern M2C_UNK D_8010BA20;
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED8;
extern s16 D_8011A282;
extern M2C_UNK D_8011AC3C;
extern M2C_UNK D_8011AC6C;
extern s32 D_80158518;
extern s32 D_8015851C;
extern s32 D_801585AC;
extern s32 D_80158860;
extern void *D_80158864;

void func_80014B58(void) {
    s16 temp_s0_2;
    s16 temp_s2;
    register u16 temp_s2_2 __asm__("$20");
    register s16 temp_s4 __asm__("$22");
    register u32 temp_s6 __asm__("$19");
    register s32 temp_s7 __asm__("$16");
    s32 temp_s0;
    s32 temp_s0_3;
    s16 temp_s5;
    register s32 temp_v0 __asm__("$18");
    s32 temp_v0_2;
    s32 temp_v0_3;
    register s32 var_s0 __asm__("$24");
    s32 var_s1;
    register s32 var_s3 __asm__("$21");
    s32 var_v0;
    s32 var_v1;

    temp_s7 = M2C_FIELD(D_80158864, s16 *, 0);
    temp_s6 = M2C_FIELD(D_80158864, s16 *, 2);
    D_80158518 = (func_80089B20(D_80158860, 1) == 0) << 5;
    D_801585AC = -1;
    var_s3 = 0;
    if (D_8011A282 > 0) {
        do {
            if (var_s3 != D_80158860) {
                temp_s0 = var_s3 * 0x58;
                temp_v0 = func_800CEE9C(M2C_FIELD(D_80158864, s16 *, 0), M2C_FIELD(D_80158864, s16 *, 2), *(&D_80113ED0 + temp_s0), *(&D_80113ED2 + temp_s0));
                var_v0 = temp_v0 < 6;
                if (*(&D_80113ED8 + temp_s0) == M2C_FIELD(D_80158864, s8 *, 8)) {
                    var_v0 = temp_v0 < 6;
                    if (func_80089B20(var_s3, 1) != 0) {
                        if ((temp_v0 < D_80158518) || (D_801585AC < 0)) {
                            D_801585AC = var_s3;
                        }
                        var_v0 = temp_v0 < 6;
                        if (temp_v0 < D_80158518) {
                            D_80158518 = temp_v0;
                        }
                    }
                }
                if (var_v0 != 0) {
                    var_s1 = 0;
                    temp_s5 = var_s3 * 0x58;
                    do {
                        if ((func_80014AAC(var_s3, var_s1) != 0) || (var_s1 == 0x14)) {
                            temp_s2 = *(&D_80113ED0 + temp_s5) + *(&D_8011AC3C + var_s1);
                            temp_s0_2 = *(&D_80113ED2 + temp_s5) + *(&D_8011AC6C + var_s1);
                            if (func_800CEE9C(temp_s7, temp_s6, temp_s2, temp_s0_2) < 3) {
                                var_v1 = 0;
                                do {
                                    if ((*(&D_8011AC3C + var_v1) == (temp_s2 - temp_s7)) && (*(&D_8011AC6C + var_v1) == (temp_s0_2 - temp_s6))) {
                                        *(&D_8010BA20 + var_v1) = *(&D_8010BA20 + var_v1) | 0x10;
                                    }
                                    var_v1 += 1;
                                } while (var_v1 < 0x14);
                            }
                        }
                        var_s1 += 1;
                    } while (var_s1 < 0x15);
                }
            }
            var_s3 += 1;
        } while (var_s3 < D_8011A282);
    }
    temp_v0_2 = D_80158518 == 0;
    D_8015851C = temp_v0_2;
    if ((temp_v0_2 != 0) && (func_80072A28(M2C_FIELD(D_80158864, s8 *, 8), 0x43) != 0)) {
        D_8015851C += 1;
    }
    if (D_801585AC >= 0) {
        var_s0 = 0;
        if (D_801585AC != D_80158860) {
            if (func_80089B20(D_80158860, 0x20) != 0) {
                var_s0 = func_80089B20(D_801585AC, 0x20) != 0;
            }
            if (var_s0 != 0) {
                D_8015851C = 1;
            }
            temp_s0_3 = func_80098494(temp_s7, temp_s6);
            temp_v0_3 = D_801585AC * 0x58;
            temp_s4 = *(&D_80113ED0 + temp_v0_3);
            temp_s2_2 = *(&D_80113ED2 + temp_v0_3);
            if (func_80098494(temp_s4, temp_s2_2) == temp_s0_3) {
                D_8015851C = func_8006967C(M2C_FIELD(D_80158864, s8 *, 8), temp_s7, temp_s6, temp_s4, (s32) temp_s2_2);
            }
        }
    }
}

