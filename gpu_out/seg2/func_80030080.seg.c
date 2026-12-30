#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80117690[];
extern s32 D_80158868;
extern s32 D_8015886C;
void func_80030080(s32 arg0) {
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    if (arg0 < 0) {
        goto end;
    }
    temp_v0 = (arg0 < 9);
    if (temp_v0 == 0) {
        goto end;
    }
    temp_v0 = arg0 << 1;
    temp_v0 += arg0;
    temp_v0 <<= 2;
    temp_v0 -= arg0;
    temp_v0 <<= 4;
    temp_v0 -= arg0;
    temp_v0 <<= 3;
    temp_v1 = (s32)D_80117690;
    temp_v0 += temp_v1;
    D_80158868 = arg0;
    D_8015886C = temp_v0;
end:
    ;
}
