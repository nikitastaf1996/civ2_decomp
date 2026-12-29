#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80097A24();                            /* extern */
M2C_UNK func_8009D158();                            /* extern */
M2C_UNK func_800B1C28(void *, M2C_UNK);             /* extern */
M2C_UNK func_800CAF0C(void *, M2C_UNK);             /* extern */
M2C_UNK func_800DA338();                            /* extern */
M2C_UNK func_800F82A4(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_800F8530(void *, M2C_UNK);             /* extern */
M2C_UNK func_800FA7D4(void *, M2C_UNK);             /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
s32 func_80107C38(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK D_800138BC;
extern s32 D_8011E748;
extern s32 D_80158D44;
extern s16 D_801592E4;
    s32 temp_a0_c1;

void func_800A8F94(void *arg0, M2C_UNK arg1) {
    register s32 temp_a0 __asm__("$17");

    D_80158D44 = 0;
    func_800F82A4(arg0 + 0x90, 0, 0);
    func_800DA338();
    func_80097A24();
    D_8011E748 = func_80107C38(0x140, 0xF0);
    D_801592E4 = 0x80;
    func_8009D158();
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x10B0);
    temp_a0_c1 = temp_a0;
    if (temp_a0_c1 != 0) {
        func_80104794(temp_a0_c1);
    }
    func_800B1C28(arg0 + 0xE0C, 2);
    func_800CAF0C(arg0 + 0x180, 2);
    func_800F8530(arg0 + 0x154, 2);
    M2C_FIELD(arg0, M2C_UNK **, 0xB8) = &D_800138BC;
    func_800FA7D4(arg0 + 0xBC, 0);
    func_800F8530(arg0 + 0x90, 2);
    func_800FA7D4(arg0, arg1);
}

