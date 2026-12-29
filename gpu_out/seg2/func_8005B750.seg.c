#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800B8AD0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
extern u8 D_8011A275;
extern u8 D_801176B4[];
extern M2C_UNK D_80158EF0;

s32 func_8005B750(s32 arg0, s32 arg1) {
    s32 temp_v0;
    register u8 *temp_a0 __asm__("$4");
    s32 *temp_v1;

    if (!(((s32) D_8011A275 >> arg0) & 1)) {
        return 0;
    }
    temp_v0 = arg0 * 0x578;
    temp_a0 = D_801176B4;
    temp_v1 = (s32 *) (arg1 * 4);
    temp_v0 += (s32) temp_a0;
    temp_v1 = (s32 *) ((u8 *) temp_v1 + temp_v0);
    if (*temp_v1 & 0xE) {
        return func_800B8AD0(&D_80158EF0, 0xCFB2, 0, 0, 0, 0, 0) != 1;
    }
    return 0;
}
