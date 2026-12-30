#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_8013874C;
extern u8 D_8013877C;

void func_800D9C18(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_v1;
    u8 *temp_v0;

    temp_v0 = &D_8013874C;
    temp_a0 = arg0 * 8;
    temp_v0 = temp_a0 + temp_v0;
    temp_a1 = arg1 * 2;
    __asm__("addu %0, %1, %2" : "=r"(temp_v0) : "r"(temp_a1), "r"(temp_v0));
    temp_v0 = temp_v0 + arg2;
    temp_v1 = 0x10;
    *temp_v0 = temp_v1;
    temp_a0 = temp_a0 + &D_8013877C;
    temp_a1 = temp_a1 + temp_a0;
    temp_a1 = temp_a1 + arg2;
    *(u8 *) temp_a1 = 4;
}
