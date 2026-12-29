#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80092B5C(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_8009750C(s32);                         /* extern */
M2C_UNK func_800F6354(void *, M2C_UNK);             /* extern */
M2C_UNK func_800F686C(void *, M2C_UNK);             /* extern */
M2C_UNK func_800F8530(void *, M2C_UNK);             /* extern */
extern u8 D_80012658;
extern u32 D_80120D84;
extern M2C_UNK *D_80120DAC;
extern s32 D_8012109C;
    s32 D_80120DAC_c1;

void func_800C6728(void) {
    D_80120DAC = &D_80012658;
    D_80120DAC_c1 = D_80120DAC;
    if (D_8012109C != 0) {
        func_8009750C(D_8012109C);
    }
    func_800F6354(&D_80120D84 + 0x304, 2);
    func_800F686C(&D_80120D84 + 0x2D8, 2);
    func_800F686C(&D_80120D84 + 0x2AC, 2);
    func_800F686C(&D_80120D84 + 0x280, 2);
    func_800F686C(&D_80120D84 + 0x254, 2);
    func_800F8530(&D_80120D84 + 0x228, 2);
    func_80092B5C(&D_80120D84, 2);
}

