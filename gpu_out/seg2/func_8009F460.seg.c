#include "common.h"
#include "m2c_macros.h"
void *memcpy();
u32 func_8009F2C8(void *, s16, s16, s16, s32);
s32 func_800F78D4();
extern M2C_UNK D_8011A254;
extern s32 D_8011ACBC;
extern s32 D_80158500;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;

void func_8009F460(s16 arg0, s16 arg1) {
    u32 var_s0;
    s32 temp_v0;
    u32 temp_v0_3;
    void *var_s1;
    register void *temp_a0 __asm__("$4");

    temp_v0 = func_800F78D4();
    var_s1 = temp_v0 - 0x2C;
    if (temp_v0 == 0) {
        var_s1 = NULL;
    }
    if ((D_80158500 == 0) && (M2C_FIELD(var_s1, s16 *, 0x264) != 0x1FE)) {
        temp_a0 = &D_8011A254;
        __asm__ volatile("" : "=r"(temp_a0) : "0"(temp_a0));
        var_s0 = 0x201;
        if ((M2C_FIELD(temp_a0, s32 *, 0) & 0x80) && (D_8011ACBC == 1) && (M2C_FIELD(temp_a0, s16 *, 0x14) >= 0)) {
            temp_v0_3 = func_8009F2C8(var_s1, arg0, arg1, *(s16 *) ((u8 *) &D_8010D6B4 + M2C_FIELD(temp_a0, s16 *, 0x14) * 0x1A), (s32) *(s16 *) ((u8 *) &D_8010D6B6 + M2C_FIELD(temp_a0, s16 *, 0x14) * 0x1A));
            if (temp_v0_3 < 8U) {
                var_s0 = ((temp_v0_3 + 1) & 7) + 0x1F4;
            }
        }
        if (var_s0 != M2C_FIELD(var_s1, s16 *, 0x264)) {
            M2C_FIELD(var_s1, s16 *, 0x264) = var_s0;
        }
    }
}
