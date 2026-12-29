#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8002E7F4(s16, M2C_UNK);                /* extern */
M2C_UNK func_8002FE8C(M2C_UNK);                     /* extern */
M2C_UNK func_80046774();                            /* extern */
M2C_UNK func_8006A658(M2C_UNK);                     /* extern */
s16 func_8007E83C(s16);                             /* extern */
M2C_UNK func_8009F1B4(s16, s16, s8);                /* extern */
M2C_UNK func_80104868();                            /* extern */
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6BC;
extern M2C_UNK D_8010D6C2;
extern M2C_UNK D_8010D6C3;
extern M2C_UNK D_8011A268;
extern s32 D_80158688;
extern u16 D_80158886;
extern u16 D_80158888;

void func_8006A6C8(s32 arg0) {
    register s32 temp_s1 __asm__("$22");
    s8 var_a0;
    s32 temp_s0;
    s32 var_v0;
    u8 temp_v1;
    register M2C_UNK var_s0 __asm__("$16");
    var_s0 = arg0;

    var_a0 = -1;
    if (D_80158688 == 0) {
        var_a0 = M2C_FIELD(&D_8011A268, s16 *, 0);
    }
    temp_s1 = (u16)(func_8007E83C(var_a0));
    D_80158688 = 0;
    M2C_FIELD(&D_8011A268, s16 *, 0) = temp_s1;
    if (temp_s1 >= 0) {
        if ((temp_s1 < M2C_FIELD(&D_8011A268, s16 *, 0x18)) && (var_s0 == 0)) {
            temp_v1 = *(&D_8010D6C3 + (temp_s1 * 0x1A));
            var_v0 = (u32)(temp_s1 * 2);
            if (((u32) (temp_v1 - 1) >= 2U) && (((s8) temp_v1 == -1) || (var_v0 = temp_s1 * 2, (((s8) temp_v1 < 0xB) == 0)))) {
                temp_s0 = temp_s1 * 0x1A;
                *(&D_8010D6C2 + temp_s0) = 0;
                D_80158886 = *(&D_8010D6B4 + temp_s0);
                D_80158888 = (u8)(*(&D_8010D6B6 + temp_s0));
                func_8002FE8C(1);
                func_8009F1B4(*(&D_8010D6B4 + temp_s0), *(&D_8010D6B6 + temp_s0), *(&D_8010D6BB + temp_s0));
                func_80046774();
                var_v0 = temp_s1 * 2;
            }
            if (*(&D_8010D6BC + ((((var_v0 + temp_s1) * 4) + temp_s1) * 2)) == 0) {
                func_8002E7F4(temp_s1, 0);
            }
            func_80104868();
        }
        if (temp_s1 < 0) {
            goto block_13;
        }
    } else {
block_13:
        func_8006A658(0);
    }
}

