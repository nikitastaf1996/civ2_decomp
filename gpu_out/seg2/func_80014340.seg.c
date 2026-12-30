#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_80010068[];
extern s32 func_80014514(void *arg0, s32 arg1);
s32 func_80014340(s32 arg0, s32 arg1) {
    register s32 temp_a0 __asm__("$4");
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_s0;
    register s32 temp_s1 __asm__("$17");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_s1 = arg0;
    __asm__("" : "=r"(temp_s1) : "0"(temp_s1));
    temp_s0 = arg1;
    temp_a0 = (s32)&D_80010068[0];
    func_80014514((void *)temp_a0, arg1);
    temp_s0 -= 6;
    temp_a1 = temp_s1;
    temp_a0 = 0;
    __asm__("" : "=r"(temp_a0) : "0"(temp_a0));
    temp_v0 = *(s8 *)temp_s1;
    temp_v1 = 0;
    if (temp_v0 != 0) {
        temp_a2 = 0xA;
        temp_a3 = 0x20;
        __asm__("" : "=r"(temp_a1) : "0"(temp_a1));
        temp_v0 = *(s8 *)temp_a1;
        do {
            if (temp_v0 == temp_a2) {
                goto arm_a;
            }
            if (temp_v0 == temp_a3) {
                temp_v1 += 3;
                temp_a0 = temp_a1;
                goto check;
            }
            goto else_b;
        arm_a:
            temp_a0 = 0;
            temp_v1 = 0;
            goto check;
        else_b:
            temp_v1 += 6;
        check:
            if (temp_v1 >= temp_s0) {
                temp_v1 = 0;
                if (temp_a0 != 0) {
                    *(s8 *)temp_a0 = temp_a2;
                    temp_a1 = temp_a0;
                    temp_a0 = 0;
                }
            }
            temp_a1 += 1;
            temp_v0 = *(s8 *)temp_a1;
        } while (temp_v0 != 0);
    }
    return temp_s1;
}
