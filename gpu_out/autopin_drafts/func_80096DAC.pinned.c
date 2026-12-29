#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80095BFC(s32, u32, s32, M2C_UNK);          /* extern */
void *func_80095DF0();                              /* extern */
M2C_UNK func_800A74AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_800E1EB4(void *);                          /* extern */
void *func_800F6484(void *, s16, s16);              /* extern */
s32 func_800F6490(void *);                          /* extern */
M2C_UNK func_800F78E4(void *);                      /* extern */
M2C_UNK func_800F907C(s32, M2C_UNK *, s16 *, u16 *); /* extern */
M2C_UNK func_800FA7BC(M2C_UNK *);                   /* extern */
M2C_UNK func_800FA7D4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800FBA24(s16 *, void *, M2C_UNK *, s16, s32); /* extern */
M2C_UNK func_80101F5C(s32);                         /* extern */
M2C_UNK func_80103CC8(M2C_UNK, void *, s32, u16 *); /* extern */
M2C_UNK func_80106D54(s32, s32, s32, M2C_UNK);      /* extern */
s32 func_80107018(s32);                             /* extern */
extern M2C_UNK D_8011EA6C;
extern M2C_UNK D_801361F4;
extern void *D_80158970;
extern s16 D_8015897E;
extern u8 D_801592C3;
extern u8 D_801592C4;

s32 func_80096DAC(s32 arg0, u32 arg1, s16 arg2, M2C_UNK arg3) {
    u16 sp18;
    s8 sp1A;
    u16 sp1C;
    s8 sp1E;
    u16 sp20;
    s16 sp22;
    s16 sp24;
    s16 sp26;
    s16 spB8;
    s16 spBA;
    s16 spBC;
    s16 spBE;
    u16 spC0;
    u16 spC2;
    s16 spC4;
    s16 spC6;
    M2C_UNK spC8;
    s16 temp_a0;
    s16 temp_a1;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s16 temp_v1;
    s16 temp_v1_2;
    s16 var_a1;
    s16 var_a2;
    s16 var_v0_4;
    s32 temp_a0_2;
    s32 var_s0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    void *temp_s0;
    void *temp_s0_2;
    register void *temp_s1 __asm__("$17");
    void *temp_v0;
    register M2C_UNK var_s1 __asm__("$17");
    var_s1 = arg0;

    M2C_UNK (*temp_v1_3)(s32, s16);
    temp_v0 = func_80095DF0();
    temp_s0 = M2C_FIELD(temp_v0, void **, 4);
    temp_s1 = M2C_FIELD(temp_v0, void **, 0x10);
    switch (arg1) {                                 /* irregular */
    case 0xF:
        if (M2C_FIELD(temp_s1, s16 *, 0xE) == 1) {
            var_s0 = M2C_FIELD(temp_s0, s16 *, 0x30) == M2C_FIELD(temp_s1, s16 *, 0xC);
        } else {
            var_s0 = 0;
        }
        sp18 = M2C_UNALIGNED32(M2C_FIELD(temp_s1, M2C_UNK *, 4));
        sp1C = M2C_UNALIGNED32(M2C_FIELD(temp_s1, M2C_UNK *, 8));
        sp20 = M2C_UNALIGNED32(sp18);
        sp24 = M2C_UNALIGNED32(sp1C);
        if (D_8015897E != 0) {
            sp24 = sp20 + 0xC;
            sp22 = (s16) ((s32) ((s16) sp1A - 0xC + (s16) ((s16) sp1E - (s16) sp1A)) >> 1);
            sp26 = (s16) sp1A + 0xC;
        }
        sp18 = 0;
        sp1A = 0;
        sp1E = (u16) sp1E;
        func_80101F5C(var_s1);
        func_800FBA24(&spB8, (var_s0 * 0x94) + &D_801361F4, &D_8011EA6C, (s16) (sp18 + 4), (s32) (s16) ((u16) sp1A + 4));
        sp18 += 0x11;
        if (D_80158970 != NULL) {
            if (M2C_FIELD(D_80158970, s32 *, 4) != 0) {
                func_800FA7BC(&spC8);
                temp_a0 = M2C_FIELD(temp_s1, s16 *, 0xC);
                temp_a1 = M2C_FIELD(D_80158970, u16 *, 0xA) + ((temp_a0 / (s16) M2C_FIELD(D_80158970, s16 *, 0x14)) * M2C_FIELD(D_80158970, s16 *, 0xE));
                spB8 = temp_a1;
                temp_v1 = M2C_FIELD(D_80158970, u16 *, 0xC) + ((temp_a0 % (s16) M2C_FIELD(D_80158970, s16 *, 0x14)) * M2C_FIELD(D_80158970, s16 *, 0x10));
                spBA = temp_v1;
                spBC = temp_a1 + (u16) M2C_FIELD(D_80158970, s16 *, 0xE);
                spBE = temp_v1 + (u16) M2C_FIELD(D_80158970, s16 *, 0x10);
                spC0 = sp18;
                spC2 = (u16) sp1A;
                spC4 = sp18 + (u16) M2C_FIELD(D_80158970, s16 *, 0xE);
                spC6 = (u16) sp1A + (u16) M2C_FIELD(D_80158970, s16 *, 0x10);
                func_800F907C(M2C_FIELD(D_80158970, s32 *, 4), &spC8, &spB8, &spC0);
                func_800FA7D4(&spC8, 2);
                return 0;
            }
block_48:
        case 0x7:
            return 0;
        }
        temp_s0_2 = temp_s1 + 0x10;
        if ((D_801592C3 != 0) || (D_801592C4 != 0)) {
            var_v0 = func_800E1EB4(temp_s0_2) << 0x10;
        } else {
            var_v0 = func_800E1EB4(temp_s0_2) << 0x10;
        }
        func_80103CC8(0, temp_s0_2, var_v0 >> 0x10, &sp18);
        return 0;
    case 0x100:
        if (arg2 != 9) {
            var_v0_2 = arg2 - 0x61;
            if (arg2 == 0x20) {
                if (M2C_FIELD(func_800F6484(temp_s0), s8 *, 0x90) != 0) {
                    func_80106D54(var_s1, 0x201, 0, 0);
                    func_80106D54(var_s1, 0x202, 0, 0);
                    return 0;
                }
                var_v0_2 = arg2 - 0x61;
                goto block_24;
            }
block_24:
            if (((u32) (var_v0_2 & 0xFFFF) < 2U) || (var_v0_3 = arg2 - 0x67, (arg2 == 0x63))) {
                if (M2C_FIELD(func_800F6484(temp_s0), s8 *, 0x90) != 0) {
                    func_800A74AC(0x5E, 0, 0, 0);
                    var_a2 = M2C_FIELD(temp_s0, s16 *, 0x2C);
                    temp_v0_2 = M2C_FIELD(temp_s0, s16 *, 0x30) + 1;
                    var_a1 = temp_v0_2;
                    var_v0_4 = temp_v0_2;
loop_28:
                    if (var_v0_4 >= M2C_FIELD(temp_s0, s16 *, 0x2C)) {
                        var_a1 = 0;
                    }
                    if ((var_a2 << 0x10) > 0) {
                        temp_v0_3 = var_a1 + 1;
                        if (M2C_FIELD(((var_a1 * 0x94) + M2C_FIELD(temp_s0, s32 *, 0x38)), s16 *, 0xE) == 0) {
                            var_a2 -= 1;
                            var_a1 = temp_v0_3;
                            var_v0_4 = temp_v0_3;
                            goto loop_28;
                        }
                        goto block_43;
                    }
                    goto block_48;
                }
                var_v0_3 = arg2 - 0x67;
                goto block_34;
            }
block_34:
            if ((((u32) (var_v0_3 & 0xFFFF) < 2U) || (arg2 == 0x69)) && (M2C_FIELD(func_800F6484(temp_s0), s8 *, 0x90) != 0)) {
                func_800A74AC(0x5E, 0, 0, 0);
                temp_v1_2 = M2C_FIELD(temp_s0, s16 *, 0x2C);
                temp_v0_4 = M2C_FIELD(temp_s0, s16 *, 0x30) - 1;
                var_a1 = temp_v0_4;
                var_a2 = temp_v1_2;
                if (temp_v0_4 & 0x8000) {
                    var_a1 = temp_v1_2 - 1;
                }
loop_39:
                if ((var_a2 << 0x10) > 0) {
                    temp_v0_5 = var_a1 - 1;
                    if (M2C_FIELD(((var_a1 * 0x94) + M2C_FIELD(temp_s0, s32 *, 0x38)), s16 *, 0xE) == 0) {
                        var_a1 = temp_v0_5;
                        var_a2 -= 1;
                        if (temp_v0_5 & 0x8000) {
                            var_a1 = M2C_FIELD(temp_s0, s16 *, 0x2C) - 1;
                        }
                        goto loop_39;
                    }
block_43:
                    if ((var_a2 << 0x10) > 0) {
                        M2C_FIELD(temp_s0, s16 *, 0x30) = var_a1;
                        func_800F78E4(func_800F6484(temp_s0, var_a1, var_a2));
                        temp_v1_3 = M2C_FIELD(temp_s0, M2C_UNK (**)(s32, s16), 0x20);
                        temp_a0_2 = func_800F6490(temp_s0) << 0x10;
                        if (temp_v1_3 != NULL) {
                            temp_v1_3(temp_a0_2 >> 0x10, M2C_FIELD(temp_s0, s16 *, 0x30));
                            return 0;
                        }
                        goto block_48;
                    }
                    /* Duplicate return node #49. Try simplifying control flow for better match */
                    return 0;
                }
                goto block_48;
            }
            goto block_46;
        }
block_46:
        func_80106D54(func_80107018(var_s1), arg1 & 0xFFFF, arg2 & 0xFFFF, arg3);
        return 0;
    default:
        return func_80095BFC(var_s1, arg1, arg2 & 0xFFFF, arg3);
    }
}

