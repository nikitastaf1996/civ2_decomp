#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_8002B570(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    __asm__ volatile("sw %0,0($sp)\n\tsw %1,4($sp)\n\tsw %2,8($sp)\n\tsw %3,12($sp)" :: "r"(arg0), "r"(arg1), "r"(arg2), "r"(arg3));
}
