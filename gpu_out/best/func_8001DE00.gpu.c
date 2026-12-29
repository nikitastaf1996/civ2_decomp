#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8001DA30(s32);                         /* extern */
s32 func_80072A28(s8, M2C_UNK);                     /* extern */
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
s32 func_800985A4(s32, s32);                        /* extern */
M2C_UNK func_800B0B94(s8, s32, s32, M2C_UNK, s32);  /* extern */
s32 func_800CEC5C(s32);                             /* extern */
extern u8 D_8011A275;
extern M2C_UNK D_8011AC3C;
extern M2C_UNK D_8011AC6C;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern s32 D_80158514;
extern s32 D_801585BC;
extern s32 D_801585C0;
extern s32 D_801585C4;
extern s32 D_80158860;
extern void *D_80158864;

void func_8001DE00(void) {
    s32 temp_a0;
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$16");
    s32 var_s2;
    register s32 var_s3 __asm__("$17");
    s32 var_v1;
    s32 var_v1_2;
    register u8 temp_s4 __asm__("$20");

    var_s3 = 0;
    temp_s4 = M2C_FIELD(D_80158864, s8 *, 8);
    var_s2 = 0;
loop_1:
    if (var_s2 < 0x14) {
        temp_s1 = func_800CEC5C(M2C_FIELD(D_80158864, s16 *, 0) + *(&D_8011AC3C + var_s2));
        temp_s0 = M2C_FIELD(D_80158864, s16 *, 2) + *(&D_8011AC6C + var_s2);
        var_v1 = 0;
        if ((temp_s0 >= 0) && (temp_s0 < D_8011C30A) && (temp_s1 >= 0)) {
            var_v1 = temp_s1 < D_8011C308;
        }
        if ((var_v1 != 0) && (func_800985A4(temp_s1, temp_s0) & 0x80)) {
            func_800B0B94(temp_s4, temp_s1, temp_s0, 0x15, 6);
            M2C_FIELD(D_80158864, s32 *, 4) = (s32) (M2C_FIELD(D_80158864, s32 *, 4) | 0x80000);
            var_s3 = 1;
        }
        var_s2 += 1;
        goto loop_1;
    }
    if (var_s3 == 0) {
        if ((func_80072A28(temp_s4, 0x43) != 0) && (!(((s32) D_8011A275 >> temp_s4) & 1) || (D_80158514 == 0))) {
            temp_a0 = D_801585C4;
            var_v1_2 = 3;
            if (temp_a0 > 3) {
                var_v1_2 = temp_a0;
            }
            D_801585C4 = var_v1_2;
            func_8001DA30(temp_a0);
            if (D_80158514 != 0) {
                goto block_17;
            }
        } else {
block_17:
            D_801585C4 += 2;
            if ((D_80158514 != 0) || (D_801585C4 = 2, func_8001DA30(), (D_80158514 != 0))) {
                if (D_801585C4 >= 3) {
                    if (M2C_FIELD(D_80158864, s8 *, 9) >= 5) {
                        D_801585C4 += 1;
                    }
                    if (func_80089B20(D_80158860, 1) != 0) {
                        D_801585C4 += 1;
                    }
                }
                if (M2C_FIELD(D_80158864, s8 *, 9) < 4) {
                    D_801585C4 -= 1;
                }
                func_800B0B94(temp_s4, D_801585BC, D_801585C0, 0x15, D_801585C4);
                M2C_FIELD(D_80158864, s32 *, 4) = (s32) (M2C_FIELD(D_80158864, s32 *, 4) | 0x80000);
                return;
            }
            M2C_FIELD(D_80158864, s32 *, 4) = (s32) (M2C_FIELD(D_80158864, s32 *, 4) & 0xFFF7FFFF);
        }
    }
}

