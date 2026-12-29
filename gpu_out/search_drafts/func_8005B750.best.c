#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800B8AD0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
extern M2C_UNK D_801176B4;
extern u8 D_8011A275;
extern M2C_UNK D_80158EF0;

s32 func_8005B750(s32 arg0, s8 arg1) {
    if (!(((s32) D_8011A275 >> arg0) & 1) || !(*((arg1 * 4) + ((arg0 * 0x578) + &D_801176B4)) & 0xE)) {
        return 0;
    }
    return func_800B8AD0(&D_80158EF0, 0xCFB2, 0, 0, 0, 0, 0) != 1;
}

