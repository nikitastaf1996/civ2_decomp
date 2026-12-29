#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK GsSetProjection(s32);                       /* extern */
M2C_UNK func_80094B70(void *);                      /* extern */
M2C_UNK func_80096640(s32);                         /* extern */
M2C_UNK func_80096C74(s16, s32);                    /* extern */
M2C_UNK func_80097414(s32);                         /* extern */
M2C_UNK func_8009746C(s32);                         /* extern */
M2C_UNK func_8009750C(s32);                         /* extern */
M2C_UNK func_800F5A24(s32);                         /* extern */
M2C_UNK func_800F6354(void *, M2C_UNK);             /* extern */
M2C_UNK func_800F6664(void *, M2C_UNK);             /* extern */
M2C_UNK func_800F686C(void *, M2C_UNK);             /* extern */
M2C_UNK func_800F82A4(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_800F8530(void *, M2C_UNK);             /* extern */
M2C_UNK func_800FA7D4(void *, M2C_UNK);             /* extern */
M2C_UNK func_800FA9F0(s32);                         /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
s32 func_80107404(s16 *, s16, s16, s16, s32);       /* extern */
extern M2C_UNK D_800138BC;
extern s32 D_80158970;
extern s32 D_80158F40;

void func_800B16F0(void *arg0) {
    register s16 sp18 __asm__("$22");
    s16 sp1A;
    s8 sp1C;
    s16 sp1E;
    s16 temp_a0_15;
    s16 temp_a1;
    s32 temp_a0_12;
    s32 temp_a0_14;
    s32 temp_a0_16;
    s32 temp_a0_17;
    s32 temp_a0_18;
    s32 temp_a0_19;
    s32 temp_a0_20;
    s32 temp_a0_2;
    s32 temp_a0_4;
    s32 temp_a0_6;
    register s32 temp_a0_9 __asm__("$16");
    s32 var_s0_5;
    u16 temp_s0_7;
    void *temp_a0;
    void *temp_a0_10;
    void *temp_a0_11;
    void *temp_a0_13;
    void *temp_a0_3;
    void *temp_a0_5;
    void *temp_a0_7;
    void *temp_a0_8;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s1;
    register void *var_s0 __asm__("$16");
    void *var_s0_2;
    void *var_s0_3;
    void *var_s0_4;
    register M2C_UNK var_s2 __asm__("$18");
    var_s2 = arg0;
    var_s2 = arg0;

    temp_a0 = M2C_FIELD(var_s2, void **, 0x1AC);
    if (temp_a0 != NULL) {
        temp_a0_2 = M2C_FIELD(temp_a0, s32 *, 0x34);
        if (temp_a0_2 != 0) {
            func_800F5A24(temp_a0_2);
            func_80096C74(M2C_FIELD(temp_a0, s16 *, 0x2C), M2C_FIELD(temp_a0, s32 *, 0x34));
        }
        func_800F6354(temp_a0, 3);
        M2C_FIELD(var_s2, void **, 0x1AC) = NULL;
        D_80158970 = 0;
    }
    temp_a0_3 = M2C_FIELD(var_s2, void **, 0x1B0);
    if (temp_a0_3 != NULL) {
        temp_s0 = (M2C_FIELD(temp_a0_3, s32 *, -8) * 0x28) + temp_a0_3;
        if (temp_a0_3 != temp_s0) {
            var_s0 = temp_s0 - 0x28;
            do {
                temp_a0_4 = M2C_FIELD(var_s0, s32 *, 0x14);
                if (temp_a0_4 != 0) {
                    func_80096640(temp_a0_4);
                }
                func_800F6354(var_s0, 2);
                var_s0 -= 0x28;
            } while (M2C_FIELD(var_s2, void **, 0x1B0) != var_s0);
        }
        GsSetProjection(M2C_FIELD(var_s2, void **, 0x1B0) - 8);
        M2C_FIELD(var_s2, void **, 0x1B0) = NULL;
    }
    temp_a0_5 = M2C_FIELD(var_s2, void **, 0x1B4);
    if (temp_a0_5 != NULL) {
        temp_s0_2 = (M2C_FIELD(temp_a0_5, s32 *, -8) * 0x30) + temp_a0_5;
        if (temp_a0_5 != temp_s0_2) {
            var_s0_2 = temp_s0_2 - 0x30;
            do {
                temp_a0_6 = M2C_FIELD(var_s0_2, s32 *, 0x14);
                if (temp_a0_6 != 0) {
                    func_8009746C(temp_a0_6);
                }
                func_800F6354(var_s0_2, 2);
                var_s0_2 -= 0x30;
            } while (M2C_FIELD(var_s2, void **, 0x1B4) != var_s0_2);
        }
        GsSetProjection(M2C_FIELD(var_s2, void **, 0x1B4) - 8);
        M2C_FIELD(var_s2, void **, 0x1B4) = NULL;
    }
    temp_a0_7 = M2C_FIELD(var_s2, void **, 0x1B8);
    if (temp_a0_7 != NULL) {
        temp_s0_3 = (M2C_FIELD(temp_a0_7, s32 *, -8) * 0x2C) + temp_a0_7;
        if (temp_a0_7 != temp_s0_3) {
            var_s0_3 = temp_s0_3 - 0x2C;
            do {
                func_800F686C(var_s0_3, 2);
                var_s0_3 -= 0x2C;
            } while (M2C_FIELD(var_s2, void **, 0x1B8) != var_s0_3);
        }
        GsSetProjection(M2C_FIELD(var_s2, void **, 0x1B8) - 8);
        M2C_FIELD(var_s2, void **, 0x1B8) = NULL;
    }
    temp_a0_8 = M2C_FIELD(var_s2, void **, 0x1BC);
    if (temp_a0_8 != NULL) {
        temp_a0_9 = M2C_FIELD(temp_a0_8, s32 *, 0x14);
        if (temp_a0_9 != 0) {
            func_80097414(temp_a0_9);
        }
        func_800F6354(temp_a0_8, 3);
        M2C_FIELD(var_s2, void **, 0x1BC) = NULL;
    }
    temp_a0_10 = M2C_FIELD(var_s2, void **, 0x1C0);
    if (temp_a0_10 != NULL) {
        temp_s0_4 = (M2C_FIELD(temp_a0_10, s32 *, -8) * 0x34) + temp_a0_10;
        if (temp_a0_10 != temp_s0_4) {
            var_s0_4 = temp_s0_4 - 0x34;
            do {
                func_800F6664(var_s0_4, 2);
                var_s0_4 -= 0x34;
            } while (M2C_FIELD(var_s2, void **, 0x1C0) != var_s0_4);
        }
        GsSetProjection(M2C_FIELD(var_s2, void **, 0x1C0) - 8);
        M2C_FIELD(var_s2, void **, 0x1C0) = NULL;
    }
    temp_a0_11 = M2C_FIELD(var_s2, void **, 0x1C4);
    if (temp_a0_11 != NULL) {
        temp_a0_12 = M2C_FIELD(temp_a0_11, s32 *, 0x14);
        if (temp_a0_12 != 0) {
            func_8009750C(temp_a0_12);
        }
        func_800F6354(temp_a0_11, 3);
        M2C_FIELD(var_s2, void **, 0x1C4) = NULL;
    }
    temp_a0_13 = M2C_FIELD(var_s2, void **, 0x1C8);
    if (temp_a0_13 != NULL) {
        temp_a0_14 = M2C_FIELD(temp_a0_13, s32 *, 0x14);
        if (temp_a0_14 != 0) {
            func_8009750C(temp_a0_14);
        }
        func_800F6354(temp_a0_13, 3);
        M2C_FIELD(var_s2, void **, 0x1C8) = NULL;
    }
    if (!(M2C_FIELD(var_s2, s32 *, 0x30) & 0x10)) {
        temp_s0_5 = M2C_FIELD(var_s2, void **, 0);
        if (temp_s0_5 != NULL) {
            func_800FA9F0(temp_s0_5 + 0x2C);
            func_800F82A4(temp_s0_5, 0, 0);
            if (!(M2C_FIELD(var_s2, s32 *, 0x30) & 0x4000)) {
                temp_a0_15 = M2C_FIELD(var_s2, s32 *, 0xC4) - 8;
                temp_a1 = M2C_FIELD(var_s2, s32 *, 0xC8) - 0x10;
                sp18 = temp_a0_15;
                sp1A = temp_a1;
                sp1C = temp_a0_15 + (M2C_FIELD(var_s2, s32 *, 0x34) + 0x10);
                sp1E = temp_a1 + (M2C_FIELD(var_s2, s32 *, 0x38) + 0x20);
                M2C_FIELD(var_s2, s32 *, 0x228) = func_80107404(&sp18, M2C_FIELD(var_s2, s16 *, 0x232), M2C_FIELD(var_s2, s16 *, 0x234), M2C_FIELD(var_s2, s16 *, 0x236), 0);
                if (M2C_FIELD(var_s2, s32 *, 0x180) != 0) {
                    sp18 = 0xD8;
                    sp1A = 0x20;
                    sp1C = 0x118;
                    sp1E = 0x98;
                    func_80107404(&sp18, M2C_FIELD(var_s2, s16 *, 0x22C), M2C_FIELD(var_s2, s16 *, 0x22E), M2C_FIELD(var_s2, s16 *, 0x230), 0);
                    sp18 = 0x30;
                    sp1A = 0x10;
                    sp1C = 0xC8;
                    sp1E = 0xB0;
                    func_80107404(&sp18, M2C_FIELD(var_s2, s16 *, 0x22C), M2C_FIELD(var_s2, s16 *, 0x22E), M2C_FIELD(var_s2, s16 *, 0x230), 0);
                }
            }
            temp_s0_6 = M2C_FIELD(var_s2, void **, 0);
            if (temp_s0_6 != NULL) {
                M2C_FIELD(temp_s0_6, M2C_UNK **, 0x28) = &D_800138BC;
                func_800FA7D4(temp_s0_6 + 0x2C, 0);
                func_800F8530(temp_s0_6, 3);
            }
            M2C_FIELD(var_s2, void **, 0) = NULL;
            M2C_FIELD(var_s2, s32 *, 0x30) = (s32) (M2C_FIELD(var_s2, s32 *, 0x30) | 0x10);
        }
    }
    temp_a0_16 = M2C_FIELD(var_s2, s32 *, 0x1D0);
    var_s0_5 = 0;
    if (temp_a0_16 != 0) {
        func_80104794(temp_a0_16);
        M2C_FIELD(var_s2, s32 *, 0x1D0) = 0;
    }
    do {
        temp_s1 = (var_s0_5 * 4) + var_s2;
        temp_a0_17 = M2C_FIELD(temp_s1, s32 *, 0x1D4);
        if (temp_a0_17 != 0) {
            func_80104794(temp_a0_17);
            M2C_FIELD(temp_s1, s32 *, 0x1D4) = 0;
        }
        var_s0_5 += 1;
    } while (var_s0_5 < 0xA);
    temp_a0_18 = M2C_FIELD(var_s2, s32 *, 0x1FC);
    if (temp_a0_18 != 0) {
        func_80104794(temp_a0_18);
        M2C_FIELD(var_s2, s32 *, 0x1FC) = 0;
    }
    temp_a0_19 = M2C_FIELD(var_s2, s32 *, 0x200);
    if (temp_a0_19 != 0) {
        func_80104794(temp_a0_19);
        M2C_FIELD(var_s2, s32 *, 0x200) = 0;
    }
    temp_a0_20 = M2C_FIELD(var_s2, s32 *, 0x224);
    if (temp_a0_20 != 0) {
        func_80104794(temp_a0_20);
        M2C_FIELD(var_s2, s32 *, 0x224) = 0;
    }
    temp_s0_7 = M2C_FIELD(var_s2, u16 *, 0x1A6);
    func_80094B70(var_s2 + 0x198);
    M2C_FIELD(var_s2, u16 *, 0x1A6) = temp_s0_7;
    if (D_80158F40 == var_s2) {
        D_80158F40 = 0;
    }
}

