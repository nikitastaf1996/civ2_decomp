#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80014744(M2C_UNK, s32);                    /* extern */
s32 func_80072A28(s8, M2C_UNK);                     /* extern */
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
s32 func_800CEBD4(s32, M2C_UNK, s16, s32);          /* extern */
s32 func_800DEEC4(M2C_UNK);                         /* extern */
s32 func_800DEF04(s8, M2C_UNK);                     /* extern */
extern s32 D_8010BA40;
extern M2C_UNK D_80116AD2;
extern M2C_UNK D_80117698;
extern M2C_UNK D_801176A5;
extern M2C_UNK D_801176A6;
extern M2C_UNK D_801176A7;
extern M2C_UNK D_80117A50;
extern u8 D_8011A275;
extern u8 D_8011A5D9;
extern u8 D_8011A5DD;
extern s32 D_80158500;
extern s32 D_8015852C;
extern s32 D_8015854C;
extern s32 D_80158550;
extern s32 D_80158554;
extern s32 D_80158560;
extern s32 D_80158860;
extern void *D_80158864;

void func_8001770C(s16 arg0, s32 arg1, s32 arg2) {
    register s32 var_s3 __asm__("$16");
    register s16 var_s6 __asm__("$18");
    s32 temp_a0;
    s32 temp_a0_2;
    register s32 temp_lo __asm__("$23");
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s16 temp_v0_4;
    s32 temp_v1;
    u32 var_lo;
    register u8 var_s0 __asm__("$16");
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s2_2;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    u32 var_v0_5;
    register s32 var_v0_6 __asm__("$21");
    register u16 temp_s1 __asm__("$19");
    register u8 temp_a1 __asm__("$20");
    register u8 var_s2 __asm__("$21");
    var_s3 = arg0;

    var_s6 = saved_reg_s6;
    if ((arg1 == 1) && (M2C_FIELD(D_80158864, s8 *, 0x3D) == -0x26)) {
        var_s6 = var_s3;
        var_s3 = M2C_FIELD(D_80158864, s16 *, 0x52);
    }
    temp_s1 = M2C_FIELD(D_80158864, s8 *, 8);
    temp_v0 = temp_s1 * 0x578;
    temp_a1 = *(&D_801176A5 + temp_v0);
    temp_a0 = 0xA - (temp_a1 + *(&D_801176A6 + temp_v0));
    var_s2 = temp_a1;
    if (*(&D_801176A7 + temp_v0) == 4) {
        var_lo = var_s3 * temp_a0;
        if ((s32) D_8011A5DD < (s32) var_s2) {
            var_s2 = D_8011A5DD;
            goto block_6;
        }
    } else {
block_6:
        var_lo = var_s3 * temp_a0;
    }
    temp_v0_2 = func_800CEBD4((var_lo + 4) / 10, 0, var_s3, MULT_HI((var_lo + 4), 0x66666667));
    D_80158550 = temp_v0_2;
    temp_lo = var_s3 * var_s2;
    temp_v0_3 = func_800CEBD4((temp_lo + 4) / 10, 0, var_s3 - temp_v0_2, MULT_HI((temp_lo + 4), 0x66666667));
    D_80158554 = temp_v0_3;
    D_8015854C = var_s3 - (D_80158550 + temp_v0_3);
    if (D_80158500 != 0) {
        temp_v0_4 = temp_s1 * 0x578;
        *(&D_80117A50 + temp_v0_4) = *(&D_80117A50 + temp_v0_4) + ((s32) D_80158550 / 2);
        var_v0 = (*(&D_80116AD2 + (*(&D_80117698 + temp_v0_4) * 0x30)) + 3) * temp_v0_3;
        if (var_v0 < 0) {
            var_v0 += 3;
        }
        *(&D_80117A50 + temp_v0_4) = *(&D_80117A50 + temp_v0_4) - (var_v0 >> 2);
    }
    if (!(((s32) D_8011A275 >> temp_s1) & 1) && (*(&D_801176A7 + (temp_s1 * 0x578)) == 4)) {
        D_80158554 += D_80158550;
        D_80158550 = 0;
    }
    D_80158550 += func_80014744(1, temp_v0_3) * 2;
    D_8015854C += func_80014744(2) * 3;
    temp_a0_2 = (func_80014744(3) * 3) + D_80158554;
    D_80158554 = temp_a0_2;
    if (*(&D_801176A7 + (temp_s1 * 0x578)) == 4) {
        D_80158554 = temp_a0_2 - ((D_8011A5D9 * temp_a0_2) / 100);
    }
    D_80158560 = 0;
    if (func_80089B20(D_80158860, 4) != 0) {
        if (func_80072A28(temp_s1, 0x38) != 0) {
            var_v0_2 = D_80158560 + 1;
        } else {
            var_v0_2 = D_80158560;
        }
        D_80158560 = var_v0_2;
        if (func_80072A28(temp_s1, 9) != 0) {
            var_v0_3 = D_80158560 + 1;
        } else {
            var_v0_3 = D_80158560;
        }
        D_80158560 = var_v0_3;
        if (func_800DEF04(temp_s1, 5) != 0) {
            D_80158560 *= 2;
        }
    }
    if (func_80089B20(D_80158860, 0xE) != 0) {
        D_80158560 += 3;
        if (func_80072A28(temp_s1, 0x18) != 0) {
            D_80158560 += 1;
        }
    }
    var_s0 = 0;
    if (func_80072A28(temp_s1, 0x37) != 0) {
        if ((func_80089B20(D_80158860, 0xB) != 0) || (func_800DEF04(temp_s1, 0xA) != 0)) {
            var_s0 = 1;
        }
        if (var_s0 != 0) {
            var_s0_2 = 3;
            if (func_80072A28(temp_s1, 0xF) != 0) {
                var_s0_2 = 2;
            }
            if (func_80072A28(temp_s1, 0x52) != 0) {
                var_v0_4 = D_80158560 + 1;
            } else {
                var_v0_4 = D_80158560;
            }
            D_80158560 = var_s0_2 + var_v0_4;
        }
    }
    var_v0_5 = temp_s1 * 2;
    if (func_800DEF04(temp_s1, 0xF) != 0) {
        D_80158560 += 2;
        var_v0_5 = temp_s1 * 2;
    }
    var_s0_3 = 0;
    if (*(&D_801176A7 + ((((((var_v0_5 + temp_s1) * 4) - temp_s1) * 0x10) - temp_s1) * 8)) == 4) {
        D_8015854C += D_80158560;
    }
    if (func_80089B20(D_80158860, 5) != 0) {
        var_s0_3 = 1;
    }
    if (func_80089B20(D_80158860, 0xA) != 0) {
        var_s0_3 += 1;
    }
    if (func_80089B20(D_80158860, 0x16) != 0) {
        var_s0_3 += 1;
    }
    D_80158550 += (s32) (var_s0_3 * D_80158550) >> 1;
    D_8015854C += (s32) (var_s0_3 * D_8015854C) >> 1;
    if (D_80158500 != 0) {
        temp_v1 = temp_s1 * 0x578;
        *(&D_80117A50 + temp_v1) = *(&D_80117A50 + temp_v1) + ((s32) ((var_s0_3 + 2) * D_80158560) >> 1);
    }
    var_s0_4 = 0;
    if (func_80089B20(D_80158860, 6) != 0) {
        var_s0_4 = 1;
    }
    var_s2_2 = 0;
    if (func_80089B20(D_80158860, 0xC) != 0) {
        var_s0_4 += 1;
    }
    if ((func_80089B20(D_80158860, 0x1A) != 0) || (func_800DEF04(temp_s1, 0x1A) != 0)) {
        var_s2_2 = 1;
    }
    if (var_s2_2 != 0) {
        var_s0_4 += 1;
    }
    var_s0_5 = var_s0_4 * D_80158554;
    if (func_800DEEC4(0x10) != D_80158860) {
        var_s0_5 = var_s0_5 >> 1;
    }
    D_80158554 += var_s0_5;
    if (func_800DEEC4(0xB) == D_80158860) {
        D_80158554 *= 2;
    }
    if (M2C_FIELD(D_80158864, s8 *, 0x3D) == -0x26) {
        switch (arg1) {                             /* irregular */
        case 0:
            if (D_8015852C < D_8010BA40) {
                var_v0_6 = (D_8010BA40 - D_8015852C) + D_8015854C;
block_76:
                D_8015854C = var_v0_6;
            }
            goto block_77;
        case 1:
            func_8001770C(var_s6, 2, M2C_FIELD(D_80158864, s16 *, 0x50) - D_8015854C);
            return;
        case 2:
            var_v0_6 = arg2 + D_8015854C;
            goto block_76;
        }
    } else {
block_77:
        M2C_FIELD(D_80158864, u16 *, 0x4E) = (u16) D_80158554;
        M2C_FIELD(D_80158864, s16 *, 0x50) = (s16) (u16) D_8015854C;
        M2C_FIELD(D_80158864, s16 *, 0x52) = var_s3;
    }
}

