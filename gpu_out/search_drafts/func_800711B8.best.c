#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s8 func_80070ADC(M2C_UNK, M2C_UNK);                 /* extern */
s8 func_80084B84(s32);                              /* extern */
M2C_UNK func_800A83F0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_800A8560();                            /* extern */
s32 func_800A85E4();                                /* extern */
s8 func_800A8690();                                 /* extern */
s32 func_800A86E8();                                /* extern */
s32 func_800A8718();                                /* extern */
extern M2C_UNK D_8010D27C;
extern M2C_UNK D_8010D280;
extern M2C_UNK D_8010D284;
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D286;
extern M2C_UNK D_8010D287;
extern M2C_UNK D_8010D288;
extern M2C_UNK D_8010D289;
extern M2C_UNK D_8010D28A;
extern M2C_UNK D_8010D28B;
extern M2C_UNK D_8010D28C;
extern M2C_UNK D_8010D28D;
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D28F;
extern u8 D_8011A5C8;

void func_800711B8(s32 arg0) {
    s32 temp_s0;
    s32 var_s1;

    func_800A83F0(0, 0x370A);
    var_s1 = 0;
    do {
        func_800A8560();
        if (arg0 != 0) {
            func_800A85E4();
        } else {
            *(&D_8010D27C + (var_s1 * 0x14)) = func_800A86E8();
        }
        temp_s0 = var_s1 * 0x14;
        *(&D_8010D284 + temp_s0) = func_80084B84(func_800A85E4());
        var_s1 += 1;
        *(&D_8010D285 + temp_s0) = func_800A8690();
        *(&D_8010D286 + temp_s0) = D_8011A5C8 * func_800A8690();
        *(&D_8010D287 + temp_s0) = func_800A8690();
        *(&D_8010D288 + temp_s0) = func_800A8690();
        *(&D_8010D289 + temp_s0) = func_800A8690();
        *(&D_8010D28A + temp_s0) = (func_800A8690() & 0xFF) * 0xA;
        *(&D_8010D28B + temp_s0) = func_800A8690();
        *(&D_8010D28C + temp_s0) = func_80070ADC(1, 0xC8);
        *(&D_8010D28D + temp_s0) = func_800A8690();
        (u8)(*(&D_8010D28E + temp_s0)) = func_800A8690();
        *(&D_8010D28F + temp_s0) = func_80084B84(func_800A85E4());
        *(&D_8010D280 + temp_s0) = func_800A8718() & 0xFFFF;
    } while (var_s1 < 0x36);
}

