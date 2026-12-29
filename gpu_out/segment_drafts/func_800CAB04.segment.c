#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80077D5C(s32);                             /* extern */
s32 func_80095174(s32);                             /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B26A0(M2C_UNK *, s32, s32);         /* extern */
s16 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800B8AD0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800C92A0(s16, s32);                    /* extern */
M2C_UNK func_800CB1D0(s16);                         /* extern */
s32 func_800CB254(s16);                             /* extern */
extern u8 D_8011A275;
extern M2C_UNK D_80158EF0;

void func_800CAB04(void) {
    M2C_UNK sp28;
    u8 temp_v0;
    s32 var_s0;
    register s32 var_s1 __asm__("$17");

    func_800B16B4(&sp28, 0x2000);
    func_800B80B0(&sp28, &D_80158EF0, 0x1007F, 0, 0, 0, 0, 0, 1);
    var_s0 = 0;
    var_s1 = 1;
    do {
        if (func_80077D5C(var_s1) != 0) {
            func_800B26A0(&sp28, func_80095174(var_s1), var_s1);
            var_s0 = 1;
        }
        var_s1 += 1;
    } while (var_s1 < 8);
    if (var_s0 == 0) {
        func_800B8AD0(&D_80158EF0, 0x117D8, 0, 0, 0, 0, 0);
    } else {
        temp_v0 = func_800B7D48(&sp28, 0);
        if (temp_v0 >= 0) {
            func_800CB1D0(temp_v0);
            if ((func_800CB254(temp_v0) << 0x10) == 0) {
                func_800C92A0(temp_v0, D_8011A275 & (1 << temp_v0));
            }
        }
    }
    func_800B1C28(&sp28, 2);
}

