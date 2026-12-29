#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80092B5C(void *, M2C_UNK);             /* extern */
M2C_UNK func_8009750C(s32);                         /* extern */
M2C_UNK func_800B1C28(void *, M2C_UNK);             /* extern */
M2C_UNK func_800F6354(void *, M2C_UNK);             /* extern */
M2C_UNK func_800F686C(void *, M2C_UNK);             /* extern */
M2C_UNK func_800F8530(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_8001012C;
extern u32 D_80010154;

void func_8001E7E8(void *arg0, M2C_UNK arg1) {
    register s16 temp_a0 __asm__("$18");

    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_8001012C;
    func_800B1C28(arg0 + 0x3B4, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_80010154;
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x318);
    if (temp_a0 != 0) {
        func_8009750C(temp_a0);
    }
    func_800F6354(arg0 + 0x304, 2);
    func_800F686C(arg0 + 0x2D8, 2);
    func_800F686C(arg0 + 0x2AC, 2);
    func_800F686C(arg0 + 0x280, 2);
    func_800F686C(arg0 + 0x254, 2);
    func_800F8530(arg0 + 0x228, 2);
    func_80092B5C(arg0, arg1);
}

