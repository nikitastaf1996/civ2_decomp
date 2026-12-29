#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK VSync(M2C_UNK);                             /* extern */
M2C_UNK func_8006DF00(s32, M2C_UNK *);              /* extern */
s16 func_8006F828(M2C_UNK, s32);                    /* extern */
M2C_UNK func_800B2240(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_80103F70(M2C_UNK *, s16 *, M2C_UNK);       /* extern */
M2C_UNK func_80104554(s32, M2C_UNK *, s16 *, M2C_UNK); /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
extern M2C_UNK D_80010A38;
extern s32 D_801584F0;
extern M2C_UNK D_801586D4;
extern M2C_UNK D_801586D8;
extern M2C_UNK D_801586DC;
extern s32 D_80158740;
extern s32 D_80158744;
extern s32 D_80158748;
extern s32 D_8015874C;
extern s32 D_80158750;
extern s32 D_80158754;

s32 func_8006E05C(s32 arg0, s32 arg2, s32 arg4, s32 arg5) {
    M2C_UNK sp10;
    s16 sp60;
    s16 sp62;
    s16 sp64;
    s16 sp66;
    register M2C_UNK *var_a1 __asm__("$22");
    M2C_UNK var_a2;
    s16 temp_v0_2;
    s8 temp_v0;
    s32 var_v0;
    s32 var_v0_2;

    if (arg2 < 2) {
        temp_v0 = D_80158754 + 1;
        D_80158754 = temp_v0;
        if (temp_v0 == 2) {
            VSync(0);
            D_80158740 = (s32) func_8006F828(0, D_80158750);
            var_v0 = arg2 < 2;
            if (D_80158748 != 0) {
                func_80104794(D_80158748);
                D_80158748 = 0;
                var_v0 = arg2 < 2;
            }
        } else {
            var_v0 = arg2 < 2;
            if (D_80158754 == 4) {
                VSync(0);
                D_80158744 = (s32) func_8006F828(1, D_80158750);
                if (D_8015874C != 0) {
                    func_80104794(D_8015874C);
                    D_8015874C = 0;
                }
                D_80158754 = 0;
                var_v0 = arg2 < 2;
            }
        }
        if (var_v0 != 0) {
            var_v0_2 = arg2 * 4;
            if ((&D_80158748)[arg2] == 0) {
                func_800C6B2C(&sp10);
                func_800E1E64(&sp10, "Memory Card Slot");
                if (arg2 == 0) {
                    var_a1 = &D_801586D4;
                } else {
                    var_a1 = &D_801586D8;
                }
                func_800E1E64(&sp10, var_a1);
                func_800E1E64(&sp10, &D_801586DC);
                func_8006DF00(arg2, &sp10);
                sp60 = (s16) arg4;
                sp62 = (s16) arg5;
                sp64 = 0x140;
                sp66 = 0x18;
                (&D_80158748)[arg2] = func_80103F70(&sp10, &sp60, 0x10);
                temp_v0_2 = arg4 + 0x46;
                if (D_801584F0 != 0) {
                    sp60 = temp_v0_2;
                    sp62 = 0x50;
                    sp64 = 0x140;
                } else {
                    sp60 = temp_v0_2;
                    sp62 = 0x38;
                    sp64 = 0x140;
                }
                sp66 = 0x46;
                func_80104554((&D_80158748)[arg2], &D_80010A38, &sp60, 0x10);
                if ((&D_80158740)[arg2] == -1) {
                    var_a2 = 1;
                } else {
                    var_a2 = 0;
                }
                func_800B2240(arg0, arg2, var_a2);
                var_v0_2 = arg2 * 4;
            }
            func_801045F4(*(&D_80158748 + var_v0_2));
        }
    }
    return 0;
}

