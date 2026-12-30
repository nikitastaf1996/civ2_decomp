#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_8001B504(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_a3 __asm__("$7");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    char pad[8];

    __asm__ volatile("" : : "m"(pad[0]));
    temp_a3 = 0;
    if (arg2 > 0) {
        __asm__ volatile("addu %0,%1,%2" : "=r"(temp_v1) : "r"(arg1), "r"(temp_a3));
    loop_start:
        __asm__ volatile("addu %0,%1,%2" : "=r"(temp_v0) : "r"(arg0), "r"(temp_a3));
        temp_v0 = *(u8 *)temp_v0;
        *(u8 *)temp_v1 = temp_v0;
        temp_a3 += 1;
        temp_v0 = (temp_a3 < arg2);
        temp_v1 = arg1 + temp_a3;
        if (temp_v0 != 0) {
            goto loop_start;
        }
    }
}
