#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80042078(s32 *, s32 *, s32 *, void *, void *, void *); /* extern */
M2C_UNK func_80042C10(void *);                      /* extern */
s32 func_800CEBD4(s16, M2C_UNK, s32);               /* extern */
extern void *D_80158600;

void func_8004242C(s16 arg0) {
    s32 sp18;
    s32 sp1C;
    s32 sp20;

    if (M2C_FIELD(D_80158600, s32 *, 0x22C) < arg0) {
        M2C_FIELD(D_80158600, s32 *, 0x298) = 1;
    }
    sp18 = (s32) arg0;
    sp18 = (s8)(func_800CEBD4(arg0, 0, M2C_FIELD(D_80158600, s32 *, 0x22C)));
    sp1C = M2C_FIELD(D_80158600, s32 *, 0x230);
    sp20 = M2C_FIELD(D_80158600, s32 *, 0x238);
    func_80042078(&sp18, &sp1C, &sp20, D_80158600 + 0x23C, D_80158600 + 0x29C, D_80158600 + 0x2A0);
    M2C_FIELD(D_80158600, s32 *, 0x234) = sp18;
    if (M2C_FIELD(D_80158600, s32 *, 0x230) != sp1C) {
        M2C_FIELD(D_80158600, s32 *, 0x230) = sp1C;
    }
    if (M2C_FIELD(D_80158600, s32 *, 0x238) != sp20) {
        M2C_FIELD(D_80158600, s32 *, 0x238) = sp20;
    }
    func_80042C10(D_80158600);
}

