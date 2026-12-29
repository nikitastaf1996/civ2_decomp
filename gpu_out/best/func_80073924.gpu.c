#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8005FD48(s32, M2C_UNK);                /* extern */
s32 func_80095174(s32);                             /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
s32 func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, s32);              /* extern */
extern M2C_UNK D_8010C2A0;
extern M2C_UNK D_801176A7;
extern s32 D_8011A254;
extern M2C_UNK D_8011A65C;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_80135008;
extern M2C_UNK D_80135130;
extern M2C_UNK D_80135B98;
extern M2C_UNK D_80135C2C;
extern M2C_UNK *D_8015885C;
extern M2C_UNK D_80158EF0;

void func_80073924(s32 arg0, s32 arg1) {
    M2C_UNK var_a1;
    register s32 temp_s2_2 __asm__("$16");
    register s32 var_s3 __asm__("$24");
    register s8 var_v0 __asm__("$20");
    register u32 temp_s2 __asm__("$18");

    switch (arg1) {                                 /* irregular */
    case 0x36:
        temp_s2 = *(&D_801176A7 + (arg0 * 0x578));
        if (temp_s2 == 1) {
            if (func_800B8C60(&D_80158EF0, 0xF31F, 0, &D_80135130, 0) != temp_s2) {

            } else {
block_29:
                func_800E1E94(&D_8011FCF8, func_80095174(arg0));
                func_800B8C60(&D_80158EF0, 0x31DA, 0, &D_80135B98, 0);
                func_8005FD48(arg0, 0);
            }
        }
    default:
block_30:
        if (D_8011A254 & 0x100) {
            if (arg1 == 0x43) {
                func_800B8C60(D_8015885C, 0x1DCF, 0, &D_80135C2C, 0);
            }
            if (arg1 == 0x46) {
                func_800B8C60(D_8015885C, 0x1F5A, 0, &D_80135C2C, 0);
            }
            if (arg1 == 0x54) {
                func_800B8C60(D_8015885C, 0x2818, 0, &D_80135C2C, 0);
            }
            if (arg1 == 0x4B) {
                func_800B8C60(D_8015885C, 0x2C65, 0, &D_80135C2C, 0);
            }
            var_a1 = 0x2B16;
            if (arg1 == 0x58) {
block_41:
                func_800B8C60(D_8015885C, var_a1, 0, &D_80135C2C);
            }
        }
        break;
    case 0x47:
    case 0x15:
    case 0xF:
    case 0x1F:
        if (D_8011A254 & 0x100) {
            if (arg1 == 0x47) {
                var_a1 = 0x227B;
                if ((u8) *(&D_801176A7 + (arg0 * 0x578)) < 3U) {
                    goto block_41;
                }
                goto block_12;
            }
            goto block_13;
        }
block_12:
block_13:
        if (arg1 != 0x1F) {
            if (arg1 < 0x20) {
                var_s3 = 3;
                if (arg1 != 0xF) {
                    var_s3 = 6;
                }
            } else {
                var_s3 = 6;
                if (arg1 == 0x47) {
                    var_s3 = 5;
                }
            }
        } else {
            var_s3 = 4;
        }
        if (((arg1 != 0x47) || (*(&D_801176A7 + (arg0 * 0x578)) != 5)) && ((arg1 != 0xF) || (*(&D_801176A7 + (arg0 * 0x578)) != 3)) && ((var_v0 = arg0 * 2, (arg1 != 0x1F)) || (var_v0 = arg0 * 2, (*(&D_801176A7 + (arg0 * 0x578)) != 4)))) {
            temp_s2_2 = (((((var_v0 + arg0) * 4) - arg0) * 0x10) - arg0) * 8;
            if (*(&D_801176A7 + temp_s2_2) != 6) {
                func_800AB2AC(0, *(&D_8010C2A0 + (arg1 * 0x10)));
                func_800AB2AC(1, *(&D_8011A65C + (*(&D_801176A7 + temp_s2_2) * 4)));
                if (func_800B8C60(&D_80158EF0, 0xF525, 0, (var_s3 * 0x94) + &D_80135008, 0) == 1) {
                    goto block_29;
                }
            }
            goto block_30;
        }
        break;
    }
}

