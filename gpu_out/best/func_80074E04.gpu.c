#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80072A28(s32, s8);                         /* extern */
extern M2C_UNK D_8010D284;
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D286;
extern M2C_UNK D_8010D288;
extern M2C_UNK D_8010D289;
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D28F;
extern s8 D_8010D315;
extern M2C_UNK D_8010D404;
extern M2C_UNK D_80113ED4;
extern M2C_UNK D_801176A7;
extern u8 D_8011A275;
extern s16 D_8011A370;
extern u8 D_8011A5C8;

s32 func_80074E04(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s8 temp_s0;
    s32 temp_s2;
    s32 temp_v1;
    register s32 var_s1 __asm__("$24");
    s32 var_s5;
    register u16 var_v0 __asm__("$16");
    register s32 var_v0_2 __asm__("$19");
    s32 var_v0_3;
    u8 var_v0_4;
    s32 var_v0_5;
    s16 temp_a0_4;
    register u32 temp_a1 __asm__("$17");
    s8 temp_a1_2;
    s8 temp_a1_3;
    s8 temp_a2;
    s8 temp_v1_2;

    temp_a1 = *(&D_8010D28F + (arg2 * 0x14));
    var_s5 = 0;
    if ((temp_a1 >= -1) && ((var_v0_2 = arg2 * 4, (temp_a1 < 0)) || (var_v0_2 = arg2 * 4, (func_80072A28(arg0, temp_a1) != 0)))) {
        temp_a1_2 = *(&D_8010D284 + ((var_v0_2 + arg2) * 4));
        var_v0_3 = arg2 * 4;
        if (temp_a1_2 >= 0) {
            var_v0 = 0;
            if (func_80072A28(arg0, temp_a1_2) == 0) {
                var_v0_3 = arg2 * 4;
                goto block_6;
            }
        } else {
block_6:
            temp_a0 = (var_v0_3 + arg2) * 4;
            var_v0_4 = arg2 * 4;
            if (*(&D_8010D28E + temp_a0) == 1) {
                if ((*(&D_8010D289 + temp_a0) >= D_8010D315) || (var_v0 = 0, (func_80072A28(arg0, 0x23) == 0))) {
                    var_v0_4 = arg2 * 4;
                    goto block_10;
                }
            } else {
block_10:
                temp_a0_2 = (var_v0_4 + arg2) * 4;
                var_v0_5 = arg2 * 4;
                if ((*(&D_8010D28E + temp_a0_2) == 0) && (var_v0_5 = arg2 * 4, (*(&D_8010D286 + temp_a0_2) == (D_8011A5C8 * 2))) && (var_v0_5 = arg2 * 4, ((M2C_FIELD(&D_8010D404, s8 *, 0) < *(&D_8010D288 + temp_a0_2)) == 0)) && (var_v0_5 = arg2 * 4, ((*(&D_8010D289 + temp_a0_2) < M2C_FIELD(&D_8010D404, s8 *, 1)) != 0))) {
                    var_v0 = 0;
                    if (func_80072A28(arg0, M2C_FIELD(&D_8010D404, s8 *, 7)) == 0) {
                        var_v0_5 = arg2 * 4;
                        goto block_16;
                    }
                } else {
block_16:
                    if (*(&D_8010D288 + ((var_v0_5 + arg2) * 4)) >= 0x63) {
                        if (D_8011A370 != -1) {
                            var_v0 = 0;
                            if (func_80072A28(arg0, 0x3A) != 0) {
                                goto block_19;
                            }
                        } else {
                            goto block_40;
                        }
                    } else {
block_19:
                        if ((arg1 >= 0) && (*(&D_8010D285 + (arg2 * 0x14)) == 2)) {
                            temp_v1 = *(&D_80113ED4 + (arg1 * 0x58));
                            if (temp_v1 & 0x200000) {
                                var_v0 = 0;
                                if (temp_v1 & 0x80) {
                                    goto block_23;
                                }
                            } else {
                                goto block_40;
                            }
                        } else {
block_23:
                            if (!(((s32) D_8011A275 >> arg0) & 1) && (temp_a0_3 = arg2 * 0x14, (((s32) D_8011A5C8 < *(&D_8010D286 + temp_a0_3)) != 0)) && (*(&D_8010D285 + temp_a0_3) == 0)) {
                                var_s1 = 0;
                                temp_s2 = arg2 * 0x14;
loop_27:
                                if ((var_s1 != arg2) && (temp_s0 = var_s1 * 0x14, (*(&D_8010D28E + temp_s0) == *(&D_8010D28E + temp_s2))) && (*(&D_8010D285 + temp_s0) == *(&D_8010D285 + temp_s2)) && ((s32) D_8011A5C8 < *(&D_8010D286 + temp_s0)) && (func_80072A28(arg0, *(&D_8010D28F + temp_s0)) != 0) && (temp_a2 = *(&D_8010D288 + temp_s0), temp_a1_3 = *(&D_8010D288 + temp_s2), ((temp_a2 < temp_a1_3) == 0)) && (temp_a0_4 = *(&D_8010D289 + temp_s0), temp_v1_2 = *(&D_8010D289 + temp_s2), ((temp_a0_4 < temp_v1_2) == 0))) {
                                    if (temp_a2 == temp_a1_3) {
                                        var_v0 = 0;
                                        if (temp_a0_4 == temp_v1_2) {
                                            goto block_36;
                                        }
                                    } else {
                                        goto block_40;
                                    }
                                } else {
block_36:
                                    var_s1 += 1;
                                    if (var_s1 >= 0x36) {
                                        goto block_37;
                                    }
                                    goto loop_27;
                                }
                            } else {
block_37:
                                if ((arg2 != 8) || (var_v0 = 0, (*(&D_801176A7 + (arg0 * 0x578)) == 4))) {
                                    var_s5 = 1;
                                    goto block_40;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
block_40:
        var_v0 = var_s5;
    }
    return var_v0;
}

