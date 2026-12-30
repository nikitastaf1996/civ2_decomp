#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_8001696C[];
extern s32 D_80127368[];
extern s32 D_80129868[];
s32 CdSearchFile(s32 *arg0, s32 arg1);
s32 CdPosToInt(void *arg0);
void func_800198A4(s32 arg0, s32 arg1);
s32 func_80019C94(void) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_s4 __asm__("$20");
    register s32 temp_s5 __asm__("$21");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    s32 var_sp[6];

    temp_s1 = 0;
    temp_s5 = (s32)D_8001696C;
    temp_s4 = (s32)D_80127368;
outer:
    temp_v0 = temp_s1 << 16;
    temp_v0 >>= 14;
    temp_v0 += temp_s5;
    temp_s2 = *(s32 *)temp_v0;
    temp_s0 = 0;
    __asm__ volatile("sll %0,%1,16" : "=r"(temp_s3) : "r"(temp_s1));
    temp_a0 = (s32)&var_sp[0];
retry:
    temp_a1 = temp_s2;
    temp_v0 = CdSearchFile(temp_a0, temp_a1);
    if (temp_v0 != 0) {
        goto found;
    }
    temp_v0 = temp_s0 + 1;
    temp_s0 = temp_v0;
    temp_v0 <<= 16;
    temp_v0 >>= 16;
    if (temp_v0 < 10) {
        temp_a0 = (s32)&var_sp[0];
        goto retry;
    }
    temp_a0 = 1;
    func_800198A4(temp_a0, temp_s3 >> 16);
    return 0;
found:
    temp_v0 = CdPosToInt(&var_sp[0]);
    temp_a0 = temp_s1 << 16;
    temp_a0 >>= 14;
    temp_v1 = temp_a0 + temp_s4;
    *(s32 *)temp_v1 = temp_v0;
    temp_v0 = var_sp[1];
    temp_v0 += 0x7FF;
    temp_v0 = (u32)temp_v0 >> 11;
    temp_a0 = (s32)D_80129868 + temp_a0;
    *(s32 *)temp_a0 = temp_v0;
    temp_v0 = temp_s1 + 1;
    temp_s1 = temp_v0;
    temp_v0 <<= 16;
    temp_v0 >>= 16;
    if (temp_v0 < 0x18) {
        goto outer;
    }
    return 1;
}
