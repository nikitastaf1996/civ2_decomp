#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80085CFC(s32, s32);                        /* extern */
M2C_UNK func_80085DC8(s32, s32);                    /* extern */
void *func_800982F4(s32, s32, s32);                 /* extern */
s16 func_800FA798();                                /* extern */
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;

void func_80085F34(s32 arg0, s32 arg1) {
    s16 temp_a0;
    s16 temp_ret;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v0_5;
    s16 var_v0;
    s16 var_v0_2;
    s16 var_v0_3;
    s16 var_v0_4;
    s16 var_v0_5;
    s32 temp_v0_6;
    s32 var_s0;
    s32 var_s1;
    s32 var_s3;
    s32 var_v1;
    s32 var_s3_c1;

    var_s1 = arg0;
    var_s0 = arg1;
    temp_ret = func_800FA798();
    temp_a0 = temp_ret % 48;
    var_s3 = temp_a0 + 1;
    if (M2C_FIELD(func_800982F4(var_s1, var_s0, temp_ret / 6), u8 *, 1) != 0) {
        var_s3 = ((s32) (temp_a0 << 0x10) >> 0x11) + 1;
    var_s3_c1 = var_s3;
    }
loop_3:
    var_s3_c1 -= 1;
    var_v1 = 0;
    if (var_s3_c1 != -1) {
        var_v1 = func_80085CFC(var_s1, var_s0) != 0;
    }
    if (var_v1 != 0) {
        func_80085DC8(var_s1, var_s0);
        temp_v0 = func_800FA798();
        var_v0 = temp_v0;
        if (temp_v0 < 0) {
            var_v0 = temp_v0 + 3;
        }
        if (((s16) (temp_v0 - ((var_v0 >> 2) * 4)) + 1) == 1) {
            func_80085DC8(var_s1 + 2, var_s0);
        }
        temp_v0_2 = func_800FA798();
        var_v0_2 = temp_v0_2;
        if (temp_v0_2 < 0) {
            var_v0_2 = temp_v0_2 + 3;
        }
        if (((s16) (temp_v0_2 - ((var_v0_2 >> 2) * 4)) + 1) == 1) {
            func_80085DC8(var_s1 - 2, var_s0);
        }
        temp_v0_3 = func_800FA798();
        var_v0_3 = temp_v0_3;
        if (temp_v0_3 < 0) {
            var_v0_3 = temp_v0_3 + 3;
        }
        if (((s16) (temp_v0_3 - ((var_v0_3 >> 2) * 4)) + 1) == 1) {
            func_80085DC8(var_s1, var_s0 + 2);
        }
        temp_v0_4 = func_800FA798();
        var_v0_4 = temp_v0_4;
        if (temp_v0_4 < 0) {
            var_v0_4 = temp_v0_4 + 3;
        }
        if (((s16) (temp_v0_4 - ((var_v0_4 >> 2) * 4)) + 1) == 1) {
            func_80085DC8(var_s1, var_s0 - 2);
        }
        temp_v0_5 = func_800FA798();
        var_v0_5 = temp_v0_5;
        if (temp_v0_5 < 0) {
            var_v0_5 = temp_v0_5 + 3;
        }
        temp_v0_6 = ((s32) ((temp_v0_5 - ((var_v0_5 >> 2) * 4)) << 0x10) >> 0xF) + 1;
        var_s1 += *(&D_8011AC24 + temp_v0_6);
        var_s0 += (s8)(*(&D_8011AC30 + temp_v0_6));
        goto loop_3;
    }
}

