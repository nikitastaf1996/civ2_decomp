#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
M2C_UNK func_800AED30(void *, s32, M2C_UNK, s32, s32, s32); /* extern */
s32 func_800C68A8(s32, M2C_UNK, s32, s32 *, s32);   /* extern */
M2C_UNK func_800C6994(void *, M2C_UNK *, s32, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_800CEA98(s32);                             /* extern */
s32 func_800DEF04(s8, M2C_UNK);                     /* extern */
M2C_UNK func_800E0070(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_800E01AC(s32, s32, s32, s32, s32);         /* extern */
M2C_UNK func_800FB340(s16, M2C_UNK);                /* extern */
extern M2C_UNK D_8010D288;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_801176A7;
extern s16 D_8011A280;
extern s32 D_8011A66C;
extern M2C_UNK D_80130C64;
extern s32 D_80158534;
extern s32 D_80158860;
extern void *D_80158864;
extern s32 D_80159284;

void func_800D5654(void *arg0, s32 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp28;
    s32 temp_a0;
    s32 temp_s0_2;
    register s32 temp_s7 __asm__("$23");
    s32 temp_v0;
    s32 var_a0;
    s32 var_a1;
    s32 var_lo;
    s32 var_s0;
    s32 var_s1;
    s32 var_s4;
    s8 temp_s0;
    u8 temp_v1;
    register M2C_UNK var_s5 __asm__("$21");
    register M2C_UNK var_s3 __asm__("$19");
    var_s5 = arg0;
    var_s3 = arg1;

    var_s4 = 0;
    temp_s0 = M2C_FIELD(D_80158864, s8 *, 8);
    temp_v1 = *(&D_801176A7 + (temp_s0 * 0x578));
    temp_s7 = M2C_FIELD(var_s5, s32 *, 0xEE8);
    if (temp_v1 == 4) {
        func_800E0070(0x29, 0xA, 1, 0);
        *var_s3 = func_800E01AC(D_80159284, func_800CEA98(D_8011A66C), *var_s3, (arg2 + (arg3 >> 1)) - 6, 0);
        return;
    }
    var_s1 = 0;
    if ((s32) temp_v1 < 5) {
        var_s0 = 0;
loop_4:
        if (var_s0 < D_8011A280) {
            temp_a0 = var_s0 * 0x1A;
            if ((*(&D_8010D6B4 + temp_a0) == M2C_FIELD(D_80158864, s16 *, 0)) && (*(&D_8010D6B6 + temp_a0) == M2C_FIELD(D_80158864, s16 *, 2)) && (*(&D_8010D288 + (*(&D_8010D6BA + temp_a0) * 0x14)) != 0)) {
                var_s1 += 1;
                if (var_s1 < 4) {
                    temp_v0 = *var_s3 - 0x20;
                    *var_s3 = temp_v0;
                    if (var_s4 != 0) {
                        *var_s3 = temp_v0 - 2;
                    } else {
                        var_s4 = 1;
                    }
                    func_800AED30(var_s5, var_s0, 4, *var_s3, (arg2 + (arg3 >> 1)) - (0x18 >> 1), temp_s7);
                    goto block_13;
                }
            } else {
block_13:
                var_s0 += 1;
                goto loop_4;
            }
        }
    } else {
        var_a1 = 0;
        if (func_800DEF04(temp_s0, 0x15) == 0) {
            var_a1 = 0;
            if (func_80089B20(D_80158860, 0x21) == 0) {
                var_a1 = 1;
            }
        }
        if (*(&D_801176A7 + (temp_s0 * 0x578)) == 6) {
            var_a1 += 1;
        }
        if (var_a1 != 0) {
            var_a0 = D_80158534;
            if (var_a0 != 0) {
                var_lo = var_a0 * var_a1;
                if (*(&D_801176A7 + (temp_s0 * 0x578)) == 5) {
                    var_a0 -= 1;
                    goto block_23;
                }
            } else {
block_23:
                var_lo = var_a0 * var_a1;
            }
            sp28 = var_lo;
            if (var_lo != 0) {
                temp_s0_2 = ((sp28 - 1) * func_800C68A8(var_lo, 5, arg4 - 2, &sp28, 0)) + 4;
                *var_s3 -= temp_s0_2;
                func_800FB340((s16) (M2C_FIELD(var_s5, s32 *, 0xEE4) * 4), 8);
                func_800C6994(var_s5, &D_80130C64, *var_s3, (arg2 + (arg3 >> 1)) - 2, sp28, sp28, 5, temp_s0_2, 0);
                func_800FB340(1, 1);
            }
        }
    }
}

