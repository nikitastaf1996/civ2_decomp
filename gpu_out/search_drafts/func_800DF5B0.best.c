#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CEBD4(s32, M2C_UNK, M2C_UNK, s32);      /* extern */
extern M2C_UNK D_8011C308;
extern s16 D_8011C30A;
extern s32 D_8015950C;
extern s32 D_80159510;
extern s32 D_80159514;
extern s32 D_80159518;
extern s32 D_8015951C;
extern s32 D_80159520;
extern s32 D_80159524;
extern s32 D_80159528;

void func_800DF5B0(void) {
    register s16 temp_s1 __asm__("$17");
    register s32 temp_lo __asm__("$16");
    u16 temp_lo_2;
    u8 temp_lo_3;
    s32 temp_lo_4;
    u8 temp_s0;
    s32 temp_v0;
    register s32 temp_v0_2 __asm__("$19");
    s32 temp_v1;
    register s32 var_a0 __asm__("$16");
    register s32 var_v0 __asm__("$16");
    u32 var_v1;
    s32 var_v1_2;
    s32 temp_lo_4_c1;

    temp_s1 = M2C_FIELD(&D_8011C308, s16 *, 2);
    temp_lo = (s16) M2C_FIELD(&D_8011C308, s16 *, 0) / (s16) M2C_FIELD(&D_8011C308, s16 *, 0);
    D_8015950C = temp_lo;
    var_v1 = (u32)(temp_lo);
    if (temp_lo <= 0) {
        var_v1 = 1;
    }
    D_8015950C = var_v1;
    temp_lo_2 = temp_s1 / (s16) D_8011C30A;
    D_80159510 = temp_lo_2;
    var_v1_2 = temp_lo_2;
    if (temp_lo_2 <= 0) {
        var_v1_2 = (u32)(1);
    }
    D_80159510 = (u32)(var_v1_2);
    D_8015950C = temp_v0;
    temp_v0 = D_8015950C * 2;
    var_a0 = (s32) (M2C_FIELD(&D_8011C308, s16 *, 0) - (temp_v0 >> 1)) / temp_v0;
    D_80159514 = (s32)(var_a0);
    D_80159518 = temp_s1 / var_v1_2;
    temp_v1 = (s16) (u16) M2C_FIELD(&D_8011C308, s16 *, 0) / 2;
    if (temp_v1 < var_a0) {
        var_a0 = temp_v1;
    }
    D_80159514 = (u32)(var_a0);
    var_v0 = (s32)(D_80159518);
    if (D_8011C30A < var_v0) {
        var_v0 = (s32) D_8011C30A;
    }
    D_80159518 = (u32)(var_v0);
    temp_lo_3 = D_80159514 * D_8015950C;
    temp_s0 = (s8)(func_800CEBD4(M2C_FIELD(&D_8011C308, s16 *, 0) - temp_lo_3, 0, 0x3E7, temp_lo_3));
    temp_lo_4 = D_80159518 * D_80159510;
    temp_lo_4_c1 = temp_lo_4;
    temp_v0_2 = func_800CEBD4(temp_s1 - temp_lo_4_c1, 0, 0x3E7, temp_lo_4_c1);
    D_80159524 = (s32)(temp_s0 >> 1);
    D_80159528 = temp_v0_2 >> 1;
    D_80159520 = 0;
    D_8015951C = 0;
}

