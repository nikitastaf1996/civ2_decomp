#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800C6B2C(M2C_UNK *, s32, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800F8268(M2C_UNK *);                   /* extern */
M2C_UNK func_800F82A4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800F8530(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_800F8D10(M2C_UNK *, s16, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800FB3F0(M2C_UNK *);                   /* extern */
M2C_UNK func_800FB448(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800FB59C(M2C_UNK *, M2C_UNK *, M2C_UNK, s16, s32, s32, s32); /* extern */
M2C_UNK func_800FBA24(s16 *, M2C_UNK *, void *, s16, s32); /* extern */
s32 func_80103F70(M2C_UNK *, s16 *, M2C_UNK);       /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
extern M2C_UNK D_80011E70;
extern M2C_UNK D_80011EB0;
extern M2C_UNK D_80117A67;
extern M2C_UNK D_80117A6F;
extern M2C_UNK D_8011FC44;
extern M2C_UNK D_8011FCA4;
extern M2C_UNK D_80121340;
extern M2C_UNK D_80158D50;

s32 func_800AA668(void *arg0) {
    M2C_UNK sp20;
    M2C_UNK sp50;
    M2C_UNK spE8;
    M2C_UNK sp128;
    s16 sp160;
    s16 sp168;
    s16 sp16A;
    s16 sp16C;
    s16 sp16E;
    M2C_UNK *var_a2;
    M2C_UNK *var_a2_2;
    M2C_UNK *var_a3;
    register M2C_UNK *var_a3_2 __asm__("$21");
    s16 var_s2;
    s32 temp_a0;
    s32 var_a1;
    u16 temp_v0;
    u16 temp_v0_2;
    register u8 temp_s6 __asm__("$22");
    register void *temp_s0 __asm__("$16");
    void *temp_s0_2;
    void *temp_t0;
    void *temp_t0_2;
    register M2C_UNK var_s3 __asm__("$19");
    var_s3 = arg0;

    func_800F8268(&sp20);
    func_800FB3F0(&sp50);
    var_a3 = &spE8;
    var_a2 = &D_80011E70;
    temp_t0 = &D_80011E70 + 0x40;
    if (((s32) var_a3 | (s32) &D_80011E70) & 3) {
        do {
            M2C_FIELD(var_a3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
            M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
            M2C_FIELD(var_a3, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 8));
            M2C_FIELD(var_a3, M2C_UNK *, 0xC) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0xC));
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != temp_t0);
        var_a3_2 = &sp128;
    } else {
        do {
            M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
            M2C_FIELD(var_a3, s32 *, 0xC) = (s32) M2C_FIELD(var_a2, s32 *, 0xC);
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != temp_t0);
        var_a3_2 = &sp128;
    }
    var_a2_2 = &D_80011EB0;
    temp_t0_2 = &D_80011EB0 + 0x30;
    if (((s32) var_a3_2 | (s32) &D_80011EB0) & 3) {
        do {
            var_a1 = M2C_UNALIGNED32(M2C_FIELD(var_a2_2, M2C_UNK *, 0xC));
            M2C_FIELD(var_a3_2, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2_2, M2C_UNK *, 0));
            M2C_FIELD(var_a3_2, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2_2, M2C_UNK *, 4));
            M2C_FIELD(var_a3_2, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2_2, M2C_UNK *, 8));
            M2C_FIELD(var_a3_2, M2C_UNK *, 0xC) = var_a1;
            var_a2_2 += 0x10;
            var_a3_2 += 0x10;
        } while (var_a2_2 != temp_t0_2);
    } else {
        do {
            var_a1 = M2C_FIELD(var_a2_2, s32 *, 0xC);
            M2C_FIELD(var_a3_2, s32 *, 0) = (s32) M2C_FIELD(var_a2_2, s32 *, 0);
            M2C_FIELD(var_a3_2, s32 *, 4) = (s32) M2C_FIELD(var_a2_2, s32 *, 4);
            M2C_FIELD(var_a3_2, s32 *, 8) = (s32) M2C_FIELD(var_a2_2, s32 *, 8);
            M2C_FIELD(var_a3_2, s32 *, 0xC) = var_a1;
            var_a2_2 += 0x10;
            var_a3_2 += 0x10;
        } while (var_a2_2 != temp_t0_2);
    }
    M2C_FIELD(var_a3_2, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2_2, M2C_UNK *, 0));
    M2C_FIELD(var_a3_2, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2_2, M2C_UNK *, 4));
    func_800C6B2C(&D_80121340, var_a1, var_a2_2, var_a3_2);
    M2C_FIELD(var_s3, u16 *, 0x10C4) = 0U;
    if (func_800F8D10(&sp20, 0x64, 0xA, 0xEC) == 0) {
        goto block_10;
    }
    func_800FB59C(&sp50, &sp20, 9, 0, 0, 0xD4, 0x9F);
    func_800FBA24(&sp160, &sp50, var_s3 + 0x90, 0x36, 0x28);
    func_800F82A4(&sp20, 0, 0);
    var_s2 = 0;
    if (M2C_FIELD(var_s3, s16 *, 0xE06) == 0) {
loop_13:
        if (var_s2 < 8) {
            if ((u8) *((M2C_FIELD(var_s3, s16 *, 0x8C) * 0x578) + &D_80117A67 + var_s2) < 4U) {
                if (func_800F8D10(&sp20, (s16) (var_s2 + 0xAA), 0xA, 0xEC) != 0) {
                    temp_s0 = &spE8 + (var_s2 * 8);
                    func_800FB59C(&sp50, &sp20, 9, (s16) (M2C_FIELD(temp_s0, u16 *, 0) / 3), (s32) (s16) (M2C_FIELD(temp_s0, u16 *, 2) / 3), (s32) (s16) ((M2C_FIELD(temp_s0, u16 *, 4) / 3) - 1), (s32) (s16) ((M2C_FIELD(temp_s0, u16 *, 6) / 3) - 1));
                    func_800FBA24(&sp168, &sp50, var_s3 + 0x90, (s16) ((M2C_FIELD(temp_s0, u16 *, 0) / 3) + 0x36), (s32) (s16) ((M2C_FIELD(temp_s0, u16 *, 2) / 3) + 0x28));
                    func_800F82A4(&sp20, 0, 0);
                    func_800E1E64(&D_80121340, (var_s2 * 0xC) + &D_8011FC44);
                    func_800E1E64(&D_80121340, &D_80158D50);
                    temp_v0 = M2C_FIELD(var_s3, u16 *, 0x10C4);
                    M2C_FIELD(var_s3, u16 *, 0x10C4) = (u16) (temp_v0 + 1);
                    M2C_FIELD((((s32) (temp_v0 << 0x10) >> 0xF) + var_s3), s16 *, 0x10B4) = var_s2;
                    goto block_17;
                }
                goto block_10;
            }
block_17:
            var_s2 += 1;
            goto loop_13;
        }
        goto block_24;
    }
    temp_s6 = *(&D_80117A6F + (M2C_FIELD(var_s3, s16 *, 0x8C) * 0x578));
loop_19:
    if (var_s2 < 7) {
        if (!(((s32) (temp_s6 & 0xFF) >> var_s2) & 1)) {
            if (func_800F8D10(&sp20, (s16) (var_s2 + 0xB2), 0xA, 0xEC) != 0) {
                temp_s0_2 = &sp128 + (var_s2 * 8);
                func_800FB59C(&sp50, &sp20, 9, (s16) (M2C_FIELD(temp_s0_2, u16 *, 0) / 3), (s32) (s16) (M2C_FIELD(temp_s0_2, u16 *, 2) / 3), (s32) (s16) ((M2C_FIELD(temp_s0_2, u16 *, 4) / 3) - 1), (s32) (s16) ((M2C_FIELD(temp_s0_2, u16 *, 6) / 3) - 1));
                func_800FBA24(&sp168, &sp50, var_s3 + 0x90, (s16) ((M2C_FIELD(temp_s0_2, u16 *, 0) / 3) + 0x36), (s32) (s16) ((M2C_FIELD(temp_s0_2, u16 *, 2) / 3) + 0x28));
                func_800F82A4(&sp20, 0, 0);
                func_800E1E64(&D_80121340, (var_s2 * 0xC) + &D_8011FCA4);
                func_800E1E64(&D_80121340, &D_80158D50);
                temp_v0_2 = M2C_FIELD(var_s3, u16 *, 0x10C4);
                M2C_FIELD(var_s3, u16 *, 0x10C4) = (u16) (temp_v0_2 + 1);
                M2C_FIELD((((s32) (temp_v0_2 << 0x10) >> 0xF) + var_s3), s16 *, 0x10B4) = var_s2;
                goto block_23;
            }
block_10:
            func_800FB448(&sp50, 2);
            func_800F8530(&sp20, 2);
            return 0;
        }
block_23:
        var_s2 += 1;
        goto loop_19;
    }
block_24:
    temp_a0 = M2C_FIELD(var_s3, s32 *, 0x10B0);
    if (temp_a0 != 0) {
        func_80104794(temp_a0);
    }
    sp168 = 8;
    sp16A = 0x28;
    sp16C = 0x36;
    sp16E = 0xF0;
    M2C_FIELD(var_s3, s32 *, 0x10B0) = func_80103F70(&D_80121340, &sp168, 0);
    func_800FB448(&sp50, 2);
    func_800F8530(&sp20, 2);
    return 1;
}

