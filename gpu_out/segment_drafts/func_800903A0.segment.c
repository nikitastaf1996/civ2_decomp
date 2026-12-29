#include "common.h"
#include "m2c_macros.h"
void *memcpy();
u8 *func_800982F4(s16, s16, s32, s16);              /* extern */
s16 func_800CEC5C(s32);                             /* extern */
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED4;
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern s16 D_8011C308;
extern s16 D_8011C30A;

void func_800903A0(void *arg0) {
    s16 temp_a3;
    u32 temp_s3;
    s16 temp_v0;
    register s16 temp_v1_2 __asm__("$16");
    s16 var_s2;
    s32 temp_v1;
    s32 var_a2;
    s32 var_v0;
    u16 temp_s4;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x306C) * 0x58;
    temp_s4 = *(&D_80113ED2 + temp_v1);
    if (*(&D_80113ED4 + temp_v1) & 0x80) {
        M2C_FIELD(arg0, s32 *, 0x2F0C) = 0x3C;
        M2C_FIELD(arg0, s32 *, 0x2F08) = 0;
        M2C_FIELD(arg0, s32 *, 0x2F10) = 0x18;
        var_v0 = 0x1B;
    } else {
        var_s2 = 0;
        temp_s3 = (s16) *(&D_80113ED0 + temp_v1);
loop_4:
        if (var_s2 < 9) {
            temp_v0 = func_800CEC5C(temp_s3 + *(&D_8011AC24 + var_s2));
            temp_v1_2 = temp_s4 + (s8) *(&D_8011AC30 + var_s2);
            temp_a3 = temp_v0;
            var_a2 = 0;
            if ((temp_v1_2 >= 0) && (temp_v1_2 < D_8011C30A) && (temp_a3 >= 0)) {
                var_a2 = temp_a3 < D_8011C308;
            }
            if ((var_a2 == 0) || !(*func_800982F4(temp_v0, temp_v1_2, var_a2, temp_a3) & 0x80)) {
                var_s2 += 1;
                goto loop_4;
            }
            M2C_FIELD(arg0, s32 *, 0x2F0C) = 0x39;
            M2C_FIELD(arg0, s32 *, 0x2F08) = 1;
            M2C_FIELD(arg0, s32 *, 0x2F10) = 0x18;
            var_v0 = 0x1B;
        } else {
            M2C_FIELD(arg0, s32 *, 0x2F0C) = 0x3C;
            M2C_FIELD(arg0, s32 *, 0x2F08) = 2;
            M2C_FIELD(arg0, s32 *, 0x2F10) = 0x18;
            var_v0 = 0x1F;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x2F14) = var_v0;
}

