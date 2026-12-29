#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800C8F18(s16);                         /* extern */
M2C_UNK func_800CB1D0(s16);                         /* extern */
M2C_UNK func_800CB484(s16);                         /* extern */
s32 func_800CC530(void *);                          /* extern */
M2C_UNK func_800CDEB4(void *);                      /* extern */
M2C_UNK func_800CE140(void *);                      /* extern */
M2C_UNK func_800CE230(void *);                      /* extern */
M2C_UNK func_800F7414(void *);                      /* extern */
M2C_UNK func_800F7850(void *);                      /* extern */
M2C_UNK func_800F8268(M2C_UNK *);                   /* extern */
M2C_UNK func_800F8530(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800FA660();                            /* extern */
M2C_UNK func_800FA6A0();                            /* extern */
M2C_UNK func_800FABBC(void *);                      /* extern */
M2C_UNK func_800FABE0(void *);                      /* extern */
s16 func_800FCD68(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_800FCDF4(s16);                         /* extern */
M2C_UNK func_80104A38();                            /* extern */
extern s32 D_801591F0;
extern s16 D_801592E4;
extern M2C_UNK func_800CE4D8;

void func_800CBE3C(void *arg0) {
    register M2C_UNK sp10 __asm__("$21");
    register s16 temp_a0 __asm__("$22");
    register s32 temp_a0_2 __asm__("$19");
    s16 temp_a0_3;
    s16 temp_a0_4;
    s32 temp_v1;
    void *temp_s0;

    func_800F8268(&sp10);
    func_800CB1D0(M2C_FIELD(arg0, s16 *, 0x148));
    D_801591F0 = 0;
    M2C_FIELD(arg0, s16 *, 0x4EA) = 0;
    if ((func_800CC530(arg0) << 0x10) != 0) {
        temp_v1 = M2C_FIELD(arg0, s32 *, 0x8FC);
        switch (temp_v1) {                          /* irregular */
        case 2:
            break;
        case 3:
            func_800CDEB4(arg0);
            func_800CB484(M2C_FIELD(arg0, s16 *, 0x148));
            break;
        }
        temp_a0 = M2C_FIELD(arg0, s16 *, 0x15C);
        if (temp_a0 != 0) {
            func_800FCDF4(temp_a0);
        }
        if (M2C_FIELD(arg0, s32 *, 0x8FC) != 3) {
            M2C_FIELD(arg0, s16 *, 0x15C) = func_800FCD68(&func_800CE4D8, 0x1E, -1);
        }
        func_800FABE0(arg0);
        temp_s0 = arg0 + 0xB0;
        func_800FABE0(temp_s0);
        func_800F7414(temp_s0);
        func_800FA6A0();
        func_800CE230(arg0);
        if (M2C_FIELD(arg0, s32 *, 0x8FC) == 3) {
            M2C_FIELD(arg0, s16 *, 0x3F2) = 1;
        } else {
            M2C_FIELD(arg0, s16 *, 0x3F2) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x1590) = 1;
        func_800F7850(arg0 + 0xB0);
        func_800FA660();
        D_801592E4 = 0x80;
        temp_a0_2 = M2C_FIELD(arg0, s16 *, 0x160);
        if (temp_a0_2 != 0) {
            func_800FCDF4(temp_a0_2);
            M2C_FIELD(arg0, s16 *, 0x160) = 0;
        }
        temp_a0_3 = M2C_FIELD(arg0, s16 *, 0x15C);
        if (temp_a0_3 != 0) {
            func_800FCDF4(temp_a0_3);
            M2C_FIELD(arg0, s16 *, 0x15C) = 0;
        }
        temp_a0_4 = M2C_FIELD(arg0, s16 *, 0x15E);
        if (temp_a0_4 != 0) {
            func_800FCDF4(temp_a0_4);
            M2C_FIELD(arg0, s16 *, 0x15E) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x8FC) == 2) {
            func_800CE140(arg0);
            D_801592E4 = 0;
            func_80104A38();
            D_801592E4 = 0x80;
            M2C_FIELD(arg0, s32 *, 0x8FC) = 3;
            func_800C8F18(M2C_FIELD(arg0, s16 *, 0x148));
            func_800CBE3C(arg0);
        } else {
            func_800FABBC(arg0 + 0xB0);
        }
        func_800FABBC(arg0);
    }
    func_800F8530(&sp10, 2);
}

