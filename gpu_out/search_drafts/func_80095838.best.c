#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK MoveImage(s16 *, M2C_UNK, M2C_UNK);         /* extern */
M2C_UNK func_80014340(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800A83A4();                            /* extern */
s32 func_800A83F0(s32, M2C_UNK);                    /* extern */
s8 *func_800A8560();                                /* extern */
M2C_UNK func_800AB0CC(void *, M2C_UNK *);           /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800E1E64(void *, M2C_UNK *);           /* extern */
M2C_UNK func_80101C70();                            /* extern */
M2C_UNK func_80101DE4(M2C_UNK);                     /* extern */
M2C_UNK func_801030F8(M2C_UNK);                     /* extern */
s32 func_80103F70(M2C_UNK *, void *, M2C_UNK);      /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
extern M2C_UNK D_80121340;
extern s32 D_80158840;
extern void *D_8015895C;
extern M2C_UNK D_80158968;
extern M2C_UNK *D_80158D40;
extern s16 D_801592E4;
extern s8 D_8015933C;

void func_80095838(void) {
    s16 sp10;
    s16 sp12;
    s16 sp14;
    s16 sp16;
    M2C_UNK var_a2;
    s32 temp_s1;
    s32 var_s0;
    s32 var_v0;

    func_800C6B2C(D_8015895C + 0x210);
    func_800C6B2C(&D_80121340);
    if (func_800A83F0(D_80158840, 0x12C37) == 0) {
loop_1:
        if (*func_800A8560() != 0x40) {
            func_800E1E64(D_8015895C + 0x210, D_80158D40);
            func_800E1E64(D_8015895C + 0x210, &D_80158968);
            goto loop_1;
        }
        func_800AB0CC(D_8015895C + 0x210, &D_80121340);
        M2C_FIELD(D_8015895C, s16 *, 0x63C) = 0x64;
        M2C_FIELD(D_8015895C, s16 *, 0x63E) = 0x60;
        M2C_FIELD(D_8015895C, s16 *, 0x640) = 0xE6;
        M2C_FIELD(D_8015895C, s16 *, 0x642) = 0xE5;
        D_801592E4 = 0x80;
        func_801030F8(0xF);
        func_80014340(&D_80121340, M2C_FIELD(D_8015895C, s16 *, 0x640) - M2C_FIELD(D_8015895C, s16 *, 0x63C));
        temp_s1 = func_80103F70(&D_80121340, D_8015895C + 0x63C, 0);
        var_s0 = 0;
        var_v0 = 0 < 0x168;
loop_4:
        if (var_v0 != 0) {
            func_80101DE4(1);
            if (D_8015933C != 0) {
                sp10 = 0;
                sp12 = 0xF0;
                sp14 = 0x140;
                sp16 = 0xF0;
                var_a2 = 0;
            } else {
                sp10 = 0;
                sp12 = 0;
                sp14 = 0x140;
                sp16 = 0xF0;
                var_a2 = 0xF0;
            }
            var_s0 += 1;
            MoveImage(&sp10, 0, var_a2);
            func_801045F4(temp_s1);
            func_80101C70();
            var_v0 = var_s0 < 0x168;
            goto loop_4;
        }
        func_80104794(temp_s1);
        func_800A83A4();
    }
}

