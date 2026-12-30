#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8011A282;
extern s8 D_80113ED8[];
extern s32 func_800894F4(s32 arg0);
s32 func_8008957C(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_sp_pad[2];

    temp_s2 = arg0;
    temp_s0 = 0;
    temp_s1 = 0;
    if (D_8011A282 > 0) {
        do {
            temp_v0 = temp_s0 * 88;
            if (*(s8 *)((s32)&D_80113ED8[0] + temp_v0) == temp_s2) {
                temp_s1 += func_800894F4(temp_s0);
            }
            temp_s0 += 1;
        } while (temp_s0 < D_8011A282);
    }
    temp_v0 = (u32)temp_s1 < 0x7D01;
    temp_v1 = temp_s1;
    if (temp_v0 != 0) {
        goto check;
    }
    temp_s1 = 0x7D00;
    __asm__ volatile("addu %0,%1,$zero" : "=r"(temp_v1) : "r"(temp_s1));
check:
    temp_v0 = 1;
    __asm__ volatile("slt %0,%1,%2" : "=r"(temp_v0) : "r"(temp_v0), "r"(temp_s1));
    temp_s1 = 1;
    if (temp_v0 == 0) {
        goto ret;
    }
    temp_s1 = temp_v1;
ret:
    return temp_s1;
}
