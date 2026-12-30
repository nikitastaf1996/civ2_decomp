#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_801591FD;
void func_800D898C(void *arg0) {
    s32 temp_v0;
    s32 temp_v1;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xEB4);
    if (temp_v0 == 0) {
        goto block_1;
    }
    temp_v1 = 1;
    goto block_2;
block_1:
    temp_v1 = 2;
block_2:
    M2C_FIELD(arg0, s32 *, 0xEBC) = temp_v1;
    __asm__ volatile("lw %0,0xEB4(%1)" : "=r"(temp_v0) : "r"(arg0));
    if (temp_v0 == 0) {
        D_801591FD = 1;
    }
}
