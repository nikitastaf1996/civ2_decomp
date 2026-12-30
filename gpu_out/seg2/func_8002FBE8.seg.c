#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80089878(s16, s16);                        /* extern */
s32 func_800985A4(s16, s16);                        /* extern */
M2C_UNK func_800C6B34(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6BB4(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C54(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C7C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6D94(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800C6E70(M2C_UNK *, s16);              /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, void *);           /* extern */
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6C3;
extern M2C_UNK D_8010D6C6;
extern M2C_UNK D_8010D6C8;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80113EDC;
extern M2C_UNK D_80113EF2;
extern u8 D_8011A271;
extern M2C_UNK D_8011A5F4;
extern s32 D_8011ACB4;
extern M2C_UNK D_80121340;

void func_8002FBE8(s32 arg0) {
    s32 temp_a1;
    s32 temp_s0_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a0;
    register s32 *temp_acb4 __asm__("$6");
    s32 temp_edc;
    s32 temp_s0;

    temp_s0 = (s8)(*((u8 *)&D_8010D6C3 + (arg0 * 0x1A)));
    if ((temp_s0 == -1) || (temp_s0 >= 0x10)) {
        func_800C6DCC(&D_80121340, 0x1A);
        return;
    }
    if (temp_s0 == 5) {
        temp_v0 = arg0 * 0x1A;
        if (func_800985A4(*(s16 *)((u8 *)&D_8010D6B4 + temp_v0), *(s16 *)((u8 *)&D_8010D6B6 + temp_v0)) & 0x10) {
            func_800C6DCC(&D_80121340, 0xA0);
            return;
        }
        func_800C6D94(&D_80121340, *(s32 *)((u8 *)&D_8011A5F4 + (temp_s0 * 8)));
        return;
    }
    func_800C6D94(&D_80121340, *(s32 *)((u8 *)&D_8011A5F4 + (temp_s0 * 8)));
    if (temp_s0 == 0xB) {
        func_800C6B34(&D_80121340);
        temp_v0_2 = arg0 * 0x1A;
        var_a0 = func_80089878(*(s16 *)((u8 *)&D_8010D6C6 + temp_v0_2), *(s16 *)((u8 *)&D_8010D6C8 + temp_v0_2));
        if (var_a0 >= 0) {
            if (D_8011A271 == 0) {
                temp_a1 = var_a0 * 0x58;
                temp_edc = *(s8 *)((u8 *)&D_80113EDC + temp_a1);
                temp_acb4 = &D_8011ACB4;
                __asm__ volatile("" : "=r"(temp_acb4) : "0"(temp_acb4));
                if (!(((temp_edc >> *temp_acb4) & 1)) && ((s8)(*(s8 *)((u8 *)&D_80113ED8 + temp_a1)) != (u8) *temp_acb4)) {
                    var_a0 = -1;
                }
            }
            if (var_a0 >= 0) {
                func_800E1E64(&D_80121340, (u8 *)&D_80113EF2 + var_a0 * 0x58);
                return;
            }
            goto block_15;
        }
block_15:
        func_800C6C54(&D_80121340);
        temp_s0_2 = arg0 * 0x1A;
        func_800C6E70(&D_80121340, *(s16 *)((u8 *)&D_8010D6C6 + temp_s0_2));
        func_800C6BB4(&D_80121340);
        func_800C6E70(&D_80121340, *(s16 *)((u8 *)&D_8010D6C8 + temp_s0_2));
        func_800C6C7C(&D_80121340);
    }
}

