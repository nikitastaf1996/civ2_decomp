#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800145C8();
extern u8 D_8011A272;
extern u8 D_8011A5DA;
extern s32 D_8015859C;
extern s32 D_801585A0;

s32 func_80014638(void) {
    register s32 temp_lo __asm__("$3");
    register s32 temp_f1 __asm__("$3");
    register s32 temp_f2 __asm__("$2");
    register s32 temp_magic __asm__("$2");
    register s32 temp_q __asm__("$2");
    register s32 temp_a1 __asm__("$5");

    if ((D_8011A272 == 0) || (func_800145C8() == D_8015859C)) {
        return (s32) D_801585A0;
    }
    temp_f1 = (u16) D_801585A0;
    temp_f2 = D_8011A5DA;
    temp_lo = temp_f1 * temp_f2;
    __asm__ volatile("lui %0,0x51EB\n\tori %0,%0,0x851F\n\tmult %2,%0\n\tmfhi %1" : "=r"(temp_magic), "=r"(temp_a1) : "r"(temp_lo));
    temp_q = temp_a1 >> 5;
    temp_q = temp_q - (temp_lo >> 31);
    return (s32) D_801585A0 - temp_q;
}
