#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_8002BD88(s32 arg0);
void func_8002C08C(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    register s32 temp_a0 __asm__("$4");
    register u8 *temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register s32 temp_a3 __asm__("$7");
    register s32 temp_s0 __asm__("$16");
    register u8 *temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    s32 temp_t0;
    s32 temp_v0;
    register s32 temp_v1 __asm__("$3");

    temp_s1 = arg1;
    temp_s2 = arg2;
    temp_s0 = arg3;
    temp_a3 = func_8002BD88(*arg0);
    temp_a0 = 0;
    if (temp_a3 == 0) {
        goto fill;
    }
    temp_a1 = temp_s1;
    do {
        temp_v1 = 7;
        temp_t0 = temp_s2 + temp_a0;
    inner_loop:
        temp_a2 = (s32)temp_a1;
        __asm__("" : "=r"(temp_a2) : "0"(temp_a2));
        temp_v0 = *(u8 *)temp_a3;
        temp_v0 = (temp_v0 >> temp_v1) & 1;
        temp_a1 += 1;
        if (temp_v0 == 0) {
            goto bit0;
        }
        temp_v0 = temp_t0;
        goto merge;
    bit0:
        temp_v0 = temp_s0;
    merge:
        temp_v1 -= 1;
        *(u8 *)temp_a2 = temp_v0;
        if (temp_v1 >= 0) {
            goto inner_loop;
        }
        temp_a0 += 1;
        temp_a3 += 1;
    } while (temp_a0 < 0xF);
    goto end;
fill:
    temp_a1 = temp_s1;
    do {
        *temp_a1 = temp_s0;
        temp_a0 += 1;
        temp_a1 += 1;
    } while (temp_a0 < 0x100);
end:
    ;
}
