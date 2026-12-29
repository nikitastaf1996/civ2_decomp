#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800CAF0C(void *, M2C_UNK);             /* extern */
M2C_UNK func_800F8530(void *, M2C_UNK);             /* extern */
M2C_UNK func_800FA7D4(void *, M2C_UNK);             /* extern */
M2C_UNK func_800FB448(void *, M2C_UNK);             /* extern */
M2C_UNK func_800FCDF4(s16);                         /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
extern M2C_UNK D_800138BC;
extern s32 D_80159190;

void func_800CB828(void *arg0, M2C_UNK arg1) {
    s32 temp_a0;
    s16 temp_a0_2;
    register s16 temp_a0_3 __asm__("$16");
    s32 temp_a0_4;
    s32 temp_a0_3_c1;
    register M2C_UNK var_s1 __asm__("$17");
    register M2C_UNK var_s2 __asm__("$18");
    var_s1 = arg0;
    var_s2 = arg1;

    D_80159190 = 0;
    temp_a0 = M2C_FIELD(var_s1, s16 *, 0x160);
    if (temp_a0 != 0) {
        func_800FCDF4(temp_a0);
        M2C_FIELD(var_s1, s16 *, 0x160) = 0;
    }
    temp_a0_2 = M2C_FIELD(var_s1, s16 *, 0x15C);
    if (temp_a0_2 != 0) {
        func_800FCDF4(temp_a0_2);
        M2C_FIELD(var_s1, s16 *, 0x15C) = 0;
    }
    temp_a0_3 = (s8)(M2C_FIELD(var_s1, s16 *, 0x15E));
    temp_a0_3_c1 = temp_a0_3;
    if (temp_a0_3_c1 != 0) {
        func_800FCDF4(temp_a0_3_c1);
        M2C_FIELD(var_s1, s16 *, 0x15E) = 0;
    }
    temp_a0_4 = M2C_FIELD(var_s1, s32 *, 0x4E4);
    if (temp_a0_4 != 0) {
        func_80104794(temp_a0_4);
        M2C_FIELD(var_s1, s32 *, 0x4E4) = 0;
    }
    func_800CAF0C(var_s1 + 0x900, 2);
    func_800FB448(var_s1 + 0x868, 2);
    func_800FB448(var_s1 + 0x7D4, 2);
    func_800FB448(var_s1 + 0x740, 2);
    func_800FB448(var_s1 + 0x6AC, 2);
    func_800FB448(var_s1 + 0x618, 2);
    func_800FB448(var_s1 + 0x584, 2);
    func_800FB448(var_s1 + 0x4F0, 2);
    func_800FB448(var_s1 + 0x44C, 2);
    func_800F8530(var_s1 + 0x420, 2);
    func_800F8530(var_s1 + 0x3F4, 2);
    M2C_FIELD(var_s1, M2C_UNK **, 0xAC) = &D_800138BC;
    func_800FA7D4(var_s1 + 0xB0, 0);
    func_800F8530(var_s1 + 0x84, 2);
    func_800FA7D4(var_s1, var_s2);
}

