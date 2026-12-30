#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800B20E4(s32 arg0, s32 arg1) {
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    s32 temp_flag;

    temp_a3 = *(s32 *)((s32)arg0 + 0x64);
    temp_a2 = *(s32 *)((s32)arg0 + 0x68);
    temp_a1 = arg1;
    if (temp_a3 != temp_a2) {
        temp_v1 = 0x80000;
        temp_flag = *(s32 *)((s32)arg0 + 0x30) & temp_v1;
        if (temp_flag == 0) {
            temp_v0 = (u32)temp_a1 >> 31;
            __asm__ volatile("mult %1,%2\n\tmflo %0\n\t.word 0\n\t.word 0" : "=r"(temp_a1) : "r"(temp_a1), "r"(temp_a3));
            temp_a1 = temp_a1 / temp_a2;
            temp_v0 = (u32)temp_a1 >> 31;
        }
    }
    temp_v0 = (u32)temp_a1 >> 31;
    temp_v0 = temp_a1 + temp_v0;
    temp_v0 >>= 1;
    *(s32 *)((s32)arg0 + 0x100) = temp_v0;
    return temp_v0;
}
