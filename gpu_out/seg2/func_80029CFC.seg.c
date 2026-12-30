#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_8010D6BA[];
extern s8 D_8010D288[];
extern u16 D_8010D6B8[];
s32 func_80029CFC(s32 arg0) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;

    temp_a1 = arg0;
    temp_v1 = temp_a1 << 1;
    temp_v1 += temp_a1;
    temp_v1 <<= 2;
    temp_v1 += temp_a1;
    temp_v1 <<= 1;
    temp_a0 = *(u8 *)((s32)&D_8010D6BA[0] + temp_v1);
    temp_v0 = temp_a0 << 2;
    temp_v0 += temp_a0;
    temp_v0 <<= 2;
    temp_a0 = *(s8 *)((s32)&D_8010D288[0] + temp_v0);
    temp_v0 = *(u16 *)((s32)&D_8010D6B8[0] + temp_v1) & 0x2000;
    temp_a0 <<= 3;
    if (temp_v0 != 0) {
        temp_a0 += temp_a0 >> 1;
    }
    temp_v0 = temp_a1 << 1;
    temp_v0 += temp_a1;
    temp_v0 <<= 2;
    temp_v0 += temp_a1;
    temp_v0 <<= 1;
    if ((*(u16 *)((s32)&D_8010D6B8[0] + temp_v0) & 0x10) == 0) {
        goto ret;
    }
    temp_a0 += temp_a0 >> 1;
ret:
    return temp_a0;
}
