#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80047C9C(s16, s16);                        /* extern */
M2C_UNK func_8006A9B8(s16, s16);                    /* extern */
s32 func_80089980(s16, s16, s8, M2C_UNK, s32);      /* extern */
u8 *func_800982F4(s16, s16);                        /* extern */
s32 func_80098354(s16, s16);                        /* extern */
s32 func_800985A4(s16, s16);                        /* extern */
s32 func_800987D8(s16, s16);                        /* extern */
s32 func_80098A7C(s16, s16);                        /* extern */
M2C_UNK func_800B918C(s32, M2C_UNK, M2C_UNK, s32);  /* extern */
s16 func_800CEC5C(s32);                             /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, void *);           /* extern */
extern M2C_UNK D_8010C872;
extern M2C_UNK D_8010C874;
extern M2C_UNK D_8010C875;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_80113EF2;
extern M2C_UNK D_801176A0;
extern M2C_UNK D_801176A7;
extern M2C_UNK D_801176FA;
extern M2C_UNK D_80117763;
extern M2C_UNK D_80117764;
extern s16 D_8011A262;
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_8011FCF8;
extern s32 D_8015868C;
extern s32 D_80158824;
extern s32 D_8015885C;

void func_8006AA0C(s32 arg0) {
    M2C_UNK var_a1;
    s16 temp_a0;
    register s16 temp_a1 __asm__("$22");
    register s16 temp_s3 __asm__("$18");
    register u32 temp_s4 __asm__("$24");
    s32 temp_s0;
    s32 temp_s0_2;
    register s32 temp_s0_3 __asm__("$19");
    register u16 temp_s6 __asm__("$21");
    s32 temp_v0;
    register s32 temp_v0_2 __asm__("$20");
    u16 temp_v0_3;
    s32 temp_v0_4;
    register s32 var_s0 __asm__("$20");
    register u8 var_s1 __asm__("$20");
    u16 var_v0;
    s32 var_v1;
    register u16 temp_s0_4 __asm__("$16");
    register u32 temp_s2 __asm__("$22");
    register M2C_UNK var_s7 __asm__("$23");
    var_s7 = arg0;

    if (D_8015868C == 0) {
        temp_v0 = var_s7 * 0x1A;
        temp_s3 = *(&D_8010D6B4 + temp_v0);
        temp_s4 = *(&D_8010D6B6 + temp_v0);
        temp_s2 = *(&D_8010D6BB + temp_v0);
        temp_s6 = func_80098354(temp_s3, temp_s4) & 0xFF;
        temp_v0_2 = temp_s6 * 0x14;
        var_s1 = (*(&D_8010C874 + temp_v0_2) + *(&D_8010C875 + temp_v0_2)) >= 2;
        temp_v0_3 = func_800987D8(temp_s3, temp_s4);
        var_s0 = 0;
        if (temp_v0_3 < 0xA) {
            var_s1 = 0;
        }
loop_3:
        if (var_s0 < 8) {
            temp_a0 = func_800CEC5C(temp_s3 + *(&D_8011AC24 + var_s0));
            temp_a1 = temp_s4 + *(&D_8011AC30 + var_s0);
            var_v1 = 0;
            if ((temp_a1 >= 0) && (temp_a1 < D_8011C30A) && (temp_a0 >= 0)) {
                var_v1 = temp_a0 < D_8011C308;
            }
            if ((var_v1 != 0) && (temp_v0_3 < func_800987D8(temp_a0, temp_a1))) {
                var_s1 = 0;
            }
            var_s0 += 1;
            goto loop_3;
        }
        if (var_s1 != 0) {
            func_8006A9B8(temp_s3, temp_s4);
            var_a1 = 0x19E;
            goto block_30;
        }
        temp_s0 = temp_s2 * 0x578;
        if ((D_8011A262 - *(&D_801176A0 + temp_s0)) >= 0x19) {
            if (*(&D_801176FA + temp_s0) < 6) {
                func_800B918C(D_8015885C, 0x2F29, 0, var_s7);
                *(&D_801176A0 + temp_s0) = (u16) D_8011A262;
                goto block_31;
            }
            goto block_18;
        }
block_18:
        temp_s0_2 = func_80089980(temp_s3, temp_s4, temp_s2, -1, -1);
        switch (D_80158824) {                       /* irregular */
        case 2:
            if (func_80098A7C(temp_s3, temp_s4) != 0) {
            case 1:
                func_800E1E94(&D_8011FCF8, (temp_s0_2 * 0x58) + &D_80113EF2);
                temp_s0_3 = func_800985A4(temp_s3, temp_s4);
                if ((temp_s6 == 4) && !(temp_s0_3 & 0xC)) {
                    func_8006A9B8(temp_s3, temp_s4);
                    func_800B918C(D_8015885C, 0xCD1, 0, var_s7);
                    D_8015868C = 1;
                }
                if ((temp_s6 == 1) || ((var_v0 = temp_s2 * 2, (temp_s6 == 2)) && (var_v0 = temp_s2 * 2, (*(&D_801176A7 + (temp_s2 * 0x578)) == temp_s6)))) {
                    var_v0 = temp_s2 * 2;
                    if (!(temp_s0_3 & 0xC)) {
                        if (func_80047C9C(temp_s3, temp_s4) != 0) {
                            func_8006A9B8(temp_s3, temp_s4);
                            var_a1 = 0xD7E;
block_30:
                            func_800B918C(D_8015885C, var_a1, 0, var_s7);
block_31:
                            D_8015868C = 1;
                            return;
                        }
                        var_v0 = temp_s2 * 2;
                        goto block_33;
                    }
                }
block_33:
                temp_v0_4 = (((((var_v0 + temp_s2) * 4) - temp_s2) * 0x10) - temp_s2) * 8;
                if (((*(&D_80117763 + temp_v0_4) + *(&D_80117764 + temp_v0_4)) < 2) && !(temp_s0_3 & 0x10)) {
                    temp_s0_4 = *(&D_8010C872 + (temp_s6 * 0x14));
                    if ((temp_s0_4 == 1) && !(*func_800982F4(temp_s3, temp_s4) & 0x80)) {
                        func_8006A9B8(temp_s3, temp_s4);
                        func_800B918C(D_8015885C, 0xE56, 0, var_s7);
                        D_8015868C = (s32) temp_s0_4;
                    }
                }
            }
            break;
        }
    }
}

