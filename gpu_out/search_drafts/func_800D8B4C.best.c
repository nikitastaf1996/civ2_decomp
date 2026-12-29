#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800D0984(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800F8530(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800FB448(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_80121BF8;
extern M2C_UNK D_80122BE0;
extern M2C_UNK D_80122C0C;
extern M2C_UNK D_80122C38;

void func_800D8B4C(void) {
    void *temp_s0;
    void *var_s0;

    if (&D_80122C38 != NULL) {
        temp_s0 = &D_80122C38 + 0x250;
        if (temp_s0 != &D_80122C38) {
            var_s0 = temp_s0 - 0x94;
            do {
                func_800FB448(var_s0, 2);
                var_s0 -= 0x94;
            } while (var_s0 != &D_80122C38);
        }
    }
    func_800F8530(&D_80122C0C, 2);
    func_800F8530(&D_80122BE0, 2);
    func_800D0984(&D_80121BF8, 2);
}

