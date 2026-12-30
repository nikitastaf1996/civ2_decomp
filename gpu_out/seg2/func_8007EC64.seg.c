#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s8 D_8010D6C4[];
extern s32 *D_8015894C;
extern u8 D_80113EF2[];
extern s32 func_800CEA98(s32 arg0);
s32 func_8007EC64(s32 arg0) {
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;

    temp_v0 = ((((arg0 << 1) + arg0) << 2) + arg0) << 1;
    temp_v1 = *(s8 *)((s32)&D_8010D6C4[0] + temp_v0);
    if (temp_v1 == -1) {
        temp_v0 = func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x38));
        goto end;
    }
    temp_v0 = ((((arg0 << 1) + arg0) << 2) + arg0) << 1;
    temp_v1 = *(u8 *)((s32)&D_8010D6C4[0] + temp_v0);
    temp_v0 = ((((temp_v1 << 1) + temp_v1) << 2) - temp_v1) << 3;
    temp_v0 += (s32)&D_80113EF2[0];
end:
    return temp_v0;
}
