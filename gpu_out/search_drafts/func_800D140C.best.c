#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80014AAC(s32, s32);                        /* extern */
M2C_UNK func_80014AE4(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_80016AF4(M2C_UNK);                     /* extern */
M2C_UNK func_80018C30(M2C_UNK);                     /* extern */
M2C_UNK func_80089430(s32);                         /* extern */
M2C_UNK func_800D0AC0(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK D_8010BA20;
extern u8 D_8011A271;
extern M2C_UNK D_8011AC3C;
extern M2C_UNK D_8011AC6C;
extern s32 D_8011ACB4;
extern M2C_UNK D_80121BF8;
extern s32 D_80122AA4;
extern s32 D_8015858C;
extern s32 D_80158860;
extern void *D_80158864;

void func_800D140C(u32 arg0, u32 arg1) {
    register M2C_UNK var_a0 __asm__("$17");
    u32 var_s0;
    u16 var_v1;
    register u16 var_s1_c1 __asm__("$17");
    s32 var_v1_c1;
    register M2C_UNK var_s2 __asm__("$18");
    register M2C_UNK var_s1 __asm__("$17");
    var_s1 = (s32)(arg0);
    var_s1_c1 = var_s1;
    var_s2 = (u32)(arg1);

    var_s0 = (s32)(-1);
    func_80089430(D_80122AA4);
    if ((M2C_FIELD(D_80158864, s8 *, 8) == D_8011ACB4) || (D_8011A271 != 0)) {
        func_80018C30(0);
        var_v1 = (s32)(0);
    var_v1_c1 = var_v1;
loop_3:
        if ((var_s1_c1 != *(&D_8011AC3C + var_v1_c1)) || (var_s2 != *((s8 *)&D_8011AC6C + var_v1_c1))) {
            var_v1_c1 += 1;
            if (var_v1_c1 < 0x15) {
                goto loop_3;
            }
        } else {
            var_s0 = var_v1_c1;
        }
        if (var_s0 >= 0) {
            if (var_s0 != 0x14) {
                if (func_80014AAC(D_80158860, var_s0) != 0) {
                    func_80014AE4(D_80158860, var_s0, 0);
                    var_a0 = (u32)(1);
                    goto block_16;
                }
                if (*(&D_8010BA20 + var_s0) == 0) {
                    if (D_8015858C == 0) {
                        goto block_14;
                    }
                    func_80014AE4(D_80158860, var_s0, 1);
                    var_a0 = -1;
block_16:
                    func_80016AF4(var_a0);
                    goto block_17;
                }
            } else {
block_14:
                M2C_FIELD(D_80158864, s32 *, 0x34) = 0;
block_17:
                func_800D0AC0(&D_80121BF8, 0);
            }
        }
    }
}

