#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern void SsVoKeyOff(s32 arg0, s32 arg1);
extern void SsVoKeyOn(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_8001B6C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_a0 __asm__("$4");

    temp_s3 = arg0;
    temp_s0 = arg1;
    temp_s1 = arg2;
    temp_s2 = arg3;
    temp_v0 = 0x100;
    if (temp_s3 == temp_v0) {
        if (temp_s0 != 0x1B00) {
            SsVoKeyOff(0x100, temp_s0);
        }
    }
    temp_a0 = temp_s3;
    SsVoKeyOn(temp_a0, temp_s0, temp_s1 & 0xFFFF, temp_s2 & 0xFFFF);
}
