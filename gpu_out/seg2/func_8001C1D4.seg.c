#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_80055268;
extern u8 D_800552BC;
extern u8 D_800552BD;
extern u8 D_800552BE;
extern s32 D_800564D8[];
extern s32 D_800564D4[];
extern s32 D_800564D0[];
s32 CdPosToInt(s32 arg0);
s32 CdControl(s32 arg0, s32 arg1, s32 arg2);
s32 func_8001C1D4(s32 arg0, s32 arg1) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v0_2 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_a0 __asm__("$4");
    char var_sp[8];

    temp_v1 = arg0 & 0xFF;
    temp_v0 = 1;
    if (temp_v1 != temp_v0) {
        goto case5;
    }
    temp_v0 = *(u8 *)(arg1 + 4);
    temp_v0 &= 0x80;
    if (temp_v0 != 0) {
        goto epilogue;
    }
    temp_v0 = *(u8 *)arg1;
    D_80055268 = temp_v0;
    temp_s1 = (s32)&D_800564D8[0];
    temp_v0 = *(u8 *)(arg1 + 3);
    D_800552BC = temp_v0;
    temp_v0 = *(u8 *)(arg1 + 4);
    D_800552BD = temp_v0;
    temp_v0 = *(u8 *)(arg1 + 5);
    D_800552BE = temp_v0;
    temp_v0 = CdPosToInt(temp_s1);
    temp_s0 = temp_v0;
    temp_v0 = CdPosToInt((s32)&D_800564D4[0]);
    temp_s0 = temp_s0 < temp_v0;
    temp_a0 = 3;
    if (temp_s0 == 0) {
        goto do3;
    }
    temp_v0 = CdPosToInt(temp_s1);
    temp_s0 = temp_v0;
    temp_v0 = CdPosToInt((s32)&D_800564D0[0]);
    temp_s0 = temp_s0 < temp_v0;
    temp_a0 = 3;
    if (temp_s0 == 0) {
        goto epilogue;
    }
    goto do3;
case5:
    temp_v0 = 5;
    __asm__ volatile(".set\tnoreorder\n\tbne %2,%1,1f\n\taddiu %0,$zero,5\n\t.set\treorder" : "=r"(temp_v0_2) : "r"(temp_v0), "r"(temp_v1));
    *(u8 *)&var_sp[0] = temp_v0_2;
    __asm__ volatile("addiu $4,$zero,0xE" : "=r"(temp_a0) : "r"(temp_v0) : "memory");
    CdControl(temp_a0, (s32)&var_sp[0], 0);
    temp_a0 = 3;
do3:
    CdControl(temp_a0, (s32)&D_800564D0[0], 0);
epilogue:
    __asm__ volatile("1:");
    return temp_v0;
}
