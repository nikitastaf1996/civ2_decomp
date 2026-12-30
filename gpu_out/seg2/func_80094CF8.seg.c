#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80158944;
extern float __floatsisf(s32 arg0);
extern float __addsf3(float arg0, float arg1);
extern float __divsf3(float arg0, float arg1);
float func_80094CF8(void) {
    register s32 temp_s1 __asm__("$17");
    register float temp_s0 __asm__("$16");
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;
    float temp_f0;

    temp_v1 = 0x19660D;
    temp_a0 = 0x3C6EF35F;
    temp_v0 = D_80158944;
    temp_a2 = temp_v0 * temp_v1;
    temp_a0 = temp_a2 + temp_a0;
    D_80158944 = temp_a0;
    temp_s1 = -1;
    if (temp_a0 < 0) {
        goto L48;
    }
    temp_f0 = __floatsisf(temp_a0);
    goto L88;
L48:
    temp_v0 = D_80158944;
    temp_a0 = temp_v0 & 1;
    temp_v0 = (u32)temp_v0 >> 1;
    temp_f0 = __floatsisf(temp_a0 | temp_v0);
    temp_s0 = temp_f0;
    temp_f0 = __addsf3(temp_s0, temp_s0);
L88:
    temp_s0 = temp_f0;
    if (temp_s1 < 0) {
        goto L98;
    }
    temp_f0 = __floatsisf(temp_s1);
    goto Ldiv;
L98:
    temp_a0 = temp_s1 & 1;
    temp_v0 = (u32)temp_s1 >> 1;
    temp_f0 = __floatsisf(temp_a0 | temp_v0);
    temp_f0 = __addsf3(temp_f0, temp_f0);
Ldiv:
    return __divsf3(temp_s0, temp_f0);
}
