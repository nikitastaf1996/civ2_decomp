#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_80094B1C(s32 arg0) {
    s32 temp_v0;

    *(s16 *)((s32)arg0 + 0xC) = 0;
    temp_v0 = *(u16 *)((s32)arg0 + 0xE);
    *(u16 *)((s32)arg0 + 0x10) = temp_v0;
}
