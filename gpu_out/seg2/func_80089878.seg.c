#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8011C30A;
extern s16 D_8011C308;
extern s16 D_8011A282;
extern s16 D_80113ED0[];
extern s16 D_80113ED2[];
extern s32 func_80098848(s32 arg0, s32 arg1);
s32 func_80089878(s32 arg0, s32 arg1) {
    register s32 temp_a0 __asm__("$4");
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;
    s32 temp_sp_pad[2];

    temp_s1 = arg0;
    temp_s0 = arg1;
    temp_s2 = -1;
    temp_v1 = 0;
    if (temp_s0 < 0) {
        goto mid;
    }
    if (temp_s0 >= D_8011C30A) {
        goto mid;
    }
    if (temp_s1 < 0) {
        goto mid;
    }
    temp_v1 = temp_s1 < D_8011C308;
mid:
    if (temp_v1 != 0) {
        temp_v0 = func_80098848(temp_s1, temp_s0);
        if (temp_v0 >= 0) {
            temp_v1 = 0;
            if (D_8011A282 > 0) {
                __asm__("" ::: "memory");
                temp_a1 = *(s16 *)((s32)&D_8011A282);
                do {
                    temp_v0 = temp_v1 << 1;
                    temp_v0 += temp_v1;
                    temp_v0 <<= 2;
                    temp_v0 -= temp_v1;
                    temp_a0 = temp_v0 << 3;
                    if (*(s16 *)((s32)&D_80113ED0[0] + temp_a0) == temp_s1) {
                        if (*(s16 *)((s32)&D_80113ED2[0] + temp_a0) == temp_s0) {
                            temp_s2 = temp_v1;
                            goto end;
                        }
                    }
                    temp_v1 += 1;
                } while (temp_v1 < temp_a1);
            }
        }
    }
end:
    return temp_s2;
}
