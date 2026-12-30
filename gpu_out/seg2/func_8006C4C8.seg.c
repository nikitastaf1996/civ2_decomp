#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern char D_801586B0[];
extern char D_8010BEA4[];
void func_8006C4C8(void) {
    register s32 *temp_a0 __asm__("$4");
    register s32 *temp_a1 __asm__("$5");

    temp_a1 = (s32 *)D_801586B0;
    temp_a0 = (s32 *)D_8010BEA4;
    __asm__ volatile("lwl $2,0x3($5)\n\tlwr $2,0x0($5)\n\tlb $3,0x4($5)\n\tswl $2,0x3($4)\n\tswr $2,0x0($4)\n\tsb $3,0x4($4)" : : "r"(temp_a0), "r"(temp_a1) : "$2", "$3");
}
