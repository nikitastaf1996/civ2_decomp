#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_8001891C(s32 arg0) {
    volatile s32 temp_sp;
    s32 temp_v0;
    s32 temp_v1;

    temp_sp = 0x800000;
    if (*(s32 *)((s32)arg0 + 0x34) != 0) {
        goto end;
    }
    temp_v1 = 1;
loop:
    temp_sp -= 1;
    if (temp_sp != 0) {
        goto mid;
    }
    *(s32 *)((s32)arg0 + 0x34) = temp_v1;
    temp_v0 = *(s32 *)((s32)arg0 + 0x28);
    temp_v0 = (u32)temp_v0 < 1;
    *(s32 *)((s32)arg0 + 0x28) = temp_v0;
    temp_v0 <<= 3;
    *(u16 *)((s32)arg0 + 0x2C) = *(u16 *)((s32)arg0 + temp_v0 + 0x18);
    temp_v0 = *(s32 *)((s32)arg0 + 0x28);
    temp_v0 <<= 3;
    *(u16 *)((s32)arg0 + 0x2E) = *(u16 *)((s32)arg0 + temp_v0 + 0x1A);
mid:
    if (*(s32 *)((s32)arg0 + 0x34) == 0) {
        goto loop;
    }
end:
    *(s32 *)((s32)arg0 + 0x34) = 0;
}
