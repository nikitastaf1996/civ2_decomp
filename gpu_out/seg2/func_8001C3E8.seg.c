#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_800564D0[];
extern s32 D_800564D8[];
void CdIntToPos(s32 arg0, s32 *arg1);
s32 CdControl(s32 arg0, s32 arg1, s32 arg2);
void CdSync(s32 arg0, s32 arg1);
void SsSetSerialAttr(s32 arg0, s32 arg1, s32 arg2);
void SsSetSerialVol(s32 arg0, s32 arg1, s32 arg2);
s32 VSync(s32 arg0);
void SsSetMVol(s32 arg0, s32 arg1);
s32 CdRead2(s32 arg0);
void func_8001C3E8(s32 arg0, s32 arg1) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    s32 var_sp[2];

    temp_s1 = arg1;
    temp_s0 = arg0;
    CdIntToPos(temp_s0, &D_800564D0[0]);
    CdIntToPos(temp_s0, &D_800564D8[0]);
    *(u8 *)&var_sp[0] = 1;
    *(u8 *)((s32)&var_sp[0] + 1) = temp_s1;
    temp_a0 = 0xD;
retryD:
    temp_a1 = (s32)&var_sp[0];
    temp_v0 = CdControl(temp_a0, temp_a1, 0);
    temp_a0 = 0xD;
    if (temp_v0 == 0) {
        goto retryD;
    }
    temp_a0 = 2;
retry2:
    __asm__ volatile("lui %0,%%hi(D_800564D0)" : "=r"(temp_a1) : "r"(temp_a0));
    __asm__ volatile("addiu %0,%0,%%lo(D_800564D0)" : "=r"(temp_a1) : "0"(temp_a1));
    temp_v0 = CdControl(temp_a0, temp_a1, 0);
    temp_a0 = 2;
    if (temp_v0 == 0) {
        goto retry2;
    }
retry3:
    temp_a0 = 0x15;
    temp_a1 = 0;
    temp_v0 = CdControl(temp_a0, temp_a1, 0);
    temp_a0 = 0;
    if (temp_v0 == 0) {
        goto retry3;
    }
    CdSync(temp_a0, 0);
    SsSetSerialAttr(0, 0, 1);
    temp_s0 = 1;
    __asm__ volatile("sll %0,%1,16" : "=r"(temp_v0) : "r"(temp_s0));
loopS:
    temp_v0 >>= 16;
    temp_a2 = temp_v0 << 3;
    temp_a2 += temp_v0;
    temp_a2 <<= 16;
    temp_a2 >>= 16;
    SsSetSerialVol(0, temp_a2, temp_a2);
    VSync(0);
    temp_v0 = temp_s0 + 1;
    temp_s0 = temp_v0;
    temp_v0 <<= 16;
    temp_v0 >>= 16;
    temp_v0 = temp_v0 < 10;
    if (temp_v0 != 0) {
        temp_v0 = temp_s0 << 16;
        goto loopS;
    }
    SsSetSerialVol(0, 0x5F, 0x5F);
    SsSetMVol(0x7F, 0x7F);
retryR:
    temp_v0 = CdRead2(0xC8);
    if (temp_v0 == 0) {
        goto retryR;
    }
}
