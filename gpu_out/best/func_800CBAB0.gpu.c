#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800CB484(s16);                         /* extern */
M2C_UNK func_800CDAD4(void *, M2C_UNK);             /* extern */
M2C_UNK func_800CE238(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_800CE360(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_800CE530(M2C_UNK, M2C_UNK);            /* extern */
s32 func_800E1EB4(void *);                          /* extern */
M2C_UNK func_800F907C(void *, void *, s16 *, s16 *); /* extern */
M2C_UNK func_800F9DB8(void *, void *, s16 *, M2C_UNK); /* extern */
M2C_UNK func_80101DE4(M2C_UNK);                     /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
extern void *D_80159190;
extern s32 D_801591F0;
extern s16 D_801592E4;

void func_800CBAB0(void) {
    u32 sp10;
    s16 sp12;
    register s16 sp14 __asm__("$16");
    s16 sp16;
    register s16 sp18 __asm__("$20");
    s16 sp1A;
    s16 sp1C;
    register s16 sp1E __asm__("$21");
    s16 sp20;
    register u16 sp22 __asm__("$18");
    register s16 sp24 __asm__("$22");
    s16 sp26;
    M2C_UNK var_a1;
    register M2C_UNK var_a1_2 __asm__("$17");
    M2C_UNK var_a2;
    u16 temp_s0;
    void *temp_a0;
    void *var_a0;

    temp_s0 = M2C_FIELD(D_80159190, u16 *, 0x4E8);
    func_80101DE4(1);
    if (M2C_FIELD(D_80159190, s32 *, 0x8FC) == 3) {
        func_800CE530(0, 0);
    } else if (M2C_FIELD(D_80159190, s32 *, 0x43C) != 0) {
        sp10 = 0;
        sp12 = 0;
        sp14 = 0x140;
        sp16 = 0xF0;
        func_800F907C(D_80159190 + 0x420, D_80159190, &sp10, &sp10);
    }
    func_800CB484(M2C_FIELD(D_80159190, s16 *, 0x148));
    sp10 = 0;
    sp12 = 0;
    sp14 = 0xE4;
    sp16 = 0x98;
    sp18 = 0x57;
    sp1A = 0x31;
    sp1C = 0x13B;
    sp1E = 0xC9;
    if (!(temp_s0 & 0x8000)) {
        var_a0 = M2C_FIELD(D_80159190, void **, 0x4E0);
    } else {
        var_a0 = D_80159190 + 0x3F4;
    }
    func_800F907C(var_a0, D_80159190, &sp10, &sp18);
    temp_a0 = D_80159190;
    if (M2C_FIELD(temp_a0, s32 *, 0x4E4) != 0) {
        if (D_801592E4 != 0x80) {
            func_800CDAD4(temp_a0, 0);
        }
        func_801045F4(M2C_FIELD(D_80159190, s32 *, 0x4E4));
    }
    if (M2C_FIELD(temp_a0, s32 *, 0x8FC) != 3) {
        if ((D_801591F0 != 0) && (temp_s0 & 0x8000)) {
            sp20 = 0xA0 - (func_800E1EB4(temp_a0 + 0x362) * 3);
            sp22 = 0xC8;
            sp24 = 0x140;
            sp26 = 0xF0;
            func_800F9DB8(D_80159190 + 0x84, D_80159190 + 0x362, &sp20, 0x10);
            if (M2C_FIELD(D_80159190, s16 *, 0x4EA) == 0) {
                var_a1 = 1;
                if (M2C_FIELD(D_80159190, s16 *, 0x4EC) != 0) {
                    var_a2 = 0;
                } else {
                    var_a2 = 1;
                    if (M2C_FIELD(D_80159190, s16 *, 0x3F0) == 0) {
                        var_a1 = 0;
                    }
                }
                func_800CE238(D_80159190, var_a1, var_a2);
                goto block_23;
            }
            func_800CE238(D_80159190, 0, 1);
            var_a1_2 = 1;
            if (M2C_FIELD(D_80159190, s16 *, 0x4EC) != 0) {
                func_800CE360(D_80159190, 1, 0);
                return;
            }
            if (M2C_FIELD(D_80159190, s16 *, 0x3F0) == 0) {
block_23:
                var_a1_2 = 0;
            }
            func_800CE360(D_80159190, var_a1_2, 1);
        }
    } else {
        sp20 = 0xA0 - (func_800E1EB4(temp_a0 + 0x362) * 3);
        sp22 = 0xC8;
        sp24 = 0x140;
        sp26 = 0xF0;
        func_800F9DB8(D_80159190 + 0x84, D_80159190 + 0x362, &sp20, 0x10);
    }
}

