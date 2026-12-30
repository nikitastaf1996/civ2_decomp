#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_8010D6BA[];
extern s8 D_8010D28E[];
extern s32 func_8007B798(s32 arg0);
extern s32 func_8007B6FC(s32 arg0);
s32 func_8007DBC8(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s1;
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;

    temp_s1 = arg1;
    temp_s0 = 0;
    temp_a0 = func_8007B798(arg0);
    while (temp_a0 >= 0) {
        temp_v0 = temp_a0 << 1;
        temp_v0 += temp_a0;
        temp_v0 <<= 2;
        temp_v0 += temp_a0;
        temp_v0 <<= 1;
        temp_v1 = D_8010D6BA[temp_v0];
        temp_v0 = temp_v1 << 2;
        temp_v0 += temp_v1;
        temp_v0 <<= 2;
        if (*(s8 *)((s32)&D_8010D28E[0] + temp_v0) == temp_s1) {
            temp_s0 += 1;
        }
        temp_a0 = func_8007B6FC(temp_a0);
    }
    return temp_s0;
}
