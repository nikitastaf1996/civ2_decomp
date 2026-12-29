#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80072A28(s8, M2C_UNK);                     /* extern */
u8 *func_800982F4(s16, s16);                        /* extern */
s32 func_800984B8(s16, s16);                        /* extern */
s32 func_800985A4(s16, s16);                        /* extern */
s32 func_80098848(s16, s16);                        /* extern */
s32 func_8009893C(s32, s32);                        /* extern */
s32 func_80098980(s32, s32, s8);                    /* extern */
s32 func_800A4BC0(s16, s16, M2C_UNK);               /* extern */
s16 func_800CEC5C(s32);                             /* extern */
s32 func_800CED94(s16, s16, s16, s16);              /* extern */
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_801176B4;
extern M2C_UNK D_80117906;
extern s16 D_8011A282;
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern s32 D_80158514;
extern s32 D_801585BC;
extern s32 D_801585C0;
extern s32 D_80158860;
extern void *D_80158864;
extern s32 D_80158ABC;
extern s32 D_80158AC0;
extern s32 D_80158AC4;
extern s32 D_80158AD4;
extern s32 D_80158AD8;

s32 func_8001DA30(void) {
    s32 sp10;
    register u8 sp18 __asm__("$19");
    register s32 sp20 __asm__("$21");
    s16 temp_s6;
    s16 temp_s7;
    s16 var_a0;
    register s16 var_s1 __asm__("$22");
    register s16 var_s2 __asm__("$20");
    s32 temp_t0;
    register u32 temp_v0 __asm__("$24");
    s32 temp_v0_2;
    register u32 temp_v0_3 __asm__("$16");
    s32 temp_v0_4;
    register s32 var_fp __asm__("$18");
    s32 var_s0;
    register s32 var_s3 __asm__("$17");
    register s32 var_s4 __asm__("$20");
    register s32 temp_s5 __asm__("$23");
    u32 temp_v1;

    sp10 = 0;
    sp18 = func_800984B8(M2C_FIELD(D_80158864, s16 *, 0), M2C_FIELD(D_80158864, s16 *, 2));
    temp_s5 = M2C_FIELD(D_80158864, s8 *, 8);
    if ((u8) *((temp_s5 * 0x578) + &D_80117906 + sp18) >= 2U) {
        sp20 = 0;
loop_2:
        var_s3 = 0;
        if (D_8011A282 > 0) {
loop_3:
            if ((var_s3 != D_80158860) && ((temp_v1 = *(&D_80113ED8 + (var_s3 * 0x58)), (temp_v1 == temp_s5)) || ((sp20 != 0) && (*((temp_v1 * 4) + ((temp_s5 * 0x578) + &D_801176B4)) & 0xC))) && (temp_v0 = var_s3 * 0x58, temp_s7 = *(&D_80113ED0 + temp_v0), temp_s6 = *(&D_80113ED2 + temp_v0), var_s2 = M2C_FIELD(D_80158864, s16 *, 0), var_s1 = M2C_FIELD(D_80158864, s16 *, 2), var_fp = 0, (sp18 == func_800984B8(temp_s7, temp_s6))) && (func_800CED94(temp_s7, temp_s6, var_s2, var_s1) < 0x17)) {
                D_80158AC0 = 1;
                D_80158AC4 = -1;
                D_80158AD4 = (s32) temp_s7;
                D_80158AD8 = (s32) temp_s6;
                D_80158ABC = 2;
                var_s4 = 1;
                var_a0 = var_s2;
loop_10:
                temp_v0_2 = func_800A4BC0(var_a0, var_s1, 0x63);
                if ((temp_v0_2 >= 0) && (temp_v0_2 != 8) && ((var_s2 = func_800CEC5C(var_s2 + *(&D_8011AC24 + temp_v0_2)), var_s1 += *(&D_8011AC30 + temp_v0_2), (var_s2 != temp_s7)) || (var_s1 != temp_s6))) {
                    if (func_80098848(var_s2, var_s1) < 0) {
                        if (!(func_800985A4(var_s2, var_s1) & 0x10)) {
                            var_s0 = 0;
                            if (!(*func_800982F4(var_s2, var_s1) & 0x80) || (func_80072A28(temp_s5, 7) != 0)) {
                                var_s0 = 1;
                            }
                            if (var_s0 != 0) {
                                var_s4 = 0;
                            }
                        } else if (!(func_800985A4(var_s2, var_s1) & 0x20) && (func_80072A28(temp_s5, 0x43) != 0)) {
                            var_s4 = 0;
                        }
                    }
                    var_fp += 1;
                    if (var_fp < 0x33) {
                        var_a0 = var_s2;
                        if (var_s4 != 0) {
                            goto loop_10;
                        }
                    }
                }
                D_80158AC0 = 0;
                if ((var_s4 == 0) && ((temp_v0_3 = func_8009893C((s32) var_s2, (s32) var_s1), (temp_v0_3 < 0)) || (temp_v0_3 == temp_s5)) && ((temp_v0_4 = func_80098980((s32) var_s2, (s32) var_s1, temp_s5), (temp_v0_4 < 0)) || (temp_v0_4 == temp_s5))) {
                    D_80158514 = 1;
                    D_801585BC = (s32) var_s2;
                    D_801585C0 = (s32) var_s1;
                    sp10 = 1;
                } else {
                    goto block_32;
                }
            } else {
block_32:
                var_s3 += 1;
                if (var_s3 >= D_8011A282) {
                    goto block_33;
                }
                goto loop_3;
            }
        } else {
block_33:
            temp_t0 = sp20 + 1;
            sp20 = temp_t0;
            if (temp_t0 < 2) {
                goto loop_2;
            }
        }
    }
    return sp10;
}

