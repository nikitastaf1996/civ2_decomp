#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8009B114(s32 arg0, s32 arg1, s32 arg2);
s32 func_8009B180(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_v0 __asm__("$2");

    temp_s1 = arg1;
    temp_s2 = arg5;
    temp_v0 = func_8009B114(arg0, arg2, arg4);
    temp_s0 = arg3;
    __asm__ volatile(
        "beqz %3,1f\n\t"
        "slt %3,%1,%0\n\t"
        "beqz %3,2f\n\t"
        "addu %3,%0,%2\n\t"
        "1:\tj 3f\n\t"
        "addu %3,$zero,$zero\n\t"
        "2:\tslt %3,%1,%3\n\t"
        "3:"
        : : "r"(temp_s0), "r"(temp_s1), "r"(temp_s2), "r"(temp_v0));
    return temp_v0;
}
