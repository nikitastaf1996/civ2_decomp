#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void *func_80095D60(s32, M2C_UNK);                  /* extern */
s32 func_800F6484(M2C_UNK);                         /* extern */
void *func_800FABA4(s32);                           /* extern */
s32 func_8010640C(M2C_UNK *, M2C_UNK *, M2C_UNK, s16, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_80107058(s32, M2C_UNK, M2C_UNK *);     /* extern */
extern M2C_UNK D_80011A30;
extern M2C_UNK D_80158978;
extern M2C_UNK func_80096014;

s32 func_80095F14(void *arg0, M2C_UNK arg1) {
    register s16 temp_s0 __asm__("$16");
    s16 temp_s1;
    register s32 temp_v0 __asm__("$16");

    temp_s1 = M2C_FIELD(arg0, s16 *, 4) - M2C_FIELD(arg0, s16 *, 0);
    temp_s0 = M2C_FIELD(arg0, s16 *, 6) - M2C_FIELD(arg0, s16 *, 2);
    temp_v0 = func_8010640C(&D_80011A30, &D_80158978, 0x50000000, M2C_FIELD(arg0, s16 *, 0), (s32) M2C_FIELD(arg0, s16 *, 2), (s32) temp_s1, (s32) temp_s0, M2C_FIELD(func_800FABA4(func_800F6484(arg1)), s32 *, 4), 0, 0, 0);
    M2C_FIELD(func_80095D60(temp_v0, arg1), s32 *, 0x18) = 1;
    func_80107058(temp_v0, -4, &func_80096014);
    return temp_v0;
}

