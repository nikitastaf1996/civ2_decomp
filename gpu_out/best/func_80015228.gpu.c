#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80014F10(s32, u8);                         /* extern */
M2C_UNK func_80014FFC(s8);                          /* extern */
s32 func_800985A4(s16, s16);                        /* extern */
s32 func_80098848(s16, s16);                        /* extern */
s32 func_800CEBD4(s32, M2C_UNK, M2C_UNK);           /* extern */
s32 func_800CED94(s16, s16, s16, s16);              /* extern */
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D288;
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6B8;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6C4;
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_801176A7;
extern M2C_UNK D_8011A262;
extern u8 D_8011A272;
extern M2C_UNK D_8011A275;
extern s16 D_8011A280;
extern s16 D_8011A282;
extern M2C_UNK D_8011A374;
extern u8 D_8011A5CC;
extern s32 D_80158524;
extern s32 D_80158528;
extern s32 D_8015852C;
extern s32 D_80158530;
extern s32 D_80158534;
extern s32 D_80158540;
extern s32 D_80158860;
extern void *D_80158864;

void func_80015228(void) {
    s32 temp_a0;
    register u8 temp_a0_2 __asm__("$17");
    s16 temp_a0_3;
    s32 temp_s0;
    s8 temp_s0_2;
    s32 temp_s2;
    u8 temp_s4;
    s32 temp_v0;
    s32 temp_v1;
    register s32 temp_v1_2 __asm__("$21");
    s32 temp_v1_3;
    s32 var_a0;
    s8 var_s0;
    u32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    register s32 var_v0_3 __asm__("$18");
    register s8 temp_s3 __asm__("$16");
    register u8 temp_s5 __asm__("$18");

    temp_s3 = M2C_FIELD(D_80158864, s8 *, 8);
    temp_s5 = *(&D_801176A7 + (temp_s3 * 0x578));
    func_80014FFC(temp_s3);
    D_80158540 = (s32) D_8011A5CC;
    if (!(((s32) M2C_FIELD(&D_8011A275, u8 *, 0) >> temp_s3) & 1)) {
        temp_v1 = 0xD - M2C_FIELD(&D_8011A275, u8 *, -3);
        D_80158540 = temp_v1;
        if (M2C_FIELD(&D_8011A275, u8 *, -3) == 0) {
            D_80158540 = temp_v1 + 1;
        }
        if ((u8) D_8011A272 < 3U) {
            D_80158540 += 1;
        }
        if ((M2C_FIELD(&D_8011A262, s16 *, 0) >= 0xC8) && ((u8) M2C_FIELD(&D_8011A262, u8 *, 0x10) >= 2U) && (((s32) M2C_FIELD(&D_8011A262, u8 *, 0x13) >> M2C_FIELD(&D_8011A262, u8 *, 0x12B)) & 1)) {
            var_a0 = 2;
            if ((M2C_FIELD(&D_8011A262, s16 *, 0x10E) != -1) && (M2C_FIELD(&D_8011A262, s8 *, 0xCC) & ~M2C_FIELD(&D_8011A262, u8 *, 0x13)) && ((var_a0 = 1, ((M2C_FIELD(&D_8011A262, s8 *, 0xCC) & M2C_FIELD(&D_8011A262, u8 *, 0x13)) == 0)) || !(M2C_FIELD(&D_8011A262, s8 *, 0xBD) & M2C_FIELD(&D_8011A262, u8 *, 0x13)))) {
                var_a0 = 0;
            }
            if (M2C_FIELD(&D_8011A374, s16 *, 0) != -1) {
                if (M2C_FIELD(&D_8011A374, s8 *, -0x43) & ~M2C_FIELD(&D_8011A374, u8 *, -0xFF)) {
                    var_a0 -= 1;
                    if (!(M2C_FIELD(&D_8011A374, s8 *, -0x43) & M2C_FIELD(&D_8011A374, u8 *, -0xFF))) {
                        var_a0 -= 1;
                    }
                }
            }
            D_80158540 -= func_800CEBD4(var_a0, 0, 2);
        }
        if (D_8011A5CC != 0xA) {
            temp_v1_2 = (D_8011A5CC * D_80158540) / 10;
            D_80158540 = temp_v1_2;
            if (temp_v1_2 & 1) {
                D_80158540 = temp_v1_2 + 1;
            }
        }
    }
    D_8015852C = 0;
    D_80158528 = 0;
    D_80158524 = 0;
    D_80158534 = 0;
    D_80158530 = 0;
    var_s1 = 0;
    if (D_8011A280 > 0) {
        var_v0 = 0 * 2;
        do {
            temp_s0 = (((var_v0 + var_s1) * 4) + var_s1) * 2;
            if ((*(&D_8010D6BB + temp_s0) == temp_s3) && (*(&D_8010D6C4 + temp_s0) == D_80158860)) {
                *(&D_8010D6B8 + temp_s0) = *(&D_8010D6B8 + temp_s0) & 0xF3FF;
                if (*(&D_8010D28E + (*(&D_8010D6BA + temp_s0) * 0x14)) < 6) {
                    if (func_80014F10(var_s1, temp_s5) != 0) {
                        *(&D_8010D6B8 + temp_s0) = *(&D_8010D6B8 + temp_s0) | 0x800;
                    }
                    temp_s4 = D_80158534;
                    temp_a0 = *(&D_8010D6BA + (var_s1 * 0x1A)) * 0x14;
                    if (*(&D_8010D288 + temp_a0) != 0) {
                        if (*(&D_8010D285 + temp_a0) == 1) {
                            if (*(&D_8010D28E + temp_a0) != 3) {
                                D_80158534 = temp_s4 + 1;
                            }
                            temp_a0_2 = var_s1 * 0x1A;
                            if ((*(&D_8010D6B4 + temp_a0_2) != M2C_FIELD(D_80158864, s16 *, 0)) && (*(&D_8010D6B6 + temp_a0_2) != M2C_FIELD(D_80158864, s16 *, 2))) {
                            } else {
                                goto block_47;
                            }
                        } else {
                            temp_a0_3 = var_s1 * 0x1A;
                            var_v0_2 = var_s1 * 2;
                            if ((*(&D_8010D6B4 + temp_a0_3) != M2C_FIELD(D_80158864, s16 *, 0)) || (var_v0_2 = var_s1 * 2, (*(&D_8010D6B6 + temp_a0_3) != M2C_FIELD(D_80158864, s16 *, 2)))) {
                                temp_s0_2 = (((var_v0_2 + var_s1) * 4) + var_s1) * 2;
                                if (func_80098848(*(&D_8010D6B4 + temp_s0_2), *(&D_8010D6B6 + temp_s0_2)) < 0) {
                                    D_80158534 += 1;
                                    if ((func_800985A4(*(&D_8010D6B4 + temp_s0_2), *(&D_8010D6B6 + temp_s0_2)) & 0x42) == 0x40) {
                                        var_s0 = 0;
                                        if (D_8011A282 > 0) {
                                            temp_s2 = var_s1 * 0x1A;
                                            var_v0_3 = 0 * 2;
loop_42:
                                            temp_v1_3 = (((var_v0_3 + var_s0) * 4) - var_s0) * 8;
                                            if ((*(&D_80113ED8 + temp_v1_3) != temp_s3) || (func_800CED94(*(&D_8010D6B4 + temp_s2), *(&D_8010D6B6 + temp_s2), *(&D_80113ED0 + temp_v1_3), *(&D_80113ED2 + temp_v1_3)) >= 4)) {
                                                var_s0 += 1;
                                                var_v0_3 = var_s0 * 2;
                                                if (var_s0 >= D_8011A282) {
                                                } else {
                                                    goto loop_42;
                                                }
                                            } else {
                                                D_80158534 -= 1;
                                            }
                                        }
                                    }
                                }
                            } else {
block_47:
                                D_80158530 += 1;
                            }
                        }
                    }
                    if (temp_s4 != D_80158534) {
                        temp_v0 = var_s1 * 0x1A;
                        *(&D_8010D6B8 + temp_v0) = *(&D_8010D6B8 + temp_v0) | 0x400;
                    }
                    if (*(&D_8010D28E + (*(&D_8010D6BA + (var_s1 * 0x1A)) * 0x14)) == 5) {
                        D_80158524 += 1;
                    }
                }
            }
            var_s1 += 1;
            var_v0 = var_s1 * 2;
        } while (var_s1 < D_8011A280);
    }
}

