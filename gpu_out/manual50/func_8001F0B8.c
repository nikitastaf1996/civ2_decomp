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
extern s16 D_8012B428;
extern u8 D_8014C118;

void func_8001F0B8(s32 arg0) {
    s16 temp_v0;
    s16 temp_v0_10;
    s16 temp_v0_12;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s16 temp_v0_6;
    s16 temp_v0_7;
    s16 temp_v0_8;
    s16 temp_v0_9;
    s16 var_s1;
    s16 var_s1_2;
    s16 var_s1_3;
    s16 var_v0_2;
    s16 var_v0_9;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_v0_11;
    s32 temp_v1;
    s32 temp_v1_10;
    s32 temp_v1_11;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_10;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v1;
    void *temp_v0_2;

    if (D_800552CB != 1) {
        var_s1 = 0;
        var_v0 = 0 << 0x10;
        do {
            temp_s0 = (var_v0 >> 0x10) + 0x8A;
            func_8001B074(&D_8012A0E0, &D_8014C118, temp_s0);
            if (!(var_s1 & 1)) {
                var_v1 = temp_s0 * 0x24;
                if (arg0 != 0) {
                    var_v0_2 = 0x1D0;
                } else {
                    var_v0_2 = 0x188;
                }
            } else {
                var_v1 = temp_s0 * 0x24;
                if (arg0 != 0) {
                    var_v0_2 = 0x1F0;
                } else {
                    var_v0_2 = 0x1A8;
                }
            }
            *(s16 *)((u8 *)&D_8012A0E4 + var_v1) = var_v0_2;
            temp_v1 = temp_s0 * 0x24;
            temp_a0 = (s32) (var_s1 << 0x10) >> 0xF;
            *(s16 *)((u8 *)&D_8012A0E6 + temp_v1) = 0xD0 - temp_a0;
            *(s16 *)((u8 *)&D_8012A0E8 + temp_v1) = 0x90;
            *(s16 *)((u8 *)&D_8012A0EA + temp_v1) = 2;
            *(s16 *)((u8 *)&D_8012A0EE + temp_v1) = 0;
            var_v0_3 = 0x80;
            if (arg0 == 0) {
                var_v0_3 = 0x100;
            }
            *(s16 *)((u8 *)&D_8012A0EF + temp_v1) = var_v0_3 - temp_a0;
            temp_v1_2 = temp_s0 * 0x24;
            temp_v0_2 = temp_v1_2 + &D_8012A0E0;
            M2C_FIELD(temp_v0_2, s32 *, 0x16) = 0;
            M2C_FIELD(temp_v0_2, s32 *, 0x15) = 0;
            *(s16 *)((u8 *)&D_8012A0F4 + temp_v1_2) = 0;
            temp_v0 = var_s1 + 1;
            var_s1 = temp_v0;
            var_v0 = var_s1 << 0x10;
        } while (temp_v0 < 0x40);
        var_s1_2 = 0;
        var_s6 = 0;
        var_s5 = 1;
        var_s4 = 2;
        var_s3 = 3;
        var_v0_4 = 0 << 0x10;
loop_13:
        temp_v1_3 = var_v0_4 >> 0x10;
        temp_s0_2 = temp_v1_3 + 0x8A;
        if (temp_v1_3 < 0x40) {
            temp_a0_2 = temp_s0_2 * 0x24;
            temp_v0_3 = *(s16 *)((u8 *)&D_8012A0E4 + temp_a0_2);
            if (temp_v0_3 >= 0x141) {
                *(s16 *)((u8 *)&D_8012A0E4 + temp_a0_2) = temp_v0_3 - 0x140;
            }
            temp_v1_4 = temp_s0_2 * 0x24;
            *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_4) = *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_4) + 4;
            *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_4) = *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_4) + 8;
            *(s16 *)((u8 *)&D_8012A0F4 + temp_v1_4) = *(s16 *)((u8 *)&D_8012A0F4 + temp_v1_4) + 0x20;
            *(s16 *)((u8 *)&D_8012A0F5 + temp_v1_4) = *(s16 *)((u8 *)&D_8012A0F5 + temp_v1_4) + 0x20;
            *(s16 *)((u8 *)&D_8012A0F6 + temp_v1_4) = *(s16 *)((u8 *)&D_8012A0F6 + temp_v1_4) + 0x20;
            temp_v0_4 = *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_4);
            if (arg0 != 0) {
                var_v0_5 = var_s5 << 0x10;
                if (temp_v0_4 != 0xA0) {

                } else {
                    goto block_20;
                }
            } else {
                var_v0_5 = var_s5 << 0x10;
                if (temp_v0_4 == 0x58) {
block_20:
                    var_s6 += 4;
                    goto block_21;
                }
            }
        } else {
block_21:
            var_v0_5 = var_s5 << 0x10;
        }
        temp_v1_5 = var_v0_5 >> 0x10;
        if (temp_v1_5 < 0x40) {
            var_v0_6 = var_s4 << 0x10;
            if (var_s1_2 >= 2) {
                temp_s0_3 = temp_v1_5 + 0x8A;
                temp_a0_3 = temp_s0_3 * 0x24;
                temp_v0_5 = *(s16 *)((u8 *)&D_8012A0E4 + temp_a0_3);
                if (temp_v0_5 >= 0x141) {
                    *(s16 *)((u8 *)&D_8012A0E4 + temp_a0_3) = temp_v0_5 - 0x140;
                }
                temp_v1_6 = temp_s0_3 * 0x24;
                *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_6) = *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_6) - 4;
                *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_6) = *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_6) + 8;
                *(s16 *)((u8 *)&D_8012A0F4 + temp_v1_6) = *(s16 *)((u8 *)&D_8012A0F4 + temp_v1_6) + 0x20;
                *(s16 *)((u8 *)&D_8012A0F5 + temp_v1_6) = *(s16 *)((u8 *)&D_8012A0F5 + temp_v1_6) + 0x20;
                *(s16 *)((u8 *)&D_8012A0F6 + temp_v1_6) = *(s16 *)((u8 *)&D_8012A0F6 + temp_v1_6) + 0x20;
                temp_v0_6 = *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_6);
                if (arg0 != 0) {
                    var_v0_6 = var_s4 << 0x10;
                    if (temp_v0_6 != 0xA0) {

                    } else {
                        goto block_30;
                    }
                } else {
                    var_v0_6 = var_s4 << 0x10;
                    if (temp_v0_6 == 0x58) {
block_30:
                        var_s5 += 4;
                        goto block_31;
                    }
                }
            }
        } else {
block_31:
            var_v0_6 = var_s4 << 0x10;
        }
        temp_v1_7 = var_v0_6 >> 0x10;
        if (temp_v1_7 < 0x40) {
            var_v0_7 = var_s3 << 0x10;
            if (var_s1_2 >= 3) {
                temp_s0_4 = temp_v1_7 + 0x8A;
                temp_a0_4 = temp_s0_4 * 0x24;
                temp_v0_7 = *(s16 *)((u8 *)&D_8012A0E4 + temp_a0_4);
                if (temp_v0_7 >= 0x141) {
                    *(s16 *)((u8 *)&D_8012A0E4 + temp_a0_4) = temp_v0_7 - 0x140;
                }
                temp_v1_8 = temp_s0_4 * 0x24;
                *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_8) = *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_8) + 4;
                *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_8) = *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_8) + 8;
                *(s16 *)((u8 *)&D_8012A0F4 + temp_v1_8) = *(s16 *)((u8 *)&D_8012A0F4 + temp_v1_8) + 0x20;
                *(s16 *)((u8 *)&D_8012A0F5 + temp_v1_8) = *(s16 *)((u8 *)&D_8012A0F5 + temp_v1_8) + 0x20;
                *(s16 *)((u8 *)&D_8012A0F6 + temp_v1_8) = *(s16 *)((u8 *)&D_8012A0F6 + temp_v1_8) + 0x20;
                temp_v0_8 = *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_8);
                if (arg0 != 0) {
                    var_v0_7 = var_s3 << 0x10;
                    if (temp_v0_8 != 0xA0) {

                    } else {
                        goto block_40;
                    }
                } else {
                    var_v0_7 = var_s3 << 0x10;
                    if (temp_v0_8 == 0x58) {
block_40:
                        var_s4 += 4;
                        goto block_41;
                    }
                }
            }
        } else {
block_41:
            var_v0_7 = var_s3 << 0x10;
        }
        temp_v1_9 = var_v0_7 >> 0x10;
        if (temp_v1_9 < 0x40) {
            var_v0_8 = var_s3 << 0x10;
            if (var_s1_2 >= 4) {
                temp_s0_5 = temp_v1_9 + 0x8A;
                temp_a0_5 = temp_s0_5 * 0x24;
                temp_v0_9 = *(s16 *)((u8 *)&D_8012A0E4 + temp_a0_5);
                if (temp_v0_9 >= 0x141) {
                    *(s16 *)((u8 *)&D_8012A0E4 + temp_a0_5) = temp_v0_9 - 0x140;
                }
                temp_v1_10 = temp_s0_5 * 0x24;
                *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_10) = *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_10) - 4;
                *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_10) = *(s16 *)((u8 *)&D_8012A0E6 + temp_v1_10) + 8;
                *(s16 *)((u8 *)&D_8012A0F4 + temp_v1_10) = *(s16 *)((u8 *)&D_8012A0F4 + temp_v1_10) + 0x20;
                *(s16 *)((u8 *)&D_8012A0F5 + temp_v1_10) = *(s16 *)((u8 *)&D_8012A0F5 + temp_v1_10) + 0x20;
                *(s16 *)((u8 *)&D_8012A0F6 + temp_v1_10) = *(s16 *)((u8 *)&D_8012A0F6 + temp_v1_10) + 0x20;
                temp_v0_10 = *(s16 *)((u8 *)&D_8012A0E4 + temp_v1_10);
                if (arg0 != 0) {
                    var_v0_8 = var_s3 << 0x10;
                    if (temp_v0_10 != 0xA0) {

                    } else {
                        goto block_50;
                    }
                } else {
                    var_v0_8 = var_s3 << 0x10;
                    if (temp_v0_10 == 0x58) {
block_50:
                        var_s3 += 4;
                        var_v0_8 = var_s3 << 0x10;
                    }
                }
            }
            var_s1_2 += 1;
            if ((var_v0_8 >> 0x10) < 0x40) {
                func_8001DBA4(1);
                var_v0_4 = var_s6 << 0x10;
                goto loop_13;
            }
        }
        func_8001B074(&D_8012A0E0, &D_8014C118, 0x89);
        var_v0_9 = 0xA0;
        if (arg0 == 0) {
            var_v0_9 = 0x58;
        }
        D_8012B428 = var_v0_9;
        temp_v0_11 = 0x89 * 0x24;
        *(s16 *)((u8 *)&D_8012A0E6 + temp_v0_11) = 0x70;
        *(s16 *)((u8 *)&D_8012A0E8 + temp_v0_11) = 0x90;
        *(s16 *)((u8 *)&D_8012A0EA + temp_v0_11) = 0x80;
        *(s16 *)((u8 *)&D_8012A0EE + temp_v0_11) = 0;
        if (arg0 == 0) {
            *(s16 *)((u8 *)&D_8012A0EF + temp_v0_11) = 0x80;
            var_s1_3 = 0;
        } else {
            *(s16 *)((u8 *)&D_8012A0EF + temp_v0_11) = 0;
            var_s1_3 = 0;
        }
        var_v0_10 = 0 << 0x10;
        do {
            temp_v1_11 = ((var_v0_10 >> 0x10) + 0x8A) * 0x24;
            *(s16 *)((u8 *)&D_8012A0E0 + temp_v1_11) = *(s16 *)((u8 *)&D_8012A0E0 + temp_v1_11) | 0x80000000;
            temp_v0_12 = var_s1_3 + 1;
            var_s1_3 = temp_v0_12;
            var_v0_10 = var_s1_3 << 0x10;
        } while (temp_v0_12 < 0x40);
        D_800552CB = 1;
    }
}
