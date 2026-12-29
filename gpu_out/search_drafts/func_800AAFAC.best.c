#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800F78C4(void *, s16);                 /* extern */
extern void *D_80158D44;
extern s16 D_80158D52;

void func_800AAFAC(s16 arg0) {
    s16 temp_v0;

    if (M2C_FIELD(D_80158D44, s16 *, 0xE04) == 0) {
        if (arg0 < 0xD3) {
            if (arg0 < 0xD0) {
                return;
            }
            goto block_13;
        }
    } else {
        temp_v0 = arg0 - 0xA2;
        switch (temp_v0) {
        case 2:
        case 6:
            if (D_80158D52 > 0) {
                D_80158D52 -= 1;
                return;
            }
            D_80158D52 = (u8)(M2C_FIELD(D_80158D44, u16 *, 0x10C4) - 1);
            return;
        case 0:
        case 4:
            if (D_80158D52 < ((s16) M2C_FIELD(D_80158D44, u16 *, 0x10C4) - 1)) {
                D_80158D52 += 1;
                return;
            }
            D_80158D52 = 0;
            return;
        case 46:
            M2C_FIELD(D_80158D44, u16 *, 0xE08) = (u16) M2C_FIELD(((D_80158D52 * 2) + D_80158D44), u16 *, 0x10B4);
block_13:
            func_800F78C4(D_80158D44 + 0xBC, arg0);
            /* fallthrough */
        default:
            return;
        }
    }
}

