#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80098440(s16, s16, s8, s32);           /* extern */
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113ED9;
extern M2C_UNK D_801176FA;
extern M2C_UNK D_801176FE;

void func_80026D68(s32 arg0, s32 arg1, s8 arg2) {
    s32 temp_a1;
    s32 temp_a3;
    register s16 temp_t0 __asm__("$24");

    temp_a3 = arg1 * 0x578;
    *((s8 *)&D_801176FA + temp_a3) = *(&D_801176FA + temp_a3) - 1;
    temp_a1 = arg2 * 0x578;
    *(&D_801176FA + temp_a1) = *(&D_801176FA + temp_a1) + 1;
    temp_t0 = arg0 * 0x58;
    (s8)(*(&D_801176FE + temp_a3)) = *(&D_801176FE + temp_a3) - (s8) *(&D_80113ED9 + temp_t0);
    *(&D_801176FE + temp_a1) = (s8) *(&D_80113ED9 + temp_t0) + *(&D_801176FE + temp_a1);
    *(&D_80113ED8 + temp_t0) = arg2;
    func_80098440(*(&D_80113ED0 + temp_t0), *(&D_80113ED2 + temp_t0), arg2, temp_a3);
}

