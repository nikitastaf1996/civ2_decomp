#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u16 D_80117BA8;
extern M2C_UNK D_80117BAE;

void func_800B097C(s32 arg0, s32 arg1) {
    register s32 var_t0 __asm__("$8");
    register s32 temp_t2 __asm__("$10");
    register s32 temp_t1 __asm__("$9");
    s32 temp_v0;
    s32 temp_a0;
    register s32 temp_a1 __asm__("$5");
    void *temp_v0_2;
    void *temp_v1;
    register u8 *temp_t3 __asm__("$11");
    register u8 *temp_t4 __asm__("$12");

    temp_t2 = arg1;
    var_t0 = 0xE;
    __asm__ volatile("" : "=r"(var_t0) : "0"(var_t0));
    if (temp_t2 <= var_t0) {
        temp_v0 = arg0 * 175;
        temp_t1 = temp_v0 << 3;
        temp_t4 = (u8 *) &D_80117BAE;
        temp_v0 = &D_80117BA8;
        temp_t3 = temp_t1 + (u8 *)temp_v0;
        do {
            temp_v0 = var_t0 << 1;
            temp_v0 += var_t0;
            temp_v0 <<= 1;
            __asm__ volatile("addu %0,%1,%2" : "=r"(temp_v1) : "r"(temp_v0), "r"(temp_t4));
            temp_v1 += temp_t1;
            __asm__ volatile("addu %0,%1,%2" : "=r"(temp_v0_2) : "r"(temp_v0), "r"(temp_t3));
            __asm__ volatile("lwl %0,3(%1)\n\tlwr %0,0(%1)" : "=r"(temp_a0) : "r"(temp_v0_2));
            temp_a1 = *(s16 *)((u8 *)temp_v0_2 + 4);
            __asm__ volatile("swl %0,3(%1)\n\tswr %0,0(%1)" :: "r"(temp_a0), "r"(temp_v1));
            __asm__ volatile("sh %0,4(%1)" :: "r"(temp_a1), "r"(temp_v1));
            var_t0 -= 1;
        } while (var_t0 >= temp_t2);
    }
}
