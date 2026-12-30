#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80127368[];
extern s32 D_80129868[];
extern s32 D_800564FC;
extern s32 D_80056500;
void CdIntToPos(s32 arg0, s32 *arg1);
s32 CdControl(s32 arg0, s32 arg1, s32 arg2);
s32 CdRead(s32 arg0, s32 arg1, s32 arg2);
s32 CdReadSync(s32 arg0, s32 arg1);
void func_800198A4(s32 arg0, s32 arg1);
s32 func_80019DD4(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_s4 __asm__("$20");
    register s32 temp_s5 __asm__("$21");
    register s32 temp_s6 __asm__("$22");
    register s32 temp_s7 __asm__("$23");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    s32 var_sp[2];

    temp_s6 = arg0;
    temp_s5 = arg1;
    temp_s4 = arg2;
    temp_s7 = 0x80;
    temp_s1 = 0;
    temp_v0 = (s32)D_80129868;
    temp_v1 = temp_s6 << 2;
    temp_s3 = temp_v1 + temp_v0;
    temp_v0 = (s32)D_80127368;
    temp_s2 = temp_v1 + temp_v0;
outer:
    temp_s0 = *(s32 *)temp_s3;
    temp_v0 = temp_s0 < 0x25;
    if (temp_v0 != 0) {
        goto small;
    }
    temp_v0 = temp_s0 - 0x24;
    D_800564FC = temp_v0;
    temp_s0 = 0x24;
small:
    D_80056500 = temp_s0;
    CdIntToPos(*(s32 *)temp_s2, &var_sp[0]);
    temp_a0 = 2;
retry:
    temp_a1 = (s32)&var_sp[0];
    temp_v0 = CdControl(temp_a0, temp_a1, 0);
    temp_a0 = 2;
    if (temp_v0 == 0) {
        goto retry;
    }
    temp_a0 = temp_s0;
    temp_a1 = temp_s4;
    temp_a2 = temp_s7;
    CdRead(temp_a0, temp_a1, temp_a2);
    if (temp_s5 == 0) {
        return 1;
    }
    temp_a0 = 0;
    temp_a1 = 0;
    temp_v0 = CdReadSync(temp_a0, temp_a1);
    if (temp_v0 >= 0) {
        return 1;
    }
    temp_v0 = temp_s1 + 1;
    temp_s1 = temp_v0;
    temp_v0 <<= 16;
    temp_v0 >>= 16;
    if (temp_v0 < 10) {
        temp_a0 = 2;
        goto outer;
    }
    temp_a0 = 2;
    func_800198A4(temp_a0, temp_s6);
    return 0;
}
