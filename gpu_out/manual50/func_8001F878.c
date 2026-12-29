#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001B074();
M2C_UNK func_8001DBA4();
extern u8 D_800552CB;
extern u8 D_8012A0E0;
extern u8 D_8012A0E4;
extern u8 D_8012A0E6;
extern u8 D_8012A0E8;
extern u8 D_8012A0EA;
extern u8 D_8012A0EE;
extern u8 D_8012A0EF;
extern u8 D_8012A0F4;
extern u8 D_8012A0F5;
extern u8 D_8012A0F6;
extern s32 D_8012B424;
extern u8 D_8014C118;

void func_8001F878(s32 arg0) {
    s16 temp_v0;
    s16 temp_v1_12;
    s16 temp_v1_16;
    s16 temp_v1_4;
    s16 temp_v1_8;
    s16 var_s1;
    s16 var_s1_2;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_v1;
    s32 temp_v1_10;
    s32 temp_v1_11;
    s32 temp_v1_13;
    s32 temp_v1_14;
    s32 temp_v1_15;
    s32 temp_v1_17;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_9;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;

    if (D_800552CB != 0) {
        var_s1 = 0;
        var_v0 = 0 << 0x10;
        do {
            temp_s0 = (var_v0 >> 0x10) + 0x8A;
            func_8001B074(&D_8012A0E0, &D_8014C118, temp_s0);
            if (!(var_s1 & 1)) {
                var_v0_2 = temp_s0 * 0x24;
                if (arg0 == 0) {
                    goto block_7;
                }
                goto block_6;
            }
            var_v0_2 = temp_s0 * 0x24;
            if (arg0 != 0) {
block_6:
                *(s16 *)((u8 *)&D_8012A0E4 + var_v0_2) = 0xA0;
                var_v1 = temp_s0 * 8;
            } else {
block_7:
                *(s16 *)((u8 *)&D_8012A0E4 + var_v0_2) = 0x58;
                var_v1 = temp_s0 * 8;
            }
            temp_v1 = (var_v1 + temp_s0) * 4;
            temp_a0 = (s32) (var_s1 << 0x10) >> 0xF;
            *(s16 *)((u8 *)&D_8012A0E6 + temp_v1) = 0xF0 - temp_a0;
            *(s16 *)((u8 *)&D_8012A0E8 + temp_v1) = 0x90;
            *(s16 *)((u8 *)&D_8012A0EA + temp_v1) = 2;
            *(s16 *)((u8 *)&D_8012A0EE + temp_v1) = 0;
            var_v0_3 = 0x80;
            if (arg0 == 0) {
                var_v0_3 = 0x100;
            }
            *(s16 *)((u8 *)&D_8012A0EF + temp_v1) = var_v0_3 - temp_a0;
            temp_v0 = var_s1 + 1;
            var_s1 = temp_v0;
            var_v0 = var_s1 << 0x10;
        } while (temp_v0 < 0x40);
        func_8001B074(&D_8012A0E0, &D_8014C118, 0x89);
        D_8012B424 |= 0x80000000;
        var_s1_2 = 0;
        var_s6 = 0;
        var_s5 = 1;
        var_s4 = 2;
        var_s3 = 3;
        var_v0_4 = 0 << 0x10;
loop_12:
        temp_v1_2 = var_v0_4 >> 0x10;
        temp_s0_2 = temp_v1_2 + 0x8A;
        if (temp_v1_2 < 0x40) {
            temp_v1_3 = temp_s0_2 * 0x24;
            *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_3) = *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_3) - 2;
            *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_3) = *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_3) + 4;
            *(s16 *)((u8 *)&D_8012A0F4 + temp_v1_3) = *(s16 *)((u8 *)&D_8012A0F4 + temp_v1_3) - 0x10;
            *(s16 *)((u8 *)&D_8012A0F5 + temp_v1_3) = *(s16 *)((u8 *)&D_8012A0F5 + temp_v1_3) - 0x10;
            *(s16 *)((u8 *)&D_8012A0F6 + temp_v1_3) = *(s16 *)((u8 *)&D_8012A0F6 + temp_v1_3) - 0x10;
            temp_v1_4 = *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_3);
            if (arg0 != 0) {
                var_v1_2 = temp_s0_2 * 8;
                if (temp_v1_4 != 0x90) {
                    var_v0_5 = var_s5 << 0x10;
                } else {
                    goto block_18;
                }
            } else {
                var_v0_5 = var_s5 << 0x10;
                if (temp_v1_4 == 0x48) {
                    var_v1_2 = temp_s0_2 * 8;
block_18:
                    temp_v1_5 = (var_v1_2 + temp_s0_2) * 4;
                    *(s16 *)((u8 *)&D_8012A0E0 + temp_v1_5) = *(s16 *)((u8 *)&D_8012A0E0 + temp_v1_5) | 0x80000000;
                    var_s6 += 4;
                    goto block_19;
                }
            }
        } else {
block_19:
            var_v0_5 = var_s5 << 0x10;
        }
        temp_v1_6 = var_v0_5 >> 0x10;
        if (temp_v1_6 < 0x40) {
            var_v0_6 = var_s4 << 0x10;
            if (var_s1_2 >= 3) {
                temp_s0_3 = temp_v1_6 + 0x8A;
                temp_v1_7 = temp_s0_3 * 0x24;
                *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_7) = *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_7) + 2;
                *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_7) = *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_7) + 4;
                *(s16 *)((u8 *)&D_8012A0F4 + temp_v1_7) = *(s16 *)((u8 *)&D_8012A0F4 + temp_v1_7) - 0x10;
                *(s16 *)((u8 *)&D_8012A0F5 + temp_v1_7) = *(s16 *)((u8 *)&D_8012A0F5 + temp_v1_7) - 0x10;
                *(s16 *)((u8 *)&D_8012A0F6 + temp_v1_7) = *(s16 *)((u8 *)&D_8012A0F6 + temp_v1_7) - 0x10;
                temp_v1_8 = *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_7);
                if (arg0 != 0) {
                    var_v1_3 = temp_s0_3 * 8;
                    if (temp_v1_8 != 0xB0) {
                        var_v0_6 = var_s4 << 0x10;
                    } else {
                        goto block_27;
                    }
                } else {
                    var_v0_6 = var_s4 << 0x10;
                    if (temp_v1_8 == 0x68) {
                        var_v1_3 = temp_s0_3 * 8;
block_27:
                        temp_v1_9 = (var_v1_3 + temp_s0_3) * 4;
                        *(s16 *)((u8 *)&D_8012A0E0 + temp_v1_9) = *(s16 *)((u8 *)&D_8012A0E0 + temp_v1_9) | 0x80000000;
                        var_s5 += 4;
                        goto block_28;
                    }
                }
            }
        } else {
block_28:
            var_v0_6 = var_s4 << 0x10;
        }
        temp_v1_10 = var_v0_6 >> 0x10;
        if (temp_v1_10 < 0x40) {
            var_v0_7 = var_s3 << 0x10;
            if (var_s1_2 >= 5) {
                temp_s0_4 = temp_v1_10 + 0x8A;
                temp_v1_11 = temp_s0_4 * 0x24;
                *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_11) = *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_11) - 2;
                *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_11) = *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_11) + 4;
                *(s16 *)((u8 *)&D_8012A0F4 + temp_v1_11) = *(s16 *)((u8 *)&D_8012A0F4 + temp_v1_11) - 0x10;
                *(s16 *)((u8 *)&D_8012A0F5 + temp_v1_11) = *(s16 *)((u8 *)&D_8012A0F5 + temp_v1_11) - 0x10;
                *(s16 *)((u8 *)&D_8012A0F6 + temp_v1_11) = *(s16 *)((u8 *)&D_8012A0F6 + temp_v1_11) - 0x10;
                temp_v1_12 = *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_11);
                if (arg0 != 0) {
                    var_v1_4 = temp_s0_4 * 8;
                    if (temp_v1_12 != 0x90) {
                        var_v0_7 = var_s3 << 0x10;
                    } else {
                        goto block_36;
                    }
                } else {
                    var_v0_7 = var_s3 << 0x10;
                    if (temp_v1_12 == 0x48) {
                        var_v1_4 = temp_s0_4 * 8;
block_36:
                        temp_v1_13 = (var_v1_4 + temp_s0_4) * 4;
                        *(s16 *)((u8 *)&D_8012A0E0 + temp_v1_13) = *(s16 *)((u8 *)&D_8012A0E0 + temp_v1_13) | 0x80000000;
                        var_s4 += 4;
                        goto block_37;
                    }
                }
            }
        } else {
block_37:
            var_v0_7 = var_s3 << 0x10;
        }
        temp_v1_14 = var_v0_7 >> 0x10;
        if (temp_v1_14 < 0x40) {
            var_v0_8 = var_s3 << 0x10;
            if (var_s1_2 >= 7) {
                temp_s0_5 = temp_v1_14 + 0x8A;
                temp_v1_15 = temp_s0_5 * 0x24;
                *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_15) = *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_15) + 2;
                *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_15) = *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_15) + 4;
                *(s16 *)((u8 *)&D_8012A0F4 + temp_v1_15) = *(s16 *)((u8 *)&D_8012A0F4 + temp_v1_15) - 0x10;
                *(s16 *)((u8 *)&D_8012A0F5 + temp_v1_15) = *(s16 *)((u8 *)&D_8012A0F5 + temp_v1_15) - 0x10;
                *(s16 *)((u8 *)&D_8012A0F6 + temp_v1_15) = *(s16 *)((u8 *)&D_8012A0F6 + temp_v1_15) - 0x10;
                temp_v1_16 = *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_15);
                if (arg0 != 0) {
                    var_v1_5 = temp_s0_5 * 8;
                    if (temp_v1_16 != 0xB0) {
                        var_v0_8 = var_s3 << 0x10;
                    } else {
                        goto block_45;
                    }
                } else {
                    var_v0_8 = var_s3 << 0x10;
                    if (temp_v1_16 == 0x68) {
                        var_v1_5 = temp_s0_5 * 8;
block_45:
                        temp_v1_17 = (var_v1_5 + temp_s0_5) * 4;
                        *(s16 *)((u8 *)&D_8012A0E0 + temp_v1_17) = *(s16 *)((u8 *)&D_8012A0E0 + temp_v1_17) | 0x80000000;
                        var_s3 += 4;
                        var_v0_8 = var_s3 << 0x10;
                    }
                }
            }
            var_s1_2 += 1;
            if ((var_v0_8 >> 0x10) < 0x40) {
                func_8001DBA4(1);
                var_v0_4 = var_s6 << 0x10;
                goto loop_12;
            }
        }
        D_800552CB = 0;
    }
}
