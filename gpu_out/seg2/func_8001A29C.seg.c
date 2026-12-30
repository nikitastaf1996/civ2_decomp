#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_8012A0F4[];
extern u8 D_8012A0F5[];
extern u8 D_8012A0F6[];
extern u8 D_80172E98[];
extern u8 D_80172E99[];
extern u8 D_80172E9A[];
void func_8001A29C(void) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_v0 __asm__("$2");

    temp_a0 = 0;
    do {
        temp_v1 = (s16)temp_a0;
        temp_v0 = temp_v1 << 3;
        temp_v0 += temp_v1;
        temp_v0 <<= 2;
        *(u8 *)((s32)&D_8012A0F4[0] + temp_v0) = 0;
        *(u8 *)((s32)&D_8012A0F5[0] + temp_v0) = 0;
        *(u8 *)((s32)&D_8012A0F6[0] + temp_v0) = 0;
        temp_v0 = temp_a0 + 1;
        temp_a0 = temp_v0;
    } while ((s16)temp_v0 < 0x700);
    temp_a0 = 0;
    do {
        temp_v1 = (s16)temp_a0;
        temp_v0 = temp_v1 << 3;
        temp_v0 += temp_v1;
        temp_v0 <<= 2;
        *(u8 *)((s32)&D_80172E98[0] + temp_v0) = 0;
        *(u8 *)((s32)&D_80172E99[0] + temp_v0) = 0;
        *(u8 *)((s32)&D_80172E9A[0] + temp_v0) = 0;
        temp_v0 = temp_a0 + 1;
        temp_a0 = temp_v0;
    } while ((s16)temp_v0 < 4);
}
