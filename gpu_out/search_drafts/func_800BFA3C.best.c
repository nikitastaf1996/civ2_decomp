#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
s32 func_80095174(s32);                             /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B26A0(M2C_UNK *, M2C_UNK *, s32);   /* extern */
M2C_UNK func_800B7D48(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6B34(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C54(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C7C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6D94(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, void *);           /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800F78C4(M2C_UNK *);                   /* extern */
extern M2C_UNK D_8010D064;
extern M2C_UNK D_80113ED8;
extern s8 D_80113EF2;
extern M2C_UNK D_80113F0D;
extern s16 D_8011A282;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_80120DB0;
extern s32 D_80121104;
extern M2C_UNK D_80121340;
extern M2C_UNK D_80158EF0;
extern s32 D_80159008;

void func_800BFA3C(void) {
    M2C_UNK sp28;
    register s32 temp_s3 __asm__("$19");
    s32 var_s1;
    register s32 var_s2 __asm__("$18");
    register s8 temp_v1 __asm__("$16");
    u32 temp_v1_c1;
    register s8 var_s0 __asm__("$16");

    func_800B16B4(&sp28, 0x2000);
    temp_s3 = D_80121104;
    var_s2 = 0;
    var_s1 = 0;
    func_800E1E94(&D_8011FCF8, func_80095174(temp_s3));
    func_800B80B0(&sp28, &D_80158EF0, 0xDE28, 0, 0, 0, 0, 0, 0);
loop_1:
    if (var_s2 < D_8011A282) {
        if ((s8)(*(&D_80113ED8 + var_s1)) == temp_s3) {
            func_800C6B2C(&D_80121340);
            func_800E1E64(&D_80121340, var_s1 + &D_80113EF2);
            if (func_80089B20(var_s2, 1) != 0) {
                func_800C6B34(&D_80121340);
                func_800C6C54(&D_80121340);
                func_800C6DCC(&D_80121340, 0x99);
                func_800C6C7C(&D_80121340);
            }
            temp_v1 = (s32)(*(&D_80113F0D + var_s1));
    temp_v1_c1 = temp_v1;
            if (temp_v1_c1 < -0x26) {
                var_s0 = temp_v1_c1;
                if (temp_v1_c1 <= 0) {
                    var_s0 = ~temp_v1_c1 + 1;
                }
                func_800C6B34(&D_80121340);
                func_800C6C54(&D_80121340);
                func_800C6D94(&D_80121340, *(&D_8010D064 + (var_s0 * 8)));
                func_800C6B34(&D_80121340);
                func_800C6DCC(&D_80121340, 0xF4);
                func_800C6C7C(&D_80121340);
            }
            func_800B26A0(&sp28, &D_80121340, var_s2);
        }
        var_s1 += 0x58;
        var_s2 += 1;
        goto loop_1;
    }
    func_800B7D48(&sp28, 0);
    func_800F78C4(&D_80120DB0);
    D_80159008 = (s32)(1);
    func_800B1C28(&sp28, 2);
}

