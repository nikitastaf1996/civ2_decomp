#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_80158828;
void func_80091778(void) {
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    u8 temp_sp[8];

    temp_v0 = D_80158828;
    temp_v1 = temp_v0;
    if (temp_v0 < 0x140) {
        temp_v0 = temp_v1 + 2;
        D_80158828 = temp_v0;
    }
}
