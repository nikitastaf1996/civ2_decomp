#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_8007B6FC(s32);                             /* extern */
s32 func_8007B810(s32, s32);                        /* extern */
s32 func_800983DC(s32, s32);                        /* extern */
s32 func_800985A4(s32, s32);                        /* extern */
s32 func_80098684(s32, s32, s8);                    /* extern */
s32 func_80098848(s32, s32);                        /* extern */
s32 func_800CEC5C(s32);                             /* extern */
extern M2C_UNK D_8010BA20;
extern M2C_UNK D_8010D288;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_801176B4;
extern M2C_UNK D_8011A275;
extern M2C_UNK D_8011AC3C;
extern M2C_UNK D_8011AC6C;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern s32 D_80158500;
extern void *D_80158864;

void func_800147A4(void) {
    s32 sp10;
    s32 temp_s1;
    register s32 temp_s3 __asm__("$19");
    s32 temp_s4;
    s32 var_s0;
    register s32 var_s5 __asm__("$21");
    s32 var_v0_2;
    s32 var_v1;
    register s8 temp_s6 __asm__("$20");
    u8 *temp_s2;
    u8 temp_a0;
    register u8 var_v0 __asm__("$18");
    register M2C_UNK var_s6 __asm__("$22");
    register M2C_UNK var_s6 __asm__("$22");

    temp_s6 = M2C_FIELD(D_80158864, s8 *, 8);
    var_s5 = 0;
    sp10 = temp_s6 * 0xC;
loop_1:
    if (var_s5 < 0x19) {
        temp_s4 = func_800CEC5C(M2C_FIELD(D_80158864, s16 *, 0) + *(&D_8011AC3C + var_s5));
        temp_s3 = M2C_FIELD(D_80158864, s16 *, 2) + *(&D_8011AC6C + var_s5);
        temp_s2 = var_s5 + &D_8010BA20;
        *temp_s2 = 0;
        var_v1 = 0;
        if ((temp_s3 >= 0) && (temp_s3 < D_8011C30A) && (temp_s4 >= 0)) {
            var_v1 = temp_s4 < D_8011C308;
        }
        if ((var_v1 == 0) || (var_s5 >= 0x15)) {
            var_v0 = *temp_s2 | 1;
            goto block_27;
        }
        if (func_80098684(temp_s4, temp_s3, temp_s6) == 0) {
            var_v0 = *temp_s2 | 1;
            goto block_27;
        }
        if (!(((s32) M2C_FIELD(&D_8011A275, u8 *, 0) >> temp_s6) & 1) && (D_80158500 != 0) && (func_800985A4(temp_s4, temp_s3) & 0x80)) {
            M2C_FIELD(&D_8011A275, u16 *, 5) = (u16) (M2C_FIELD(&D_8011A275, u16 *, 5) + 1);
        }
        var_s0 = func_8007B810(temp_s4, temp_s3);
        if (var_s0 >= 0) {
            var_v0_2 = var_s0 * 2;
loop_17:
            temp_s1 = (((var_v0_2 + var_s0) * 4) + var_s0) * 2;
            if (*(&D_8010D6BB + temp_s1) != temp_s6) {
                if ((func_800983DC(temp_s4, temp_s3) == 0) && !(*((*(&D_8010D6BB + temp_s1) * 4) + (((((sp10 - temp_s6) * 0x10) - temp_s6) * 8) + &D_801176B4)) & 8)) {
                    if (*(&D_8010D288 + (*(&D_8010D6BA + temp_s1) * 0x14)) != 0) {
                        temp_a0 = *temp_s2;
                        *temp_s2 = temp_a0 | 4;
                        if (((s32) M2C_FIELD(&D_8011A275, u8 *, 0) >> *(&D_8010D6BB + temp_s1)) & 1) {
                            *temp_s2 = temp_a0 | 0x24;
                        }
                    } else {
                        var_s0 = func_8007B6FC(var_s0);
                        var_v0_2 = var_s0 * 2;
                        if (var_s0 < 0) {
                        } else {
                            goto loop_17;
                        }
                    }
                }
            }
        }
        if (func_80098848(temp_s4, temp_s3) >= 0) {
            var_v0 = *temp_s2 | 8;
block_27:
            *temp_s2 = var_v0;
        }
        var_s5 += 1;
        goto loop_1;
    }
}

