#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CB0F0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    register s32 temp_t0 __asm__("$8");
    register s32 temp_t1 __asm__("$9");
    register s32 temp_t2 __asm__("$10");
    register s32 temp_t3 __asm__("$11");
    register s32 temp_v0 __asm__("$2");
    s32 temp_v1;
    s32 temp_sp[2];

    temp_t3 = arg4;
    temp_t1 = -1;
    temp_t0 = 0;
    if (*(s32 *)((s32)arg0 + 0xC80) <= 0) {
        goto done;
    }
loop:
    __asm__ volatile("lw %0,0xC80(%1)" : "=r"(temp_t2) : "r"(arg0));
    __asm__ volatile("sll %0,%1,4" : "=r"(temp_v0) : "r"(temp_t0));
    __asm__ volatile("1:");
    temp_v1 = arg0 + temp_v0;
    if (arg1 < *(s16 *)temp_v1) {
        goto next;
    }
    if (!(arg1 < *(s16 *)((s32)temp_v1 + 4))) {
        goto next;
    }
    if (arg2 < *(s16 *)((s32)temp_v1 + 2)) {
        goto next;
    }
    if (arg2 < *(s16 *)((s32)temp_v1 + 6)) {
        goto found;
    }
next:
    temp_t0 += 1;
    temp_v0 = temp_t0 < temp_t2;
    __asm__ volatile(".set\tnoreorder\n\tbnez %0,1b\n\tsll $2,$8,4\n\t.set\treorder" : : "r"(temp_v0));
done:
    if (temp_t1 >= 0) {
        goto outputs;
    }
    return temp_t1;
found:
    temp_t1 = temp_t0;
    goto done;
outputs:
    if (arg3 != 0) {
        *(s32 *)arg3 = *(s32 *)((s32)arg0 + (temp_t1 << 4) + 0xC);
    }
    if (temp_t3 != 0) {
        *(s32 *)temp_t3 = *(s32 *)((s32)arg0 + (temp_t1 << 4) + 8);
    }
    return temp_t1;
}
