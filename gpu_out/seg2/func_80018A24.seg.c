#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_801585A4;
extern s32 D_801585B4;
extern s32 D_801585A8;
extern s32 *D_80158864;
extern s32 D_8010BA3C;
extern s16 D_8011A282;
extern s32 *D_80158860;
extern s16 D_80113F18[];
extern s8 D_80113F15[];
extern s8 D_80113F0E[];
void func_80018A24(void) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_t0 __asm__("$8");
    register s32 temp_t1 __asm__("$9");
    register s32 temp_t2 __asm__("$10");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    s32 var_sp[6];
    register s32 temp_sp __asm__("$29");

    __asm__ volatile("" : "=r"(temp_sp) : "0"(temp_sp));
    D_801585A4 = 0;
    D_801585B4 = 0;
    D_801585A8 = -1;
    temp_v0 = (s32)D_80158864;
    temp_v1 = temp_v0;
    temp_v0 = *(s8 *)(temp_v0 + 0x3E);
    if (temp_v0 <= 0) {
        goto after1;
    }
    temp_a2 = 0;
    __asm__ volatile("addu %0,%1,%2" : "=r"(temp_v0) : "r"(temp_v1), "r"(temp_a2));
loop1:
    temp_v0 = *(s8 *)(temp_v0 + 0x45);
    if (temp_v0 >= 0) {
        goto inc1;
    }
    temp_v0 = D_801585A4;
    temp_v0 += 1;
    D_801585A4 = temp_v0;
    temp_v0 = temp_a2 << 1;
    temp_v0 += temp_v1;
    temp_v0 = *(s16 *)(temp_v0 + 0x48);
    D_801585A8 = temp_v0;
inc1:
    temp_a2 += 1;
    __asm__ volatile("lui %0,%%hi(D_80158864)" : "=r"(temp_v1));
    __asm__ volatile("lw %0,%%lo(D_80158864)(%1)" : "=r"(temp_v1) : "r"(temp_v1));
    temp_v0 = *(s8 *)(temp_v1 + 0x3E);
    temp_v0 = temp_a2 < temp_v0;
    if (temp_v0 != 0) {
        temp_v0 = temp_v1 + temp_a2;
        goto loop1;
    }
after1:
    temp_a0 = (s32)&D_8010BA3C;
    __asm__ volatile("" : "=r"(temp_a0) : "0"(temp_a0));
    temp_v0 = *(s32 *)temp_a0;
    temp_v1 = D_801585A4;
    temp_v0 -= temp_v1;
    *(s32 *)temp_a0 = temp_v0;
    temp_v0 = D_8011A282;
    temp_a1 = 0;
    if (temp_v0 <= 0) {
        goto end;
    }
    temp_t2 = (s32)&D_80113F18[0];
    temp_a3 = (s32)D_80158860;
    temp_t1 = (s32)&D_80113F15[0];
    temp_t0 = (s32)&D_8010BA3C;
    __asm__ volatile("sll %0,%1,1" : "=r"(temp_v0) : "r"(temp_a1));
outer:
    temp_v1 = temp_v0;
    temp_v0 += temp_a1;
    temp_v0 <<= 2;
    temp_v0 -= temp_a1;
    temp_v0 <<= 3;
    temp_v0 = *(s8 *)((s32)&D_80113F0E[0] + temp_v0);
    temp_a2 = 0;
    if (temp_v0 <= 0) {
        goto outer_inc;
    }
    temp_v0 = temp_v1 + temp_a1;
inner_mid:
    temp_v0 <<= 2;
    temp_v0 -= temp_a1;
    temp_a0 = temp_v0 << 3;
inner:
    temp_v0 = temp_a2 << 1;
    temp_v1 = temp_a0 + temp_t2;
    temp_v0 += temp_v1;
    temp_v0 = *(s16 *)temp_v0;
    if (temp_v0 != temp_a3) {
        goto inner_inc;
    }
    temp_v0 = temp_a0 + temp_t1;
    temp_v0 += temp_a2;
    temp_v0 = *(s8 *)temp_v0;
    if (temp_v0 >= 0) {
        goto inner_inc;
    }
    temp_v0 = *(s32 *)temp_t0;
    temp_v0 += 1;
    *(s32 *)temp_t0 = temp_v0;
    temp_v0 = D_801585B4;
    temp_v0 += 1;
    D_801585B4 = temp_v0;
inner_inc:
    temp_a2 += 1;
    temp_v1 = temp_a1 << 1;
    __asm__ volatile("addu %0,%1,%2" : "=r"(temp_v0) : "r"(temp_v1), "r"(temp_a1));
    temp_v0 <<= 2;
    temp_v0 -= temp_a1;
    temp_v0 <<= 3;
    temp_v0 = *(s8 *)((s32)&D_80113F0E[0] + temp_v0);
    temp_v0 = temp_a2 < temp_v0;
    if (temp_v0 != 0) {
        temp_v0 = temp_v1 + temp_a1;
        goto inner_mid;
    }
outer_inc:
    temp_a1 += 1;
    temp_v0 = D_8011A282;
    temp_v0 = temp_a1 < temp_v0;
    if (temp_v0 != 0) {
        temp_v0 = temp_a1 << 1;
        goto outer;
    }
end:
    return;
}
