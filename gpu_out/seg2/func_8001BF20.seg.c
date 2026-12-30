#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80139D08[];
extern s32 D_80139D30[];
extern s16 D_80177748[];
extern void SsSetMVol(s32 arg0, s32 arg1);
extern void SsSeqSetVol(s32 arg0, s32 arg1, s32 arg2);
extern void SsSeqStop(s32 arg0);
extern void SsSeqClose(s32 arg0);
extern void SpuSetKey(s32 arg0, s32 arg1);
extern void SsEnd(void);
void func_8001BF20(void) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    s32 temp_a0;
    s32 temp_a1;
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;

    temp_s1 = 0;
    temp_s3 = (s32)&D_80139D08[0];
    temp_s2 = (s32)&D_80177748[0];
    do {
        temp_v0 = temp_s1 << 16;
        temp_s0 = temp_v0 >> 16;
        temp_v0 = *(s32 *)((temp_s0 << 2) + temp_s3);
        if (temp_v0 != 0) {
            SsSetMVol(0, 0);
            temp_s0 <<= 1;
            temp_s0 += temp_s2;
            SsSeqSetVol(*(s16 *)temp_s0, 0, 0);
            SsSeqStop(*(s16 *)temp_s0);
            SsSeqClose(*(s16 *)temp_s0);
        }
        temp_v0 = temp_s1 + 1;
        temp_s1 = temp_v0;
    } while ((s16)temp_v0 < 8);
    SpuSetKey(0, 0xFFFFFF);
    SsEnd();
    temp_s1 = 0;
    temp_a1 = (s32)&D_80139D08[0];
    temp_a0 = (s32)&D_80139D30[0];
    do {
        temp_v0 = (s16)temp_s1;
        temp_v0 <<= 2;
        temp_v1 = temp_v0 + temp_a1;
        *(s32 *)temp_v1 = 0;
        temp_v0 += temp_a0;
        *(s32 *)temp_v0 = 0;
        temp_v0 = temp_s1 + 1;
        temp_s1 = temp_v0;
    } while ((s16)temp_v0 < 8);
}
