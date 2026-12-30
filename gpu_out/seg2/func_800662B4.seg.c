#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_8015887C;
extern void func_800C6DCC(s32 arg0, s32 arg1);
extern void func_800C6E70(s32 arg0, s32 arg1);
void func_800662B4(s32 arg0, s32 arg1) {
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s1;

    temp_s0 = arg1;
    temp_s1 = arg0;
    if (temp_s0 < 0) {
        goto mid;
    }
    if (D_8015887C != 0) {
        goto mid;
    }
    func_800C6DCC(arg0, 1);
mid:
    __asm__("" : "=r"(temp_s0) : "0"(temp_s0));
    if (temp_s0 > 0) {
        temp_a1 = temp_s0;
        goto call_e70;
    }
    temp_a1 = ~temp_s0 + 1;
call_e70:
    func_800C6E70(temp_s1, temp_a1);
    if (temp_s0 >= 0) {
        return;
    }
    func_800C6DCC(temp_s1, 0);
}
