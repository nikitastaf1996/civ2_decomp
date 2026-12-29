#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800A7494(M2C_UNK, void *);                 /* extern */
M2C_UNK func_800A749C();                            /* extern */
M2C_UNK func_800AB5C4(s32);                         /* extern */
M2C_UNK func_800AC278();                            /* extern */
M2C_UNK func_800AC394(s32);                         /* extern */
M2C_UNK func_800AD010();                            /* extern */
M2C_UNK func_800AD14C(s32);                         /* extern */
M2C_UNK func_800AD88C();                            /* extern */
M2C_UNK func_800AD994();                            /* extern */
M2C_UNK func_800ADAC0(s32);                         /* extern */
M2C_UNK func_800ADB1C();                            /* extern */
M2C_UNK func_800ADC40(s32);                         /* extern */
M2C_UNK func_800AE0C8();                            /* extern */
extern M2C_UNK D_8010C29C;
extern M2C_UNK D_8010C86C;
extern M2C_UNK D_8011EC2C;
extern M2C_UNK D_8011EC44;
extern M2C_UNK D_8011ED50;
extern s16 D_80158AE8;

void func_800A7050(s32 arg0, s32 arg1) {
    register M2C_UNK var_a0 __asm__("$20");
    M2C_UNK var_a0_2;
    register u16 temp_s1 __asm__("$24");
    s32 temp_v0;
    void *var_a1;
    void *var_a1_2;
    void *var_a1_3;
    void *var_a1_4;
    void *var_a1_5;
    void *var_a1_6;

loop_1:
    temp_s1 = D_80158AE8;
    switch (arg0) {
    case 0x801:
        if (D_80158AE8 != 0) {
            if (arg1 == -1) {
                var_a1 = NULL;
            } else {
                var_a1 = (arg1 * 0x10) + &D_8010C29C;
            }
            if (func_800A7494(1, var_a1) == 1) {
                if (arg1 == -1) {
                    func_800AC278();
                    return;
                }
                func_800AB5C4(arg1);
                return;
            }
block_70:
            func_800A749C();
            goto block_71;
        }
        if (arg1 == -1) {
            func_800AC278();
        } else {
            func_800AB5C4(arg1);
        }
    default:
block_71:
        if ((temp_s1 == 0) || (D_80158AE8 != 0)) {
            return;
        }
        goto loop_1;
    case 0x807:
        if (D_80158AE8 != 0) {
            if (arg1 == -1) {
                var_a1_2 = NULL;
            } else {
                var_a1_2 = *(&D_8011ED50 + (arg1 * 4));
            }
            if (func_800A7494(4, var_a1_2) == 1) {
                if (arg1 == -1) {
                    func_800AD010();
                    return;
                }
                func_800AC394(arg1);
                return;
            }
            goto block_70;
        }
        if (arg1 == -1) {
            func_800AD010();
        } else {
            func_800AC394(arg1);
        }
        goto block_71;
    case 0x805:
        if (D_80158AE8 != 0) {
            if (arg1 == -1) {
                var_a1_3 = NULL;
            } else {
                var_a1_3 = *(&D_8011EC44 + (arg1 * 4));
            }
            if (func_800A7494(3, var_a1_3) == 1) {
                if (arg1 == -1) {
                    func_800AD994();
                    return;
                }
block_43:
                func_800AD14C(arg1);
                return;
            }
            goto block_70;
        }
        if (arg1 == -1) {
            func_800AD994();
        } else {
block_46:
            func_800AD14C(arg1);
        }
        goto block_71;
    case 0x803:
        if (D_80158AE8 != 0) {
            if (arg1 == -1) {
                var_a0 = 2;
                var_a1_4 = NULL;
            } else {
                temp_v0 = arg1 * 4;
                if (arg1 < 0x25) {
                    var_a1_4 = *(&D_8011EC44 + temp_v0);
                    var_a0 = 2;
                } else {
                    var_a0 = 3;
                    var_a1_4 = *(&D_8011EC44 + temp_v0);
                }
            }
            if (func_800A7494(var_a0, var_a1_4) == 1) {
                if (arg1 == -1) {
                    func_800AD88C();
                    return;
                }
                goto block_43;
            }
            goto block_70;
        }
        if (arg1 == -1) {
            func_800AD88C();
        } else {
            goto block_46;
        }
        goto block_71;
    case 0x809:
        if (D_80158AE8 != 0) {
            if (arg1 == -1) {
                var_a1_5 = NULL;
            } else {
                var_a1_5 = *(&D_8011EC2C + (arg1 * 4));
            }
            if (func_800A7494(5, var_a1_5) == 1) {
                if (arg1 == -1) {
                    func_800ADB1C();
                    return;
                }
                func_800ADAC0(arg1);
                return;
            }
            goto block_70;
        }
        if (arg1 == -1) {
            func_800ADB1C();
        } else {
            func_800ADAC0(arg1);
        }
        goto block_71;
    case 0x80B:
        if (D_80158AE8 != 0) {
            if (arg1 == -1) {
                var_a1_6 = NULL;
            } else {
                var_a1_6 = (arg1 * 0x14) + &D_8010C86C;
            }
            if (func_800A7494(6, var_a1_6) == 1) {
                if (arg1 == -1) {
                    func_800AE0C8();
                    return;
                }
                func_800ADC40(arg1);
                return;
            }
            goto block_70;
        }
        goto block_71;
    case 0x80D:
        var_a0_2 = 7;
        if (D_80158AE8 != 0) {
block_69:
            if (func_800A7494(var_a0_2, NULL) != 1) {
                goto block_70;
            }
        } else {
            goto block_71;
        }
        break;
    case 0x80F:
        var_a0_2 = 9;
        if (D_80158AE8 != 0) {
            goto block_69;
        }
        goto block_71;
    }
}

