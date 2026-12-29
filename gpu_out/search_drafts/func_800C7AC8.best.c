#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800F8530(void *, M2C_UNK);             /* extern */
M2C_UNK func_800FA7D4(void *, M2C_UNK);             /* extern */
M2C_UNK func_800FB448(void *, M2C_UNK);             /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
extern M2C_UNK D_800138BC;
extern s32 D_8015912C;
    s32 temp_a0_c1;

void func_800C7AC8(void *arg0, M2C_UNK arg1) {
    register s32 temp_a0 __asm__("$17");

    D_8015912C = 0;
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x2C0);
    temp_a0_c1 = temp_a0;
    if (temp_a0_c1 != 0) {
        func_80104794(temp_a0_c1);
        M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
    }
    func_800FB448(arg0 + 0x208, 2);
    func_800FB448(arg0 + 0x174, 2);
    func_800F8530(arg0 + 0x148, 2);
    M2C_FIELD(arg0, M2C_UNK **, 0xAC) = &D_800138BC;
    func_800FA7D4(arg0 + 0xB0, 0);
    func_800F8530(arg0 + 0x84, 2);
    func_800FA7D4(arg0, arg1);
}

