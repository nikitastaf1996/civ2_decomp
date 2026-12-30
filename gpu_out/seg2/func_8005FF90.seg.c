#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_8010C495;
s32 func_800DEF04(s32 arg0, s32 arg1);
s32 func_80072A28(s32 arg0, s32 arg1);
s32 func_8005FF90(s32 arg0, s32 arg1) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_v0 __asm__("$2");

    temp_s1 = arg0;
    temp_s0 = arg1;
    temp_s2 = 1;
    temp_s3 = func_800DEF04(arg0, 0x13);
    temp_s0 -= 2;
    switch ((u32)temp_s0) {
    case 0:
        temp_a0 = temp_s1;
        if (func_80072A28(temp_a0, 0x36) != 0) {
            goto ret;
        }
        if (temp_s3 != 0) {
            goto ret;
        }
        temp_s2 = 0;
        goto ret;
    case 3:
        temp_a0 = temp_s1;
        if (func_80072A28(temp_a0, 0x47) != 0) {
            goto ret;
        }
        if (temp_s3 != 0) {
            goto ret;
        }
        temp_s2 = 0;
        goto ret;
    case 1:
        temp_a0 = temp_s1;
        if (func_80072A28(temp_a0, 0xF) != 0) {
            goto ret;
        }
        if (temp_s3 != 0) {
            goto ret;
        }
        temp_s2 = 0;
        goto ret;
    case 4:
        temp_a0 = temp_s1;
        if (func_80072A28(temp_a0, 0x15) != 0) {
            goto ret;
        }
        if (temp_s3 != 0) {
            goto ret;
        }
        temp_s2 = 0;
        goto ret;
    case 2:
        temp_a0 = temp_s1;
        if (func_80072A28(temp_a0, 0x1F) != 0) {
            goto check_byte;
        }
        if (temp_s3 != 0) {
            goto check_byte;
        }
        __asm__ volatile("" : "=r"(temp_s3) : "0"(temp_s3));
        temp_s2 = 0;
    check_byte:
        if (D_8010C495 != 0) {
            goto ret;
        }
        temp_s2 = 0;
        goto ret;
    }
ret:
    return temp_s2;
}
