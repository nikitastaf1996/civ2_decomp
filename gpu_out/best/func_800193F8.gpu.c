#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800193F8(s32 arg0) {
    register s32 var_a0 __asm__("$17");
    u32 var_a1;
    register s16 var_v1 __asm__("$18");
    s32 var_v0;
    s32 var_v0_2;

    var_a1 = (((((((((((u32) (arg0 & 0x3E0) >> 5) * 0x2710) / 31) * 0xB77) + ((((arg0 & 0x1F) * 0x2710) / 31) * 0x5D7)) * 2) + (((((u32) (arg0 & 0x7C00) >> 0xA) * 0x2710) / 31) * 0x474)) / 10000) * 0x1F) + 0x1388) / 10000;
    var_v1 = var_a1;
    var_a0 = var_v1;
    if (var_a0 >= 0x20) {
        var_a1 = 0x1F;
        goto block_4;
    }
    var_v0 = var_v1 < 0x20;
    if (var_a1 < 0) {
        var_a1 = 0;
block_4:
        var_v0 = var_v1 < 0x20;
    }
    if (var_v0 == 0) {
        var_v1 = 0x1F;
        goto block_9;
    }
    var_v0_2 = var_a0 < 0x20;
    if (var_v1 < 0) {
        var_v1 = 0;
block_9:
        var_v0_2 = var_a0 < 0x20;
    }
    if (var_v0_2 == 0) {
        var_a0 = 0x1F;
    } else if (var_a0 < 0) {
        var_a0 = 0;
    }
    return (0x8000 | var_a1 | (var_v1 << 5) | (var_a0 << 0xA)) & 0xFFFF;
}

