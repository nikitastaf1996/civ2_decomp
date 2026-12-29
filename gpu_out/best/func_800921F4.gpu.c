#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80085090(void *, s16 *, s32, s32);     /* extern */
M2C_UNK func_800851B8(void *, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, void *);           /* extern */
s32 func_800E1EB4(M2C_UNK *);                       /* extern */
M2C_UNK func_800F5208(s16 *, s32, M2C_UNK);         /* extern */
M2C_UNK func_800F8D74();                            /* extern */
M2C_UNK func_800F8DCC(void *, void *);              /* extern */
M2C_UNK func_800F9D64(void *, M2C_UNK *, s16, s16, s32); /* extern */
M2C_UNK func_800FA550(M2C_UNK);                     /* extern */
M2C_UNK func_800FB340(s16, M2C_UNK);                /* extern */
M2C_UNK func_800FBA24(M2C_UNK *, s32, void *, s16, s32); /* extern */
extern s32 D_8015889C;
extern s32 D_801588A8;
extern s32 D_801588AC;
extern s32 D_801588B0;
extern s32 D_801588B4;
extern s32 D_801588BC;

void func_800921F4(void *arg0) {
    M2C_UNK sp1F;
    M2C_UNK sp20;
    s16 sp120;
    s16 sp122;
    s16 sp124;
    u16 sp126;
    M2C_UNK sp128;
    s32 sp130;
    s16 temp_s0_4;
    s16 temp_s0_5;
    s16 temp_v0;
    register s16 temp_v0_2 __asm__("$21");
    s16 temp_v0_5;
    register s32 temp_a3 __asm__("$22");
    s32 temp_a3_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s1;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s5_2;
    s32 temp_s6;
    s32 temp_s7;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 var_s1;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_s2_4;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_2;
    void *temp_s1_2;

    func_800F8D74();
    temp_s6 = D_801588B0;
    temp_s1 = D_801588B4;
    temp_s7 = D_801588A8;
    var_v0 = M2C_FIELD(arg0, s32 *, 0xC8);
    if (var_v0 == 0) {
        var_v0 = M2C_FIELD(arg0, s32 *, 0xCC);
    }
    temp_v0 = M2C_FIELD(arg0, s16 *, 0x21C) - M2C_FIELD(arg0, s16 *, 0x218);
    func_800851B8(arg0, D_8015889C, 0, temp_s7, (s32) temp_v0, var_v0 - (temp_s7 * 2), 0, temp_s7);
    temp_s0 = temp_s7 * 2;
    temp_s4 = M2C_FIELD(arg0, s32 *, 0xCC) - temp_s0;
    temp_a3 = (s16) (M2C_FIELD(arg0, s16 *, 0x21E) - M2C_FIELD(arg0, s16 *, 0x21A)) - (temp_s4 + temp_s7);
    func_800851B8(arg0, D_8015889C, 0, temp_a3, (s32) temp_v0, temp_s4, 0, temp_a3);
    temp_s5 = M2C_FIELD(arg0, s32 *, 0xCC) - temp_s0;
    temp_v0_2 = M2C_FIELD(arg0, s16 *, 0x21E) - M2C_FIELD(arg0, s16 *, 0x21A);
    func_800851B8(arg0, D_8015889C, temp_s7, 0, temp_s5, (s32) temp_v0_2, temp_s7, 0);
    temp_a3_2 = (s16) (M2C_FIELD(arg0, s16 *, 0x21C) - M2C_FIELD(arg0, s16 *, 0x218)) - (temp_s5 + temp_s7);
    func_800851B8(arg0, D_8015889C, temp_a3_2, 0, temp_s5, (s32) temp_v0_2, temp_a3_2, 0);
    sp120 = M2C_UNALIGNED32(M2C_FIELD(arg0, s16 *, 0x218));
    sp124 = M2C_UNALIGNED32(M2C_FIELD(arg0, s16 *, 0x21C));
    var_s2 = 0;
loop_3:
    if (var_s2 < temp_s7) {
        func_80085090(arg0, &sp120, temp_s6, temp_s1);
        func_800F5208(&sp120, -1, -1);
        var_s2 += 1;
        goto loop_3;
    }
    temp_s0_2 = temp_s7 * 2;
    func_800F5208(&sp120, temp_s0_2 - M2C_FIELD(arg0, s32 *, 0xCC), 0);
    temp_v0_3 = M2C_FIELD(arg0, s32 *, 0xC8);
    var_v0_2 = temp_v0_3 - temp_s0_2;
    if (temp_v0_3 == 0) {
        var_v0_2 = M2C_FIELD(arg0, s32 *, 0xCC) - temp_s0_2;
    }
    sp122 += var_v0_2;
    sp126 -= (u16) M2C_FIELD(arg0, s32 *, 0xCC) - (temp_s7 * 2);
    var_s2_2 = 0;
loop_8:
    if (var_s2_2 < temp_s7) {
        func_80085090(arg0, &sp120, temp_s1, temp_s6);
        func_800F5208(&sp120, -1, -1);
        var_s2_2 += 1;
        goto loop_8;
    }
    var_s6 = D_801588BC;
    var_s2_3 = 0;
loop_11:
    if (var_s2_3 < M2C_FIELD(arg0, s32 *, 0x168)) {
        temp_s1_2 = arg0 + (var_s2_3 * 0x1C);
        temp_s0_3 = M2C_FIELD(arg0, s32 *, 0xC8);
        temp_s5_2 = (M2C_FIELD(temp_s1_2, s32 *, 0x178) * temp_s0_3) / 24;
        temp_v0_4 = M2C_FIELD(temp_s1_2, s32 *, 0x17C);
        temp_s0_4 = (temp_s0_3 >> 1) - ((temp_v0_4 * temp_s0_3) / 48);
        sp120 = (s16) var_s6;
        sp122 = temp_s0_4;
        sp124 = var_s6 + temp_s5_2;
        sp126 = temp_s0_4 + ((temp_v0_4 * temp_s0_3) / 24);
        func_800FB340((s16) M2C_FIELD(arg0, s32 *, 0xC8), 0x18);
        func_800FBA24(&sp128, M2C_FIELD(temp_s1_2, s32 *, 0x180), arg0, (s16) var_s6, (s32) temp_s0_4);
        func_800FB340(1, 1);
        var_s6 += temp_s5_2 + D_801588AC;
        var_s2_3 += 1;
        goto loop_11;
    }
    func_800E1E94(&sp20, arg0 + 0xE4);
    temp_v0_5 = M2C_FIELD(arg0, s16 *, 0x21C) - M2C_FIELD(arg0, s16 *, 0x218);
    var_s2_4 = ((s32) (temp_v0_5 << 0x10) >> 0x11) - (sp130 >> 1);
    temp_s0_5 = temp_s7 + 1;
    if (var_s2_4 < var_s6) {
        var_s2_4 = var_s6;
    }
    if (temp_v0_5 < (var_s2_4 + sp130)) {
        temp_v1 = (func_800E1EB4(arg0 + 0xE4) * 6) + 4;
        var_s2_4 = (temp_v0_5 >> 1) - (temp_v1 >> 1);
        sp130 = temp_v1;
        if (var_s2_4 < var_s6) {
            var_s2_4 = var_s6;
        }
loop_19:
        var_s1 = 0;
        if (func_800E1EB4(&sp20) != 0) {
            var_s1 = (u32) temp_v0_5 < (u32) (var_s2_4 + 4 + (func_800E1EB4(&sp20) * 6));
        }
        if (var_s1 != 0) {
            *(&sp1F + func_800E1EB4(&sp20)) = 0;
            goto loop_19;
        }
    }
    func_800FA550(0xA);
    func_800F9D64(arg0, &sp20, (s16) (var_s2_4 + 2), (s16) (temp_s0_5 + 1), 5);
    func_800FA550(0x1A);
    func_800F9D64(arg0, &sp20, (s16) (var_s2_4 + 1), temp_s0_5, 5);
    func_800F9D64(arg0, &sp20, (s16) var_s2_4, temp_s0_5, 5);
    func_800F8DCC(arg0, arg0 + 0x220);
}

