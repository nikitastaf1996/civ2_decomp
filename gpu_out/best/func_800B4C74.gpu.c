#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80014514(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK func_800B4BEC(M2C_UNK *);                   /* extern */
s8 func_80102C64(s32);                              /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
extern M2C_UNK D_80120D6C;
extern M2C_UNK D_80120D6D;
extern void *D_80158F40;

void func_800B4C74(void *arg0) {
    register s16 temp_v1 __asm__("$17");
    register u16 var_v0 __asm__("$18");
    register s16 temp_a0 __asm__("$20");
    register u8 temp_s0 __asm__("$19");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$16");
    register u32 temp_v0 __asm__("$17");
    register s8 var_v0_c1 __asm__("$19");
    register M2C_UNK var_s2 __asm__("$18");

    temp_v1 = (s32)(M2C_FIELD(D_80158F40, s16 *, 0x20A));
    if (temp_v1 < (M2C_FIELD(M2C_FIELD(D_80158F40, void **, 0x180), s32 *, 8) - 1)) {
        temp_s0 = (M2C_FIELD(arg0, u8 *, 0) | (M2C_FIELD(arg0, u8 *, 1) << 8)) & 0xFFFF;
        temp_v0 = (u8)(func_80102C64(temp_s0));
        temp_s1 = (s32)(temp_v0 & 0xFF);
        func_80014514(" J:%X '%c'\n", temp_s0, temp_s1);
        if (temp_s1 != 0) {
            if (*(&D_80120D6C + temp_v1) == 0) {
                *(&D_80120D6C + temp_v1) = temp_v0;
                *(&D_80120D6D + temp_v1) = 0;
            } else {
                *(&D_80120D6C + temp_v1) = temp_v0;
            }
            var_v0 = (u16) M2C_FIELD(D_80158F40, s16 *, 0x20A) + 1;
    var_v0_c1 = var_v0;
        } else {
            if (*(&D_80120D6C + temp_v1) == 0) {
                *(&D_80120D6C + temp_v1) = M2C_FIELD(arg0, u8 *, 0);
                temp_s2 = (u32)(temp_v1 + 1);
                *(&D_80120D6C + temp_s2) = M2C_FIELD(arg0, u8 *, 1);
                *(&D_80120D6D + temp_s2) = 0;
            } else {
                *(&D_80120D6C + temp_v1) = M2C_FIELD(arg0, u8 *, 0);
                *(&D_80120D6D + temp_v1) = M2C_FIELD(arg0, u8 *, 1);
            }
            var_v0_c1 = (u16) M2C_FIELD(D_80158F40, s16 *, 0x20A) + 2;
        }
        M2C_FIELD(D_80158F40, s16 *, 0x20A) = var_v0;
    }
    temp_a0 = (u8)(M2C_FIELD(D_80158F40, s32 *, 0x1FC));
    if (temp_a0 != 0) {
        func_80104794(temp_a0);
        M2C_FIELD(D_80158F40, s32 *, 0x1FC) = 0;
    }
    func_800B4BEC(&D_80120D6C);
}

