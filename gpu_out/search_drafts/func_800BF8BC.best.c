#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80072A28(s32, s32);                        /* extern */
M2C_UNK func_800A7050(M2C_UNK, s32);                /* extern */
M2C_UNK func_800F78C4(s32 *);                       /* extern */
extern s32 D_801210C8;
extern s32 D_801210CC;
extern s32 D_801210D0;
extern s32 D_801210D8;
extern s32 D_801210F0;
extern s32 D_80159008;

void func_800BF8BC(s32 arg0, s8 arg1) {
    s16 temp_a1;
    s16 temp_v0;
    s32 *temp_s3;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_s2;
    register s32 var_s0 __asm__("$22");
    s32 var_s1;

    temp_a1 = arg1 - D_801210D0;
    if ((temp_a1 >= 0) && (temp_lo = temp_a1 / (s32) D_801210D8, temp_v0 = arg0 - 2, ((temp_lo < D_801210CC) != 0)) && (temp_v0 >= 0) && (temp_lo_2 = temp_v0 / (s32) D_801210F0, ((temp_lo_2 < 3) != 0))) {
        var_s0 = 0;
        var_s1 = 0;
        temp_s3 = &D_801210D0 - 0xC;
        temp_s2 = D_801210C8 + temp_lo + (D_801210CC * temp_lo_2);
loop_5:
        if (func_80072A28(*temp_s3, var_s0) != 0) {
            var_s1 += 1;
            if ((var_s1 - 1) == temp_s2) {
                func_800A7050(0x801, var_s0);
                func_800F78C4(temp_s3 - 0x314);
                D_80159008 = 1;
                return;
            }
        }
        var_s0 += 1;
        if (var_s0 >= 0x5D) {

        } else {
            goto loop_5;
        }
    }
}

