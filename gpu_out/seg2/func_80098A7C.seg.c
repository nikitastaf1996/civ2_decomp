#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8011C30A;
extern s16 D_8011C308;
extern u16 D_8011C310;
extern u8 *func_800982F4(s32 arg0, s32 arg1);
s32 func_80098A7C(s32 arg0, s32 arg1) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_s0 = arg0;
    temp_s1 = arg1;
    temp_v1 = 0;
    if (temp_s1 < 0) {
        goto check_v1;
    }
    if (!(temp_s1 < D_8011C30A)) {
        goto check_v1;
    }
    if (temp_s0 < 0) {
        goto check_v1;
    }
    temp_v0 = D_8011C308;
    temp_v1 = temp_s0 < temp_v0;
check_v1:
    temp_a0 = temp_s0;
    if (temp_v1 == 0) {
        goto ret0;
    }
    temp_a1 = temp_s1;
    temp_v1 = *(u8 *)func_800982F4(temp_a0, temp_a1);
    temp_v0 = temp_v1 & 0x40;
    if (temp_v0 != 0) {
        return 0;
    }
    temp_v1 &= 0xF;
    if (temp_v1 == 2) {
        goto ret0;
    }
    temp_a1 = temp_s1 + temp_s0;
    temp_a1 >>= 1;
    __asm__("addu %0,%1,%2" : "=r"(temp_v0) : "r"(temp_s0), "r"(temp_s1));
    temp_v0 >>= 1;
    temp_a2 = temp_s0 - temp_v0;
    __asm__("lui %0, %%hi(D_8011C310)\nlhu %0, %%lo(D_8011C310)(%0)" : "=r"(temp_a0));
    temp_v1 = temp_a2 >> 2;
    temp_v0 = temp_v1 << 1;
    temp_v0 += temp_v1;
    temp_v0 <<= 2;
    temp_v0 += temp_v1;
    temp_a0 += temp_v0;
    temp_v1 = temp_a1 >> 2;
    temp_v0 = temp_v1 << 1;
    temp_v0 += temp_v1;
    temp_v0 <<= 2;
    temp_v0 -= temp_v1;
    temp_a0 += temp_v0;
    temp_v0 = temp_a2 & 3;
    temp_v0 <<= 2;
    temp_v1 = temp_a1 & 3;
    temp_v0 += temp_v1;
    temp_a0 &= 0xF;
    if (temp_v0 == temp_a0) {
        goto hash_ok;
    }
    __asm__("" : "=r"(temp_v0) : "0"(temp_v0));
    return 0;
ret0:
    __asm__("" : "=r"(temp_v0) : "0"(temp_v0));
    return 0;
hash_ok:
    temp_a0 = 1;
    __asm__("" : "=r"(temp_a0) : "0"(temp_a0));
    __asm__("lui %0, %%hi(D_8011C310)\nlhu %0, %%lo(D_8011C310)(%0)" : "=r"(temp_v0));
        temp_v0 = (u32)temp_v0 >> 4;
        temp_v0 &= 3;
        temp_v0 = temp_a0 << temp_v0;
        temp_v1 = temp_a2 & temp_v0;
        temp_v0 = temp_a1 & temp_v0;
        if (temp_v1 != temp_v0) {
            return temp_a0;
        }
        temp_a0 = 2;
        __asm__("" : "=r"(temp_a0) : "0"(temp_a0));
        return temp_a0;
}
