#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800C83D4(s32 arg0, s32 arg1);
s32 func_800C855C(s32 arg0, s32 arg1) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_v0 __asm__("$2");

    temp_s2 = arg0;
    if (arg1 != 0) {
        goto not0;
    }
    temp_v0 = func_800C83D4(temp_s2, 0);
    goto epi;
not0:
    temp_v0 = 1;
    if (arg1 == temp_v0) {
        goto case1;
    }
    temp_s0 = func_800C83D4(temp_s2, 3);
    temp_s1 = func_800C83D4(temp_s2, 4);
    temp_v0 = func_800C83D4(temp_s2, 5);
    temp_s0 += temp_s1;
    goto join;
case1:
    temp_s0 = func_800C83D4(temp_s2, 1);
    temp_v0 = func_800C83D4(temp_s2, 2);
join:
    temp_v0 = temp_s0 + temp_v0;
    return temp_v0;
epi:
    return temp_v0;
}
