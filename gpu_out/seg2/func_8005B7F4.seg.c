#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8011A282;
extern s8 D_80113ED8[];
extern s16 D_80113ED0[];
extern s16 D_80113ED2[];
extern s32 func_80089B20(s32 arg0, s32 arg1);
extern s32 func_800CEE9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8005B7F4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_sp_pad[2];

    temp_s5 = arg0;
    temp_s4 = arg1;
    temp_s3 = arg2;
    temp_s2 = 16;
    temp_s1 = 0;
    if (D_8011A282 > 0) {
        do {
            temp_v0 = temp_s1 << 1;
            temp_v0 += temp_s1;
            temp_v0 <<= 2;
            temp_v0 -= temp_s1;
            temp_s0 = temp_v0 << 3;
            if ((*(s8 *)((s32)&D_80113ED8[0] + temp_s0) == temp_s5) && (func_80089B20(temp_s1, 1) != 0)) {
                temp_v1 = func_800CEE9C(*(s16 *)((s32)&D_80113ED0[0] + temp_s0), *(s16 *)((s32)&D_80113ED2[0] + temp_s0), temp_s4, temp_s3);
                if (temp_v1 < temp_s2) {
                    temp_s2 = temp_v1;
                }
            }
            temp_s1 += 1;
        } while (temp_s1 < D_8011A282);
    }
    return temp_s2;
}
