#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_8010D6C3[];
extern u8 D_8010D6BA[];
extern s8 D_8010D28E[];
void func_8002E690(s32 arg0) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;

    temp_v0 = arg0 << 1;
    temp_v0 += arg0;
    temp_v0 <<= 2;
    temp_v0 += arg0;
    temp_a0 = temp_v0 << 1;
    temp_v0 = *(u8 *)((s32)&D_8010D6C3[0] + temp_a0);
    temp_v0 &= 0xF;
    if (temp_v0 == 0xB) {
        temp_v1 = *(u8 *)((s32)&D_8010D6BA[0] + temp_a0);
        temp_v0 = temp_v1 << 2;
        temp_v0 += temp_v1;
        temp_v0 <<= 2;
        temp_v1 = *(s8 *)((s32)&D_8010D28E[0] + temp_v0);
        if (temp_v1 != 7) {
            temp_v0 = -1;
            *(s8 *)((s32)&D_8010D6C3[0] + temp_a0) = temp_v0;
        }
    }
}
