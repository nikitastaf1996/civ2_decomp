#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s8 D_8010D6C3[];
extern u16 D_8010D6B8[];
s32 func_8007EE94(s32 arg0) {
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_v1 = -1;
    if (arg0 < 0) {
        goto end;
    }
    temp_v0 = arg0 << 1;
    temp_v0 += arg0;
    temp_v0 <<= 2;
    temp_v0 += arg0;
    temp_v0 <<= 1;
    *(s8 *)((s32)D_8010D6C3 + temp_v0) = temp_v1;
    temp_v1 = *(u16 *)((s32)D_8010D6B8 + temp_v0);
    temp_v1 &= 0x7FFF;
    *(s16 *)((s32)D_8010D6B8 + temp_v0) = temp_v1;
end:
    return 0;
}
