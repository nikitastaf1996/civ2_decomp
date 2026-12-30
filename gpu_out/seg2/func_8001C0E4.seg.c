#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_800564D0[];
extern u8 D_800564D4[];
extern u8 D_800564D8[];
s32 CdIntToPos(s32 arg0, u8 *arg1);
void CdReadyCallback(s32 arg0);
s32 CdControl(s32 arg0, s32 arg1, s32 arg2);
void SsSetSerialAttr(s32 arg0, s32 arg1, s32 arg2);
void SsSetSerialVol(s32 arg0, s32 arg1, s32 arg2);
s32 SsSetMVol(s32 arg0, s32 arg1);
void func_8001C1D4(s32 arg0);
void func_8001C0E4(s32 arg0, s32 arg1) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_a0 __asm__("$4");
    char buf[8];

    temp_s0 = arg1;
    CdIntToPos(arg0, D_800564D0);
    temp_s1 = arg0;
    temp_s0 = temp_s1 + temp_s0;
    CdIntToPos(temp_s0 - 0xF, D_800564D4);
    CdIntToPos(temp_s1, D_800564D8);
    CdReadyCallback((s32)func_8001C1D4);
    buf[0] = 5;
    temp_a0 = 0xE;
    __asm__ volatile("" : "=r"(temp_a0) : "0"(temp_a0));
    __asm__ volatile("1:");
    temp_v0 = CdControl(temp_a0, (s32)buf, 0);
    __asm__ volatile("beqz $2,1b\n\taddiu $4,$zero,0xE");
    temp_a0 = 2;
    __asm__ volatile("" : "=r"(temp_a0) : "0"(temp_a0));
    __asm__ volatile("1:");
    temp_v0 = CdControl(temp_a0, (s32)D_800564D0, 0);
    __asm__ volatile("beqz $2,1b\n\taddiu $4,$zero,2");
    SsSetSerialAttr(0, 0, 1);
    SsSetSerialVol(0, 0x78, 0x78);
    SsSetMVol(0x7F, 0x7F);
    temp_a0 = 3;
    __asm__ volatile("" : "=r"(temp_a0) : "0"(temp_a0));
    __asm__ volatile("1:");
    temp_v0 = CdControl(temp_a0, 0, 0);
    __asm__ volatile("beqz $2,1b\n\taddiu $4,$zero,3");
}
