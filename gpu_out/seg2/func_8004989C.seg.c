#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8011A268;
extern u8 D_8010D6BA[];
extern s8 D_8010D28E[];
extern u16 D_8010D6B8[];
void func_8004989C(void) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;

    temp_v1 = D_8011A268;
    temp_v0 = temp_v1 << 1;
    temp_v0 += temp_v1;
    temp_v0 <<= 2;
    temp_v0 += temp_v1;
    temp_a0 = temp_v0 << 1;
    temp_v1 = *(u8 *)((s32)&D_8010D6BA[0] + temp_a0);
    temp_v0 = temp_v1 << 2;
    temp_v0 += temp_v1;
    temp_v0 <<= 2;
    temp_v1 = *(s8 *)((s32)&D_8010D28E[0] + temp_v0);
    if (temp_v1 == 5) {
        temp_v0 = *(u16 *)((s32)&D_8010D6B8[0] + temp_a0);
        temp_v0 |= 0x8000;
        *(u16 *)((s32)&D_8010D6B8[0] + temp_a0) = temp_v0;
    }
}
