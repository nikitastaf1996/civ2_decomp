#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s8 D_80113F0F[];
s32 func_80089C78(s32 arg0, s32 arg1) {
    register s32 temp_a2 __asm__("$6");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_a2 = 0;
    temp_v0 = arg0 << 1;
    temp_v0 += arg0;
    temp_v0 <<= 2;
    temp_v0 -= arg0;
    temp_v0 <<= 3;
    temp_v1 = (s32)D_80113F0F;
    temp_v1 += temp_v0;
loop_start:
    temp_v0 = temp_v1 + temp_a2;
    temp_v0 = *(s8 *)temp_v0;
    __asm__ volatile(".set\tnoreorder\n\tbeq %0,%1,1f\n\taddiu $2,$zero,0x1\n\t.set\treorder" : : "r"(temp_v0), "r"(arg1));
    temp_a2 += 1;
    temp_v0 = (temp_a2 < 3);
    if (temp_v0 != 0) {
        goto loop_start;
    }
    temp_v0 = temp_v1 + temp_a2;
    __asm__ volatile("addu %0,$zero,$zero" : "=r"(temp_v0));
    goto ret0;
ret0:
    __asm__ volatile("1:");
    return temp_v0;
}
