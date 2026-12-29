#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8007BCD8(s32, s16, s16);               /* extern */
M2C_UNK func_8007C810(s32);                         /* extern */
M2C_UNK func_8007EAF8(s32);                         /* extern */
void *func_80095174(s32);                           /* extern */
M2C_UNK func_800B8F74(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800B918C(M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800D86B4(M2C_UNK *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, void *);           /* extern */
s32 func_800FA798();                                /* extern */
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6C3;
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED4;
extern M2C_UNK D_80113EF2;
extern s32 D_8011ACB4;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_80121BF8;
extern s32 D_801588A4;
extern M2C_UNK D_80158EF0;

void func_8005EBD0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_s0;
    s32 temp_v0;
    register s32 var_s0 __asm__("$19");
    register s32 var_v0 __asm__("$20");
    register M2C_UNK var_s5 __asm__("$21");
    var_s5 = arg3;

    temp_v0 = arg1 * 0x58;
    *(&D_80113ED4 + temp_v0) = *(&D_80113ED4 + temp_v0) | 0x10000;
    temp_s0 = arg2 * 0x58;
    *(&D_80113ED4 + temp_s0) = *(&D_80113ED4 + temp_s0) | 0x10000;
    func_8007EAF8(arg0);
    *(&D_8010D6C3 + (arg0 * 0x1A)) = -1;
    func_8007BCD8(arg0, *(&D_80113ED0 + temp_s0), *(&D_80113ED2 + temp_s0));
    func_800D86B4(&D_80121BF8, arg0, -1, -1);
    var_s0 = 0;
    if (var_s5 != 0) {
loop_2:
        var_v0 = arg0 * 2;
        if (var_s0 < var_s5) {
            if (((func_800FA798() % 6) << 0x10) == 0) {
                if (*(&D_8010D6BB + (arg0 * 0x1A)) == D_8011ACB4) {
                    func_800E1E94(&D_8011FCF8, func_80095174(arg4));
                    func_800B8F74(&D_80158EF0, 0x108EA, 0, 0x1B, (D_801588A4 != 0) * 8);
                }
                func_8007C810(arg0);
                return;
            }
            var_s0 += 1;
            goto loop_2;
        }
        goto block_9;
    }
    var_v0 = arg0 * 2;
block_9:
    if (*(&D_8010D6BB + ((((var_v0 + arg0) * 4) + arg0) * 2)) == D_8011ACB4) {
        func_800E1E94(&D_8011FCF8, (arg1 * 0x58) + &D_80113EF2);
        func_800E1E94(&D_8011FD48, (arg2 * 0x58) + &D_80113EF2);
        func_800B918C(&D_80158EF0, 0x10887, 0, arg0);
    }
}

