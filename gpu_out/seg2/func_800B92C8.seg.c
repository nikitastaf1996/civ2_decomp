#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80103F70(s32, s16 *, s32, s32);             /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
extern s32 D_80158FDC;

void func_800B92C8(u32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 temp_sp[4];

    if (arg2 != 0) {
        if (D_80158FDC == 0) {
            temp_sp[2] = 0x140;
            temp_sp[1] = arg1;
            temp_sp[0] = arg0;
            temp_sp[3] = arg1 + 0x18;
            D_80158FDC = func_80103F70(arg2, temp_sp, 0x10, arg3);
        }
        func_801045F4(D_80158FDC);
        return;
    }
    if (D_80158FDC != 0) {
        func_80104794(D_80158FDC);
        D_80158FDC = 0;
    }
}

