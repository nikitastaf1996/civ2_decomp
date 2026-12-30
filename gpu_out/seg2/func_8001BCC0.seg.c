#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80139D08[];
extern s32 D_80139D30[];
extern s32 D_800CCDE8[];
extern s16 D_80177748[];
void func_8001B608(s32 arg0, s32 arg1);
s32 SsStart2(s32 arg0);
void SsSetMVol(s32 arg0, s32 arg1);
s32 func_80019EFC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 SsSeqOpen(s32 arg0, s32 arg1);
void SsSeqSetVol(s32 arg0, s32 arg1, s32 arg2);
void SsSeqPlay(s32 arg0, s32 arg1, s32 arg2);
void func_8001BCC0(s32 arg0) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_s4 __asm__("$20");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_s3 = arg0;
    temp_a0 = (s32)D_80177748;
    func_8001B608(temp_a0, 0x10);
    temp_s1 = 0;
    temp_s2 = (s32)D_80139D08;
    temp_s0 = (s32)D_800CCDE8;
    __asm__ volatile("sll %0,%1,2" : "=r"(temp_a0) : "r"(temp_s1));
loop1:
    temp_v0 = temp_a0 + temp_s2;
    temp_v0 = *(s32 *)temp_v0;
    temp_a0 += temp_s1;
    if (temp_v0 == 0) {
        goto next1;
    }
    temp_a0 <<= 12;
    temp_a0 += temp_s0;
    func_8001B608(temp_a0, 0x5000);
next1:
    temp_s1 += 1;
    temp_v0 = temp_s1 < 8;
    temp_a0 = temp_s1 << 2;
    if (temp_v0 != 0) {
        goto loop1;
    }
    SsStart2(temp_a0);
    temp_s1 = 0;
    SsSetMVol(0x7F, 0x7F);
    temp_s4 = (s32)D_80139D08;
    temp_s2 = (s32)D_80177748;
    __asm__ volatile("sll %0,%1,2" : "=r"(temp_v1) : "r"(temp_s1));
loop2:
    temp_v0 = temp_v1 + temp_s4;
    temp_a0 = *(s32 *)temp_v0;
    if (temp_a0 == 0) {
        return;
    }
    temp_s0 = temp_v1 + temp_s1;
    temp_s0 <<= 12;
    temp_v0 = (s32)D_800CCDE8;
    temp_s0 += temp_v0;
    temp_a1 = *(s32 *)((s32)D_80139D30 + temp_v1);
    __asm__ volatile("addiu %0,$zero,1" : "=r"(temp_a2));
    temp_a3 = temp_s0;
    func_80019EFC(temp_a0, temp_a1, temp_a2, temp_a3);
    temp_a1 = temp_s3 << 16;
    temp_a0 = temp_s0;
    temp_v0 = SsSeqOpen(temp_a0, temp_a1 >> 16);
    temp_s0 = temp_s1 << 1;
    temp_s0 += temp_s2;
    *(s16 *)temp_s0 = temp_v0;
    temp_v0 <<= 16;
    temp_a0 = temp_v0 >> 16;
    SsSeqSetVol(temp_a0, 0x6F, 0x6F);
    temp_a0 = *(s16 *)temp_s0;
    SsSeqPlay(temp_a0, 0, 1);
    temp_s1 += 1;
    temp_v0 = temp_s1 < 8;
    temp_v1 = temp_s1 << 2;
    if (temp_v0 != 0) {
        goto loop2;
    }
}
