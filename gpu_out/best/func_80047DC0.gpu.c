#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80047C9C(s16, s16);                        /* extern */
M2C_UNK func_8005923C(s16, s32);                    /* extern */
s32 func_80072A28(s8, M2C_UNK);                     /* extern */
u8 *func_800982F4(s16, s16);                        /* extern */
s32 func_80098354(s16, s16);                        /* extern */
s32 func_800983DC(s16, s16);                        /* extern */
s32 func_800985A4(s16, s16);                        /* extern */
s32 func_80098848(s16, s16);                        /* extern */
s32 func_80098898(s16, s16);                        /* extern */
M2C_UNK func_8009BD08(s16, s16);                    /* extern */
M2C_UNK func_800B8C60(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
M2C_UNK func_800B8E8C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800B8F0C(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800B8F74(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800B918C(M2C_UNK *, M2C_UNK, M2C_UNK, s16); /* extern */
extern M2C_UNK D_8010C878;
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern s16 D_8011A268;
extern M2C_UNK D_80127FE8;
extern M2C_UNK D_8012807C;
extern s8 D_80158872;
extern s32 D_801588A4;
extern M2C_UNK D_80158EF0;

void func_80047DC0(s32 arg0) {
    M2C_UNK var_a1;
    register s16 temp_s1 __asm__("$24");
    register s16 temp_s2 __asm__("$16");
    register s16 temp_s3 __asm__("$18");
    s32 temp_s0;
    register s32 temp_s6 __asm__("$19");
    register s32 var_s0 __asm__("$16");
    s32 var_s0_2;
    s32 var_s0_3;
    register s8 temp_s5 __asm__("$17");
    u8 temp_v1;
    u32 var_a0;
    register M2C_UNK var_s4 __asm__("$20");
    var_s4 = arg0;

    temp_s3 = D_8011A268;
    temp_s0 = temp_s3 * 0x1A;
    temp_s2 = *(&D_8010D6B4 + temp_s0);
    temp_s1 = *(&D_8010D6B6 + temp_s0);
    temp_s5 = *(&D_8010D6BB + temp_s0);
    temp_s6 = func_80098354(temp_s2, temp_s1) & 0xFF;
    D_80158872 = 0;
    if (*(&D_8010D28E + (*(&D_8010D6BA + temp_s0) * 0x14)) != 5) {
        func_800B8F0C(&D_80158EF0, 0x1BC8, 0, 0, 8);
        return;
    }
    if (var_s4 == 0xA) {
        var_s0 = 0;
        if (func_80072A28(temp_s5, 0x42) == 0) {
            func_800B8E8C(&D_80158EF0, 0x23CC, 0, 0x42, 8);
            return;
        }
        if ((func_80098848(temp_s2, temp_s1) >= 0) || ((func_800985A4(temp_s2, temp_s1) & 0x42) == 0x40) || (func_800983DC(temp_s2, temp_s1) != 0)) {
            var_s0 = 1;
        }
        if (var_s0 == 0) {
            var_a1 = 0x244B;
            if (func_80098898(temp_s2, temp_s1) >= 0) {
                goto block_57;
            }
            goto block_13;
        }
        goto block_55;
    }
block_13:
    if (var_s4 == 4) {
        var_s0_2 = 0;
        if (func_80072A28(temp_s5, 0x12) == 0) {
            func_800B8E8C(&D_80158EF0, 0x249D, 0, 0x12, 8);
            return;
        }
        if ((func_80098848(temp_s2, temp_s1) >= 0) || (func_800983DC(temp_s2, temp_s1) != 0) || ((func_800985A4(temp_s2, temp_s1) & 0x42) == 0x40)) {
            var_s0_2 = 1;
        }
        if (var_s0_2 == 0) {
            if ((func_800985A4(temp_s2, temp_s1) & 0x42) == 0x40) {
                var_a1 = 0x2384;
                goto block_56;
            }
            goto block_23;
        }
        goto block_55;
    }
block_23:
    var_a0 = var_s4 - 6;
    if (var_s4 == 5) {
        var_s0_3 = 0;
        if ((func_80098848(temp_s2, temp_s1) >= 0) || (func_800983DC(temp_s2, temp_s1) != 0)) {
            var_s0_3 = 1;
        }
        if (var_s0_3 == 0) {
            if (*func_800982F4(temp_s2, temp_s1) & 0x80) {
                if (func_80072A28(temp_s5, 7) == 0) {
                    func_800B8E8C(&D_80158EF0, 0x1FFB, 0, 7, 8);
                    return;
                }
                goto block_32;
            }
block_32:
            var_a1 = 0x1F7E;
            if (func_800985A4(temp_s2, temp_s1) & 0x20) {
                goto block_57;
            }
            if (func_800985A4(temp_s2, temp_s1) & 0x10) {
                var_a0 = var_s4 - 6;
                if (func_80072A28(temp_s5, 0x43) == 0) {
                    func_800B8E8C(&D_80158EF0, 0x1EC4, 0, 0x43, 8);
                    return;
                }
                goto block_38;
            }
            var_a0 = var_s4 - 6;
            goto block_38;
        }
        goto block_55;
    }
block_38:
    if (var_a0 < 2U) {
        temp_v1 = *((temp_s6 * 0x14) + &D_8010C878 + var_a0);
        if (temp_v1 < 0) {
            if ((temp_v1 != -1) && (func_80098848(temp_s2, temp_s1) < 0)) {
                if (var_s4 == 7) {
                    if ((func_800985A4(temp_s2, temp_s1) & 0xC) == 8) {
                        func_800B8C60(&D_80158EF0, 0x2313, 0, &D_80127FE8, 0);
                        return;
                    }
                    goto block_53;
                }
                if (func_80047C9C(temp_s2, temp_s1) == 0) {
                    var_a1 = 0x2095;
                    goto block_56;
                }
                if ((func_800985A4(temp_s2, temp_s1) & 0xC) == 0xC) {
                    var_a1 = 0x2298;
                    goto block_56;
                }
                if (func_800985A4(temp_s2, temp_s1) & 4) {
                    if (func_80072A28(temp_s5, 0x46) == 0) {
                        func_800B8E8C(&D_80158EF0, 0x214E, 0, 0x46, 8);
                        return;
                    }
                    goto block_53;
                }
                goto block_52;
            }
            goto block_55;
        }
        goto block_53;
    }
block_52:
block_53:
    if (var_s4 == 8) {
        if (func_800983DC(temp_s2, temp_s1) != 0) {
block_55:
            var_a1 = 0x1D7F;
block_56:
block_57:
            func_800B918C(&D_80158EF0, var_a1, 0, temp_s3);
            return;
        }
        if (*(&D_8010D6BA + (temp_s3 * 0x1A)) != 1) {
            func_800B8F74(&D_80158EF0, 0x1C33, 0, 1, (D_801588A4 != 0) * 8);
            return;
        }
        goto block_61;
    }
block_61:
    if ((var_s4 == 9) && !(func_800985A4(temp_s2, temp_s1) & 0x80)) {
        func_800B8C60(&D_80158EF0, 0x251E, 0, &D_8012807C, 8);
        return;
    }
    func_8009BD08(temp_s2, temp_s1);
    func_8005923C(temp_s3, var_s4);
}

