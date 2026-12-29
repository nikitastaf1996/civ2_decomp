#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK ClearImage(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK MoveImage(s16 *, s16, s16);                 /* extern */
M2C_UNK SetSemiTrans(void *, M2C_UNK);              /* extern */
s32 func_800C84F0(s16, M2C_UNK);                    /* extern */
M2C_UNK func_800F8268(M2C_UNK *);                   /* extern */
M2C_UNK func_800F82A4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800F8530(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_800F8D10(M2C_UNK *, s16, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800F907C(void *, void *, s16 *, s16 *); /* extern */
M2C_UNK func_800FB59C(void *, M2C_UNK *, M2C_UNK, s16, s32, s32, s32); /* extern */
M2C_UNK func_800FBA24(s16 *, void *, void *, s16, s32); /* extern */
extern M2C_UNK D_80012758;
extern s8 D_8015933C;
extern M2C_UNK D_8015EE70;

s32 func_800CC530(void *arg0) {
    M2C_UNK sp20;
    M2C_UNK sp50;
    M2C_UNK sp80;
    M2C_UNK spB0;
    M2C_UNK spE0;
    M2C_UNK sp110;
    M2C_UNK sp140;
    M2C_UNK sp170;
    M2C_UNK sp1A0;
    M2C_UNK sp1D0;
    M2C_UNK sp200;
    M2C_UNK sp230;
    M2C_UNK sp260;
    s16 sp730;
    s16 sp732;
    s16 sp734;
    s16 sp736;
    register s16 sp738 __asm__("$23");
    s16 sp73A;
    s16 sp73C;
    s16 sp73E;
    s16 sp740;
    M2C_UNK *var_a0;
    M2C_UNK *var_a0_2;
    M2C_UNK *var_a2;
    M2C_UNK *var_a3;
    M2C_UNK var_a1;
    M2C_UNK var_a1_2;
    s16 temp_v0_5;
    s16 var_s1_2;
    s16 var_s2;
    register s16 var_s2_2 __asm__("$20");
    s16 var_s2_3;
    s32 var_v0;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    s32 var_v1_4;
    s32 var_v1_5;
    u8 temp_v0_3;
    register u8 temp_v0_9 __asm__("$16");
    void *temp_a0;
    void *temp_t0;
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_2;
    void *temp_v0_4;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v1;
    void *temp_v1_2;
    void *var_s1;
    void *var_s1_3;

    func_800F8268(&sp20);
    func_800F8268(&sp50);
    func_800F8268(&sp80);
    func_800F8268(&spB0);
    func_800F8268(&spE0);
    func_800F8268(&sp110);
    func_800F8268(&sp140);
    func_800F8268(&sp170);
    func_800F8268(&sp1A0);
    func_800F8268(&sp1D0);
    func_800F8268(&sp200);
    func_800F8268(&sp230);
    var_a3 = &sp260;
    var_a2 = &D_80012758;
    temp_t0 = &D_80012758 + 0x4D0;
    if (((s32) var_a3 | (s32) &D_80012758) & 3) {
        do {
            M2C_FIELD(var_a3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
            M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
            M2C_FIELD(var_a3, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 8));
            M2C_FIELD(var_a3, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0xC));
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != temp_t0);
    } else {
        do {
            M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != temp_t0);
    }
    if (func_800F8D10(&sp50, 0x1B9, -1, 0xEC) == 0) {
        func_800F8530(&sp230, 2);
        func_800F8530(&sp200, 2);
        func_800F8530(&sp1D0, 2);
        func_800F8530(&sp1A0, 2);
        func_800F8530(&sp170, 2);
        func_800F8530(&sp140, 2);
        func_800F8530(&sp110, 2);
        func_800F8530(&spE0, 2);
        func_800F8530(&spB0, 2);
        func_800F8530(&sp80, 2);
        var_a0 = &sp50;
        goto block_68;
    }
    if (func_800F8D10(&sp80, 0x1E0, -1, 0xEC) == 0) {
        func_800F8530(&sp230, 2);
        func_800F8530(&sp200, 2);
        func_800F8530(&sp1D0, 2);
        func_800F8530(&sp1A0, 2);
        func_800F8530(&sp170, 2);
        func_800F8530(&sp140, 2);
        func_800F8530(&sp110, 2);
        func_800F8530(&spE0, 2);
        func_800F8530(&spB0, 2);
        goto block_67;
    }
    if (func_800F8D10(&spB0, 0x1C7, -1, 0xEC) == 0) {
        func_800F8530(&sp230, 2);
        func_800F8530(&sp200, 2);
        func_800F8530(&sp1D0, 2);
        func_800F8530(&sp1A0, 2);
        func_800F8530(&sp170, 2);
        func_800F8530(&sp140, 2);
        func_800F8530(&sp110, 2);
        func_800F8530(&spE0, 2);
        goto block_66;
    }
    if (func_800F8D10(&spE0, 0x1EA, -1, 0xEC) == 0) {
        func_800F8530(&sp230, 2);
        func_800F8530(&sp200, 2);
        func_800F8530(&sp1D0, 2);
        func_800F8530(&sp1A0, 2);
        func_800F8530(&sp170, 2);
        func_800F8530(&sp140, 2);
        func_800F8530(&sp110, 2);
        goto block_65;
    }
    if (func_800F8D10(&sp110, 0x1D6, -1, 0xEC) == 0) {
        func_800F8530(&sp230, 2);
        func_800F8530(&sp200, 2);
        func_800F8530(&sp1D0, 2);
        func_800F8530(&sp1A0, 2);
        func_800F8530(&sp170, 2);
        func_800F8530(&sp140, 2);
        goto block_64;
    }
    if (func_800F8D10(&sp140, 0x1EB, 0xA, 0xEC) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x8FC) != 3) {
            sp730 = 0;
            sp732 = 0;
            sp734 = 0x140;
            sp736 = 0xF0;
            func_800F907C(arg0 + 0x420, arg0 + 0xB0, &sp730, &sp730);
            sp738 = 0x57;
            sp73A = 0x31;
            sp73C = 0xE4;
            sp73E = 0x98;
            if (D_8015933C == 0) {
                sp73A = 0x121;
            }
            temp_v0 = M2C_FIELD(arg0, void **, 0x410);
            MoveImage(&sp738, M2C_FIELD(temp_v0, s16 *, 0xC), M2C_FIELD(temp_v0, s16 *, 0xE));
            var_s2 = 0;
        } else {
            ClearImage(M2C_FIELD(arg0, void **, 0x410) + 0xC, 0, 0, 0);
            var_s2 = 0;
        }
loop_22:
        if (var_s2 < 7) {
            temp_v0_2 = &sp260 + (var_s2 * 0xE);
            if (*(&D_8015EE70 + (M2C_FIELD(temp_v0_2, u8 *, 0) * 4)) >= (s32) M2C_FIELD(temp_v0_2, u8 *, 1)) {
                M2C_FIELD(arg0, s8 *, 0x534) = 0x80;
                M2C_FIELD(arg0, s8 *, 0x535) = 0x80;
                M2C_FIELD(arg0, s8 *, 0x536) = 0x80;
                if (M2C_FIELD(arg0, s16 *, 0x572) >= 2) {
                    M2C_FIELD(arg0, s8 *, 0x548) = 0x80;
                    M2C_FIELD(arg0, s8 *, 0x549) = 0x80;
                    M2C_FIELD(arg0, s8 *, 0x54A) = 0x80;
                }
                SetSemiTrans(arg0 + 0x530, 0);
                var_v1 = var_s2 << 0x10;
                if (M2C_FIELD(arg0, s16 *, 0x572) >= 2) {
                    SetSemiTrans(arg0 + 0x544, 0);
                    var_v1 = var_s2 << 0x10;
                }
                var_s1 = &sp260 + ((var_v1 >> 0x10) * 0xE);
                temp_v0_3 = M2C_FIELD(var_s1, u8 *, 0);
                if (temp_v0_3 == 1) {
                    func_800FB59C(arg0 + 0x4F0, &sp50, 9, M2C_FIELD(var_s1, s16 *, 0xC), (s32) temp_v0_3, (s32) M2C_FIELD(var_s1, s16 *, 8), (s32) M2C_FIELD(var_s1, s16 *, 0xA));
                    var_a1 = 1;
                    goto block_38;
                }
                var_s1 = &sp260 + (var_s2 * 0xE);
                if (M2C_FIELD(var_s1, u8 *, 0) == 4) {
                    func_800FB59C(arg0 + 0x4F0, &sp80, 9, M2C_FIELD(var_s1, s16 *, 0xC), 1, (s32) M2C_FIELD(var_s1, s16 *, 8), (s32) M2C_FIELD(var_s1, s16 *, 0xA));
                    var_a1 = 4;
                    goto block_38;
                }
                var_s1 = &sp260 + (var_s2 * 0xE);
                if (M2C_FIELD(var_s1, u8 *, 0) == 2) {
                    func_800FB59C(arg0 + 0x4F0, &spB0, 9, M2C_FIELD(var_s1, s16 *, 0xC), 1, (s32) M2C_FIELD(var_s1, s16 *, 8), (s32) M2C_FIELD(var_s1, s16 *, 0xA));
                    var_a1 = 2;
                    goto block_38;
                }
                var_s1 = &sp260 + (var_s2 * 0xE);
                if (M2C_FIELD(var_s1, u8 *, 0) == 5) {
                    func_800FB59C(arg0 + 0x4F0, &spE0, 9, M2C_FIELD(var_s1, s16 *, 0xC), 1, (s32) M2C_FIELD(var_s1, s16 *, 8), (s32) M2C_FIELD(var_s1, s16 *, 0xA));
                    var_a1 = 5;
                    goto block_38;
                }
                var_s1 = &sp260 + (var_s2 * 0xE);
                if (M2C_FIELD(var_s1, u8 *, 0) == 3) {
                    func_800FB59C(arg0 + 0x4F0, &sp110, 9, M2C_FIELD(var_s1, s16 *, 0xC), 1, (s32) M2C_FIELD(var_s1, s16 *, 8), (s32) M2C_FIELD(var_s1, s16 *, 0xA));
                    var_a1 = 3;
block_38:
                    if (func_800C84F0(M2C_FIELD(arg0, s16 *, 0x148), var_a1) < (s32) M2C_FIELD(var_s1, u8 *, 1)) {
                        M2C_FIELD(arg0, s8 *, 0x534) = 0xC0;
                        M2C_FIELD(arg0, s8 *, 0x535) = 0xC0;
                        M2C_FIELD(arg0, s8 *, 0x536) = 0xC0;
                        if (M2C_FIELD(arg0, s16 *, 0x572) >= 2) {
                            M2C_FIELD(arg0, s8 *, 0x548) = 0xC0;
                            M2C_FIELD(arg0, s8 *, 0x549) = 0xC0;
                            M2C_FIELD(arg0, s8 *, 0x54A) = 0xC0;
                        }
                        SetSemiTrans(arg0 + 0x530, 1);
                        var_v1_2 = var_s2 << 0x10;
                        if (M2C_FIELD(arg0, s16 *, 0x572) >= 2) {
                            SetSemiTrans(arg0 + 0x544, 1);
                            var_v1_2 = var_s2 << 0x10;
                        }
                    } else {
                        goto block_44;
                    }
                } else {
                    temp_v1 = &sp260 + (var_s2 * 0xE);
                    func_800FB59C(arg0 + 0x4F0, &sp140, 9, M2C_FIELD(temp_v1, s16 *, 0xC), 1, (s32) M2C_FIELD(temp_v1, s16 *, 8), (s32) M2C_FIELD(temp_v1, s16 *, 0xA));
block_44:
                    var_v1_2 = var_s2 << 0x10;
                }
                temp_v0_4 = &sp260 + ((var_v1_2 >> 0x10) * 0xE);
                func_800FBA24(&sp738, arg0 + 0x4F0, arg0 + 0x3F4, (s16) (M2C_FIELD(temp_v0_4, u16 *, 4) - 0x57), (s32) (s16) (M2C_FIELD(temp_v0_4, u16 *, 6) - 0x31));
            }
            var_s2 += 1;
            goto loop_22;
        }
        func_800F82A4(&spE0, 0, 0);
        func_800F82A4(&sp110, 0, 0);
        func_800F82A4(&sp140, 0, 0);
        var_s1_2 = 0;
        var_s2_2 = 7;
        var_v1_3 = 7 << 0x10;
        do {
            temp_v0_6 = &sp260 + ((var_v1_3 >> 0x10) * 0xE);
            temp_v0_5 = var_s2_2 + 1;
            if (*((M2C_FIELD(temp_v0_6, u8 *, 0) * 4) + &D_8015EE70) >= (s32) M2C_FIELD(temp_v0_6, u8 *, 1)) {
                var_s1_2 = var_s2_2;
            }
            var_s2_2 = temp_v0_5;
            var_v1_3 = var_s2_2 << 0x10;
        } while (temp_v0_5 < 0x1F);
        if (func_800F8D10(&sp20, M2C_FIELD((sp + (var_s1_2 * 0xE)), s16 *, 0x262), 0xA, 0xEC) == 0) {
            func_800F8530(&sp230, 2);
            func_800F8530(&sp200, 2);
            func_800F8530(&sp1D0, 2);
            func_800F8530(&sp1A0, 2);
            func_800F8530(&sp170, 2);
            var_a0_2 = &sp140;
            goto block_63;
        }
        temp_a0 = &sp260 + (var_s1_2 * 0xE);
        func_800FB59C(arg0 + 0x4F0, &sp20, 9, (s16) (M2C_FIELD(temp_a0, u16 *, 4) - 0x40), (s32) M2C_FIELD(temp_a0, s16 *, 6), (s32) M2C_FIELD(temp_a0, s16 *, 8), (s32) M2C_FIELD(temp_a0, s16 *, 0xA));
        M2C_FIELD(arg0, s8 *, 0x534) = 0x80;
        M2C_FIELD(arg0, s8 *, 0x535) = 0x80;
        M2C_FIELD(arg0, s8 *, 0x536) = 0x80;
        if (M2C_FIELD(arg0, s16 *, 0x572) >= 2) {
            M2C_FIELD(arg0, s8 *, 0x548) = 0x80;
            M2C_FIELD(arg0, s8 *, 0x549) = 0x80;
            M2C_FIELD(arg0, s8 *, 0x54A) = 0x80;
        }
        SetSemiTrans(arg0 + 0x530, 0);
        var_v0 = var_s1_2 << 0x10;
        if (M2C_FIELD(arg0, s16 *, 0x572) >= 2) {
            SetSemiTrans(arg0 + 0x544, 0);
            var_v0 = var_s1_2 << 0x10;
        }
        temp_v0_7 = &sp260 + ((var_v0 >> 0x10) * 0xE);
        func_800FBA24(&sp738, arg0 + 0x4F0, arg0 + 0x3F4, (s16) (M2C_FIELD(temp_v0_7, u16 *, 4) - 0x57), (s32) (s16) (M2C_FIELD(temp_v0_7, u16 *, 6) - 0x31));
        func_800F82A4(&sp20, 0, 0);
        if (func_800F8D10(&spE0, 0x1EA, -1, 0xEC) == 0) {
            func_800F8530(&sp230, 2);
            func_800F8530(&sp200, 2);
            func_800F8530(&sp1D0, 2);
            func_800F8530(&sp1A0, 2);
            func_800F8530(&sp170, 2);
            func_800F8530(&sp140, 2);
            func_800F8530(&sp110, 2);
            func_800F8530(&spE0, 2);
            func_800F8530(&spB0, 2);
            func_800F8530(&sp80, 2);
            func_800F8530(&sp50, 2);
            goto block_69;
        }
        if (func_800F8D10(&sp110, 0x1D6, -1, 0xEC) == 0) {
            func_800F8530(&sp230, 2);
            func_800F8530(&sp200, 2);
            func_800F8530(&sp1D0, 2);
            func_800F8530(&sp1A0, 2);
            func_800F8530(&sp170, 2);
            func_800F8530(&sp140, 2);
            goto block_64;
        }
        var_s2_3 = 0x1F;
        if (func_800F8D10(&sp140, 0x1EB, 0xA, 0xEC) == 0) {
            goto block_62;
        }
loop_71:
        if (var_s2_3 < 0x58) {
            temp_v0_8 = &sp260 + (var_s2_3 * 0xE);
            if (*(&D_8015EE70 + (M2C_FIELD(temp_v0_8, u8 *, 0) * 4)) >= (s32) M2C_FIELD(temp_v0_8, u8 *, 1)) {
                M2C_FIELD(arg0, s8 *, 0x534) = 0x80;
                M2C_FIELD(arg0, s8 *, 0x535) = 0x80;
                M2C_FIELD(arg0, s8 *, 0x536) = 0x80;
                if (M2C_FIELD(arg0, s16 *, 0x572) >= 2) {
                    M2C_FIELD(arg0, s8 *, 0x548) = 0x80;
                    M2C_FIELD(arg0, s8 *, 0x549) = 0x80;
                    M2C_FIELD(arg0, s8 *, 0x54A) = 0x80;
                }
                SetSemiTrans(arg0 + 0x530, 0);
                var_v1_4 = var_s2_3 << 0x10;
                if (M2C_FIELD(arg0, s16 *, 0x572) >= 2) {
                    SetSemiTrans(arg0 + 0x544, 0);
                    var_v1_4 = var_s2_3 << 0x10;
                }
                var_s1_3 = &sp260 + ((var_v1_4 >> 0x10) * 0xE);
                temp_v0_9 = M2C_FIELD(var_s1_3, u8 *, 0);
                if (temp_v0_9 == 1) {
                    func_800FB59C(arg0 + 0x4F0, &sp50, 9, M2C_FIELD(var_s1_3, s16 *, 0xC), (s32) temp_v0_9, (s32) M2C_FIELD(var_s1_3, s16 *, 8), (s32) M2C_FIELD(var_s1_3, s16 *, 0xA));
                    var_a1_2 = 1;
                    goto block_87;
                }
                var_s1_3 = &sp260 + (var_s2_3 * 0xE);
                if (M2C_FIELD(var_s1_3, u8 *, 0) == 4) {
                    func_800FB59C(arg0 + 0x4F0, &sp80, 9, M2C_FIELD(var_s1_3, s16 *, 0xC), 1, (s32) M2C_FIELD(var_s1_3, s16 *, 8), (s32) M2C_FIELD(var_s1_3, s16 *, 0xA));
                    var_a1_2 = 4;
                    goto block_87;
                }
                var_s1_3 = &sp260 + (var_s2_3 * 0xE);
                if (M2C_FIELD(var_s1_3, u8 *, 0) == 2) {
                    func_800FB59C(arg0 + 0x4F0, &spB0, 9, M2C_FIELD(var_s1_3, s16 *, 0xC), 1, (s32) M2C_FIELD(var_s1_3, s16 *, 8), (s32) M2C_FIELD(var_s1_3, s16 *, 0xA));
                    var_a1_2 = 2;
                    goto block_87;
                }
                var_s1_3 = &sp260 + (var_s2_3 * 0xE);
                if (M2C_FIELD(var_s1_3, u8 *, 0) == 5) {
                    func_800FB59C(arg0 + 0x4F0, &spE0, 9, M2C_FIELD(var_s1_3, s16 *, 0xC), 1, (s32) M2C_FIELD(var_s1_3, s16 *, 8), (s32) M2C_FIELD(var_s1_3, s16 *, 0xA));
                    var_a1_2 = 5;
                    goto block_87;
                }
                var_s1_3 = &sp260 + (var_s2_3 * 0xE);
                if (M2C_FIELD(var_s1_3, u8 *, 0) == 3) {
                    func_800FB59C(arg0 + 0x4F0, &sp110, 9, M2C_FIELD(var_s1_3, s16 *, 0xC), 1, (s32) M2C_FIELD(var_s1_3, s16 *, 8), (s32) M2C_FIELD(var_s1_3, s16 *, 0xA));
                    var_a1_2 = 3;
block_87:
                    if (func_800C84F0(M2C_FIELD(arg0, s16 *, 0x148), var_a1_2) < (s32) M2C_FIELD(var_s1_3, u8 *, 1)) {
                        M2C_FIELD(arg0, s8 *, 0x534) = 0xC0;
                        M2C_FIELD(arg0, s8 *, 0x535) = 0xC0;
                        M2C_FIELD(arg0, s8 *, 0x536) = 0xC0;
                        if (M2C_FIELD(arg0, s16 *, 0x572) >= 2) {
                            M2C_FIELD(arg0, s8 *, 0x548) = 0xC0;
                            M2C_FIELD(arg0, s8 *, 0x549) = 0xC0;
                            M2C_FIELD(arg0, s8 *, 0x54A) = 0xC0;
                        }
                        SetSemiTrans(arg0 + 0x530, 1);
                        var_v1_5 = var_s2_3 << 0x10;
                        if (M2C_FIELD(arg0, s16 *, 0x572) >= 2) {
                            SetSemiTrans(arg0 + 0x544, 1);
                            var_v1_5 = var_s2_3 << 0x10;
                        }
                    } else {
                        goto block_93;
                    }
                } else {
                    temp_v1_2 = &sp260 + (var_s2_3 * 0xE);
                    func_800FB59C(arg0 + 0x4F0, &sp140, 9, M2C_FIELD(temp_v1_2, s16 *, 0xC), 1, (s32) M2C_FIELD(temp_v1_2, s16 *, 8), (s32) M2C_FIELD(temp_v1_2, s16 *, 0xA));
block_93:
                    var_v1_5 = var_s2_3 << 0x10;
                }
                temp_v0_10 = &sp260 + ((var_v1_5 >> 0x10) * 0xE);
                func_800FBA24(&sp740, arg0 + 0x4F0, arg0 + 0x3F4, (s16) (M2C_FIELD(temp_v0_10, u16 *, 4) - 0x57), (s32) (s16) (M2C_FIELD(temp_v0_10, u16 *, 6) - 0x31));
            }
            var_s2_3 += 1;
            goto loop_71;
        }
        func_800F8530(&sp230, 2);
        func_800F8530(&sp200, 2);
        func_800F8530(&sp1D0, 2);
        func_800F8530(&sp1A0, 2);
        func_800F8530(&sp170, 2);
        func_800F8530(&sp140, 2);
        func_800F8530(&sp110, 2);
        func_800F8530(&spE0, 2);
        func_800F8530(&spB0, 2);
        func_800F8530(&sp80, 2);
        func_800F8530(&sp50, 2);
        func_800F8530(&sp20, 2);
        return 1;
    }
block_62:
    func_800F8530(&sp230, 2);
    func_800F8530(&sp200, 2);
    func_800F8530(&sp1D0, 2);
    func_800F8530(&sp1A0, 2);
    func_800F8530(&sp170, 2);
    var_a0_2 = &sp140;
block_63:
    func_800F8530(var_a0_2, 2);
block_64:
    func_800F8530(&sp110, 2);
block_65:
    func_800F8530(&spE0, 2);
block_66:
    func_800F8530(&spB0, 2);
block_67:
    func_800F8530(&sp80, 2);
    var_a0 = &sp50;
block_68:
    func_800F8530(var_a0, 2);
block_69:
    func_800F8530(&sp20, 2);
    return 0;
}

