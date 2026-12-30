#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80158944;
s32 func_80094CC4(s32 arg0) {
    s32 temp_v0;

    if (arg0 == 0) {
        return 0;
    }
    temp_v0 = D_80158944;
    __asm__ volatile("xor %0,%1,%2" : "=r"(temp_v0) : "r"(arg0), "r"(temp_v0));
    arg0 ^= temp_v0;
    __asm__ volatile("xor %0,%1,%2" : "=r"(temp_v0) : "r"(arg0), "r"(temp_v0));
    D_80158944 = temp_v0;
    return arg0;
}
