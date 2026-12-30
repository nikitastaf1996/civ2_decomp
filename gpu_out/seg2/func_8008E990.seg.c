#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s8 D_80113ED9[];
extern u8 D_8011A5D1;
extern u8 D_8011A5D2;
extern s32 func_80089B20(s32 arg0, s32 arg1);
s32 func_8008E990(s32 arg0) {
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v1;

    temp_s0 = arg0;
    temp_v0 = temp_s0 * 88;
    temp_v0 = *(s8 *)((s32)&D_80113ED9[0] + temp_v0);
    temp_v1 = D_8011A5D1;
    if (temp_v0 < temp_v1) {
        goto mid;
    }
    if (func_80089B20(temp_s0, 9) != 0) {
        goto mid;
    }
    return 9;
mid:
    temp_v0 = temp_s0 * 88;
    temp_v0 = *(s8 *)((s32)&D_80113ED9[0] + temp_v0);
    temp_v1 = D_8011A5D2;
    if (temp_v0 < temp_v1) {
        return 0;
    }
    if (func_80089B20(temp_s0, 0x17) != 0) {
        return 0;
    }
    temp_v0 = 0x17;
    goto end;
end:
    return temp_v0;
}
