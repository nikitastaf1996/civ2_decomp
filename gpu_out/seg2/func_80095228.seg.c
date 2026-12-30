#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 *D_8015894C;
extern s16 D_80117698[];
extern s16 D_80116ADE[];
extern u8 D_80116EF2[];
extern s32 func_800CEA98(s32 arg0);
s32 func_80095228(s32 arg0) {
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v1;

    temp_a0 = arg0;
    if (temp_a0 <= 0) {
        temp_a0 = M2C_FIELD(D_8015894C, s32 *, 0x40);
        goto call;
    }
    temp_v0 = temp_a0 * 1400;
    temp_v1 = *(s16 *)((s32)&D_80117698[0] + temp_v0);
    temp_v0 = temp_v1 * 48;
    temp_v0 = *(s16 *)((s32)&D_80116ADE[0] + temp_v0);
    if (temp_v0 >= 0) {
        temp_a0 = temp_v0;
    } else {
        return temp_a0 * 242 + (s32)&D_80116EF2[0];
    }
call:
    return func_800CEA98(temp_a0);
}
