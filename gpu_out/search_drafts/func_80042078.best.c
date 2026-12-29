#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern void *D_80158600;

void func_80042078(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5) {
    s32 temp_t1;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_2_c1;

    temp_t1 = M2C_FIELD(D_80158600, s32 *, 0x22C);
    var_v0 = *arg0 + *arg1;
loop_12:
    if ((var_v0 + *arg2) < 0xA) {
        if ((*arg1 >= temp_t1) || (*arg1 >= *arg3) || (var_v0_2 = *arg1 + 1, (*arg4 != 0))) {
            temp_v1 = *arg2;
            if ((temp_v1 < temp_t1) && (*arg5 == 0)) {
                *arg2 = temp_v1 + 1;
            } else {
                temp_v1_2 = *arg1;
                if (temp_v1_2 < temp_t1) {
                    var_v0_2 = temp_v1_2 + 1;
    var_v0_2_c1 = var_v0_2;
                    if (*arg4 == 0) {
                        goto block_9;
                    }
                }
                *arg0 += 1;
            }
        } else {
block_9:
            *arg1 = var_v0_2_c1;
        }
        var_v0 = *arg0 + *arg1;
        goto loop_12;
    }
    var_v0_3 = *arg0 + *arg1;
loop_22:
    if ((var_v0_3 + *arg2) >= 0xB) {
        if ((*arg1 != 0) && (*arg4 == 0)) {
            *arg1 -= 1;
        } else {
            temp_v1_3 = *arg2;
            if ((temp_v1_3 != 0) && (*arg5 == 0)) {
                (u8)(*arg2) = temp_v1_3 - 1;
            } else {
                *arg0 -= 1;
            }
        }
        var_v0_3 = *arg0 + *arg1;
        goto loop_22;
    }
}

