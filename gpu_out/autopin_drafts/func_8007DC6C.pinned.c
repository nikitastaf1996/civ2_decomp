#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s16 func_8007B6FC(s16);                             /* extern */
s16 func_8007B798(s16);                             /* extern */
M2C_UNK func_8007B91C(s16);                         /* extern */
M2C_UNK func_8007BD28(s16, M2C_UNK, s32);           /* extern */
M2C_UNK func_8007C0BC();                            /* extern */
s32 func_800983DC(s32, s32, M2C_UNK);               /* extern */
s32 func_80098494(s32, s32, s32);                   /* extern */
extern M2C_UNK D_8010D280;
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D28D;
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6B8;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6C3;
extern M2C_UNK D_8010D6C6;
extern M2C_UNK D_80117A06;
extern u8 D_8011A275;
extern s16 D_8011C308;
extern s16 D_8011C30A;

s8 func_8007DC6C(s16 arg0, s32 arg1) {
    s32 sp10;
    s32 sp18;
    s32 sp20;
    s32 sp28;
    s32 sp30;
    s32 sp38;
    register s16 temp_s5 __asm__("$21");
    s16 temp_v0_2;
    s16 var_fp;
    s16 var_s0;
    s16 var_s0_2;
    s32 temp_a0;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_s6;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 var_s1;
    s32 var_s3;
    s32 var_s7;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    s8 var_s2;
    s8 var_v0;
    s8 var_v0_5;
    register M2C_UNK var_s0 __asm__("$16");
    sp10 = arg1;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    sp30 = 0;
    sp38 = 0;
    if (arg1 == 0) {
        goto block_2;
    }
    func_8007C0BC();
block_2:
    var_fp = func_8007B798(arg0);
    var_v0_2 = arg0 * 2;
    if (var_fp != arg0) {
        goto block_4;
    }
    var_fp = func_8007B6FC(arg0);
    var_v0_2 = arg0 * 2;
block_4:
    temp_v0 = (((var_v0_2 + arg0) * 4) + arg0) * 2;
    sp18 = (s32) *(&D_8010D6B4 + temp_v0);
    temp_v0_2 = *(&D_8010D6B6 + temp_v0);
    sp20 = (s32) temp_v0_2;
    var_v1 = 0;
    if (temp_v0_2 < 0) {
        goto block_8;
    }
    if (sp20 >= D_8011C30A) {
        goto block_8;
    }
    if (sp18 < 0) {
        goto block_8;
    }
    var_v1 = sp18 < D_8011C308;
block_8:
    if (var_v1 == 0) {
        goto block_10;
    }
    sp30 = 1;
    sp38 = func_800983DC(sp18, sp20, 1);
block_10:
    if (sp10 != 0) {
        goto block_15;
    }
    var_s0 = var_fp;
    if (var_s0 < 0) {
        goto block_16;
    }
    var_v0_3 = var_s0 * 2;
loop_13:
    temp_v0_3 = (((var_v0_3 + var_s0) * 4) + var_s0) * 2;
    *(&D_8010D6B8 + temp_v0_3) = *(&D_8010D6B8 + temp_v0_3) & ~0x1000;
    var_s0 = func_8007B6FC(var_s0);
    var_v0_3 = var_s0 * 2;
    if (var_s0 >= 0) {
        goto loop_13;
    }
    goto block_17;
block_15:
    func_8007BD28(arg0, -2, sp10);
block_16:
block_17:
    temp_v0_4 = *(&D_8010D6BA + (arg0 * 0x1A)) * 0x14;
    var_s2 = *(&D_8010D28D + temp_v0_4);
    temp_v0_5 = *(&D_8010D280 + temp_v0_4);
    temp_a2 = temp_v0_5 & 0x80;
    sp28 = temp_a2;
    var_s7 = 0;
    if (var_s2 != 0) {
        goto block_20;
    }
    if (temp_a2 != 0) {
        goto block_22;
    }
    var_s7 = (temp_v0_5 & 8) != 0;
block_20:
    if (sp28 != 0) {
        goto block_22;
    }
    var_v0_4 = arg0 * 2;
    if (var_s7 == 0) {
        goto block_23;
    }
block_22:
    var_s2 = 0x14;
    var_v0_4 = arg0 * 2;
block_23:
    if (*(&D_8010D6BB + ((((var_v0_4 + arg0) * 4) + arg0) * 2)) != 0) {
        goto block_25;
    }
    var_s2 = 0x14;
block_25:
    var_s3 = 0;
    if ((sp28 + var_s7) != 0) {
        goto loop_27;
    }
block_26:
    var_v0 = var_s2;
    if (var_s3 >= 2) {
        goto block_73;
    }
loop_27:
    var_s0_2 = var_fp;
    if (var_s2 == 0) {
        goto block_72;
    }
    if (var_s0_2 < 0) {
        goto block_70;
    }
    temp_s6 = sp28 + var_s7;
loop_30:
    if (var_s2 == 0) {
        goto block_70;
    }
    temp_s5 = func_8007B6FC(var_s0_2);
    var_v0_5 = *(&D_8010D285 + (*(&D_8010D6BA + (var_s0_2 * 0x1A)) * 0x14));
    var_s1 = 0;
    if (temp_s6 == 0) {
        goto block_33;
    }
    var_v0_5 ^= 1;
block_33:
    if (var_v0_5 != 0) {
        goto block_56;
    }
    if (var_s7 == 0) {
        goto block_36;
    }
    if (!(*(&D_8010D280 + (*(&D_8010D6BA + (var_s0_2 * 0x1A)) * 0x14)) & 0x1000)) {
        goto block_69;
    }
block_36:
    if (var_s3 == 0) {
        goto block_39;
    }
    if (var_s3 == 1) {
        goto block_43;
    }
    goto block_56;
block_39:
    if (temp_s6 != 0) {
        goto block_55;
    }
    temp_v1 = var_s0_2 * 0x1A;
    if (*(&D_8010D6C3 + temp_v1) != 3) {
        goto block_56;
    }
    if (*(&D_8010D6C6 + temp_v1) != arg0) {
        goto block_56;
    }
    var_s1 = 1;
    goto block_56;
block_43:
    temp_a0 = var_s0_2 * 0x1A;
    if (((s32) D_8011A275 >> *(&D_8010D6BB + temp_a0)) & 1) {
        goto block_51;
    }
    if ((u32) (*(&D_8010D6C3 + temp_a0) - 1) >= 2U) {
        goto block_46;
    }
    if (sp38 == 0) {
        goto block_56;
    }
block_46:
    if (sp30 == 0) {
        goto block_55;
    }
    if (sp38 != 0) {
        goto block_55;
    }
    temp_a1 = var_s0_2 * 0x1A;
    if (*((*(&D_8010D6BB + temp_a1) * 0x578) + &D_80117A06 + func_80098494(sp18, sp20, sp38)) != 1) {
        goto block_55;
    }
    if (*(&D_8010D28E + (*(&D_8010D6BA + temp_a1) * 0x14)) < 5) {
        goto block_56;
    }
    var_s1 = 1;
    goto block_56;
block_51:
    temp_v1_2 = var_s0_2 * 0x1A;
    if (*(&D_8010D6C3 + temp_v1_2) != 3) {
        goto block_54;
    }
    if (*(&D_8010D6C6 + temp_v1_2) >= 0) {
        goto block_56;
    }
    var_s1 = 1;
    goto block_56;
block_54:
    if (sp38 == 0) {
        goto block_56;
    }
block_55:
    var_s1 = 1;
block_56:
    if (sp10 != 0) {
        goto block_59;
    }
    if (!(*(&D_8010D6B8 + (var_s0_2 * 0x1A)) & 0x1000)) {
        goto block_59;
    }
    var_s1 = 0;
block_59:
    if (var_s1 == 0) {
        goto block_69;
    }
    if (var_s0_2 != var_fp) {
        goto block_62;
    }
    var_fp = temp_s5;
block_62:
    if (temp_s6 == 0) {
        goto block_65;
    }
    temp_v1_3 = var_s0_2 * 0x1A;
    if (*(&D_8010D6C3 + temp_v1_3) == 3) {
        goto block_66;
    }
    *(&D_8010D6C3 + temp_v1_3) = -1;
    goto block_66;
block_65:
    func_8007B91C(var_s0_2);
    *(&D_8010D6C6 + (var_s0_2 * 0x1A)) = arg0;
block_66:
    if (sp10 == 0) {
        goto block_68;
    }
    func_8007BD28(var_s0_2, -2, sp10);
    var_s2 -= 1;
    goto block_69;
block_68:
    temp_v0_6 = var_s0_2 * 0x1A;
    *(&D_8010D6B8 + temp_v0_6) = *(&D_8010D6B8 + temp_v0_6) | 0x1000;
    var_s2 -= 1;
block_69:
    var_s0_2 = temp_s5;
    if (var_s0_2 >= 0) {
        goto loop_30;
    }
block_70:
    var_s3 += 1;
    if ((sp28 + var_s7) == 0) {
        goto block_26;
    }
    if (var_s3 <= 0) {
        goto loop_27;
    }
block_72:
    var_v0 = var_s2;
block_73:
    return var_v0;
}

