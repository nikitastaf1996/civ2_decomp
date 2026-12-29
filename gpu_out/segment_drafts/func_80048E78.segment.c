#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800985A4(s16, s16);                        /* extern */
M2C_UNK func_8009F8FC();                            /* extern */
M2C_UNK func_800B918C(M2C_UNK *, M2C_UNK, M2C_UNK, s16); /* extern */
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6B8;
extern M2C_UNK D_8010D6BC;
extern s16 D_8011A268;
extern M2C_UNK D_80158EF0;

void func_80048E78(void) {
    M2C_UNK var_a1;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v1;

    temp_s0 = D_8011A268;
    temp_v1 = temp_s0 * 0x1A;
    if (((u8)(*(&D_8010D6BC + temp_v1)) != 0) || ((s16)(*(&D_8010D6B8 + temp_v1)) & 0x10)) {
        var_a1 = 0xECC2;
        goto block_5;
    }
    temp_v0 = temp_s0 * 0x1A;
    var_a1 = 0xED6D;
    if (!(func_800985A4(*(&D_8010D6B4 + temp_v0), *(&D_8010D6B6 + temp_v0)) & 2)) {
block_5:
        func_800B918C(&D_80158EF0, var_a1, 0, temp_s0);
        return;
    }
    func_8009F8FC();
}

