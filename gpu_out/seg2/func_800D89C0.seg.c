#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_801591FD;
extern void func_800D8974(void *arg0, s32 arg1);
void func_800D89C0(void *arg0) {
    s32 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xEBC) ^ 2;
    __asm__("sltiu %0,%1,0x1" : "=r"(temp_v0) : "r"(temp_v0));
    M2C_FIELD(arg0, s32 *, 0xEBC) = 0;
    if (temp_v0 != 0) {
        func_800D8974(arg0, 1);
    }
    D_801591FD = 0;
}
