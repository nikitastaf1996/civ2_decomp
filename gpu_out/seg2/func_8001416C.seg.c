#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 VSync();
void ClearImage(void *, s32, s32, s32);
void SetDispMask(s32);

void func_8001416C(s32 arg0, s32 arg1, s32 arg2) {
    s16 temp_sp[4];
    register s32 var_s0 __asm__("$16");
    register s32 var_s1 __asm__("$17");
    register s32 var_s2 __asm__("$18");

    var_s0 = arg0;
    var_s1 = arg1;
    var_s2 = arg2;
    __asm__ volatile("");
    VSync(0);
    temp_sp[0] = 0;
    temp_sp[1] = 0;
    temp_sp[2] = 0x140;
    temp_sp[3] = 0x1E0;
    ClearImage(temp_sp, var_s0 & 0xFF, var_s1 & 0xFF, var_s2 & 0xFF);
    SetDispMask(1);
    var_s0 = 0;
    do {
        VSync(0);
        var_s0 += 1;
    } while (var_s0 < 0x1E);
}
