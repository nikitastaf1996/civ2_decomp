#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8007B6FC(s32);                             /* extern */
s32 func_8007B798();                                /* extern */
extern M2C_UNK D_8010D280;
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D287;
extern M2C_UNK D_8010D288;
extern M2C_UNK D_8010D289;
extern M2C_UNK D_8010D28C;
extern M2C_UNK D_8010D28D;
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6CA;

s32 func_8007D7DC(u32 arg1) {
    s32 temp_a1;
    register s32 temp_a1_2 __asm__("$24");
    s32 temp_v1;
    s32 var_a0;
    register s8 var_s0 __asm__("$16");
    s32 var_v0;
    s32 var_v0_2;
    register s32 var_v0_3 __asm__("$17");

    var_s0 = 0;
    var_a0 = func_8007B798();
    var_v0 = 0;
    if (var_a0 >= 0) {
        var_v0_2 = arg1 < 0xBU;
        do {
            if (var_v0_2 != 0) {
                switch (arg1) {
                case 0:
                    var_s0 += *(&D_8010D28C + (*(&D_8010D6BA + (var_a0 * 0x1A)) * 0x14));
                    break;
                case 1:
                    var_s0 += *(&D_8010D289 + (*(&D_8010D6BA + (var_a0 * 0x1A)) * 0x14));
                    break;
                case 3:
                    var_s0 += *(&D_8010D288 + (*(&D_8010D6BA + (var_a0 * 0x1A)) * 0x14));
                    break;
                case 4:
                    temp_v1 = var_a0 * 0x1A;
                    if ((*(&D_8010D6CA + temp_v1) >= 0) && (*(&D_8010D28E + (*(&D_8010D6BA + temp_v1) * 0x14)) == 1)) {
                        var_s0 += 1;
                    }
                    break;
                case 5:
                    if (*(&D_8010D285 + (*(&D_8010D6BA + (var_a0 * 0x1A)) * 0x14)) == 2) {
                        var_s0 += 1;
                    }
                    break;
                case 6:
                    temp_a1 = *(&D_8010D6BA + (var_a0 * 0x1A)) * 0x14;
                    if (*(&D_8010D285 + temp_a1) == 2) {
                        var_s0 += *(&D_8010D28D + temp_a1);
                    } else if (*(&D_8010D285 + (*(&D_8010D6BA + (var_a0 * 0x1A)) * 0x14)) == 0) {
                        var_s0 -= 1;
                    }
                    break;
                case 7:
                    temp_a1_2 = *(&D_8010D6BA + (var_a0 * 0x1A)) * 0x14;
                    if ((*(&D_8010D285 + temp_a1_2) == 1) && (*(&D_8010D287 + temp_a1_2) >= 2)) {
                        var_s0 += 1;
                    }
                    break;
                case 8:
                    var_v0_3 = *(&D_8010D280 + (*(&D_8010D6BA + (var_a0 * 0x1A)) * 0x14)) & 0x1000;
block_22:
                    if (var_v0_3 != 0) {
                    case 2:
                        var_s0 += 1;
                    }
                    break;
                case 9:
                    var_v0_3 = *(&D_8010D280 + (*(&D_8010D6BA + (var_a0 * 0x1A)) * 0x14)) & 0x80;
                    goto block_22;
                case 10:
                    var_v0_3 = *(&D_8010D280 + (*(&D_8010D6BA + (var_a0 * 0x1A)) * 0x14)) & 8;
                    goto block_22;
                }
            }
            var_a0 = func_8007B6FC(var_a0);
            var_v0_2 = arg1 < 0xBU;
        } while (var_a0 >= 0);
        var_v0 = var_s0;
    }
    return var_v0;
}

