#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_8011A272;
s32 func_80067F34(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_a1 = 0;
    if (arg0 >= 0) {
        temp_v1 = *(u8 *)&D_8011A272;
        temp_v0 = 7;
        temp_v1 = temp_v0 - temp_v1;
        do {
            temp_a3 = temp_a1 * temp_v1;
            temp_a1 += 1;
            arg2 += temp_a3;
        } while (!(arg0 < temp_a1));
    }
    temp_v0 = (u32)arg2 >> 31;
    temp_v0 = arg2 + temp_v0;
    temp_v0 >>= 1;
    return temp_v0 + 1;
}
