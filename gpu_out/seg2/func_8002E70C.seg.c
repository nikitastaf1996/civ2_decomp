#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8007B6FC(s32, s32);
s32 func_8007B798();
s32 func_800983DC(s32, s32);
extern s8 D_8010D285[];
extern u8 D_8010D6BA[];
extern s8 D_8010D6C3[];
extern s16 D_8010D6B4[];
extern s16 D_8010D6B6[];

void func_8002E70C(void) {
    register s32 var_s0 __asm__("$16");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v0_2 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_v1_2 __asm__("$3");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");

    var_s0 = func_8007B798();
    __asm__ volatile("" : "=r"(var_s0) : "0"(var_s0));
    if (var_s0 >= 0) {
        temp_v0 = var_s0 * 2;
loop_2:
        temp_a1 = (((temp_v0 + var_s0) * 4) + var_s0) * 2;
        __asm__ volatile("" : "=r"(temp_a1) : "0"(temp_a1));
        if (*(&D_8010D6C3[0] + temp_a1) == 3) {
            temp_v0 = *(u8 *)(&D_8010D6BA[0] + temp_a1);
            temp_v1 = (temp_v0 << 2) + temp_v0;
            temp_v1 <<= 2;
            temp_v0_2 = *(&D_8010D285[0] + temp_v1);
            __asm__ volatile("nop\n\t.set\tnoreorder\n\tbnez %0,1f\n\tsll $2,$16,1\n\t.set\treorder" : : "r"(temp_v0_2), "r"(temp_a1));
            __asm__ volatile("lui $1,%%hi(D_8010D6B4)\n\taddu $1,$1,%1\n\tlh %0,%%lo(D_8010D6B4)($1)" : "=r"(temp_a0) : "r"(temp_a1));
            __asm__ volatile("lui $1,%%hi(D_8010D6B6)\n\taddu $1,$1,%1\n\tlh %0,%%lo(D_8010D6B6)($1)" : "=r"(temp_a1) : "r"(temp_a1));
            temp_v0 = func_800983DC(temp_a0, temp_a1);
            __asm__ volatile(".set\tnoreorder\n\tbnez %0,2f\n\tsll $2,$16,1\n\t.set\treorder" : : "r"(temp_v0));
            __asm__ volatile("1:");
            temp_v0 = ((temp_v0 + var_s0) << 2) + var_s0;
            temp_v0 <<= 1;
            __asm__ volatile("addiu $3,$zero,-1\n\tlui $1,%%hi(D_8010D6C3)\n\taddu $1,$1,%0\n\tsb $3,%%lo(D_8010D6C3)($1)" : : "r"(temp_v0));
            __asm__ volatile("2:");
        }
        var_s0 = func_8007B6FC(var_s0, temp_a1);
        __asm__ volatile("" : "=r"(var_s0) : "0"(var_s0));
        temp_v0 = var_s0 * 2;
        if (var_s0 >= 0) {
            goto loop_2;
        }
    }
}
