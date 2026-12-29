#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001F878(M2C_UNK);                     /* extern */
M2C_UNK func_80022100();                            /* extern */
M2C_UNK func_800237A8();                            /* extern */
M2C_UNK func_80024628();                            /* extern */
M2C_UNK func_80025834();                            /* extern */
M2C_UNK func_80025FD0();                            /* extern */
M2C_UNK func_800286EC();                            /* extern */
M2C_UNK func_80029730();                            /* extern */
M2C_UNK func_80029978();                            /* extern */
s32 func_8002AA20(M2C_UNK);                         /* extern */
u32 func_8002ABA8();                                /* extern */
extern s8 D_800552CC;

void func_8002AD74(void) {
    s8 temp_v0;

    func_8001F878(1);
    func_80029978();
loop_1:
    if (func_8002AA20(0x429) != 1) {
        D_800552CC = 1;
        temp_v0 = func_8002ABA8();
        switch (temp_v0) {
        case 1:
            func_80022100();
        default:
block_11:
            func_8001F878(1);
            func_80029978();
            break;
        case 2:
            func_800237A8();
            goto block_11;
        case 3:
            func_80024628();
            goto block_11;
        case 4:
            func_80025834();
            goto block_11;
        case 5:
            func_80025FD0();
            goto block_11;
        case 6:
            func_800286EC();
            goto block_11;
        case 7:
            func_80029730();
            goto block_11;
        }
        goto loop_1;
    }
}

