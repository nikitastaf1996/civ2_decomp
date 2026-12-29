#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8005EE8C(s32, s16, s16);               /* extern */
s32 func_8007B6A0(s32);                             /* extern */
s32 func_80098404(s16, s16);                        /* extern */
s32 func_80098494(s16, s16);                        /* extern */
s32 func_80098848(s16, s16);                        /* extern */
s32 func_800A4BC0(s16, s16, s32);                   /* extern */
s32 func_800CED94(s16, s16, s16, s16);              /* extern */
extern M2C_UNK D_8010D280;
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D288;
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6B8;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6BC;
extern M2C_UNK D_8010D6C0;
extern M2C_UNK D_8010D6C3;
extern M2C_UNK D_8010D6C6;
extern M2C_UNK D_8010D6C8;
extern M2C_UNK D_801176B4;
extern u8 D_8011A275;
extern s16 D_8011A280;
extern u8 D_8011A5DB;
extern s32 D_80158ABC;
extern s32 D_80158AC4;
extern s32 D_80158AD4;
extern s32 D_80158AD8;

void func_8002B3DC(s32 arg0, s16 arg1, s16 arg2) {
    register s32 temp_s0 __asm__("$24");
    s32 temp_s0_2;
    s32 temp_s0_3;
    register s32 temp_s5 __asm__("$23");
    s32 temp_s6;
    s32 temp_v0;
    s32 temp_v1;
    u32 temp_v1_2;
    register s32 var_s1 __asm__("$21");
    register s32 var_s1_2 __asm__("$22");
    s32 var_v0;
    s8 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s8 temp_a0;
    register M2C_UNK var_s2 __asm__("$17");
    register M2C_UNK var_s3 __asm__("$18");
    var_s2 = arg0;
    var_s3 = arg1;

    var_s1 = 0;
    if (D_8011A280 > 0) {
        var_v0 = 0 * 2;
loop_2:
        temp_s0 = (((var_v0 + var_s1) * 4) + var_s1) * 2;
        if ((*(&D_8010D6BB + temp_s0) == var_s2) && (*(&D_8010D280 + (*(&D_8010D6BA + temp_s0) * 0x14)) & 0x100) && (func_80098848(*(&D_8010D6B4 + temp_s0), *(&D_8010D6B6 + temp_s0)) >= 0) && ((var_v0_2 = var_s1 * 2, (*(&D_8010D6BC + temp_s0) == 0)) || (var_v0_2 = var_s1 * 2, ((*(&D_8010D6B8 + temp_s0) & 0x100) != 0)))) {
            temp_v1 = (((var_v0_2 + var_s1) * 4) + var_s1) * 2;
            if (!(*(&D_8010D6B8 + temp_v1) & 0x10) && ((s32) D_8011A5DB >= func_800CED94(*(&D_8010D6B4 + temp_v1), *(&D_8010D6B6 + temp_v1), var_s3, arg2))) {
                func_8005EE8C(var_s1, var_s3, arg2);
                return;
            }
        }
        var_s1 += 1;
        var_v0 = var_s1 * 2;
        if (var_s1 >= D_8011A280) {
            goto block_11;
        }
        goto loop_2;
    }
block_11:
    temp_s6 = func_80098404(var_s3, arg2);
    temp_s5 = func_80098494(var_s3, arg2);
    var_s1_2 = 0;
    if (D_8011A280 > 0) {
        var_v0_3 = 0 * 2;
        do {
            temp_a0 = *(&D_8010D6BB + ((((var_v0_3 + var_s1_2) * 4) + var_s1_2) * 2));
            if ((temp_a0 == var_s2) || ((temp_a0 != temp_s6) && (*((temp_a0 * 4) + ((var_s2 * 0x578) + &D_801176B4)) & 8) && !(((s32) D_8011A275 >> temp_a0) & 1))) {
                temp_s0_2 = var_s1_2 * 0x1A;
                temp_v1_2 = *(&D_8010D6BA + temp_s0_2) * 0x14;
                if ((*(&D_8010D285 + temp_v1_2) == 0) && (*(&D_8010D288 + temp_v1_2) != 0) && (func_8007B6A0(var_s1_2) != 0) && ((var_v0_4 = var_s1_2 * 2, (*(&D_8010D28E + (*(&D_8010D6BA + temp_s0_2) * 0x14)) != 1)) || (var_v0_4 = var_s1_2 * 2, (func_80098848(*(&D_8010D6B4 + temp_s0_2), *(&D_8010D6B6 + temp_s0_2)) < 0)))) {
                    temp_s0_3 = (((var_v0_4 + var_s1_2) * 4) + var_s1_2) * 2;
                    if ((func_800CED94(var_s3, arg2, *(&D_8010D6B4 + temp_s0_3), *(&D_8010D6B6 + temp_s0_3)) < 7) && (func_80098494(*(&D_8010D6B4 + temp_s0_3), *(&D_8010D6B6 + temp_s0_3)) == temp_s5)) {
                        D_80158AC4 = (s32) *(&D_8010D6BB + temp_s0_3);
                        D_80158ABC = (s32) *(&D_8010D6BA + temp_s0_3);
                        D_80158AD4 = (s32) var_s3;
                        D_80158AD8 = (s32) arg2;
                        temp_v0 = func_800A4BC0(*(&D_8010D6B4 + temp_s0_3), *(&D_8010D6B6 + temp_s0_3), func_8007B6A0(var_s1_2) * 2);
                        if ((temp_v0 > 0) && (temp_v0 != 8)) {
                            *(&D_8010D6C3 + temp_s0_3) = 0xB;
                            *(&D_8010D6C6 + temp_s0_3) = var_s3;
                            *(&D_8010D6C8 + temp_s0_3) = arg2;
                            *(&D_8010D6C0 + temp_s0_3) = 0x4B;
                        }
                    }
                }
            }
            var_s1_2 += 1;
            var_v0_3 = var_s1_2 * 2;
        } while (var_s1_2 < D_8011A280);
    }
}

