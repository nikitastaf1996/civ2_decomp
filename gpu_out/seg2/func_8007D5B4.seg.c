#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_8010D6BD[];
extern s32 func_8007B798(s32 arg0);
extern s32 func_8007B6FC(s32 arg0);
void func_8007D5B4(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_v1;

    temp_s0 = arg1;
    temp_v0 = func_8007B798(arg0);
    temp_a0 = temp_v0;
    while (temp_a0 >= 0) {
        temp_v0 = temp_a0 << 1;
        temp_v0 += temp_a0;
        temp_v0 <<= 2;
        temp_v0 += temp_a0;
        temp_v0 <<= 1;
        temp_v1 = *(u8 *)((s32)&D_8010D6BD[0] + temp_v0);
        temp_v1 |= temp_s0;
        *(u8 *)((s32)&D_8010D6BD[0] + temp_v0) = temp_v1;
        temp_a0 = func_8007B6FC(temp_a0);
    }
}
