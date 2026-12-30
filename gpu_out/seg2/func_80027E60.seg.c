#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_80016D76[];
M2C_UNK func_8001E20C(s32, s32, s32);

void func_80027E60(u16 arg0, u8 arg1) {
    register s32 temp_v0 __asm__("$2");
    s32 temp_a0;
    register s32 temp_a1 __asm__("$5");
    s32 temp_i;
    s32 temp_idx;
    register s32 temp_v1 __asm__("$3");

    __asm__ volatile("" ::: "memory");
    temp_v0 = arg0 * 22;
    temp_i = arg1 & 0xFF;
    temp_v1 = (s32)D_80016D76;
    temp_idx = temp_i * 2;
    __asm__ volatile("addu %0,%1,%2" : "=r"(temp_a0) : "r"(temp_v0), "r"(temp_v1));
    __asm__ volatile("addu %0,%1,%2" : "=r"(temp_a0) : "r"(temp_idx), "r"(temp_a0));
    __asm__ volatile("addiu %0,%1,10" : "=r"(temp_v1) : "r"(temp_v1));
    __asm__ volatile("addu %0,%1,%2" : "=r"(temp_v0) : "r"(temp_v0), "r"(temp_v1));
    __asm__ volatile("addu %0,%1,%2" : "=r"(temp_a1) : "r"(temp_idx), "r"(temp_v0));
    func_8001E20C(*(s16 *)temp_a0, *(s16 *)temp_a1, 0);
}
