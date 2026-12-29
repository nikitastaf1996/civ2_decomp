#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800A4938(s16, M2C_UNK *, s16);             /* extern */
M2C_UNK func_800E1F24(void *, M2C_UNK, s16);        /* extern */
void *func_800F59F0(s32);                           /* extern */
extern M2C_UNK D_8011C2C8;
extern M2C_UNK D_8011C2E8;
extern s16 D_8011C30C;
extern M2C_UNK D_8011C312;
extern s32 D_8011C318;
extern s32 D_8011C31C;
extern s32 D_8011C320;
extern s32 D_8011C324;
extern s32 D_8011C328;
extern void *D_801589B0;
extern void *D_801589B4;
extern void *D_801589B8;
extern void *D_801589BC;
extern void *D_801589C0;
extern s8 D_801589C4;
extern s32 D_801589C8;
extern s32 D_801592B0;

void func_80097B54(void) {
    s16 temp_lo;
    u8 temp_a0;
    s32 temp_s0_2;
    s32 temp_v0_2;
    register s32 var_a0 __asm__("$23");
    s32 var_s1;
    void *temp_s0;
    void *temp_v0;
    void *temp_v0_3;
    void *var_v1;

    temp_s0 = &D_8011C312 - 0xA;
    temp_a0 = M2C_FIELD(&D_8011C312, u16 *, -0xA) << 0x10;
    M2C_FIELD(&D_8011C312, s16 *, 0) = (s16) ((s32) ((s16) M2C_FIELD(&D_8011C312, u16 *, -0xA) + 3) >> 2);
    M2C_FIELD(&D_8011C312, s16 *, 2) = (s16) ((s32) (M2C_FIELD(&D_8011C312, s16 *, -8) + 3) >> 2);
    D_801589C8 = temp_a0 >> 0x11;
    temp_lo = ((s32) ((s16) M2C_FIELD(&D_8011C312, u16 *, -0xA) + ((u32) temp_a0 >> 0x1F)) >> 1) * M2C_FIELD(&D_8011C312, s16 *, -8);
    M2C_FIELD(temp_s0, s16 *, 4) = temp_lo;
    D_801592B0 = 1;
    M2C_FIELD(temp_s0, s32 *, 0x10) = func_800A4938(temp_lo * 6, &D_8011C312, M2C_FIELD(&D_8011C312, s16 *, -8));
    temp_v0 = func_800F59F0(D_8011C318);
    D_801589B0 = temp_v0;
    var_v1 = temp_v0;
    var_a0 = 0;
    if (M2C_FIELD(temp_s0, s16 *, 4) > 0) {
        do {
            M2C_FIELD(var_v1, s8 *, 0) = 0xA;
            M2C_FIELD(var_v1, s8 *, 1) = 0;
            M2C_FIELD(var_v1, s8 *, 2) = 0;
            M2C_FIELD(var_v1, s8 *, 3) = 0;
            M2C_FIELD(var_v1, s8 *, 4) = 0;
            M2C_FIELD(var_v1, s8 *, 5) = 0;
            var_a0 += 1;
            var_v1 += 6;
        } while (var_a0 < D_8011C30C);
    }
    var_s1 = 1;
loop_4:
    if (var_s1 < 8) {
        temp_s0_2 = var_s1 * 4;
        temp_v0_2 = func_800A4938(D_8011C30C);
        *(temp_s0_2 + &D_8011C2C8) = temp_v0_2;
        temp_v0_3 = func_800F59F0(temp_v0_2);
        *(&D_8011C2E8 + temp_s0_2) = temp_v0_3;
        func_800E1F24(temp_v0_3, 0, D_8011C30C);
        var_s1 += 1;
        goto loop_4;
    }
    M2C_FIELD(&D_8011C312, s32 *, 0xA) = func_800A4938(M2C_FIELD(&D_8011C312, s16 *, 0) * M2C_FIELD(&D_8011C312, s16 *, 2));
    D_801589B4 = func_800F59F0(D_8011C31C);
    M2C_FIELD(&D_8011C312, s32 *, 0xE) = func_800A4938(M2C_FIELD(&D_8011C312, s16 *, 0) * M2C_FIELD(&D_8011C312, s16 *, 2));
    D_801589B8 = func_800F59F0(D_8011C320);
    M2C_FIELD(&D_8011C312, s32 *, 0x12) = func_800A4938(M2C_FIELD(&D_8011C312, s16 *, 0) * M2C_FIELD(&D_8011C312, s16 *, 2));
    D_801589BC = func_800F59F0(D_8011C324);
    M2C_FIELD(&D_8011C312, s32 *, 0x16) = func_800A4938(M2C_FIELD(&D_8011C312, s16 *, 0) * M2C_FIELD(&D_8011C312, s16 *, 2));
    D_801589C0 = func_800F59F0(D_8011C328);
    D_801592B0 = 0;
    D_801589C4 = 1;
}

