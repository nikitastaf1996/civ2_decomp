#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80016C38(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_80072A28(s8, M2C_UNK);                     /* extern */
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
s32 func_800DEF04(s8, M2C_UNK);                     /* extern */
extern s32 D_8010BA40;
extern M2C_UNK D_801176A7;
extern s32 D_8015851C;
extern s32 D_8015852C;
extern s32 D_80158544;
extern s32 D_80158548;
extern s32 D_8015855C;
extern s32 D_801585AC;
extern s32 D_801585B0;
extern s32 D_80158860;
extern void *D_80158864;

void func_80017040(void) {
    s32 temp_lo;
    u16 temp_v0;
    register s32 temp_v0_2 __asm__("$18");
    s32 temp_v1;
    register s32 var_a0 __asm__("$19");
    s32 var_s0;
    s32 var_s2;
    s32 var_s3;
    s8 temp_s1;
    register s8 temp_v1_2 __asm__("$20");

    var_s3 = 0;
    var_s0 = 0;
    temp_s1 = M2C_FIELD(D_80158864, s8 *, 8);
    D_80158544 = 1;
    if (func_80089B20(D_80158860, 0xF) != 0) {
        var_s3 = 2;
    }
    if (func_80089B20(D_80158860, 0x10) != 0) {
        var_s3 += 2;
    }
    var_s2 = 0;
    if (func_80089B20(D_80158860, 0x13) != 0) {
        var_s0 = 2;
    }
    if ((func_80089B20(D_80158860, 0x14) != 0) || (func_80089B20(D_80158860, 0x15) != 0)) {
        var_s2 = 1;
    }
    if ((var_s2 != 0) || (func_800DEF04(M2C_FIELD(D_80158864, s8 *, 8), 0x16) != 0)) {
        var_s0 = 2;
        D_80158544 = 2;
    }
    if (func_80089B20(D_80158860, 0x12) != 0) {
        D_80158544 = 3;
    }
    if (func_80089B20(D_80158860, 0x1D) != 0) {
        var_s0 = 2;
        D_80158544 = 3;
    }
    if (var_s3 < var_s0) {
        var_s0 = var_s3;
    }
    D_8010BA40 += ((s32) (var_s3 * D_8010BA40) >> 2) + ((s32) (var_s0 * D_8010BA40) >> 2);
    D_801585B0 = 0;
    if (func_80089B20(D_80158860, 0xD) == 0) {
        if (func_80072A28(temp_s1, 0x25) != 0) {
            D_801585B0 += 1;
        }
        if (func_80072A28(temp_s1, 5) != 0) {
            D_801585B0 += 1;
        }
        if (func_80072A28(temp_s1, 0x30) != 0) {
            D_801585B0 += 1;
        }
        if (func_80072A28(temp_s1, 0x3E) != 0) {
            D_801585B0 += 1;
        }
        if (D_801585B0 != 0) {
            if (func_80072A28(temp_s1, 0x4A) == 0) {
                D_801585B0 += 1;
            }
            if (D_801585B0 != 0) {
                if (func_80072A28(temp_s1, 0x1A) != 0) {
                    D_801585B0 -= 1;
                }
                if ((D_801585B0 != 0) && (func_80089B20(D_80158860, 0x1D) != 0)) {
                    D_801585B0 -= 1;
                }
            }
        }
    }
    D_80158548 = ((s32) D_8010BA40 / (s32) D_80158544) - 0x14;
    if (func_80089B20(D_80158860, 0x1D) != 0) {
        D_80158548 = 0;
    }
    D_80158548 += (s32) (M2C_FIELD(D_80158864, s8 *, 9) * D_801585B0) >> 2;
    temp_v0 = func_80016C38(D_8010BA40 - D_8015852C, 1, 1);
    D_8015855C = temp_v0;
    temp_v1 = ((3 - D_8015851C) * temp_v0) / 3;
    D_8015855C = temp_v1;
    temp_lo = temp_v1 / (s32) (((u8) *(&D_801176A7 + (temp_s1 * 0x578)) >> 1) + 1);
    D_8015855C = temp_lo;
    temp_v0_2 = (D_8010BA40 - 1) - D_8015852C;
    var_a0 = temp_v0_2;
    if (temp_lo < temp_v0_2) {
        var_a0 = temp_lo;
    }
    D_8015855C = -(var_a0 > 0) & var_a0;
    if ((temp_s1 == 0) || (temp_v1_2 = *(&D_801176A7 + (temp_s1 * 0x578)), (temp_v1_2 == 6)) || (temp_v1_2 == 4) || ((M2C_FIELD(D_80158864, s8 *, 0x3D) == -1) && (D_801585AC < 0))) {
        D_8015855C = 0;
    }
    D_8010BA40 -= D_8015855C;
}

