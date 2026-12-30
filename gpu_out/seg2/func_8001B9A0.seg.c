#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_80172F18[];
extern void SsVabClose(s32 arg0);
void func_8001B9A0(void) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v1;

    temp_s0 = 1;
    temp_s2 = (s32)&D_80172F18[0];
    temp_s1 = 0xFF;
    do {
        temp_a0 = *(s16 *)(((temp_s0 << 16) >> 15) + (s32)temp_s2);
        if (temp_a0 != temp_s1) {
            SsVabClose(temp_a0);
        }
        temp_v0 = temp_s0 + 1;
        temp_s0 = temp_v0;
    } while ((s16)temp_v0 < 8);
    temp_s0 = 1;
    temp_a0 = (s32)&D_80172F18[0];
    do {
        temp_v1 = 0xFF;
        *(s16 *)(((temp_s0 << 16) >> 15) + temp_a0) = temp_v1;
        temp_v0 = temp_s0 + 1;
        temp_s0 = temp_v0;
    } while ((s16)temp_v0 < 8);
}
