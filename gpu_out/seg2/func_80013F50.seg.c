#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80013F50(s32 arg0, char *arg1, s32 arg2) {
    register s32 temp_t1 __asm__("$9");
    s32 temp_v0;
    register s32 temp_v1 __asm__("$3");
    register s32 temp_a3 __asm__("$7");
    register char *temp_t0 __asm__("$8");
    char temp_buf[16];

    temp_t1 = (s32)arg1;
    if (arg0 >= 0) {
        goto skip;
    }
    if (!(arg2 < 0xB)) {
        goto skip;
    }
    arg0 = -arg0;
    *arg1 = '-';
    arg1 += 1;
skip:
    temp_v1 = 0;
    temp_t0 = temp_buf;
check:
    __asm__ volatile("slti $2,%0,0xA" : : "r"(temp_v1));
    __asm__ volatile("5:");
    __asm__ volatile(".set\tnoreorder\n\tbeqz $2,7f\n\tnop\n\t.set\treorder");
    temp_a3 = (u32)arg0 % (u32)arg2;
    arg0 = (u32)arg0 / (u32)arg2;
    __asm__ volatile("addiu $2,%0,0x30\n\tsb $2,0(%1)\n\tandi $2,$2,0xFF\n\tsltiu $2,$2,0x3A\n\t.set\tnoreorder\n\tbnez $2,1f\n\taddiu $2,%0,0x37\n\t.set\treorder\n\tsb $2,0(%1)\n\t1:" : : "r"(temp_a3), "r"(temp_t0));
    temp_t0 += 1;
    temp_v1 += 1;
    if (arg0 != 0) {
        goto check;
    }
    __asm__ volatile(".set\tnoreorder\n\tbeqz $3,5b\n\tslti $2,$3,0xA\n\t.set\treorder");
rev1:
    __asm__ volatile("7:");
    __asm__ volatile(".set\tnoreorder\n\tbeqz $3,8f\n\tnop\n\t.set\treorder");
    temp_v1 -= 1;
    if (temp_v1 < 0) {
        goto end;
    }
rev2:
    __asm__ volatile("8:");
    __asm__ volatile("addu %0,%1,$sp" : "=r"(arg0) : "r"(temp_v1));
revloop:
    __asm__ volatile("lbu $2,0(%0)" : : "r"(arg0));
    arg0 -= 1;
    temp_v1 -= 1;
    __asm__ volatile("sb $2,0(%0)" : : "r"(arg1));
    arg1 += 1;
    if (temp_v1 >= 0) {
        goto revloop;
    }
end:
    *arg1 = 0;
    return (s32)arg1 - temp_t1;
}
