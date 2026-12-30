#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s8 D_80113ED8[];
extern s32 func_800DEEC4(s32 arg0);
s32 func_800DEFB0(s32 arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v1 = func_800DEEC4(arg0);
    if (temp_v1 < 0) {
        return -1;
    }
    temp_v0 = temp_v1 * 88;
    return *(s8 *)((s32)&D_80113ED8[0] + temp_v0);
}
