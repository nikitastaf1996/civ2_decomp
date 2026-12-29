#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80041B8C();                            /* extern */
s32 func_8005A6DC(s16, M2C_UNK);                    /* extern */
M2C_UNK func_8006AA0C(s16);                         /* extern */
s32 func_8007E6AC(s16);                             /* extern */
M2C_UNK func_8007EAF8(s16);                         /* extern */
M2C_UNK func_800A7EB8();                            /* extern */
M2C_UNK func_800B918C(s32, M2C_UNK, M2C_UNK, s16);  /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
M2C_UNK func_80104878();                            /* extern */
extern M2C_UNK D_8010D288;
extern M2C_UNK D_8010D28A;
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6B8;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BE;
extern M2C_UNK D_8010D6C3;
extern u16 D_8011A25E;
extern s16 D_8011A268;
extern M2C_UNK D_8011A280;
extern s32 D_80158678;
extern s32 D_80158690;
extern u8 D_801587E8;
extern s32 D_8015885C;
extern u8 D_80158870;
extern u8 D_80158872;
extern u8 D_80158885;
extern s32 D_801589F4;
extern s32 D_801594BC;

s32 func_8006AE68(void) {
    register s16 temp_s0 __asm__("$16");
    register s16 temp_s0_2 __asm__("$19");
    register s16 temp_s6 __asm__("$20");
    register s32 temp_a0 __asm__("$22");
    register s32 temp_a0_2 __asm__("$16");
    s32 temp_v0;
    register s32 temp_v1 __asm__("$24");
    u8 var_a1;
    s32 var_s2;
    s32 var_s4;
    register u32 var_s5 __asm__("$21");
    register s32 var_v0 __asm__("$17");
    u8 temp_a2;

    var_s4 = 0;
    var_s5 = 0;
    D_80158872 = 1;
    temp_s6 = M2C_FIELD(&D_8011A280, s16 *, 0);
    temp_s0 = M2C_FIELD(&D_8011A280, s16 *, -0x18);
    var_s2 = 0;
    if (M2C_FIELD(&D_8011A280, s32 *, -0x2C) & 0x100) {
        temp_a0 = temp_s0 * 0x1A;
        if (!(*(&D_8010D6B8 + temp_a0) & 0x8000) && (*(&D_8010D6C3 + temp_a0) == -1)) {
            var_v0 = temp_s0 * 2;
            if ((*(&D_8010D28E + (*(&D_8010D6BA + temp_a0) * 0x14)) == 5) && (var_v0 = temp_s0 * 2, (func_8007E6AC(temp_s0) != 0))) {
                func_8006AA0C(M2C_FIELD(&D_8011A280, s16 *, -0x18));
            } else {
                temp_a0_2 = (((var_v0 + temp_s0) * 4) + temp_s0) * 2;
                temp_v1 = *(&D_8010D6BA + temp_a0_2) * 0x14;
                if (*(&D_8010D288 + temp_v1) != 0) {
                    temp_a2 = *(&D_8010D6BE + temp_a0_2);
                    if (temp_a2 >= 5U) {
                        var_a1 = 0;
                        if ((s32) temp_a2 >= (s8) (*(&D_8010D28A + temp_v1) / 3)) {
                            if (!(D_8011A25E & 0x40)) {
                                D_8011A25E |= 0xC0;
                                goto block_13;
                            }
                        } else if (!(D_8011A25E & 0x80)) {
                            D_8011A25E |= 0x80;
block_13:
                            var_a1 = 1;
                        }
                        if (var_a1 != 0) {
                            func_800B918C(D_8015885C, 0x2FE6, 0, temp_s0);
                        }
                    }
                }
            }
        }
    }
    temp_s0_2 = D_8011A268;
    if (temp_s0_2 != D_80158690) {
        D_801594BC = 0;
        D_80158690 = (s32) temp_s0_2;
    }
    if (D_801589F4 != 0) {
        func_80104794(D_801589F4);
        D_801589F4 = 0;
    }
loop_21:
    if ((func_8007E6AC(D_8011A268) != 0) && ((D_80158872 != 0) || (D_801587E8 == 2)) && (D_80158885 != 0) && (D_80158870 != 0) && (M2C_FIELD(&D_8011A280, s16 *, 0) == temp_s6)) {
        if (D_801587E8 == 2) {
            D_80158872 = 1;
            D_801587E8 = 0;
            var_s2 = 1;
        }
        if ((var_s2 != 0) && (*(&D_8010D6C3 + (D_8011A268 * 0x1A)) != 0xB)) {
            D_80158872 = 0;
            var_s2 = 0;
        }
        var_s5 = 1;
        func_800A7EB8();
        if (*(&D_8010D6B8 + (temp_s0_2 * 0x1A)) & 0x8000) {
            func_80041B8C();
            temp_v0 = D_801594BC + 1;
            D_801594BC = temp_v0;
            if (temp_v0 >= 0x15) {
                func_8007EAF8(temp_s0_2);
            }
        } else if (func_8005A6DC(D_8011A268, 0) == 0) {
            var_s4 = 1;
            D_80158678 = 1;
            func_80104878();
            D_80158678 = 0;
        }
        goto loop_21;
    }
    D_80158872 = 0;
    if (var_s5 == 0) {
        D_8011A268 = -1;
    }
    return var_s4;
}

