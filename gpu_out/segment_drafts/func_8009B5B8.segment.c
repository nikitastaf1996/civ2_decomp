#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8009B084(void *, s32, s32, s32);       /* extern */
s32 func_8009B1E4(void *, s32, s32);                /* extern */
M2C_UNK func_8009B240(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8009B488(M2C_UNK *);                   /* extern */
M2C_UNK func_8009BF0C(void *, s32, s32, s32);       /* extern */
s32 func_800CEC5C(s32);                             /* extern */
M2C_UNK func_80101CCC(s32, M2C_UNK *);              /* extern */
M2C_UNK func_80101DE4(M2C_UNK);                     /* extern */
extern s16 D_801592E4;

void func_8009B5B8(void *arg0, s32 arg1, s32 arg2, u8 arg3, s16 arg4) {
    M2C_UNK sp18;
    s32 sp20;
    register s32 sp28 __asm__("$22");
    register s32 var_s1 __asm__("$17");
    register s32 temp_fp __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    s32 temp_s2_2;
    register s32 temp_s6 __asm__("$22");
    register s32 temp_v0 __asm__("$17");
    s32 temp_v0_2;
    u8 var_a0;
    register s32 var_s0 __asm__("$16");
    s32 var_s0_2;
    register s32 var_s3 __asm__("$19");
    register s32 var_s3_2 __asm__("$22");
    s32 var_s4;
    register M2C_UNK var_s5 __asm__("$21");
    register M2C_UNK var_s2 __asm__("$18");
    var_s5 = arg0;
    var_s2 = arg3;

    func_8009B488(&sp18);
    func_80101DE4(1);
    func_80101CCC(M2C_FIELD(var_s5, s32 *, 0x1C), &sp18);
    sp20 = (s32) D_801592E4;
    D_801592E4 = 0x80;
    temp_s2 = (s32)((var_s2 + 1) * 2);
    var_s3 = -temp_s2;
    if (temp_s2 >= var_s3) {
        sp28 = (s32)(temp_s2 - 1);
        do {
            if (var_s3 <= 0) {
                var_s4 = sp28 - ~var_s3;
            } else {
                var_s4 = temp_s2 - (var_s3 & 1);
            }
            var_s0 = -var_s4;
            temp_s6 = arg2 + var_s3;
            if (var_s4 >= var_s0) {
                do {
                    if (var_s0 > 0) {
                        if (var_s0 != temp_s2) {
                            goto block_10;
                        }
                    } else if ((~var_s0 + 1) != temp_s2) {
block_10:
                        temp_v0 = func_800CEC5C(arg1 + var_s0);
                        if (func_8009B1E4(var_s5, temp_v0, temp_s6) != 0) {
                            func_8009B084(var_s5, temp_v0, temp_s6, arg4);
                        }
                    }
                    var_s0 += 2;
                } while (var_s4 >= var_s0);
            }
            var_s3 += 1;
        } while (temp_s2 >= var_s3);
    }
    var_s3_2 = 0;
loop_15:
    if (var_s3_2 < (M2C_FIELD(var_s5, s16 *, 0x23E) + M2C_FIELD(var_s5, s16 *, 0x242) + 1)) {
        temp_fp = (u16)(M2C_FIELD(var_s5, s16 *, 0x236) + var_s3_2);
        temp_v0_2 = var_s3_2 & 1;
        temp_s2_2 = M2C_FIELD(var_s5, s16 *, 0x234) + temp_v0_2;
        if (temp_v0_2 != 0) {
            var_s1 = (u32)(M2C_FIELD(var_s5, s16 *, 0x23C));
        } else {
            var_s1 = M2C_FIELD(var_s5, s16 *, 0x240);
        }
        var_s0_2 = 0;
        if (var_s1 > 0) {
            var_a0 = 0 * 2;
            do {
                func_8009BF0C(var_s5, func_800CEC5C(temp_s2_2 + var_a0), temp_fp, arg4);
                var_s0_2 += 1;
                var_a0 = var_s0_2 * 2;
            } while (var_s0_2 < var_s1);
        }
        var_s3_2 = var_s3_2 + 1;
        goto loop_15;
    }
    func_8009B240(var_s5, 0, 0, -1);
    func_80101DE4(1);
    func_80101CCC(M2C_FIELD(var_s5, s32 *, 0x1C), NULL);
    D_801592E4 = (s16) (u16) sp20;
}

