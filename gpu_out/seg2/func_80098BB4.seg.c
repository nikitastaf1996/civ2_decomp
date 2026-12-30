#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8011C30A;
extern s16 D_8011C308;
extern u16 D_8011C310;
extern s32 func_800983DC(s32 arg0, s32 arg1);
extern s32 func_80098404(s32 arg0, s32 arg1);
s32 func_80098BB4(s32 arg0, s32 arg1) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");

    temp_s0 = arg0;
    temp_s1 = arg1;
    temp_v1 = 0;
    if (temp_s1 < 0) {
        goto check_v1;
    }
    temp_v0 = temp_s1 < D_8011C30A;
    if (temp_v0 == 0) {
        goto check_v1;
    }
    if (temp_s0 < 0) {
        goto check_v1;
    }
    temp_v0 = D_8011C308;
    temp_v1 = temp_s0 < temp_v0;
check_v1:
    if (temp_v1 == 0) {
        goto ret0;
    }
    temp_v0 = func_800983DC(temp_s0, temp_s1);
    if (temp_v0 != 0) {
        goto ret0;
    }
    temp_v0 = func_80098404(temp_s0, temp_s1);
    if (temp_v0 < 0) {
        goto compute;
    }
    goto ret0;
ret0:
    temp_v0 = 0;
    goto done;
compute:
    temp_a2 = temp_s1 + temp_s0;
    temp_a2 >>= 1;
    __asm__ volatile("addu %0,%1,%2" : "=r"(temp_v0) : "r"(temp_s0), "r"(temp_s1));
    temp_v0 >>= 1;
    temp_v0 = temp_s0 - temp_v0;
    temp_a1 = D_8011C310;
    temp_a0 = temp_v0 >> 2;
    temp_v1 = temp_a0 << 1;
    temp_v1 += temp_a0;
    temp_v1 <<= 2;
    temp_v1 += temp_a0;
    temp_v1 += 8;
    temp_a1 += temp_v1;
    temp_a0 = temp_a2 >> 2;
    temp_v1 = temp_a0 << 1;
    temp_v1 += temp_a0;
    temp_v1 <<= 2;
    temp_v1 -= temp_a0;
    temp_a1 += temp_v1;
    temp_v0 &= 3;
    temp_v0 <<= 2;
    temp_a2 &= 3;
    temp_v0 += temp_a2;
    temp_a1 &= 0x1F;
    temp_v0 ^= temp_a1;
    temp_v0 = (u32)temp_v0 < 1;
    goto done;
done:
    return temp_v0;
}
