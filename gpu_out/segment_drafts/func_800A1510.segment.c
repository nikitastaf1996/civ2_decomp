#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80092A2C(void *, M2C_UNK *);           /* extern */
s32 func_80095228(s32);                             /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6B34(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6BDC(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6E00(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
extern s32 D_8011ACB4;
extern M2C_UNK D_80121340;
extern s32 D_8015887C;
extern M2C_UNK D_80158A5C;

void func_800A1510(void *arg0) {
    u32 var_s0;
    u8 var_s2;
    s8 var_s2_c1;
    register M2C_UNK var_s1 __asm__("$17");
    var_s1 = arg0;

    var_s2 = (u16)(M2C_FIELD(var_s1, u16 *, 0x22C) & 1);
    if (M2C_FIELD(var_s1, u16 *, 0x22C) & 2) {
        var_s2 = var_s2 + 2;
    var_s2_c1 = var_s2;
    }
    func_800C6B2C(&D_80121340);
    var_s0 = 1;
    if (M2C_FIELD(var_s1, s16 *, 0x228) == 0) {
        var_s0 = 0;
        if (D_8015887C != 1) {
            func_800C6E00(&D_80121340, func_80095228(D_8011ACB4));
            if (D_8015887C == 2) {
                func_800E1E64(&D_80121340, &D_80158A5C);
            }
            var_s0 = (s32)(0);
            func_800C6B34(&D_80121340);
        }
    }
    func_800C6DCC(&D_80121340, 4);
    if (var_s0 != 0) {
        func_800C6BDC(&D_80121340);
        func_800C6DCC(&D_80121340, var_s2_c1 + 0x12C);
    }
    func_80092A2C(var_s1, &D_80121340);
}

