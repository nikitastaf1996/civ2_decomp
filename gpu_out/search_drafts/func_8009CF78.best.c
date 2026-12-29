#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80099828(void *, s32 *, M2C_UNK *, s16, s32); /* extern */
s32 func_8009B1E4(void *, s16, s16);                /* extern */
M2C_UNK func_8009BA3C(void *, s16, s16, M2C_UNK);   /* extern */
extern s32 D_8011ACB4;
extern M2C_UNK D_8011ACBC;
extern s32 D_80158678;
extern u8 D_80158872;
extern u8 D_80158874;
extern u32 D_80158886;
extern s16 D_80158888;
extern s32 D_801589FC;
extern u32 D_80158A00;
    s32 D_801589FC_c1;

void func_8009CF78(void *arg0) {
    if (D_80158678 != 0) {
        if ((M2C_FIELD(&D_8011ACBC, s32 *, 0) == 0) && (D_80158874 != 0) && (D_80158872 != 0) && (M2C_FIELD(arg0, s16 *, 0x228) == 0)) {
            if (func_8009B1E4(arg0, D_80158886, D_80158888) != 0) {
                func_80099828(arg0, &D_801589FC, &D_80158A00, D_80158886, (s32) D_80158888);
            }
        } else {
            D_801589FC = (u32)(-1);
    D_801589FC_c1 = D_801589FC;
            if (M2C_FIELD(&D_8011ACBC, s32 *, 0) == 1) {
                goto block_10;
            }
        }
    } else {
        D_801589FC_c1 = -1;
block_10:
        func_8009BA3C(arg0, D_80158886, D_80158888, 0);
    }
}

