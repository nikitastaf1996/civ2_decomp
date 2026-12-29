#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800A83A4();                            /* extern */
s32 func_800F5718(s32);                             /* extern */
s32 func_800F5A24(s32);                             /* extern */
extern M2C_UNK D_8011C2C8;
extern M2C_UNK D_8011C2E8;
extern s32 D_8011C318;
extern s32 D_8011C31C;
extern s32 D_8011C320;
extern s32 D_8011C324;
extern s32 D_8011C328;
extern s32 D_801589B0;
extern s32 D_801589B4;
extern s32 D_801589B8;
extern s32 D_801589BC;
extern s32 D_801589C0;
extern u8 D_801589C4;

void func_80097DBC(void) {
    s32 *temp_s0;
    s32 *temp_s0_2;
    s32 temp_a0;
    s32 temp_v1;
    s32 var_s1;

    if (D_801589C4 != 0) {
        func_800A83A4();
        if (D_801589C0 != 0) {
            D_801589C0 = (u16)(func_800F5A24(D_8011C328));
        }
        if (D_8011C328 != 0) {
            D_8011C328 = func_800F5718(D_8011C328);
        }
        if (D_801589BC != 0) {
            D_801589BC = func_800F5A24(D_8011C324);
        }
        if (D_8011C324 != 0) {
            D_8011C324 = func_800F5718(D_8011C324);
        }
        if (D_801589B8 != 0) {
            D_801589B8 = func_800F5A24(D_8011C320);
        }
        if (D_8011C320 != 0) {
            D_8011C320 = func_800F5718(D_8011C320);
        }
        if (D_801589B4 != 0) {
            D_801589B4 = func_800F5A24(D_8011C31C);
        }
        if (D_8011C31C != 0) {
            D_8011C31C = func_800F5718(D_8011C31C);
        }
        if (D_801589B0 != 0) {
            D_801589B0 = func_800F5A24(D_8011C318);
        }
        var_s1 = 1;
        if (D_8011C318 != 0) {
            D_8011C318 = func_800F5718(D_8011C318);
        }
loop_22:
        temp_v1 = var_s1 * 4;
        if (var_s1 < 8) {
            temp_s0 = temp_v1 + &D_8011C2E8;
            if (*temp_s0 != 0) {
                *temp_s0 = func_800F5A24(*(temp_v1 + &D_8011C2C8));
            }
            temp_s0_2 = (var_s1 * 4) + &D_8011C2C8;
            temp_a0 = *temp_s0_2;
            if (temp_a0 != 0) {
                *temp_s0_2 = func_800F5718(temp_a0);
            }
            var_s1 += 1;
            goto loop_22;
        }
        D_801589C4 = 0;
    }
}

