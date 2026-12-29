#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern M2C_UNK D_80116AD4;
extern M2C_UNK D_80116ADA;
extern M2C_UNK D_80116ADC;
extern M2C_UNK D_80116ADE;
extern M2C_UNK D_80116AE0;
extern M2C_UNK D_80116AE4;

void func_80070CD4(void) {
    s16 *temp_a1;
    s16 temp_v0;
    s16 temp_v0_2;
    register u32 temp_v0_3 __asm__("$19");
    s16 var_a0;
    register u32 var_v1_2 __asm__("$24");
    u8 var_v1_3;
    register s32 temp_a0 __asm__("$20");
    s32 temp_v1;
    s32 var_a0_2;
    s32 var_a2;
    s32 var_a3;
    s32 var_v1;

    var_a3 = 0;
    var_v1 = 0 * 2;
    do {
        temp_v1 = (var_v1 + var_a3) * 0x10;
        *(&D_80116ADA + temp_v1) = *((*(&D_80116AD4 + temp_v1) * 2) + (temp_v1 + &D_80116AE0));
        temp_v0 = *(&D_80116ADC + temp_v1);
        var_a0 = temp_v0;
        if (temp_v0 <= 0) {
            var_a0 = ~var_a0 + 1;
        }
        *(&D_80116ADC + temp_v1) = var_a0;
        temp_a0 = var_a3 * 0x30;
        temp_v0_2 = *(&D_80116ADE + temp_a0);
        var_v1_2 = temp_v0_2;
        if (temp_v0_2 <= 0) {
            var_v1_2 = ~var_v1_2 + 1;
        }
        *(&D_80116ADE + temp_a0) = var_v1_2;
        var_a2 = 0;
loop_6:
        var_a0_2 = 0;
loop_7:
        temp_a1 = (var_a0_2 * 2) + ((var_a2 * 4) + ((var_a3 * 0x30) + &D_80116AE4));
        temp_v0_3 = *temp_a1;
        var_v1_3 = temp_v0_3;
        if (temp_v0_3 <= 0) {
            var_v1_3 = ~var_v1_3 + 1;
        }
        var_a0_2 += 1;
        *temp_a1 = var_v1_3;
        if (var_a0_2 < 2) {
            goto loop_7;
        }
        var_a2 += 1;
        if (var_a2 < 7) {
            goto loop_6;
        }
        var_a3 += 1;
        var_v1 = var_a3 * 2;
    } while (var_a3 < 0x15);
}

