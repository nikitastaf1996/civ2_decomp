#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80092B5C(void *, M2C_UNK);             /* extern */
M2C_UNK func_8009750C(s32);                         /* extern */
M2C_UNK func_800F6354(void *, M2C_UNK);             /* extern */
M2C_UNK func_800F686C(void *, M2C_UNK);             /* extern */
M2C_UNK func_800F8530(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_80012658;

void func_800C67FC(void *arg0, M2C_UNK arg1) {
    s32 temp_a0;
    void *temp_s1;

    temp_a0 = M2C_FIELD(arg0, s32 *, 0x318);
    temp_s1 = arg0 + 0x304;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_80012658;
    if (temp_a0 != 0) {
        func_8009750C(temp_a0);
    }
    func_800F6354(temp_s1, 2);
    func_800F686C(arg0 + 0x2D8, 2);
    func_800F686C(arg0 + 0x2AC, 2);
    func_800F686C(arg0 + 0x280, 2);
    func_800F686C(arg0 + 0x254, 2);
    func_800F8530(arg0 + 0x228, 2);
    func_80092B5C(arg0, arg1);
}

