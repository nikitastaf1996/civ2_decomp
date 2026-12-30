#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern void SsSetSerialVol(s32 arg0, s32 arg1, s32 arg2);
extern s32 VSync(s32 arg0);
extern void SsSetSerialAttr(s32 arg0, s32 arg1, s32 arg2);
extern s32 CdSync(s32 arg0, s32 arg1);
extern s32 CdReadSync(s32 arg0, s32 arg1);
extern s32 CdDataSync(s32 arg0);
extern s32 CdControl(s32 arg0, void *arg1, void *arg2);
void func_8001C588(void) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a0 __asm__("$4");
    s32 temp_v0;
    s32 var_sp;

    temp_s0 = 0;
    temp_s1 = 9;
    do {
        temp_v0 = temp_s0 << 16;
        temp_v0 >>= 16;
        temp_v0 = temp_s1 - temp_v0;
        temp_a2 = temp_v0 << 3;
        temp_a2 += temp_v0;
        temp_a2 <<= 16;
        temp_a2 >>= 16;
        __asm__ volatile("" : "=r"(temp_a2) : "0"(temp_a2));
        SsSetSerialVol(0, temp_a2, temp_a2);
        VSync(0);
        temp_v0 = temp_s0 + 1;
        temp_s0 = temp_v0;
    } while ((temp_v0 << 16 >> 16) < 0xA);
    SsSetSerialVol(0, 0, 0);
    SsSetSerialAttr(0, 0, 0);
    VSync(0);
    CdSync(0, 0);
    CdReadSync(0, 0);
    CdDataSync(0);
    temp_a0 = 9;
    __asm__ volatile("" : "=r"(temp_a0) : "0"(temp_a0));
    __asm__ volatile("1:");
    temp_v0 = CdControl(temp_a0, 0, &var_sp);
    __asm__ volatile("beqz $2,1b\n\taddiu $4,$zero,0x9" :: "r"(temp_v0));
    CdSync(0, 0);
}
