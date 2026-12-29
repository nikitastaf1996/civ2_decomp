#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80081214(s32, s32, M2C_UNK);           /* extern */
s32 func_800A64A8(s32);                             /* extern */
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6C1;
extern M2C_UNK D_8010D6C3;
extern u8 D_8011A262;
extern s8 D_80158872;
extern s32 D_80158AC4;

void func_80059F84(s32 arg0) {
    s32 temp_a0;
    s8 temp_a1;
    s32 temp_v0;

    D_80158872 = 0;
    temp_v0 = arg0 * 0x1A;
    if (*(&D_8010D6C3 + temp_v0) & 0x10) {
        D_80158AC4 = -1;
    } else {
        D_80158AC4 = (s32) *(&D_8010D6BB + temp_v0);
    }
    temp_a1 = func_800A64A8(arg0);
    D_80158AC4 = -1;
    if (temp_a1 != 8) {
        if (temp_a1 < 0) {
            if (temp_a1 != 8) {
                temp_a0 = arg0 * 0x1A;
                (u8)(*(&D_8010D6C3 + temp_a0)) = -1;
                if (*(&D_8010D28E + (*(&D_8010D6BA + temp_a0) * 0x14)) == 4) {
                    *(&D_8010D6C1 + temp_a0) = D_8011A262 & 7;
                }
            }
        } else {
            func_80081214(arg0, temp_a1, 3);
        }
    }
}

