#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_800564D0[];
extern s32 CdIntToPos(s32 arg0, void *arg1);
extern s32 CdControl(s32 arg0, void *arg1, s32 arg2);
extern void SsSetSerialAttr(s32 arg0, s32 arg1, s32 arg2);
extern void SsSetSerialVol(s32 arg0, s32 arg1, s32 arg2);
extern void SsSetMVol(s32 arg0, s32 arg1);
void func_8001C03C(s32 arg0) {
    s32 var_sp;
    s32 temp_a0;
    s32 temp_v0;

    CdIntToPos(arg0, &D_800564D0[0]);
    *(u8 *)&var_sp = 1;
    temp_a0 = 0xE;
retry1:
    temp_v0 = CdControl(temp_a0, &var_sp, 0);
    temp_a0 = 0xE;
    if (temp_v0 == 0) {
        goto retry1;
    }
    temp_a0 = 2;
retry2:
    temp_v0 = CdControl(temp_a0, &D_800564D0[0], 0);
    temp_a0 = 2;
    if (temp_v0 == 0) {
        goto retry2;
    }
    SsSetSerialAttr(0, 0, 1);
    SsSetSerialVol(0, 0x78, 0x78);
    SsSetMVol(0x7F, 0x7F);
    temp_a0 = 3;
retry3:
    temp_v0 = CdControl(temp_a0, 0, 0);
    temp_a0 = 3;
    if (temp_v0 == 0) {
        goto retry3;
    }
}
