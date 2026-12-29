#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s8 func_80084B84(s32);                              /* extern */
M2C_UNK func_800A83F0(s32, M2C_UNK);                /* extern */
M2C_UNK func_800A8560();                            /* extern */
s32 func_800A85E4();                                /* extern */
s8 func_800A8690();                                 /* extern */
s32 func_800A86E8();                                /* extern */
extern M2C_UNK D_8010C2A5;
extern M2C_UNK D_8010C2AA;
extern M2C_UNK D_8010D064;
extern M2C_UNK D_8010D068;
extern M2C_UNK D_8010D069;
extern M2C_UNK D_8010D06A;
extern M2C_UNK D_8011A72C;
extern s32 D_8015884C;

void func_80071024(s32 arg0) {
    s32 temp_s0;
    register s32 temp_v1 __asm__("$18");
    s32 var_s1;
    s32 var_s1_2;
    s8 temp_v0;
    u8 temp_v0_2;

    func_800A83F0(D_8015884C, 0x1F71);
    var_s1 = 0;
    do {
        func_800A8560();
        if (arg0 != 0) {
            func_800A85E4();
        } else {
            (u16)(*(&D_8010D064 + (var_s1 * 8))) = func_800A86E8();
        }
        temp_s0 = var_s1 * 8;
        *(&D_8010D068 + temp_s0) = func_800A8690();
        *(&D_8010D069 + temp_s0) = func_800A8690();
        temp_v0 = func_80084B84(func_800A85E4());
        *(&D_8010D06A + temp_s0) = temp_v0;
        if ((temp_v0 >= 0) && (*(&D_8010C2A5 + (temp_v0 * 0x10)) == 0)) {
            temp_v1 = var_s1 * 8;
loop_7:
            temp_v0_2 = *(&D_8010C2AA + (*(&D_8010D06A + temp_v1) * 0x10));
            *(&D_8010D06A + temp_v1) = temp_v0_2;
            if ((s8) temp_v0_2 >= 0) {
                if (*(&D_8010C2A5 + ((s8) temp_v0_2 * 0x10)) == 0) {
                    goto loop_7;
                }
            }
        }
        var_s1 += 1;
    } while (var_s1 < 0x43);
    func_800A83F0(0, 0x2AAE);
    var_s1_2 = 0;
    do {
        func_800A8560();
        (u8)(*(&D_8011A72C + var_s1_2)) = func_80084B84(func_800A85E4());
        var_s1_2 += 1;
    } while (var_s1_2 < 0x1C);
}

