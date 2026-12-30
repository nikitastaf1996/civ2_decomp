#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_8004C41C;

s32 func_800184C0(s32 arg0) {
    s32 temp_v1;
    register s32 var_a1 __asm__("$5");
    s32 var_v0;
    s32 var_a2;
    s32 temp_v0;

    var_a1 = 0;
    var_a2 = (s32)&D_8004C41C;
    __asm__ volatile("sll %0,%1,0x10" : "=r"(var_v0) : "r"(var_a1));
loop_1:
    __asm__ volatile("1:");
    temp_v1 = var_v0 >> 0xB;
    temp_v0 = *(s32 *)((s8 *)&D_8004C41C + temp_v1);
    if (temp_v0 != arg0) {
        temp_v0 = var_a1 + 1;
        var_a1 = temp_v0;
        var_v0 = temp_v0 << 0x10;
        __asm__ volatile(".set\tnoreorder\n\tblez %1,1b\n\tsll %0,%2,0x10\n\t.set\treorder" : "=r"(var_v0) : "0"(var_v0), "r"(var_a1));
        return 0;
    }
    return temp_v1 + var_a2;
}
