#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80098684(s32, s32, M2C_UNK);               /* extern */
M2C_UNK func_80099828(void *, s16 *, s16 *, s32, s32); /* extern */
M2C_UNK func_8009A92C(void *, s32, s32, s32, s32);  /* extern */
M2C_UNK func_8009ADF8(void *, s32, s32, s32, s32);  /* extern */
s32 func_800CEC5C(s32);                             /* extern */
M2C_UNK func_800FBA24(M2C_UNK *, M2C_UNK *, void *, s16, s32); /* extern */
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_801379A8;
extern M2C_UNK D_80137A3C;
extern M2C_UNK D_80137AD0;
extern M2C_UNK D_80137B64;
extern M2C_UNK D_80137BF8;
extern M2C_UNK D_80137C8C;
extern M2C_UNK D_80137D20;
extern M2C_UNK D_80137DB4;
extern M2C_UNK D_80137E48;
extern M2C_UNK D_80137EDC;
extern M2C_UNK D_80137F70;
extern M2C_UNK D_80138004;
extern s32 D_801589D0;

void func_8009BF0C(void *arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    s32 sp18;
    s16 sp1C;
    M2C_UNK sp20;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_4;
    s32 temp_a1_5;
    s32 temp_a1_6;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a0_7;
    s32 temp_a0_8;
    s32 temp_s0;
    s32 temp_s0_10;
    s32 temp_s0_11;
    s32 temp_s0_12;
    s32 temp_s0_13;
    s32 temp_s0_14;
    s32 temp_s0_15;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s0_9;
    s32 temp_s1;
    u32 temp_s1_2;
    register s32 temp_s1_3 __asm__("$17");
    s32 temp_s1_4;
    s32 temp_s1_5;
    register s32 temp_s1_6 __asm__("$17");
    s32 temp_v0;
    s32 var_s0;
    s32 var_s1;
    s32 var_s1_10;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s1_5;
    s32 var_s1_6;
    s32 var_s1_7;
    s32 var_s1_8;
    s32 var_s1_9;
    s32 var_s6;
    s32 var_s6_2;
    s32 var_s7;
    s32 var_s7_2;
    register s32 var_s7_3 __asm__("$23");
    s32 var_s7_4;
    s32 var_v1;
    s32 var_v1_10;
    s32 var_v1_11;
    s32 var_v1_12;
    s32 var_v1_13;
    s32 var_v1_14;
    s32 var_v1_15;
    s32 var_v1_16;
    s32 var_v1_17;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    s32 var_v1_6;
    s32 var_v1_7;
    s32 var_v1_8;
    s32 var_v1_9;
    register M2C_UNK var_s5 __asm__("$21");
    register M2C_UNK var_s2 __asm__("$18");
    var_s2 = arg2;
    var_s5 = arg3;

    func_80099828(arg0, &sp18, &sp1C, arg1, var_s2);
    var_s0 = 0;
    if (func_80098684(arg1, var_s2, var_s5) != 0) {
        var_v1 = 0;
        if ((var_s2 >= 0) && (var_s2 < D_8011C30A) && (arg1 >= 0)) {
            var_v1 = arg1 < D_8011C308;
        }
        if (var_v1 == 0) {
            goto block_6;
        }
    } else {
block_6:
        var_s0 = 1;
    }
    if (var_s0 != 0) {
        temp_v0 = func_800CEC5C(arg1 - ((var_s2 ^ 1) & 1));
        var_s1 = 0;
        temp_s0 = var_s2 - 1;
        if (func_80098684(temp_v0, temp_s0, var_s5) != 0) {
            var_v1_2 = 0;
            if ((temp_s0 >= 0) && (temp_s0 < D_8011C30A) && (temp_v0 >= 0)) {
                var_v1_2 = temp_v0 < D_8011C308;
            }
            if (var_v1_2 != 0) {
                var_s1 = 1;
            }
        }
        if (var_s1 != 0) {
            func_800FBA24(&sp20, &D_801379A8, arg0, sp18, (s32) sp1C);
        }
        var_s7 = 0;
        temp_s1 = temp_v0 + 2;
        temp_a1 = func_800CEC5C(temp_s1);
        temp_s0_2 = var_s2 - 1;
        if (func_80098684(temp_a1, temp_s0_2, var_s5) != 0) {
            temp_a0 = func_800CEC5C(temp_s1);
            var_v1_3 = 0;
            if ((temp_s0_2 >= 0) && (temp_s0_2 < D_8011C30A) && (temp_a0 >= 0)) {
                var_v1_3 = temp_a0 < D_8011C308;
            }
            if (var_v1_3 != 0) {
                var_s7 = 1;
            }
        }
        if (var_s7 != 0) {
            func_800FBA24(&sp20, &D_80137B64, arg0, (s16) ((u16) sp18 + M2C_FIELD(arg0, u16 *, 0x248)), (s32) sp1C);
        }
        var_s1_2 = 0;
        temp_s0_3 = var_s2 + 1;
        if (func_80098684(temp_v0, temp_s0_3, var_s5) != 0) {
            var_v1_4 = 0;
            if ((temp_s0_3 >= 0) && (temp_s0_3 < D_8011C30A) && (temp_v0 >= 0)) {
                var_v1_4 = temp_v0 < D_8011C308;
            }
            if (var_v1_4 != 0) {
                var_s1_2 = 1;
            }
        }
        if (var_s1_2 != 0) {
            func_800FBA24(&sp20, &D_80137D20, arg0, sp18, (s32) (s16) ((u16) sp1C + M2C_FIELD(arg0, u16 *, 0x24A)));
        }
        var_s7_2 = 0;
        temp_s1_2 = temp_v0 + 2;
        temp_a1_2 = func_800CEC5C(temp_s1_2);
        temp_s0_4 = var_s2 + 1;
        if (func_80098684(temp_a1_2, temp_s0_4, var_s5) != 0) {
            temp_a0_2 = func_800CEC5C(temp_s1_2);
            var_v1_5 = 0;
            if ((temp_s0_4 >= 0) && (temp_s0_4 < D_8011C30A) && (temp_a0_2 >= 0)) {
                var_v1_5 = temp_a0_2 < D_8011C308;
            }
            if (var_v1_5 != 0) {
                var_s7_2 = 1;
            }
        }
        if (var_s7_2 != 0) {
            func_800FBA24(&sp20, &D_80137EDC, arg0, (s16) ((u16) sp18 + M2C_FIELD(arg0, u16 *, 0x248)), (s32) (s16) ((u16) sp1C + M2C_FIELD(arg0, u16 *, 0x24A)));
        }
        var_s1_3 = (u32)(0);
        temp_s0_5 = var_s2 - 2;
        if (func_80098684(arg1, temp_s0_5, var_s5) != 0) {
            var_v1_6 = 0;
            if ((temp_s0_5 >= 0) && (temp_s0_5 < D_8011C30A) && (arg1 >= 0)) {
                var_v1_6 = arg1 < D_8011C308;
            }
            if (var_v1_6 != 0) {
                var_s1_3 = 1;
            }
        }
        if (var_s1_3 != 0) {
            var_s1_4 = 0;
            temp_s0_6 = var_s2 - 1;
            if (func_80098684(temp_v0, temp_s0_6, var_s5) != 0) {
                var_v1_7 = 0;
                if ((temp_s0_6 >= 0) && (temp_s0_6 < D_8011C30A) && (temp_v0 >= 0)) {
                    var_v1_7 = (s32)(temp_v0 < D_8011C308);
                }
                if (var_v1_7 == 0) {
                    goto block_58;
                }
            } else {
block_58:
                var_s1_4 = 1;
            }
            if (var_s1_4 != 0) {
                func_800FBA24(&sp20, &D_80137BF8, arg0, (s16) ((u16) sp18 + 8), (s32) sp1C);
            }
            var_s7_3 = 0;
            temp_s1_3 = (s32)(temp_v0 + 2);
            temp_a1_3 = func_800CEC5C(temp_s1_3);
            temp_s0 = var_s2 - 1;
            if (func_80098684(temp_a1_3, temp_s0, var_s5) != 0) {
                temp_a0_3 = func_800CEC5C(temp_s1_3);
                var_v1_8 = 0;
                if ((temp_s0 >= 0) && (temp_s0 < D_8011C30A) && (temp_a0_3 >= 0)) {
                    var_v1_8 = temp_a0_3 < D_8011C308;
                }
                if (var_v1_8 == 0) {
                    goto block_67;
                }
            } else {
block_67:
                var_s7_3 = 1;
            }
            if (var_s7_3 != 0) {
                func_800FBA24(&sp20, &D_80137A3C, arg0, (s16) ((u16) sp18 + 0x10), (s32) sp1C);
            }
        }
        var_s1_5 = 0;
        temp_s0 = var_s2 + 2;
        if (func_80098684(arg1, temp_s0, var_s5) != 0) {
            var_v1_9 = 0;
            if ((temp_s0 >= 0) && (temp_s0 < D_8011C30A) && (arg1 >= 0)) {
                var_v1_9 = arg1 < D_8011C308;
            }
            if (var_v1_9 != 0) {
                var_s1_5 = 1;
            }
        }
        if (var_s1_5 != 0) {
            var_s1_6 = 0;
            temp_s0_9 = var_s2 + 1;
            if (func_80098684(temp_v0, temp_s0_9, var_s5) != 0) {
                var_v1_10 = 0;
                if ((temp_s0_9 >= 0) && (temp_s0_9 < D_8011C30A) && (temp_v0 >= 0)) {
                    var_v1_10 = temp_v0 < D_8011C308;
                }
                if (var_v1_10 == 0) {
                    goto block_84;
                }
            } else {
block_84:
                var_s1_6 = 1;
            }
            if (var_s1_6 != 0) {
                func_800FBA24(&sp20, &D_80137F70, arg0, (s16) ((u16) sp18 + 8), (s32) (s16) ((u16) sp1C + M2C_FIELD(arg0, u16 *, 0x24A)));
            }
            var_s7_4 = 0;
            temp_s1_4 = temp_v0 + 2;
            temp_a1_4 = func_800CEC5C(temp_s1_4);
            temp_s0_10 = var_s2 + 1;
            if (func_80098684(temp_a1_4, temp_s0_10, var_s5) != 0) {
                temp_a0_4 = func_800CEC5C(temp_s1_4);
                var_v1_11 = 0;
                if ((temp_s0_10 >= 0) && (temp_s0_10 < D_8011C30A) && (temp_a0_4 >= 0)) {
                    var_v1_11 = temp_a0_4 < D_8011C308;
                }
                if (var_v1_11 == 0) {
                    goto block_93;
                }
            } else {
block_93:
                var_s7_4 = 1;
            }
            if (var_s7_4 != 0) {
                func_800FBA24(&sp20, &D_80137DB4, arg0, (s16) ((u16) sp18 + 0x10), (s32) (s16) ((u16) sp1C + M2C_FIELD(arg0, u16 *, 0x24A)));
            }
        }
        var_s1_7 = 0;
        temp_s0_11 = arg1 - 2;
        if (func_80098684(func_800CEC5C(temp_s0_11), var_s2, var_s5) != 0) {
            temp_a0_5 = func_800CEC5C(temp_s0_11);
            var_v1_12 = 0;
            if ((var_s2 >= 0) && (var_s2 < D_8011C30A) && (temp_a0_5 >= 0)) {
                var_v1_12 = temp_a0_5 < D_8011C308;
            }
            if (var_v1_12 != 0) {
                var_s1_7 = 1;
            }
        }
        if (var_s1_7 != 0) {
            var_s1_8 = 0;
            temp_s0_12 = var_s2 - 1;
            if (func_80098684(temp_v0, temp_s0_12, var_s5) != 0) {
                var_v1_13 = 0;
                if ((temp_s0_12 >= 0) && (temp_s0_12 < D_8011C30A) && (temp_v0 >= 0)) {
                    var_v1_13 = temp_v0 < D_8011C308;
                }
                if (var_v1_13 == 0) {
                    goto block_110;
                }
            } else {
block_110:
                var_s1_8 = 1;
            }
            if (var_s1_8 != 0) {
                func_800FBA24(&sp20, &D_80137E48, arg0, sp18, (s32) sp1C);
            }
            var_s1_9 = 0;
            temp_s0_13 = var_s2 + 1;
            if (func_80098684(temp_v0, temp_s0_13, var_s5) != 0) {
                var_v1_14 = 0;
                if ((temp_s0_13 >= 0) && (temp_s0_13 < D_8011C30A) && (temp_v0 >= 0)) {
                    var_v1_14 = temp_v0 < D_8011C308;
                }
                if (var_v1_14 == 0) {
                    goto block_119;
                }
            } else {
block_119:
                var_s1_9 = 1;
            }
            if (var_s1_9 != 0) {
                func_800FBA24(&sp20, &D_80137AD0, arg0, sp18, (s32) (s16) ((u16) sp1C + M2C_FIELD(arg0, u16 *, 0x24A)));
            }
        }
        var_s1_10 = 0;
        temp_s0_14 = arg1 + 2;
        if (func_80098684(func_800CEC5C(temp_s0_14), var_s2, var_s5) != 0) {
            temp_a0_6 = func_800CEC5C(temp_s0_14);
            var_v1_15 = 0;
            if ((var_s2 >= 0) && (var_s2 < D_8011C30A) && (temp_a0_6 >= 0)) {
                var_v1_15 = temp_a0_6 < D_8011C308;
            }
            if (var_v1_15 != 0) {
                var_s1_10 = 1;
            }
        }
        var_s6 = 0;
        if (var_s1_10 != 0) {
            temp_s1_5 = temp_v0 + 2;
            temp_a1_5 = func_800CEC5C(temp_s1_5);
            temp_s0_15 = var_s2 - 1;
            if (func_80098684(temp_a1_5, temp_s0_15, var_s5) != 0) {
                temp_a0_7 = func_800CEC5C(temp_s1_5);
                var_v1_16 = 0;
                if ((temp_s0_15 >= 0) && (temp_s0_15 < D_8011C30A) && (temp_a0_7 >= 0)) {
                    var_v1_16 = temp_a0_7 < D_8011C308;
                }
                if (var_v1_16 == 0) {
                    goto block_136;
                }
            } else {
block_136:
                var_s6 = 1;
            }
            if (var_s6 != 0) {
                func_800FBA24(&sp20, &D_80138004, arg0, (s16) ((u16) sp18 + 0x18), (s32) sp1C);
            }
            var_s6_2 = 0;
            temp_s1_6 = temp_v0 + 2;
            temp_a1_6 = func_800CEC5C(temp_s1_6);
            temp_s0 = var_s2 + 1;
            if (func_80098684(temp_a1_6, temp_s0, var_s5) != 0) {
                temp_a0_8 = (s32)(func_800CEC5C(temp_s1_6));
                var_v1_17 = 0;
                if ((temp_s0 >= 0) && (temp_s0 < D_8011C30A) && (temp_a0_8 >= 0)) {
                    var_v1_17 = temp_a0_8 < D_8011C308;
                }
                if (var_v1_17 == 0) {
                    goto block_145;
                }
            } else {
block_145:
                var_s6_2 = 1;
            }
            if (var_s6_2 != 0) {
                func_800FBA24(&sp20, &D_80137C8C, arg0, (s16) ((u16) sp18 + 0x18), (s32) (s16) ((u16) sp1C + M2C_FIELD(arg0, u16 *, 0x24A)));
            }
        }
    } else if (D_801589D0 == 0) {
        func_8009A92C(arg0, (s32) sp18, *(s32 *) &sp1C, arg1, var_s2);
        func_8009ADF8(arg0, (s32) sp18, *(s32 *) &sp1C, arg1, var_s2);
    }
}

