#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800A83A4();                            /* extern */
s32 func_800A83F0(M2C_UNK *, s32);                  /* extern */
M2C_UNK func_800A8560();                            /* extern */
s32 func_800CEB2C(M2C_UNK *, M2C_UNK *, M2C_UNK);   /* extern */
M2C_UNK func_800E1EA4(void *, M2C_UNK *, M2C_UNK);  /* extern */
s32 func_800E1EB4(M2C_UNK *);                       /* extern */
extern M2C_UNK D_8010C0E8;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113EF2;
extern M2C_UNK D_80116AD5;
extern M2C_UNK D_80117698;
extern M2C_UNK D_80121340;
extern M2C_UNK D_80158814;
extern M2C_UNK D_8015881C;

void func_8008C6E0(s32 arg0) {
    s32 temp_a0;
    s32 temp_v1;
    s32 var_a0;
    register s32 var_s0 __asm__("$16");
    register s32 var_s4 __asm__("$18");
    register s8 temp_s1 __asm__("$17");
    s8 temp_v0;

    temp_s1 = *(&D_80113ED8 + (arg0 * 0x58));
    var_s4 = 1;
loop_1:
    if (var_s4 < 3) {
        temp_v1 = temp_s1 * 0x578;
        temp_a0 = *(&D_80117698 + temp_v1) * 0x30;
        temp_v0 = *(&D_80116AD5 + temp_a0) + 1;
        *(&D_80116AD5 + temp_a0) = temp_v0;
        var_s0 = temp_v0 & 0xFF;
        if (func_800A83F0(&D_80158814, *(&D_8010C0E8 + (*(&D_80117698 + temp_v1) * 4))) == 0) {
            var_a0 = arg0 * 2;
            if (var_s0 > 0) {
loop_5:
                func_800A8560();
                if ((func_800E1EB4(&D_80121340) != 0) && (func_800CEB2C(&D_80121340, &D_8015881C, 5) != 0)) {
                    var_s0 -= 1;
                    if (var_s0 > 0) {
                        goto loop_5;
                    }
                }
                if (var_s0 > 0) {
                    if (func_800A83F0(NULL, 0x1904) == 0) {
                        var_a0 = arg0 * 2;
                        if (var_s0 > 0) {
loop_12:
                            func_800A8560();
                            if ((func_800E1EB4(&D_80121340) != 0) && (func_800CEB2C(&D_80121340, &D_8015881C, 5) != 0)) {
                                var_s0 -= 1;
                                if (var_s0 > 0) {
                                    goto loop_12;
                                }
                            }
                            var_a0 = arg0 * 2;
                            if (var_s0 > 0) {
                                goto block_16;
                            }
                            goto block_18;
                        }
                        goto block_18;
                    }
block_16:
                    *(&D_80116AD5 + (*(&D_80117698 + (temp_s1 * 0x578)) * 0x30)) = 0;
                    var_s4 += 1;
                    goto loop_1;
                }
                var_a0 = arg0 * 2;
                goto block_18;
            }
block_18:
            func_800E1EA4(((((var_a0 + arg0) * 4) - arg0) * 8) + &D_80113EF2, &D_80121340, 0xF);
        }
    }
    func_800A83A4();
}

