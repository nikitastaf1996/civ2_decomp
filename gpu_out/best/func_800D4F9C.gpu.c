#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80085170(s32, s32, s32, s32, s32, s32); /* extern */
s32 func_800983DC(s32, s32);                        /* extern */
s32 func_80098684(s32, s32, s32);                   /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_800CEBD4(s32, M2C_UNK, s32);               /* extern */
s32 func_800CEC5C(s32);                             /* extern */
M2C_UNK func_800E0070(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800E0118(s32, M2C_UNK *, s16, s32, s32); /* extern */
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6C4;
extern M2C_UNK D_8011769E;
extern u16 D_8011A250;
extern u8 D_8011A271;
extern s16 D_8011A280;
extern M2C_UNK D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_80121340;
extern s32 D_801587F8;
extern s32 D_80158860;
extern void *D_80158864;
extern s32 D_80159284;

void func_800D4F9C(void *arg0) {
    s8 sp18;
    register s32 sp20 __asm__("$22");
    s32 temp_a2;
    register s32 temp_fp __asm__("$18");
    s32 temp_s0;
    register s32 temp_s0_2 __asm__("$16");
    s32 temp_s1;
    s32 temp_s2;
    u16 temp_s3;
    register s32 temp_v0 __asm__("$20");
    register s8 var_s1 __asm__("$17");
    register u16 var_s3 __asm__("$21");
    s32 var_s6;
    s32 var_s7;
    s32 var_v1;
    s32 var_v1_2;
    register M2C_UNK var_s2 __asm__("$18");

    sp20 = (s32) M2C_FIELD(D_80158864, s8 *, 8);
    func_800C6B2C(&D_80121340);
    func_800C6DCC(&D_80121340, 0x1C4);
    func_800E0070(0x7C, 0x12, 1, 1);
    temp_a2 = M2C_FIELD(arg0, s16 *, 0xF44);
    func_800E0118(D_80159284, &D_80121340, temp_a2, M2C_FIELD(arg0, s16 *, 0xF46) + 1, (s32) (s16) (M2C_FIELD(arg0, s16 *, 0xF48) - temp_a2));
    temp_s1 = (s16) (M2C_FIELD(arg0, s16 *, 0xF28) - M2C_FIELD(arg0, s16 *, 0xF24)) - 4;
    temp_s0 = (s16) (M2C_FIELD(arg0, s16 *, 0xF2A) - M2C_FIELD(arg0, s16 *, 0xF26)) - 4;
    temp_v0 = func_800CEBD4(temp_s1 / (s16) M2C_FIELD(&D_8011C308, s16 *, 0), 1, temp_s0 / (s16) M2C_FIELD(&D_8011C308, s16 *, 2));
    temp_s0_2 = ((s32) (temp_s0 - (M2C_FIELD(&D_8011C308, s16 *, 2) * temp_v0)) >> 1) + 2;
    sp18 = temp_s0_2;
    temp_fp = ((s32) (temp_s1 - ((s16) (u16) M2C_FIELD(&D_8011C308, s16 *, 0) * temp_v0)) >> 1) + 2 + M2C_FIELD(arg0, s16 *, 0xF24);
    sp18 = temp_s0_2 + M2C_FIELD(arg0, s16 *, 0xF26);
    var_s7 = *(&D_8011769E + (sp20 * 0x578)) - ((s32) ((u16) M2C_FIELD(&D_8011C308, s16 *, 0) << 0x10) >> 0x11);
    if (D_8011A250 & 0x8000) {
        var_s7 = 0;
    }
    var_s6 = 0;
loop_3:
    var_s1 = 0;
    if (var_s6 < D_8011C30A) {
loop_4:
        if (var_s1 < M2C_FIELD(&D_8011C308, s16 *, 0)) {
            temp_s3 = func_800CEC5C(var_s1 + var_s7);
            var_v1 = 0;
            if ((var_s6 >= 0) && (var_s6 < D_8011C30A) && (temp_s3 >= 0)) {
                var_v1 = temp_s3 < M2C_FIELD(&D_8011C308, s16 *, 0);
            }
            if ((var_v1 != 0) && ((func_80098684(temp_s3, var_s6, sp20) != 0) || (D_8011A271 != 0))) {
                var_v1_2 = 0x30;
                if (func_800983DC(temp_s3, var_s6) != 0) {
                    var_v1_2 = 0x5D;
                }
                func_80085170(D_801587F8, temp_fp + (var_s1 * temp_v0), sp18 + (var_s6 * temp_v0), temp_v0, temp_v0, var_v1_2);
            }
            var_s1 += 1;
            goto loop_4;
        }
        var_s6 += 1;
        goto loop_3;
    }
    var_s3 = 0;
loop_18:
    if (var_s3 < D_8011A280) {
        temp_s2 = var_s3 * 0x1A;
        if (*(&D_8010D6C4 + temp_s2) == D_80158860) {
            func_80085170(D_801587F8, temp_fp + (func_800CEC5C(*(&D_8010D6B4 + temp_s2) - var_s7) * temp_v0), sp18 + (*(&D_8010D6B6 + temp_s2) * temp_v0), temp_v0, temp_v0, 0x1D);
        }
        var_s3 += 1;
        goto loop_18;
    }
    func_80085170(D_801587F8, temp_fp + (func_800CEC5C(M2C_FIELD(D_80158864, s16 *, 0) - var_s7) * temp_v0), sp18 + (M2C_FIELD(D_80158864, s16 *, 2) * temp_v0), temp_v0, temp_v0, 0x29);
}

