#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80014FFC(s8);                          /* extern */
M2C_UNK func_80018CA4(M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_8007AB10(s8, M2C_UNK);                 /* extern */
M2C_UNK func_8007E384(s32);                         /* extern */
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
M2C_UNK func_8008D2FC(s32, s32);                    /* extern */
M2C_UNK func_8008E2D0(s32);                         /* extern */
s32 func_8008E990(s32);                             /* extern */
M2C_UNK func_8008EA50(s32, M2C_UNK);                /* extern */
M2C_UNK func_8009BC2C(s16, s16, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
M2C_UNK func_800D1404(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800D2AD0(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_800DEF04(s8, M2C_UNK);                     /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, void *);           /* extern */
extern M2C_UNK D_8010D064;
extern M2C_UNK D_8010D27C;
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6C4;
extern M2C_UNK D_80113EF2;
extern u16 D_8011A25C;
extern M2C_UNK D_8011A275;
extern s16 D_8011A280;
extern u8 D_8011A5CB;
extern u8 D_8011A5D1;
extern s32 D_8011ACB4;
extern M2C_UNK D_8011FD48;
extern s32 D_8011FF28;
extern M2C_UNK D_80121BF8;
extern M2C_UNK D_80131638;
extern M2C_UNK D_80131B6C;
extern s32 D_80158508;
extern s32 D_8015850C;
extern s32 D_8015853C;
extern s32 D_801585A4;
extern s32 D_801585A8;
extern s32 D_80158860;
extern void *D_80158864;

s32 func_80019124(void) {
    M2C_UNK var_s1;
    register u8 var_s3 __asm__("$19");
    s16 var_s4;
    s32 var_v1;
    s32 temp_a1;
    s32 temp_s0;
    s32 var_a0;
    s32 var_s0;
    register s32 var_s0_2 __asm__("$22");
    register s32 var_v0 __asm__("$20");
    register s8 temp_s2 __asm__("$18");
    void *temp_s1;

    var_s3 = saved_reg_s3;
    var_s4 = saved_reg_s4;
    temp_s2 = M2C_FIELD(D_80158864, s8 *, 8);
    func_80014FFC(temp_s2);
    var_s0 = -1;
    if (M2C_FIELD(D_80158864, s16 *, 0x1C) < 0) {
        var_a0 = 0;
        if (D_8011A280 > 0) {
            var_v0 = 0 * 2;
loop_3:
            temp_a1 = (((var_v0 + var_a0) * 4) + var_a0) * 2;
            if ((*(&D_8010D28E + (*(&D_8010D6BA + temp_a1) * 0x14)) != 5) || (*(&D_8010D6C4 + temp_a1) != D_80158860)) {
                var_a0 += 1;
                var_v0 = var_a0 * 2;
                if (var_a0 < D_8011A280) {
                    goto loop_3;
                }
            } else {
                var_s0 = var_a0;
            }
        }
        var_s1 = 0x1324;
        if (var_s0 < 0) {
            var_s1 = 0x137A;
        } else {
            func_800AB2AC(1, *(&D_8010D27C + (*(&D_8010D6BA + (var_s0 * 0x1A)) * 0x14)));
        }
        if (D_801585A8 >= 0) {
            var_s1 = 0x13C4;
            func_800E1E94(&D_8011FD48, (D_801585A8 * 0x58) + &D_80113EF2);
        }
        func_80018CA4(var_s1, 0, NULL);
        if (D_801585A4 > 0) {
            var_s0_2 = M2C_FIELD(D_80158864, s8 *, 0x3E) - 1;
            if (var_s0_2 >= 0) {
loop_14:
                if ((M2C_FIELD((D_80158864 + var_s0_2), s8 *, 0x45) < 0) && (M2C_FIELD(((var_s0_2 * 2) + D_80158864), s16 *, 0x48) == D_801585A8)) {
                    func_8008D2FC(D_80158860, var_s0_2);
                }
                var_s0_2 -= 1;
                if (var_s0_2 >= 0) {
                    goto loop_14;
                }
            }
            goto block_26;
        }
        if (var_s0 >= 0) {
            if ((((s32) M2C_FIELD(&D_8011A275, u8 *, 0) >> temp_s2) & 1) || (M2C_FIELD(D_80158864, s8 *, 0xC) & M2C_FIELD(&D_8011A275, u8 *, 0))) {
                func_8007E384(var_s0);
            }
            goto block_25;
        }
        M2C_FIELD(D_80158864, u8 *, 9) = (u8) (M2C_FIELD(D_80158864, u8 *, 9) - 1);
        var_s4 = M2C_FIELD(D_80158864, s16 *, 0);
        var_s3 = M2C_FIELD(D_80158864, s16 *, 2);
        if ((s8) M2C_FIELD(D_80158864, u8 *, 9) <= 0) {
            func_8008E2D0(D_80158860);
            func_8007AB10(temp_s2, 0);
            return 1;
        }
block_25:
block_26:
        M2C_FIELD(D_80158864, s16 *, 0x1C) = 0;
        func_8009BC2C(var_s4, var_s3, 0, D_8011ACB4, 1);
        if (D_80158508 != 0) {
            D_8015850C = 1;
            return 0;
        }
        /* Duplicate return node #49. Try simplifying control flow for better match */
        return 0;
    }
    if (M2C_FIELD(D_80158864, s16 *, 0x1C) >= (((s8) M2C_FIELD(D_80158864, u8 *, 9) + 1) * D_8015853C)) {
        if (D_80158508 != 0) {
            func_800D2AD0(&D_80121BF8, 1);
        }
        temp_s0 = func_8008E990(D_80158860);
        M2C_FIELD(D_80158864, u8 *, 9) = (u8) (M2C_FIELD(D_80158864, u8 *, 9) + 1);
        temp_s1 = D_80158864;
        if ((func_80089B20(D_80158860, 3) != 0) || (var_v1 = 0, (func_800DEF04(temp_s2, 0) != 0))) {
            var_v1 = ((s8) M2C_FIELD(D_80158864, u8 *, 9) + 1) * ((u8) D_8011A5CB >> 1);
        }
        M2C_FIELD(temp_s1, s16 *, 0x1C) = var_v1;
        if (temp_s0 != 0) {
            M2C_FIELD(D_80158864, u8 *, 9) = (u8) (M2C_FIELD(D_80158864, u8 *, 9) - 1);
            func_800AB2AC(1, *(&D_8010D064 + (temp_s0 * 8)));
            if ((((s32) M2C_FIELD(&D_8011A275, u8 *, 0) >> temp_s2) & 1) && (M2C_FIELD(&D_8011A275, s32 *, -0x21) & 0x100) && !(M2C_FIELD(&D_8011A275, u16 *, -0x17) & 8) && (temp_s0 == 9)) {
                D_8011FF28 = (s32) D_8011A5D1;
                func_80018CA4(0x10F5B, 0, &D_80131B6C);
                M2C_FIELD(&D_8011A275, u16 *, -0x17) = (u16) (M2C_FIELD(&D_8011A275, u16 *, -0x17) | 8);
            } else if ((M2C_FIELD(D_80158864, s8 *, 0x3D) != -temp_s0) && !(D_8011A25C & 1)) {
                func_80018CA4(0x1A60, 0, (temp_s0 * 0x94) + &D_80131638);
            }
        }
        if (!(((s32) M2C_FIELD(&D_8011A275, u8 *, 0) >> temp_s2) & 1) && ((s8) M2C_FIELD(D_80158864, u8 *, 9) == 2)) {
            func_8008EA50(D_80158860, 0x63);
        }
        if (D_80158508 != 0) {
            func_800D2AD0(&D_80121BF8, 1);
            func_800D1404(&D_80121BF8, 1, 0);
            D_8015850C = 1;
        }
    }
    func_8009BC2C(M2C_FIELD(D_80158864, s16 *, 0), M2C_FIELD(D_80158864, s16 *, 2), 0, D_8011ACB4, 1);
    return 0;
}

