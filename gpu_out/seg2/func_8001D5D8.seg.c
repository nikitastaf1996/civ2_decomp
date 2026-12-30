#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_8012A0E0[];
extern u16 D_8012A0E8[];
extern u16 D_8012A0EA[];
extern s32 D_80172E88[];
extern s16 D_80172E90[];
extern s16 D_80172E92[];
extern s32 D_80056524;
extern u8 D_800CC1F8[];
extern void GsSortSprite(void *arg0, void *arg1, s32 arg2);
extern void GsSortBg(void *arg0, void *arg1, s32 arg2);
void func_8001D5D8(void) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");

    temp_s1 = 1;
    temp_s0 = 0x6FF;
loop1:
    temp_v0 = temp_s0 << 16;
    temp_v0 >>= 16;
    temp_v1 = temp_v0 << 3;
    temp_v1 += temp_v0;
    temp_v1 <<= 2;
    temp_v0 = *(s32 *)((s32)&D_8012A0E0[0] + temp_v1);
    if (temp_v0 < 0) {
        goto dec1;
    }
    temp_v0 = *(u16 *)((s32)&D_8012A0E8[0] + temp_v1);
    if (temp_v0 == 0) {
        goto dec1;
    }
    temp_v0 = *(u16 *)((s32)&D_8012A0EA[0] + temp_v1);
    if (temp_v0 == 0) {
        goto dec1;
    }
    temp_a0 = (s32)&D_8012A0E0[0];
    temp_v0 = D_80056524;
    temp_a1 = temp_v0 << 2;
    temp_a1 += temp_v0;
    temp_a1 <<= 2;
    temp_v0 = (s32)&D_800CC1F8[0];
    temp_a0 += temp_v1;
    temp_a1 += temp_v0;
    GsSortSprite((void *)temp_a0, (void *)temp_a1, temp_s1 & 0xFFFF);
    temp_s1 += 1;
dec1:
    temp_v0 = temp_s0 - 1;
    temp_s0 = temp_v0;
    if ((s16)temp_v0 >= 0) {
        goto loop1;
    }
    temp_s0 = 3;
loop2:
    temp_v0 = temp_s0 << 16;
    temp_v0 >>= 16;
    temp_v1 = temp_v0 << 3;
    temp_v1 += temp_v0;
    temp_v1 <<= 2;
    temp_v0 = *(s32 *)((s32)&D_80172E88[0] + temp_v1);
    if (temp_v0 < 0) {
        goto dec2;
    }
    temp_v0 = *(s16 *)((s32)&D_80172E90[0] + temp_v1);
    if (temp_v0 == 0) {
        goto dec2;
    }
    temp_v0 = *(s16 *)((s32)&D_80172E92[0] + temp_v1);
    if (temp_v0 == 0) {
        goto dec2;
    }
    temp_a0 = (s32)&D_80172E88[0];
    temp_v0 = D_80056524;
    temp_a1 = temp_v0 << 2;
    temp_a1 += temp_v0;
    temp_a1 <<= 2;
    temp_v0 = (s32)&D_800CC1F8[0];
    temp_a0 += temp_v1;
    temp_a1 += temp_v0;
    GsSortBg((void *)temp_a0, (void *)temp_a1, temp_s1 & 0xFFFF);
    temp_s1 += 1;
dec2:
    temp_v0 = temp_s0 - 1;
    temp_s0 = temp_v0;
    if ((s16)temp_v0 >= 0) {
        goto loop2;
    }
}
