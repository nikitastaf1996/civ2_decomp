#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8002B570(M2C_UNK *, s32);              /* extern */
M2C_UNK func_8002B588(void *);                      /* extern */
M2C_UNK func_8002C32C(void *, void *, u8 *, s32, s32); /* extern */
M2C_UNK func_8002D94C(u8 *);                        /* extern */
extern M2C_UNK D_800173D8;
extern M2C_UNK D_80046F1C;
extern M2C_UNK D_80046F24;
extern M2C_UNK D_80046F26;
extern M2C_UNK D_80046F28;
extern M2C_UNK D_80046F2C;
extern M2C_UNK D_8004D1D0;
extern M2C_UNK D_800564A8;
extern M2C_UNK D_800564B0;
extern s32 D_8005654C;

s32 func_8002C444(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    register s32 sp18 __asm__("$22");
    s32 sp20;
    u8 sp28;
    s32 sp30;
    s32 sp38;
    s32 sp40;
    s32 sp48;
    u8 sp50;
    u8 *sp58;
    s32 temp_s0;
    s8 temp_s0_2;
    s32 temp_t1;
    s32 temp_v0;
    s32 var_a1;
    s32 var_a3;
    s32 var_fp;
    register s32 var_s1 __asm__("$17");
    register s32 var_s2 __asm__("$18");
    s32 var_s4;
    register s32 var_s5 __asm__("$20");
    register s32 var_s7 __asm__("$21");
    register s32 var_v0 __asm__("$19");
    s32 var_v0_2;
    s32 var_v0_3;
    u8 *var_a0;
    u8 *var_s3;
    u8 temp_v1;

    var_s2 = arg0;
    sp18 = arg1;
    var_s1 = arg2;
    sp20 = arg3;
    var_s5 = 0;
    var_s7 = 0;
    sp28 = 0;
    var_fp = 0;
    if (arg1 > 0) {
        var_v0_2 = var_s2 * 4;
loop_2:
        temp_v0 = (var_v0_2 + var_s2) * 4;
        var_s3 = *(&D_80046F2C + temp_v0);
        sp48 = 0x20;
        sp50 = 0;
        if (*(&D_80046F24 + temp_v0) >= 0x88) {
            sp48 = 0x16;
            sp50 = 0x16;
        }
        func_8002D94C(var_s3);
        if (*(&D_80046F26 + (var_s2 * 0x14)) < 0) {
            var_s4 = 1;
            if (sp28 == 0) {
                sp30 = *(&D_8004D1D0 + (D_8005654C * 4));
            } else {
                sp30 += 0x10;
            }
        } else {
            var_s4 = 1;
            if (*(&D_80046F26 + (var_s2 * 0x14)) != (sp30 + 0x10)) {
                var_s4 = 0;
                if (sp28 == 0) {
                    var_s4 = 1;
                } else {
                    var_s5 = 0;
                }
            }
            sp30 = (s32) *(&D_80046F26 + (var_s2 * 0x14));
        }
        sp38 = (s32) *(&D_80046F28 + (var_s2 * 0x14));
        var_a3 = 0;
        var_a0 = var_s3;
        if ((*var_s3 != 0) && (var_s7 == 0)) {
loop_16:
            temp_v1 = *var_a0;
            var_a1 = 0;
            if (temp_v1 != 0xD) {
                switch ((s32) temp_v1) {            /* irregular */
                default:
                    var_a3 += 1;
                    break;
                case 32:
                    sp58 = var_a0;
block_24:
                    sp40 = var_a3;
                    goto block_25;
                case 10:
                    var_a1 = 1;
                    sp58 = var_a0;
                    goto block_24;
                }
            } else {
                var_s7 = 1;
block_25:
                var_a3 += 1;
            }
            var_a0 += 1;
            if ((sp48 < var_a3) || (var_a1 != 0)) {
                temp_s0 = var_s1 * 0x14;
                func_8002C32C((var_s2 * 0x14) + &D_80046F1C, temp_s0 + &D_80046F1C, var_s3, sp40, sp50);
                if (var_s4 != 0) {
                    *(&D_80046F26 + temp_s0) = sp30 + var_s5;
                    *(&D_80046F28 + temp_s0) = sp38 + var_s5;
                }
                if (sp20 != 0) {
                    func_8002B570(&D_800564A8, var_s1);
                    func_8002B588((var_s1 * 0x14) + &D_80046F1C);
                }
                var_a0 = sp58 + 1;
                sp58 = var_a0;
                var_s3 = var_a0;
                var_a3 = 0;
                var_s1 += 1;
                var_fp += 1;
                var_s4 = 1;
                var_s5 += 0x10;
                if (var_s1 >= 0x440) {
                    var_s1 = 0x43F;
                    var_s7 = 1;
                }
            }
            if ((*var_a0 != 0) && (var_s7 == 0)) {
                goto loop_16;
            }
        }
        temp_s0_2 = var_s1 * 0x14;
        func_8002C32C((var_s2 * 0x14) + &D_80046F1C, temp_s0_2 + &D_80046F1C, var_s3, var_a3, sp50);
        if (var_s4 != 0) {
            *(&D_80046F26 + temp_s0_2) = sp30 + var_s5;
            *(&D_80046F28 + temp_s0_2) = sp38 + var_s5;
        }
        if (sp20 != 0) {
            func_8002B570(&D_800564B0, var_s1);
            func_8002B588((var_s1 * 0x14) + &D_80046F1C);
        }
        var_s1 += 1;
        var_s2 += 1;
        if (var_s1 >= 0x440) {
            var_s1 = 0x43F;
            var_s7 = 1;
        }
        temp_t1 = sp28 + 1;
        sp28 = temp_t1;
        var_fp += 1;
        if (temp_t1 < sp18) {
            var_v0_2 = var_s2 * 4;
            if (var_s7 == 0) {
                goto loop_2;
            }
        }
    }
    var_v0_3 = var_fp < 0xE;
    if (sp20 != 0) {
        func_8002B570(&D_800173D8, var_fp);
        var_v0_3 = var_fp < 0xE;
    }
    var_v0 = var_fp;
    if (var_v0_3 == 0) {
        var_v0 = 0xD;
    }
    return var_v0;
}

