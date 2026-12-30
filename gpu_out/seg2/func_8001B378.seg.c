#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s8 D_800CC1E8[];
extern s8 D_800CC1F2;
extern s32 D_800169CC[];
extern s8 D_800CC1F1[];
void func_8001B378(s32 arg0) {
    register s32 temp_a1 __asm__("$5");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_t0 __asm__("$8");
    register s32 temp_t1 __asm__("$9");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_v0 __asm__("$2");

    temp_a1 = 0;
loop1:
    *(s8 *)((s32)D_800CC1E8 + temp_a1) = 0;
    temp_a1 += 1;
    if (temp_a1 < 0xB) {
        goto loop1;
    }
    if (arg0 < 0) {
        temp_v0 = 0xFF;
        D_800CC1F2 = temp_v0;
    }
    __asm__ volatile("" : "=r"(arg0) : "r"(arg0));
    if (arg0 >= 0) {
        goto loop2_init;
    }
    __asm__ volatile("negu %0,%1" : "=r"(arg0) : "r"(arg0));
loop2_init:
    __asm__ volatile("addu %0,$zero,$zero" : "=r"(temp_a1));
    temp_t0 = (s32)D_800169CC;
    temp_t1 = (s32)D_800CC1F1;
loop2:
    __asm__ volatile("sll %0,%1,0x2" : "=r"(temp_v0) : "r"(temp_a1));
    temp_a2 = temp_v0;
    temp_v0 += temp_t0;
    temp_v0 = *(s32 *)temp_v0;
    temp_a3 = 0;
    if (arg0 < temp_v0) {
        goto store;
    }
    __asm__ volatile("" : "=r"(temp_a3) : "r"(temp_a3));
    __asm__ volatile("addu %0,%1,$zero" : "=r"(temp_v0) : "r"(temp_a2));
    __asm__ volatile("1:");
    __asm__ volatile("addu %0,%1,%2" : "=r"(temp_v1) : "r"(temp_v0), "r"(temp_t0));
    temp_v1 = *(s32 *)temp_v1;
    arg0 -= temp_v1;
    __asm__ volatile("slt %0,%1,%2" : "=r"(temp_v1) : "r"(arg0), "r"(temp_v1));
    __asm__ volatile("beqz %0,1b\n\taddiu $7,$7,0x1" : : "r"(temp_v1));
store:
    temp_v0 = temp_t1 - temp_a1;
    *(s8 *)temp_v0 = temp_a3;
    temp_a1 += 1;
    if (temp_a1 < 0xA) {
        goto loop2;
    }
end:
    ;
}
