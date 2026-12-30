#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s8 D_80117A8D[];
void func_800B072C(s32 arg0, s32 arg1) {
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_a2 __asm__("$6");
    char pad[8];

    __asm__ volatile("" : : "m"(pad[0]));
    temp_v0 = arg1 << 1;
    temp_v0 += arg1;
    temp_v0 <<= 1;
    temp_v1 = arg0 << 1;
    temp_v1 += arg0;
    temp_v1 <<= 2;
    temp_v1 -= arg0;
    temp_v1 <<= 4;
    temp_v1 -= arg0;
    temp_v1 <<= 3;
    temp_a2 = temp_v0 + temp_v1;
    temp_v0 = *(s8 *)((s32)D_80117A8D + temp_a2);
    if (temp_v0 <= 0) {
        goto else_path;
    }
    temp_v1 = temp_v0;
    __asm__ volatile("" : "=r"(temp_v1) : "0"(temp_v1));
    temp_v0 = -temp_v1;
    goto store_path;
else_path:
    temp_v1 = arg1 << 1;
    temp_v1 += arg1;
    temp_v1 <<= 1;
    temp_v0 = arg0 << 1;
    temp_v0 += arg0;
    temp_v0 <<= 2;
    temp_v0 -= arg0;
    temp_v0 <<= 4;
    temp_v0 -= arg0;
    temp_v0 <<= 3;
    temp_v1 += temp_v0;
    temp_v0 = *(u8 *)((s32)D_80117A8D + temp_v1);
store_path:
    *(s8 *)((s32)D_80117A8D + temp_a2) = temp_v0;
}
