#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern float func_80094CF8(void);
extern double __floatsidf(s32 arg0);
extern double __adddf3(double arg0, double arg1);
extern double __extendsfdf2(float arg0);
extern double __muldf3(double arg0, double arg1);
extern s32 __fixdfsi(double arg0);
s32 func_80094DC8(s32 arg0, s32 arg1) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    s32 temp_a0;
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    double temp_d0;
    double temp_d1;
    float temp_f0;

    temp_s2 = arg0;
    temp_a2 = arg1;
    temp_a0 = arg0 << 16;
    temp_s0 = temp_a0 >> 16;
    temp_a1 = arg1 << 16;
    temp_a1 >>= 16;
    if (temp_s0 == temp_a1) {
        temp_f0 = func_80094CF8();
        return temp_s0;
    }
    temp_v1 = temp_s2 << 16;
    temp_v1 >>= 16;
    temp_v0 = temp_a2 << 16;
    temp_v0 >>= 16;
    if (temp_v0 < temp_v1) {
        temp_v0 = temp_a2;
        temp_a2 = temp_s2;
        temp_s2 = temp_v0;
    }
    temp_a0 = temp_a2 << 16;
    temp_a0 >>= 16;
    temp_s2 <<= 16;
    temp_s2 >>= 16;
    temp_a0 -= temp_s2;
    temp_d0 = __floatsidf(temp_a0);
    temp_d0 = __adddf3(temp_d0, 0.999999);
    temp_f0 = func_80094CF8();
    temp_d1 = __extendsfdf2(temp_f0);
    temp_d0 = __muldf3(temp_d0, temp_d1);
    temp_v0 = __fixdfsi(temp_d0);
    temp_v0 <<= 16;
    temp_v0 >>= 16;
    return temp_s2 + temp_v0;
}
