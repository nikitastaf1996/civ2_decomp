#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u16 D_8011A25A;
extern u16 D_8011A390;
extern s8 D_80113ED8[];
extern s32 func_800DEEC4(s32 arg0);
s32 func_800DEF04(s32 arg0, s32 arg1) {
    register s32 temp_a0 __asm__("$4");
    s32 temp_s0;
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_s0 = arg0;
    __asm__("addu %0, %1, $zero" : "=r"(temp_a0) : "r"(arg1));
    if (temp_a0 == 0x14) {
        if ((D_8011A25A & 0x80) != 0) {
            if ((D_8011A390 & 1) != 0) {
                return 0;
            }
        }
    }
    temp_v1 = func_800DEEC4(temp_a0);
    if (temp_v1 >= 0) {
        temp_v0 = temp_v1 << 1;
        temp_v0 += temp_v1;
        temp_v0 <<= 2;
        temp_v0 -= temp_v1;
        temp_v0 <<= 3;
        temp_v0 = *(s8 *)((s32)&D_80113ED8[0] + temp_v0);
        temp_v1 = (s8)temp_s0;
        temp_v0 ^= temp_v1;
        return (u32)temp_v0 < 1;
    }
    return 0;
}
