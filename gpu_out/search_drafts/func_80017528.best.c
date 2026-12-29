#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800CEBD4(s32, M2C_UNK, s8);                /* extern */
extern s32 D_80158564;
extern s32 D_80158568;
extern s32 D_8015856C;
extern M2C_UNK D_80158570;
extern M2C_UNK D_80158578;
extern M2C_UNK D_80158580;
extern s32 D_80158588;
extern void *D_80158864;

void func_80017528(s32 arg0) {
    s32 temp_a0;
    register s32 temp_s0 __asm__("$17");
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    void *temp_v0;
    register M2C_UNK var_s1 __asm__("$17");
    var_s1 = arg0;

    D_80158564 = func_800CEBD4(D_80158564, 0, M2C_FIELD(D_80158864, s8 *, 9));
    if (D_8015856C != 0) {
loop_1:
        temp_v1 = D_8015856C - 1;
        if (D_80158568 < D_8015856C) {
            D_8015856C = temp_v1;
            D_80158568 += 1;
            if (temp_v1 != 0) {
                goto loop_1;
            }
        }
    }
    temp_v0 = D_80158864;
    var_a0 = D_80158568;
loop_4:
    D_80158568 = func_800CEBD4(var_a0, 0, M2C_FIELD(temp_v0, s8 *, 9));
    temp_s0 = D_80158564 + D_80158568;
    if (func_800CEBD4(M2C_FIELD(D_80158864, s8 *, 9) - D_80158588, 0, 0x63) < temp_s0) {
        if (D_8015856C != 0) {
            D_8015856C -= 1;
        } else {
            temp_a0 = D_80158564 - 1;
            D_80158564 = temp_a0;
            D_80158564 = (s8)(func_800CEBD4(temp_a0, 0, M2C_FIELD(D_80158864, s8 *, 9)));
        }
        var_a0 = D_80158568 - 1;
        D_80158568 = var_a0;
        goto loop_4;
    }
    if (D_8015856C != 0) {
loop_11:
        if ((D_80158564 + D_80158568) < (M2C_FIELD(D_80158864, s8 *, 9) - D_80158588)) {
            D_8015856C = temp_v1_2;
            temp_v1_2 = D_8015856C - 1;
            D_80158568 += 1;
            if (temp_v1_2 != 0) {
                goto loop_11;
            }
        }
    }
    if (var_s1 >= 0) {
        *(&D_80158570 + var_s1) = (u8) D_80158564;
        *(&D_80158578 + var_s1) = (u8) D_80158568;
        *(&D_80158580 + var_s1) = (u8) D_8015856C;
    }
}

