#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern void func_800142C4(s32 arg0);
void func_800142CC(u8 *arg0) {
    s32 temp_a0;
    s32 temp_s0;
    register s32 temp_s1 __asm__("$17");
    s32 temp_s2;

    temp_s1 = (s32)arg0;
    temp_s2 = 0xA;
    temp_a0 = *(u8 *)temp_s1;
    if (temp_a0 != 0) {
        while (1) {
            temp_s0 = temp_a0 & 0xFF;
            if (temp_s0 == temp_s2) {
                func_800142C4(0xD);
            }
            func_800142C4(temp_s0);
            temp_s1 += 1;
            temp_a0 = *(u8 *)temp_s1;
            if (temp_a0 == 0) {
                break;
            }
        }
    }
}
