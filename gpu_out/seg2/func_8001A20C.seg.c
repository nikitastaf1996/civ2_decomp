#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_800CC1F8[];
extern u8 D_80173740[];
extern s32 D_80056530;
extern s32 D_80056538;
extern void func_8001A1B8(void);
extern void GsInitGraph2(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void GsDefDispBuff2(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern void GsSetOrign(s32 arg0, s32 arg1);
void func_8001A20C(void) {
    s32 temp_sp;
    s32 temp_sp_pad[2];
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;

    func_8001A1B8();
    __asm__ volatile("sw $zero, 16($sp)" ::: "memory");
    GsInitGraph2(0x140, 0xF0, 4, 0);
    GsDefDispBuff2(0, 0, 0x140, 0);
    __asm__("lui %0, %%hi(D_800CC1F8)\n\taddiu %0, %0, %%lo(D_800CC1F8)" : "=r"(temp_v0));
    *(s32 *)temp_v0 = 0xB;
    temp_v1 = (s32)&D_80173740[0];
    *(s32 *)(temp_v0 + 4) = temp_v1;
    *(s32 *)(temp_v0 + 0x14) = 0xB;
    temp_v1 += 0x2000;
    *(s32 *)(temp_v0 + 0x18) = temp_v1;
    D_80056530 = 0;
    D_80056538 = 0;
    GsSetOrign(0, 0);
}
