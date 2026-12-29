#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8005A6FC(s16);                         /* extern */
s8 func_80089878(s16, s16);                         /* extern */
M2C_UNK func_800B918C(M2C_UNK *, M2C_UNK, M2C_UNK, s16); /* extern */
M2C_UNK func_800D8888(M2C_UNK *, u8);               /* extern */
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6C4;
extern s16 D_8011A268;
extern M2C_UNK D_80121BF8;
extern s8 D_80158872;
extern M2C_UNK D_80158EF0;

void func_80048360(void) {
    register s16 temp_s0 __asm__("$22");
    register s32 temp_s1 __asm__("$16");
    s32 temp_v0_2;
    s32 var_v0;
    register u16 temp_v0 __asm__("$24");

    D_80158872 = 0;
    temp_s0 = D_8011A268;
    temp_s1 = temp_s0 * 0x1A;
    temp_v0 = func_80089878(*(&D_8010D6B4 + temp_s1), *(&D_8010D6B6 + temp_s1));
    if (temp_v0 >= 0) {
        var_v0 = temp_s0 * 2;
        if (*(&D_8010D28E + (*(&D_8010D6BA + temp_s1) * 0x14)) == 7) {
            if (*(&D_8010D6C4 + temp_s1) != -1) {
                func_800B918C(&D_80158EF0, 0xE3A3, 0, temp_s0);
                return;
            }
            var_v0 = temp_s0 * 2;
            goto block_5;
        }
block_5:
        temp_v0_2 = (((var_v0 + temp_s0) * 4) + temp_s0) * 2;
        (s16)(*(&D_8010D6C4 + temp_v0_2)) = temp_v0;
        func_800D8888(&D_80121BF8, *(&D_8010D6C4 + temp_v0_2));
        func_800D8888(&D_80121BF8, (u8) temp_v0);
        return;
    }
    func_8005A6FC(temp_s0);
}

