#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80084F10(void *, s32, s32, s32, s32, s32); /* extern */
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
M2C_UNK func_800AED30(void *, s32, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800CB020(void *, M2C_UNK, s16);        /* extern */
s32 func_800DEF04(s8, M2C_UNK);                     /* extern */
extern M2C_UNK D_8010D6B8;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6C4;
extern M2C_UNK D_801176A7;
extern s16 D_8011A280;
extern s32 D_80158860;
extern void *D_80158864;

void func_800D333C(void *arg0) {
    s32 sp20;
    s32 sp28;
    s32 sp30;
    register s16 temp_a2 __asm__("$18");
    s16 var_s4;
    s16 var_s6;
    s32 temp_v0;
    s16 temp_v1;
    register s32 var_s0 __asm__("$16");
    register s32 var_s0_2 __asm__("$21");
    s8 var_s2;
    register s32 var_s3 __asm__("$22");
    s32 var_s5;
    s32 var_s7;
    s32 var_v1;
    s8 temp_fp;
    register M2C_UNK var_s1 __asm__("$17");
    var_s1 = arg0;

    sp20 = (s32) M2C_FIELD(var_s1, s16 *, 0xF14);
    temp_a2 = M2C_FIELD(var_s1, s16 *, 0xF16);
    sp28 = -3;
    if (M2C_FIELD(var_s1, s32 *, 0xEE4) == 1) {
        sp28 = -6;
    }
    if (M2C_FIELD(var_s1, s32 *, 0xEE4) == 3) {
        sp28 = 0;
    }
    if (D_8011A280 > 0) {
        var_s0 = 1;
        do {
            var_s0 += 1;
        } while (var_s0 < D_8011A280);
    }
    var_s2 = sp20;
    var_s4 = temp_a2;
    var_s6 = 0;
    var_s3 = 0;
    temp_fp = M2C_FIELD(D_80158864, s8 *, 8);
    sp30 = (s32) *(&D_801176A7 + (temp_fp * 0x578));
    var_s7 = 0;
    func_800CB020(var_s1 + 0x228, 6, temp_a2);
    var_s5 = 0;
    var_s0_2 = 0;
loop_8:
    if (var_s0_2 < D_8011A280) {
        if (*(&D_8010D6C4 + (var_s0_2 * 0x1A)) == D_80158860) {
            var_s5 += 1;
            temp_v0 = (s32) (var_s5 - 1) >> 2;
            temp_v1 = M2C_FIELD(var_s1, s32 *, 0xF88);
            if (((temp_v0 < temp_v1) | ((temp_v1 + 3) < temp_v0)) == 0) {
                func_800AED30(var_s1, var_s0_2, 4, var_s2, (s32) var_s4, sp28);
                if (M2C_FIELD(var_s1, s32 *, 0xF80) == 0) {
                    if ((M2C_FIELD(var_s1, s16 *, 0xFBA) == var_s6) & (M2C_FIELD(var_s1, s16 *, 0xFB8) == var_s3)) {
                        func_80084F10(var_s1, var_s2, (s32) var_s4, var_s2 + 0x20, var_s4 + 0x18, 0);
                    }
                }
                if ((*(&D_8010D6B8 + (var_s0_2 * 0x1A)) & 0x400) && (sp30 >= 5)) {
                    var_v1 = 0;
                    if (func_800DEF04(temp_fp, 0x15) == 0) {
                        var_v1 = 0;
                        if (func_80089B20(D_80158860, 0x21) == 0) {
                            var_v1 = 1;
                        }
                    }
                    if (sp30 == 6) {
                    } else if ((var_v1 != 0) && (var_s7 == 0)) {
                    }
                    var_s7 += 1;
                }
                var_s3 += 1;
                var_s2 += 0x20;
                if (var_s3 >= 4) {
                    var_s3 = 0;
                    var_s2 = sp20;
                    var_s6 += 1;
                    var_s4 += 0x20;
                }
            }
        }
        var_s0_2 += 1;
        goto loop_8;
    }
    M2C_FIELD(var_s1, s32 *, 0xFB4) = var_s5;
    if (M2C_FIELD(var_s1, s32 *, 0xF80) == 0) {
        if (var_s5 == 0) {
            M2C_FIELD(var_s1, s32 *, 0xF80) = 1;
            return;
        }
        if (var_s6 < M2C_FIELD(var_s1, s16 *, 0xFBA)) {
            M2C_FIELD(var_s1, s16 *, 0xFBA) = var_s6;
        }
        if ((M2C_FIELD(var_s1, s16 *, 0xFBA) == var_s6) & (M2C_FIELD(var_s1, s16 *, 0xFB8) >= var_s3)) {
            if (var_s3 == 0) {
                M2C_FIELD(var_s1, s16 *, 0xFB8) = 3;
                M2C_FIELD(var_s1, s16 *, 0xFBA) = (s16) ((u16) M2C_FIELD(var_s1, s16 *, 0xFBA) - 1);
                return;
            }
            M2C_FIELD(var_s1, s16 *, 0xFB8) = (s16) (var_s3 - 1);
        }
    }
}

