#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8008514C(void *, M2C_UNK);             /* extern */
M2C_UNK func_8009B084(void *, s32, s32, M2C_UNK);   /* extern */
M2C_UNK func_8009B240(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8009BF0C(void *, s32, s32, M2C_UNK);   /* extern */
s32 func_800CEC5C(s32);                             /* extern */

void func_8009B7E8(void *arg0, M2C_UNK arg1) {
    register s16 var_s1 __asm__("$17");
    register s16 var_s1_2 __asm__("$20");
    s32 temp_s4;
    register s32 temp_s4_2 __asm__("$16");
    s32 temp_s5;
    register s32 temp_s5_2 __asm__("$16");
    u32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;
    register s32 var_a0_2 __asm__("$18");
    s32 var_s0;
    s32 var_s0_2;
    s32 temp_s4_2_c1;
    register s32 var_s3 __asm__("$19");
    register s32 var_s3_2 __asm__("$19");
    register M2C_UNK var_s2 __asm__("$18");
    register M2C_UNK var_s6 __asm__("$22");
    var_s2 = (s32)(arg0);
    var_s6 = arg1;

    if (M2C_FIELD(var_s2, s32 *, 0x258) != 0) {
        func_8008514C(var_s2, 0xA);
    }
    var_s3 = 0;
    if ((M2C_FIELD(var_s2, s16 *, 0x23E) + M2C_FIELD(var_s2, s16 *, 0x242) + 1) > 0) {
        do {
            temp_s5 = M2C_FIELD(var_s2, s16 *, 0x236) + var_s3;
            temp_v0 = var_s3 & 1;
            temp_s4 = M2C_FIELD(var_s2, s16 *, 0x234) + temp_v0;
            if (temp_v0 != 0) {
                var_s1 = (u8)(M2C_FIELD(var_s2, s16 *, 0x23C));
            } else {
                var_s1 = M2C_FIELD(var_s2, s16 *, 0x240);
            }
            var_s0 = 0;
            if (var_s1 > 0) {
                var_a0 = 0 * 2;
                do {
                    func_8009B084(var_s2, func_800CEC5C(temp_s4 + var_a0), temp_s5, var_s6);
                    var_s0 += 1;
                    var_a0 = var_s0 * 2;
                } while (var_s0 < var_s1);
            }
            var_s3 += 1;
        } while (var_s3 < (M2C_FIELD(var_s2, s16 *, 0x23E) + M2C_FIELD(var_s2, s16 *, 0x242) + 1));
    }
    var_s3_2 = 0;
    if ((M2C_FIELD(var_s2, s16 *, 0x23E) + M2C_FIELD(var_s2, s16 *, 0x242) + 1) > 0) {
        do {
            temp_s5_2 = M2C_FIELD(var_s2, s16 *, 0x236) + var_s3_2;
            temp_v0_2 = (s32)(var_s3_2 & 1);
            temp_s4_2 = M2C_FIELD(var_s2, s16 *, 0x234) + temp_v0_2;
    temp_s4_2_c1 = temp_s4_2;
            if (temp_v0_2 != 0) {
                var_s1_2 = M2C_FIELD(var_s2, s16 *, 0x23C);
            } else {
                var_s1_2 = M2C_FIELD(var_s2, s16 *, 0x240);
            }
            var_s0_2 = 0;
            if (var_s1_2 > 0) {
                var_a0_2 = 0 * 2;
                do {
                    func_8009BF0C(var_s2, func_800CEC5C(temp_s4_2_c1 + var_a0_2), temp_s5_2, var_s6);
                    var_s0_2 += 1;
                    var_a0_2 = var_s0_2 * 2;
                } while (var_s0_2 < var_s1_2);
            }
            var_s3_2 += 1;
        } while (var_s3_2 < (M2C_FIELD(var_s2, s16 *, 0x23E) + M2C_FIELD(var_s2, s16 *, 0x242) + 1));
    }
    func_8009B240(var_s2, 0, 0, -1);
}

