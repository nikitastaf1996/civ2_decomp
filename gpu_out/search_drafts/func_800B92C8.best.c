#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80103F70(s32, s16 *, M2C_UNK);             /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
extern s32 D_80158FDC;

void func_800B92C8(u32 arg0, s16 arg1, s32 arg2) {
    s16 sp10;
    s16 sp12;
    s16 sp14;
    s16 sp16;

    if (arg2 != 0) {
        if (D_80158FDC == 0) {
            sp14 = 0x140;
            sp12 = arg1;
            sp10 = arg0;
            sp16 = arg1 + 0x18;
            D_80158FDC = (u16)(func_80103F70(arg2, &sp10, 0x10));
        }
        func_801045F4(D_80158FDC);
        return;
    }
    if (D_80158FDC != 0) {
        func_80104794(D_80158FDC);
        D_80158FDC = 0;
    }
}

