#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8011C30A;
extern s16 D_8011C308;
extern s32 func_800983DC(s32 arg0, s32 arg1);
extern u8 *func_800982F4(s32 arg0, s32 arg1);
s32 func_8008658C(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v1;

    temp_s0 = arg0;
    temp_s1 = arg1;
    temp_v1 = 0;
    if (temp_s1 < 0) {
        goto mid;
    }
    if (temp_s1 >= D_8011C30A) {
        goto mid;
    }
    if (temp_s0 < 0) {
        goto mid;
    }
    temp_v1 = temp_s0 < D_8011C308;
mid:
    if (temp_v1 != 0) {
        if (temp_s0 < 2) {
            return 0;
        }
        if (temp_s1 < 2) {
            return 0;
        }
        __asm__("lui %0, %%hi(D_8011C308)\naddiu %0, %0, %%lo(D_8011C308)" : "=r"(temp_v1));
        if (temp_s0 >= M2C_FIELD(temp_v1, s16 *, 0) - 2) {
            return 0;
        }
        if (temp_s1 >= M2C_FIELD(temp_v1, s16 *, 2) - 2) {
            return 0;
        }
        if (func_800983DC(temp_s0 - 2, temp_s1) != 0) {
            return 0;
        }
        if (func_800983DC(temp_s0 + 2, temp_s1) != 0) {
            return 0;
        }
        if (func_800983DC(temp_s0, temp_s1 - 2) != 0) {
            return 0;
        }
        if (func_800983DC(temp_s0, temp_s1 + 2) != 0) {
            return 0;
        }
        temp_v0 = (s32)func_800982F4(temp_s0, temp_s1);
        *(u8 *)temp_v0 = 0xA;
        return 1;
    }
    return 0;
}
