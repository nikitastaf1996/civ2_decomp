#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void func_8001452C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    __asm__ volatile("sw %0,0x0($sp)\n\tsw %1,0x4($sp)\n\tsw %2,0x8($sp)\n\tsw %3,0xC($sp)" : : "r"(arg0), "r"(arg1), "r"(arg2), "r"(arg3));
}
