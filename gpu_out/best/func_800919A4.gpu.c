#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK MoveImage(s16 *, s16, s16);                 /* extern */
s32 func_80094DC8(s16, s16);                        /* extern */
M2C_UNK func_800F5114(s16 *);                       /* extern */
s32 func_800F53F8(s32);                             /* extern */
M2C_UNK func_800F5718(s32);                         /* extern */
s32 func_800F59F0(s32);                             /* extern */
M2C_UNK func_800F5A24(s32);                         /* extern */
extern s8 D_8015933C;

s32 func_800919A4(void *arg0, s32 arg1, s16 arg2, u16 arg3) {
    s16 sp18;
    s16 sp1A;
    s32 sp1C;
    register u16 sp1E __asm__("$20");
    s16 sp20;
    s16 sp22;
    register s16 sp24 __asm__("$19");
    s16 sp26;
    s16 sp28;
    s16 sp2A;
    s16 sp2C;
    s16 sp2E;
    s16 sp30;
    u8 temp_a1;
    s16 temp_a1_2;
    s16 temp_a2;
    s16 temp_a2_2;
    s16 temp_v0_11;
    s16 temp_v0_12;
    s16 temp_v0_13;
    register u8 temp_v0_2 __asm__("$19");
    s16 temp_v0_3;
    s16 temp_v0_5;
    s16 temp_v0_6;
    s16 temp_v0_8;
    s16 temp_v0_9;
    s8 temp_v1_3;
    s16 var_a0;
    s16 var_a1;
    s16 var_a1_2;
    s16 var_a2;
    s16 var_a2_2;
    register s16 var_s0 __asm__("$21");
    u8 var_s0_2;
    s16 var_s0_3;
    s16 var_s0_4;
    s16 var_v1;
    s16 var_v1_2;
    s16 var_v1_3;
    s16 var_v1_4;
    register s32 temp_lo __asm__("$18");
    register u16 temp_lo_2 __asm__("$17");
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_v0_15;
    s32 temp_v0_16;
    s32 var_s5;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_v0_10;
    void *temp_v0_14;
    void *temp_v0_4;
    void *temp_v0_7;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_4;
    void *temp_v1_5;
    register M2C_UNK var_s6 __asm__("$22");
    var_s6 = arg0;
    sp24 = arg2;
    sp30 = arg3;

    if (arg1 == 0) {
        sp18 = 0;
        sp1A = 0;
        sp1C = M2C_FIELD(var_s6, u16 *, 0);
        sp1E = M2C_FIELD(var_s6, u16 *, 2);
    } else {
        func_800F5114(&sp18);
    }
    temp_lo = (s16) ((s16) sp1C - sp18) / arg2;
    temp_lo_2 = (s16) ((s16) sp1E - sp1A) / arg2;
    var_s5 = temp_lo * temp_lo_2;
    temp_v0 = func_800F53F8(var_s5 * 4);
    var_v0 = 0;
    if (temp_v0 != 0) {
        temp_s4 = func_800F59F0(temp_v0);
        temp_v0_2 = sp30 - 1;
        switch (temp_v0_2) {
        case 1:
        case 4:
            var_s0 = 0;
            if (temp_lo != 0) {
loop_8:
                var_v1 = 0;
                if (temp_lo_2 != 0) {
                    var_v0_2 = 0 << 0x10;
                    do {
                        temp_v0_4 = (((var_v0_2 >> 0x10) + (var_s0 * temp_lo_2)) * 4) + temp_s4;
                        M2C_FIELD(temp_v0_4, s16 *, 0) = (s16) (var_s0 * arg2);
                        M2C_FIELD(temp_v0_4, s16 *, 2) = (s16) (var_v1 * arg2);
                        temp_v0_3 = var_v1 + 1;
                        var_v1 = temp_v0_3;
                        var_v0_2 = var_v1 << 0x10;
                    } while ((u32) temp_v0_3 < (u32) temp_lo_2);
                }
                temp_v0_5 = var_s0 + 1;
                var_s0 = temp_v0_5;
                if ((u32) temp_v0_5 < (u32) temp_lo) {
                    goto loop_8;
                }
            }
            break;
        case 0:
            var_s0_2 = 0;
            if (temp_lo != 0) {
loop_15:
                var_v1_2 = 0;
                if (temp_lo_2 != 0) {
                    var_v0_3 = 0 << 0x10;
                    do {
                        temp_v0_7 = (((var_v0_3 >> 0x10) + (var_s0_2 * temp_lo_2)) * 4) + temp_s4;
                        M2C_FIELD(temp_v0_7, s16 *, 0) = (s16) (arg2 * ((temp_lo - var_s0_2) - 1));
                        M2C_FIELD(temp_v0_7, s16 *, 2) = (s16) (var_v1_2 * arg2);
                        temp_v0_6 = var_v1_2 + 1;
                        var_v1_2 = temp_v0_6;
                        var_v0_3 = var_v1_2 << 0x10;
                    } while ((u32) temp_v0_6 < (u32) temp_lo_2);
                }
                temp_v0_8 = var_s0_2 + 1;
                var_s0_2 = temp_v0_8;
                if ((u32) temp_v0_8 < (u32) temp_lo) {
                    goto loop_15;
                }
            }
            break;
        case 2:
            var_v1_3 = 0;
            if (temp_lo_2 != 0) {
loop_22:
                var_s0_3 = 0;
                if (temp_lo != 0) {
                    var_v0_4 = 0 << 0x10;
                    do {
                        temp_v0_10 = (((var_v0_4 >> 0x10) + (var_v1_3 * temp_lo)) * 4) + temp_s4;
                        M2C_FIELD(temp_v0_10, s16 *, 0) = (s16) (var_s0_3 * arg2);
                        M2C_FIELD(temp_v0_10, s16 *, 2) = (s16) (var_v1_3 * arg2);
                        temp_v0_9 = var_s0_3 + 1;
                        var_s0_3 = temp_v0_9;
                        var_v0_4 = var_s0_3 << 0x10;
                    } while ((u32) temp_v0_9 < (u32) temp_lo);
                }
                temp_v0_11 = var_v1_3 + 1;
                var_v1_3 = temp_v0_11;
                if ((u32) temp_v0_11 < (u32) temp_lo_2) {
                    goto loop_22;
                }
            }
            break;
        case 3:
            var_v1_4 = 0;
            if (temp_lo_2 != 0) {
                do {
                    var_s0_4 = 0;
                    if (temp_lo != 0) {
                        var_v0_5 = 0 << 0x10;
                        do {
                            temp_v0_14 = (((var_v0_5 >> 0x10) + (var_v1_4 * temp_lo)) * 4) + temp_s4;
                            M2C_FIELD(temp_v0_14, s16 *, 0) = (s16) (var_s0_4 * arg2);
                            M2C_FIELD(temp_v0_14, s16 *, 2) = (s16) (arg2 * ((temp_lo_2 - var_v1_4) - 1));
                            temp_v0_13 = var_s0_4 + 1;
                            var_s0_4 = temp_v0_13;
                            var_v0_5 = var_s0_4 << 0x10;
                        } while ((u32) temp_v0_13 < (u32) temp_lo);
                    }
                    temp_v0_12 = var_v1_4 + 1;
                    var_v1_4 = temp_v0_12;
                } while ((u32) temp_v0_12 < (u32) temp_lo_2);
            }
            break;
        }
        if ((s16) sp30 == 5) {
loop_34:
            if (var_s5 != 0) {
                temp_v0_15 = func_80094DC8(0, (s16) (var_s5 - 1));
                temp_v1 = ((s32) (temp_v0_15 << 0x10) >> 0xE) + temp_s4;
                temp_a1 = (u16) sp18 + M2C_FIELD(temp_v1, u16 *, 0);
                temp_a2 = (u16) sp1A + M2C_FIELD(temp_v1, u16 *, 2);
                if (D_8015933C != 0) {
                    sp20 = temp_a1 + M2C_FIELD(M2C_FIELD(var_s6, void **, 0x1C), u16 *, 0xC);
                    sp22 = temp_a2 + M2C_FIELD(M2C_FIELD(var_s6, void **, 0x1C), u16 *, 0xE);
                    var_a1 = temp_a1;
                    var_a2 = temp_a2 + 0xF0;
                } else {
                    sp20 = temp_a1 + M2C_FIELD(M2C_FIELD(var_s6, void **, 0x1C), u16 *, 0xC);
                    sp22 = temp_a2 + M2C_FIELD(M2C_FIELD(var_s6, void **, 0x1C), u16 *, 0xE);
                    var_a1 = temp_a1;
                    var_a2 = temp_a2;
                }
                var_s5 -= 1;
                MoveImage(&sp20, var_a1, var_a2);
                temp_a0 = ((s32) (temp_v0_15 << 0x10) >> 0xE) + temp_s4;
                temp_v1_2 = (var_s5 * 4) + temp_s4;
                M2C_FIELD(temp_a0, u16 *, 0) = (u16) M2C_FIELD(temp_v1_2, u16 *, 0);
                M2C_FIELD(temp_a0, u16 *, 2) = (u16) M2C_FIELD(temp_v1_2, u16 *, 2);
                goto loop_34;
            }
        } else {
loop_40:
            if (var_s5 != 0) {
                temp_v1_3 = (var_s5 - 1) - ((u32) (temp_lo_2 * 0x14) / (u32) arg2);
                var_a0 = temp_v1_3;
                if (temp_v1_3 < 0) {
                    var_a0 = 0;
                }
                temp_v0_16 = func_80094DC8(var_a0, (s16) (var_s5 - 1));
                temp_v1_4 = ((s32) (temp_v0_16 << 0x10) >> 0xE) + temp_s4;
                temp_a1_2 = (u16) sp18 + M2C_FIELD(temp_v1_4, u16 *, 0);
                temp_a2_2 = (u16) sp1A + M2C_FIELD(temp_v1_4, u16 *, 2);
                if (D_8015933C != 0) {
                    sp28 = temp_a1_2 + M2C_FIELD(M2C_FIELD(var_s6, void **, 0x1C), u16 *, 0xC);
                    sp2A = temp_a2_2 + M2C_FIELD(M2C_FIELD(var_s6, void **, 0x1C), u16 *, 0xE);
                    var_a1_2 = temp_a1_2;
                    var_a2_2 = temp_a2_2 + 0xF0;
                } else {
                    sp28 = temp_a1_2 + M2C_FIELD(M2C_FIELD(var_s6, void **, 0x1C), u16 *, 0xC);
                    sp2A = temp_a2_2 + M2C_FIELD(M2C_FIELD(var_s6, void **, 0x1C), u16 *, 0xE);
                    var_a1_2 = temp_a1_2;
                    var_a2_2 = temp_a2_2;
                }
                var_s5 -= 1;
                MoveImage(&sp28, var_a1_2, var_a2_2);
                temp_a0_2 = ((s32) (temp_v0_16 << 0x10) >> 0xE) + temp_s4;
                temp_v1_5 = (var_s5 * 4) + temp_s4;
                M2C_FIELD(temp_a0_2, u16 *, 0) = (u16) M2C_FIELD(temp_v1_5, u16 *, 0);
                M2C_FIELD(temp_a0_2, u16 *, 2) = (u16) M2C_FIELD(temp_v1_5, u16 *, 2);
                goto loop_40;
            }
        }
        func_800F5A24(temp_v0);
        func_800F5718(temp_v0);
        var_v0 = 1;
    }
    return var_v0;
}

