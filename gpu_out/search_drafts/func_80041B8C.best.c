#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800371C8();                                /* extern */
s32 func_8005A60C(s16);                             /* extern */
s32 func_8007B6A0(s16);                             /* extern */
s32 func_8007CF34(s16, s16, s8);                    /* extern */
M2C_UNK func_8007EAF8(s16);                         /* extern */
extern M2C_UNK D_8010D28D;
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6BC;
extern M2C_UNK D_8010D6C3;
extern s16 D_8011A268;

void func_80041B8C(void) {
    s32 temp_s0;
    s32 temp_a1;
    u8 temp_v1;

    temp_s0 = D_8011A268;
    temp_a1 = temp_s0 * 0x1A;
    if ((((*(&D_8010D6BC + temp_a1) != 0) && (*(&D_8010D6C3 + temp_a1) == 0xB) && (temp_v1 = *(&D_8010D6BA + temp_a1) * 0x14, (*(&D_8010D28D + temp_v1) == 0)) && ((*(&D_8010D28E + temp_v1) != 2) || (func_8007CF34(*(&D_8010D6B4 + temp_a1), *(&D_8010D6B6 + temp_a1), *(&D_8010D6BB + (temp_s0 * 0x1A))) == 0))) || ((func_800371C8() == 0) && (func_8007B6A0(temp_s0) != 0))) && (func_8005A60C(temp_s0) == 0)) {
        func_8007EAF8(temp_s0);
    }
}

