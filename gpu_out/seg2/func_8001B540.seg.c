#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8001B540(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    char pad[8];

    __asm__ volatile("" : : "m"(pad[0]));
    temp_v1 = 0;
    if (arg2 <= 0) {
        goto ret0;
    }
    __asm__ volatile("andi %0,%1,0xFF" : "=r"(temp_a0) : "r"(arg0));
loop_start:
    temp_v0 = arg1 + temp_v1;
    temp_v0 = *(u8 *)temp_v0;
    temp_v1 += 1;
    if (temp_v0 != temp_a0) {
        goto next;
    }
    temp_v0 = 1;
    goto ret;
next:
    temp_v0 = (temp_v1 < arg2);
    if (temp_v0 != 0) {
        goto loop_start;
    }
    temp_v0 = arg1 + temp_v1;
ret0:
    temp_v0 = 0;
ret:
    return temp_v0;
}
