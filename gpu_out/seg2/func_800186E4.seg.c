#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80055254;
extern s32 D_80055258;
extern s32 D_800552A4;
extern s32 StGetNext(void *arg0, void *arg1);
extern void ClearImage(void *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_800186E4(s32 arg0, s32 arg1) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_a0 __asm__("$4");
    s32 var_sp[4];

    temp_s2 = arg0;
    temp_s1 = arg1;
    temp_s0 = 0x7D0;
loop:
    temp_a0 = (s32)&var_sp[2];
    temp_v0 = StGetNext((void *)temp_a0, &var_sp[3]);
    if (temp_v0 == 0) {
        goto success;
    }
    temp_s0 -= 1;
    if (temp_s0 != 0) {
        goto loop;
    }
    __asm__ volatile("" : "=r"(temp_s0) : "0"(temp_s0));
    temp_v1 = 0;
    return temp_v1;
success:
    temp_v0 = var_sp[3];
    temp_v0 = *(s32 *)(temp_v0 + 8);
    temp_v1 = *(s32 *)(temp_s1 + 0xC);
    temp_v0 = (u32)temp_v0 < (u32)temp_v1;
    if (temp_v0 == 0) {
        D_800552A4 = 1;
    }
    temp_a0 = var_sp[3];
    temp_v1 = *(u16 *)(temp_a0 + 0x10);
    temp_v0 = D_80055254;
    if (temp_v0 != temp_v1) {
        goto compute;
    }
    temp_v1 = *(u16 *)(temp_a0 + 0x12);
    temp_v0 = D_80055258;
    if (temp_v0 == temp_v1) {
        goto copyrect;
    }
compute:
    *(s16 *)((s32)&var_sp[0] + 0) = 0;
    *(s16 *)((s32)&var_sp[0] + 2) = 0;
    temp_v0 = *(s32 *)(temp_s1 + 4);
    if (temp_v0 != 0) {
        temp_v0 = *(s32 *)(temp_s1 + 0x18);
        temp_v1 = temp_v0 << 1;
        temp_v1 += temp_v0;
        temp_v0 = (u32)temp_v1 >> 31;
        temp_v1 += temp_v0;
        temp_v1 = (u32)temp_v1 >> 1;
    } else {
        temp_v1 = *(u16 *)(temp_s1 + 0x18);
    }
    *(s16 *)((s32)&var_sp[0] + 4) = temp_v1;
    temp_v0 = *(s32 *)(temp_s1 + 0x1C);
    temp_v0 <<= 1;
    *(s16 *)((s32)&var_sp[0] + 6) = temp_v0;
    ClearImage(&var_sp[0], 0, 0, 0);
    temp_v1 = var_sp[3];
    temp_v0 = *(u16 *)(temp_v1 + 0x10);
    D_80055254 = temp_v0;
    temp_v0 = *(u16 *)(temp_v1 + 0x12);
    D_80055258 = temp_v0;
copyrect:
    temp_v0 = *(s32 *)(temp_s1 + 4);
    if (temp_v0 != 0) {
        temp_v0 = D_80055254;
        temp_v1 = temp_v0 << 1;
        temp_v1 += temp_v0;
        temp_v0 = (u32)temp_v1 >> 31;
        temp_v1 += temp_v0;
        temp_v1 = (u32)temp_v1 >> 1;
    } else {
        temp_v1 = *(u16 *)&D_80055254;
    }
    *(s16 *)(temp_s2 + 0x24) = temp_v1;
    *(s16 *)(temp_s2 + 0x1C) = temp_v1;
    temp_v0 = *(u16 *)&D_80055258;
    *(s16 *)(temp_s2 + 0x26) = temp_v0;
    *(s16 *)(temp_s2 + 0x1E) = temp_v0;
    *(s16 *)(temp_s2 + 0x32) = temp_v0;
    return var_sp[2];
}
