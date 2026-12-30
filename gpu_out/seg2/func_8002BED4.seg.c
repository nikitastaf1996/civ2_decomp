#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 *func_8002BD88(s32 arg0);
void func_8002BED4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    register s32 temp_a2 __asm__("$6");
    register u8 *temp_a3 __asm__("$7");
    register s32 temp_t0 __asm__("$8");
    register s32 temp_t1 __asm__("$9");
    register s32 temp_t2 __asm__("$10");
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    temp_s1 = arg1;
    temp_s2 = arg2;
    temp_s0 = arg3;
    temp_a0 = *arg0;
    temp_a3 = func_8002BD88(temp_a0);
    temp_a2 = 0;
    if (temp_a3 != 0) {
        temp_a1 = temp_s1;
        temp_v0 = temp_s0 & 0xFF;
        temp_t2 = temp_v0 << 4;
        do {
            temp_a0 = 7;
            temp_v0 = temp_s2 + temp_a2;
            temp_t0 = temp_v0 + 1;
            temp_v0 = temp_t0 & 0xFF;
            temp_t1 = temp_v0 << 4;
            do {
                temp_v0 = *temp_a3;
                temp_v0 = (temp_v0 >> temp_a0) & 1;
                temp_v1 = temp_s0;
                if (temp_v0 != 0) {
                    temp_v1 = temp_t0;
                }
                temp_a0 -= 1;
                temp_v0 = *temp_a3;
                temp_v0 = (temp_v0 >> temp_a0) & 1;
                temp_v1 &= 0xFF;
                if (temp_v0 != 0) {
                    temp_v1 |= temp_t1;
                } else {
                    temp_v1 |= temp_t2;
                }
                if ((temp_v1 & 0xFF) != 0) {
                    *(u8 *)temp_a1 = temp_v1;
                }
                temp_a0 -= 1;
                temp_a1 += 1;
            } while (temp_a0 >= 0);
            temp_a2 += 1;
            temp_a3 += 1;
        } while (temp_a2 < 0xB);
    } else {
filloop:
        temp_a1 = temp_s1;
        do {
            *(u8 *)temp_a1 = temp_s0;
            temp_a2 += 1;
            temp_a1 += 1;
        } while (temp_a2 < 0x100);
    }
}
