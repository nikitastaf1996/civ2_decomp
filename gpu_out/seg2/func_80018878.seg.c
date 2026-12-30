#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_8014DDE8[];
s32 func_800186E4(s32 arg0, s32 arg1);
void DecDCTvlc2(s32 arg0, s32 arg1, s32 *arg2);
void StFreeRing(s32 arg0);
s32 func_80018878(s32 arg0, s32 arg1) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");

    temp_s1 = arg0;
    temp_s3 = arg1;
    temp_s2 = 0x7D0;
loop:
    temp_a0 = temp_s1;
    temp_s0 = func_800186E4(temp_a0, temp_s3);
    temp_s2 -= 1;
    if (temp_s0 == 0) {
        goto dec;
    }
    temp_v0 = *(s32 *)(temp_s1 + 8);
    temp_v0 = (u32)temp_v0 < 1;
    *(s32 *)(temp_s1 + 8) = temp_v0;
    temp_v0 <<= 2;
    temp_v0 += temp_s1;
    temp_a1 = *(s32 *)temp_v0;
    DecDCTvlc2(temp_s0, temp_a1, &D_8014DDE8[0]);
    StFreeRing(temp_s0);
    temp_v0 = 0;
    goto epilogue;
dec:
    if (temp_s2 != 0) {
        goto loop;
    }
    temp_v0 = -1;
epilogue:
    return temp_v0;
}
