#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CEB2C(s32 arg0, s32 arg1, s32 arg2) {
    register s32 temp_t1 __asm__("$9");
    register s32 temp_t0 __asm__("$8");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
    char pad[8];

    __asm__ volatile("" : : "m"(pad[0]));
    temp_t1 = arg2;
    temp_a2 = arg2 << 16;
    temp_a3 = 0;
    if (temp_a2 <= 0) {
        goto ret0;
    }
    __asm__ volatile("sll %0,%1,0x10" : "=r"(temp_v0) : "r"(temp_t1));
    temp_t0 = temp_v0 >> 16;
loop_start:
    temp_v1 = *(u8 *)arg0;
    temp_a2 = *(u8 *)arg1;
    temp_v0 = temp_v1 - 0x61;
    temp_v0 = (u32)temp_v0 < 0x1A;
    __asm__ volatile("beqz %0,1f\n\taddiu $2,$6,-0x61" : : "r"(temp_v0));
    __asm__ volatile("addiu %0,%1,-0x20" : "=r"(temp_v1) : "r"(temp_v1));
    __asm__ volatile("1:");
    temp_v0 &= 0xFF;
    temp_v0 = (u32)temp_v0 < 0x1A;
    if (temp_v0 == 0) {
        goto cmp;
    }
    temp_a2 -= 0x20;
cmp:
    temp_v1 &= 0xFF;
    temp_v0 = temp_a2 & 0xFF;
    if (temp_v1 != temp_v0) {
        goto count_check;
    }
    temp_v0 = temp_t1 << 16;
    __asm__ volatile("addiu %0,%1,0x1" : "=r"(arg0) : "r"(arg0));
    temp_a3 += 1;
    temp_v0 = (temp_a3 < temp_t0);
    arg1 += 1;
    if (temp_v0 != 0) {
        goto loop_start;
    }
count_check:
    temp_v0 = temp_t1 << 16;
    temp_v0 >>= 16;
    temp_v0 = (temp_a3 < temp_v0);
    if (temp_v0 != 0) {
        goto diff;
    }
    goto ret0;
ret0:
    temp_v0 = 0;
    goto ret;
diff:
    temp_v1 = *(u8 *)arg0;
    temp_v0 = *(u8 *)arg1;
    temp_v0 = temp_v1 - temp_v0;
ret:
    return temp_v0;
}
