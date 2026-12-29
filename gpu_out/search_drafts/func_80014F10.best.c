#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern M2C_UNK D_8010D280;
extern M2C_UNK D_8010D6BA;
extern u8 D_8011A5D5;
extern u8 D_8011A5D6;
extern u8 D_8011A5D7;
extern s32 D_80158528;
extern s32 D_8015852C;
extern void *D_80158864;

s32 func_80014F10(s32 arg0, u32 arg1) {
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_c1;

    D_80158528 += 1;
    switch (arg1) {
    case 0:
    case 1:
        var_v0_2 = M2C_FIELD(D_80158864, s8 *, 9);
block_7:
        var_v0 = 0;
        if (var_v0_2 < D_80158528) {
        default:
            var_v0 = D_8015852C + 1;
    var_v0_c1 = var_v0;
            D_8015852C = var_v0_c1;
        }
        break;
    case 2:
        var_v0_2 = (s8) D_8011A5D5;
        goto block_7;
    case 3:
        var_v0_2 = (s8) D_8011A5D6;
        goto block_7;
    case 4:
        var_v0_c1 = 0;
        if (!(*(&D_8010D280 + (*(&D_8010D6BA + (arg0 * 0x1A)) * 0x14)) & 0x800)) {
            var_v0_2 = (s8) D_8011A5D7;
            goto block_7;
        }
        break;
    }
    return var_v0;
}

