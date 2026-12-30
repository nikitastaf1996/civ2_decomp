#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_80056598[];
extern void SsSetSerialAttr(s32 arg0, s32 arg1, s32 arg2);
extern void SsSetSerialVol(s32 arg0, s32 arg1, s32 arg2);
extern void SsSetMVol(s32 arg0, s32 arg1);
extern void DecDCTReset(s32 arg0);
extern void DecDCToutCallback(s32 arg0);
extern void StSetRing(void *arg0, s32 arg1);
extern void StSetStream(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_800185CC(s32 arg0);
void func_8001863C(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_sp;
    s32 temp_sp_pad[2];

    temp_s2 = arg0;
    temp_s1 = arg1;
    temp_s0 = arg2;
    SsSetSerialAttr(0, 0, 1);
    SsSetSerialVol(0, 0x5F, 0x5F);
    SsSetMVol(0x7F, 0x7F);
    DecDCTReset(0);
    DecDCToutCallback(temp_s1);
    StSetRing(&D_80056598[0], 0x20);
    __asm__ volatile("sw $zero, 16($sp)" ::: "memory");
    StSetStream(M2C_FIELD(temp_s0, s32 *, 4), M2C_FIELD(temp_s0, s32 *, 8), -1, 0);
    func_800185CC(temp_s2);
}
