#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8011A280;
extern s32 D_801587E4;
extern s8 D_8010D6BB[];
extern s16 D_8010D6B4[];
extern s16 D_8010D6B6[];
extern s32 func_800CEE9C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_8007EB40(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_a0;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_v0;
    s32 temp_v1;
    s32 temp_sp_pad[2];

    temp_s5 = arg0;
    temp_s4 = arg1;
    temp_s1 = arg2;
    temp_s3 = arg3;
    temp_s2 = -1;
    __asm__("" : : : "memory");
    D_801587E4 = 0x270F;
    temp_s0 = 0;
    if (D_8011A280 > 0) {
        do {
            if (temp_s1 >= 0) {
                temp_v0 = temp_s0 << 1;
                temp_v0 += temp_s0;
                temp_v0 <<= 2;
                temp_v0 += temp_s0;
                temp_v0 <<= 1;
                temp_v1 = *(s8 *)((s32)&D_8010D6BB[0] + temp_v0);
                if (temp_v1 != (temp_s1 & 0xFF)) {
                    goto next;
                }
            }
            if (temp_s0 == temp_s3) {
                goto next;
            }
            temp_v0 = temp_s0 << 1;
            temp_v0 += temp_s0;
            temp_v0 <<= 2;
            temp_v0 += temp_s0;
            temp_v0 <<= 1;
            temp_a0 = temp_s5;
            temp_a2 = *(s16 *)((s32)&D_8010D6B4[0] + temp_v0);
            temp_a3 = *(s16 *)((s32)&D_8010D6B6[0] + temp_v0);
            temp_v1 = func_800CEE9C(temp_a0, temp_s4, temp_a2, temp_a3);
            if (D_801587E4 >= temp_v1) {
                D_801587E4 = temp_v1;
                temp_s2 = temp_s0;
            }
        next:
            temp_s0 += 1;
        } while (temp_s0 < D_8011A280);
    }
    return temp_s2;
}
