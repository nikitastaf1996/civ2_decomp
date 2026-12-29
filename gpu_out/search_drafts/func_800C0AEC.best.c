#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800A74AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
extern s32 D_801210C8;
extern s32 D_80121110;
extern s16 D_80121136;

void func_800C0AEC(s32 arg0) {
    s32 temp_s0;

    temp_s0 = D_801210C8;
    if (arg0 != 0xA2) {
        if ((arg0 == 0xA8) && (temp_s0 > 0)) {
            D_801210C8 = temp_s0 - 1;
            func_800A74AC(0x5E, 0, 0, 0);
        }
    } else if ((temp_s0 + 6) < D_80121136) {
        func_800A74AC(0x5E, 0, 0, 0);
        D_801210C8 += 1;
    }
    if (temp_s0 != D_801210C8) {
        func_80104794(D_80121110);
        D_80121110 = 0;
    }
}

