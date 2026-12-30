#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80055250;
extern s32 D_80066598;
extern s32 D_8008E598;
extern s32 D_800B6598;
extern s32 D_800BDD98;
void func_80018510(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 temp_t0;
    s32 temp_t1;
    s32 temp_v0;
    s32 temp_v1;

    temp_t1 = arg4;
    temp_t0 = arg5;
    if (D_80055250 == 1) {
        *(s32 *)arg0 = (s32)&D_80066598;
        *(s32 *)((s32)arg0 + 4) = (s32)&D_8008E598;
        *(s32 *)((s32)arg0 + 8) = 0;
        *(s32 *)((s32)arg0 + 0xC) = (s32)&D_800B6598;
        *(s32 *)((s32)arg0 + 0x10) = (s32)&D_800BDD98;
        *(s32 *)((s32)arg0 + 0x14) = 0;
        *(s32 *)((s32)arg0 + 0x28) = 0;
        *(s32 *)((s32)arg0 + 0x34) = 0;
        D_80055250 = 0;
    }
    *(s16 *)((s32)arg0 + 0x18) = arg1;
    *(s16 *)((s32)arg0 + 0x1A) = arg2;
    *(s16 *)((s32)arg0 + 0x20) = arg3;
    *(s16 *)((s32)arg0 + 0x22) = temp_t1;
    temp_v0 = *(s32 *)(temp_t0 + 4);
    temp_v1 = 0x10;
    if (temp_v0 != 0) {
        temp_v1 = 0x18;
    }
    *(s16 *)((s32)arg0 + 0x30) = temp_v1;
    *(s32 *)((s32)arg0 + 0x38) = *(s32 *)(temp_t0 + 4);
    if (*(s32 *)((s32)arg0 + 0x28) == 0) {
        *(s16 *)((s32)arg0 + 0x2C) = arg1;
        *(s16 *)((s32)arg0 + 0x2E) = arg2;
        return;
    }
    *(s16 *)((s32)arg0 + 0x2C) = arg3;
    *(s16 *)((s32)arg0 + 0x2E) = temp_t1;
}
