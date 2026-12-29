#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8005B258(s32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, void *, s32); /* extern */
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern u8 D_8011A275;
extern M2C_UNK D_8012BF80;
extern M2C_UNK D_80158EF0;

s32 func_8005B690(s32 arg0, M2C_UNK arg1) {
    s32 temp_v0;
    s32 var_v0;
    register s8 temp_s1 __asm__("$17");
    register u8 temp_s0 __asm__("$17");

    temp_v0 = arg0 * 0x1A;
    temp_s1 = *(&D_8010D6BB + temp_v0);
    temp_s0 = *(&D_8010D6BA + temp_v0);
    var_v0 = 0;
    if (func_8005B258(arg0, -1, arg1) != 0) {
        if (((s32) D_8011A275 >> temp_s1) & 1) {
            func_800B8C60(&D_80158EF0, 0xC802, 0, (temp_s0 * 0x94) + &D_8012BF80, 8);
        }
        var_v0 = 1;
    }
    return var_v0;
}

