#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8011C30A;
extern s16 D_8011C308;
extern s16 D_8011A280;
extern s16 D_8010D6B4[];
extern s16 D_8010D6B6[];
extern s32 func_800988E8(s32 arg0, s32 arg1);
extern s32 func_8007B798(s32 arg0);
s32 func_8007B810(s32 arg0, s32 arg1) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");

    temp_s2 = arg0;
    temp_s1 = arg1;
    temp_s0 = -1;
    temp_v1 = 0;
    if (temp_s1 < 0) {
        goto check_v1;
    }
    temp_v0 = temp_s1 < D_8011C30A;
    if (temp_v0 == 0) {
        goto check_v1;
    }
    if (temp_s2 < 0) {
        goto check_v1;
    }
    temp_v0 = D_8011C308;
    temp_v1 = temp_s2 < temp_v0;
check_v1:
    if (temp_v1 != 0) {
        __asm__ volatile("" : "=r"(temp_s2) : "0"(temp_s2));
        temp_v0 = func_800988E8(temp_s2, temp_s1);
        if (temp_v0 < 0) {
            goto done;
        }
    }
    if (temp_s0 >= 0) {
        goto tail;
    }
    temp_a0 = 0;
    __asm__ volatile("lui %0,%%hi(D_8011A280)\n\tlh %0,%%lo(D_8011A280)(%0)" : "=r"(temp_a1));
loop:
    temp_v0 = temp_a0 < temp_a1;
    if (temp_v0 == 0) {
        goto tail;
    }
    temp_v0 = temp_a0 << 1;
    temp_v0 += temp_a0;
    temp_v0 <<= 2;
    temp_v0 += temp_a0;
    temp_v1 = temp_v0 << 1;
    temp_v0 = *(s16 *)((s32)&D_8010D6B4[0] + temp_v1);
    if (temp_v0 != temp_s2) {
        goto next;
    }
    temp_v0 = *(s16 *)((s32)&D_8010D6B6[0] + temp_v1);
    if (temp_v0 != temp_s1) {
        goto next;
    }
    temp_s0 = temp_a0;
next:
    if (temp_s0 < 0) {
        temp_a0 += 1;
        goto loop;
    }
tail:
    temp_s0 = func_8007B798(temp_s0);
done:
    return temp_s0;
}
