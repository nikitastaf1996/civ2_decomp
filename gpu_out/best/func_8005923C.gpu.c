#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8002FE8C(M2C_UNK);                     /* extern */
s32 func_80072A28(s32, M2C_UNK);                    /* extern */
s32 func_8007B6FC(s32);                             /* extern */
s32 func_8007B798(s32, void *);                     /* extern */
M2C_UNK func_8007EAF8(s32);                         /* extern */
u8 *func_800982F4(s16, s16);                        /* extern */
s32 func_80098354(s16, s16);                        /* extern */
s32 func_800985A4(s16, s16);                        /* extern */
M2C_UNK func_800985C8(s16, s16, M2C_UNK, M2C_UNK);  /* extern */
s32 func_80098848(s16, s16);                        /* extern */
M2C_UNK func_8009BC2C(s16, s16, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_800D86B4(M2C_UNK *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800D8890(M2C_UNK *, s16, s16);         /* extern */
extern M2C_UNK D_8010C872;
extern M2C_UNK D_8010C877;
extern M2C_UNK D_8010C878;
extern M2C_UNK D_8010C879;
extern M2C_UNK D_8010C87C;
extern M2C_UNK D_8010C87D;
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_8010D6C1;
extern M2C_UNK D_8010D6C3;
extern u16 D_8011A27C;
extern u8 D_8011A5D4;
extern s32 D_8011ACB4;
extern M2C_UNK D_80121BF8;
extern s8 D_80158872;

void func_8005923C(s32 arg0, s8 arg1) {
    register s32 sp18 __asm__("$24");
    register s32 sp20 __asm__("$17");
    M2C_UNK var_a2;
    register M2C_UNK var_a3 __asm__("$23");
    register s16 temp_s4 __asm__("$16");
    register u8 temp_s5 __asm__("$22");
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    register s32 temp_a0_5 __asm__("$21");
    register s16 temp_s0 __asm__("$19");
    s32 temp_s0_3;
    register s32 temp_s3 __asm__("$20");
    s32 temp_v0_2;
    u32 var_s0;
    u16 var_s1;
    s16 var_s1_2;
    s32 var_s6;
    s32 var_v0;
    register s32 var_v0_2 __asm__("$17");
    s8 var_v0_3;
    s32 var_v0_4;
    s8 *temp_s0_4;
    u32 temp_s0_2;
    s8 temp_s3_2;
    s8 temp_s3_3;
    register s8 var_s2 __asm__("$21");
    u32 var_v1;
    u8 *temp_v0_3;
    u8 *temp_v0_4;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    u8 temp_v0;
    void *temp_a1;

    var_s2 = 1;
    temp_s0 = arg0 * 0x1A;
    sp18 = (s32) *(&D_8010D6BB + temp_s0);
    temp_s5 = *(&D_8010D6B4 + temp_s0);
    temp_s4 = *(&D_8010D6B6 + temp_s0);
    temp_s3 = func_80098354(temp_s5, temp_s4) & 0xFF;
    sp20 = (s32) *(&D_8010D6C3 + temp_s0);
    *(&D_8010D6C3 + temp_s0) = arg1;
    switch (arg1) {                                 /* switch 1 */
    case 4:                                         /* switch 1 */
        temp_v0 = *(&D_8010C872 + (temp_s3 * 0x14));
        var_s2 = ((s32) ((s8) temp_v0 + ((u32) (temp_v0 << 0x18) >> 0x1F)) >> 1) + 3;
        break;
    case 5:                                         /* switch 1 */
        temp_s0_2 = *(&D_8010C872 + (temp_s3 * 0x14));
        var_s2 = temp_s0_2 * 4;
        if (!(func_800985A4(temp_s5, temp_s4) & 0x10)) {
            var_s2 = temp_s0_2 * 2;
        }
        if (*func_800982F4(temp_s5, temp_s4) & 0x80) {
            var_s2 += 2;
        }
        break;
    case 6:                                         /* switch 1 */
        var_s2 = *(&D_8010C87C + (temp_s3 * 0x14));
        break;
    case 7:                                         /* switch 1 */
        var_s2 = *(&D_8010C87D + (temp_s3 * 0x14));
        break;
    case 8:                                         /* switch 1 */
        var_s2 = D_8011A5D4 * *(&D_8010C872 + (temp_s3 * 0x14));
        break;
    case 9:                                         /* switch 1 */
    case 10:                                        /* switch 1 */
        var_s2 = 4;
        break;
    }
    D_80158872 = 0;
    func_8007EAF8(arg0);
    var_s6 = -1;
    var_s1 = func_8007B798(arg0);
    var_v0 = var_s1 * 2;
    if (var_s1 >= 0) {
loop_14:
        temp_a0 = (((var_v0 + var_s1) * 4) + var_s1) * 2;
        if ((*(&D_8010D28E + (*(&D_8010D6BA + temp_a0) * 0x14)) != 5) || (*(&D_8010D6C3 + temp_a0) != arg1) || (var_s1 == arg0)) {
            var_s1 = func_8007B6FC(var_s1);
            var_v0 = var_s1 * 2;
            if (var_s1 >= 0) {
                goto loop_14;
            }
        } else {
            var_s6 = var_s1;
        }
    }
    if (var_s6 >= 0) {
        temp_a0_2 = arg0 * 0x1A;
        temp_v0_2 = var_s6 * 0x1A;
        *(&D_8010D6C1 + temp_a0_2) = *(&D_8010D6C1 + temp_a0_2) + *(&D_8010D6C1 + temp_v0_2);
        *(&D_8010D6C1 + temp_v0_2) = 0;
    }
    temp_a0_3 = arg0 * 0x1A;
    temp_a1 = temp_a0_3 + &D_8010D6B4;
    M2C_FIELD(temp_a1, s8 *, 0xD) = (s8) (*(&D_8010D6C1 + temp_a0_3) + 1);
    var_v0_2 = arg0 * 2;
    if (*(&D_8010D6BA + temp_a0_3) == 1) {
        M2C_FIELD(temp_a1, s8 *, 0xD) = (s8) (*(&D_8010D6C1 + temp_a0_3) + 1);
        var_v0_2 = arg0 * 2;
    }
    temp_s0_3 = (((var_v0_2 + arg0) * 4) + arg0) * 2;
    if (*(&D_8010D6C1 + temp_s0_3) < var_s2) {
        func_8009BC2C(temp_s5, temp_s4, 0, D_8011ACB4, 1);
        if (sp20 != *(&D_8010D6C3 + temp_s0_3)) {
            func_800D86B4(&D_80121BF8, arg0, -0x63, -0x63);
        }
    } else {
        var_s1_2 = func_8007B798(arg0, temp_a1);
        var_v1 = arg1 - 4;
        if (var_s1_2 >= 0) {
            var_v0_3 = var_s1_2 * 2;
            do {
                temp_a0_4 = (((var_v0_3 + var_s1_2) * 4) + var_s1_2) * 2;
                if ((*(&D_8010D28E + (*(&D_8010D6BA + temp_a0_4) * 0x14)) == 5) && (*(&D_8010D6C3 + temp_a0_4) == arg1)) {
                    *(&D_8010D6C1 + temp_a0_4) = 0;
                    *(&D_8010D6C3 + temp_a0_4) = -1;
                }
                var_s1_2 = func_8007B6FC(var_s1_2);
                var_v0_3 = var_s1_2 * 2;
            } while (var_s1_2 >= 0);
            var_v1 = arg1 - 4;
        }
        switch (var_v1) {                           /* switch 2 */
        case 0:                                     /* switch 2 */
            if (func_80098848(temp_s5, temp_s4) < 0) {
                func_800985C8(temp_s5, temp_s4, 0x40, 1);
                var_a2 = 2;
block_67:
                var_a3 = 0;
block_68:
                func_800985C8(temp_s5, temp_s4, var_a2, var_a3);
            }
            break;
        case 6:                                     /* switch 2 */
            if (func_80098848(temp_s5, temp_s4) < 0) {
                var_a2 = 0x42;
                var_a3 = 1;
                goto block_68;
            }
            break;
        case 1:                                     /* switch 2 */
            var_s0 = 0;
            if ((func_800985A4(temp_s5, temp_s4) & 0x10) || (func_80098848(temp_s5, temp_s4) >= 0)) {
                var_s0 = 1;
            }
            if (var_s0 != 0) {
                if (func_80072A28(sp18, 0x43) != 0) {
                    var_a2 = 0x30;
                    var_a3 = 1;
                    goto block_68;
                }
            } else {
                var_a2 = 0x10;
                var_a3 = 1;
                goto block_68;
            }
            break;
        case 2:                                     /* switch 2 */
        case 3:                                     /* switch 2 */
            temp_s0_4 = (temp_s3 * 0x14) + &D_8010C878 + (arg1 - 6);
            if (*temp_s0_4 >= 0) {
                temp_v0_3 = func_800982F4(temp_s5, temp_s4);
                *temp_v0_3 &= 0xF0;
                temp_v0_4 = func_800982F4(temp_s5, temp_s4);
                *temp_v0_4 |= (u8) *temp_s0_4;
                temp_s3_2 = *temp_s0_4;
                if ((*(&D_8010C878 + (temp_s3_2 * 0x14)) != -2) && (func_800985A4(temp_s5, temp_s4) & 4)) {
                    func_800985C8(temp_s5, temp_s4, 0xC, 0);
                }
                if ((*(&D_8010C879 + (temp_s3_2 * 0x14)) != -2) && ((func_800985A4(temp_s5, temp_s4) & 0xC) == 8)) {
                    var_a2 = 8;
                    goto block_67;
                }
            } else if (arg1 == 6) {
                if (func_800985A4(temp_s5, temp_s4) & 4) {
                    if (func_80072A28(sp18, 0x46) != 0) {
                        var_a2 = 0xC;
                        var_a3 = 1;
                        goto block_68;
                    }
                } else {
                    func_800985C8(temp_s5, temp_s4, 8, 0);
                    var_a2 = 4;
                    var_a3 = 1;
                    goto block_68;
                }
            } else {
                func_800985C8(temp_s5, temp_s4, 4, 0);
                var_a2 = 8;
                var_a3 = 1;
                goto block_68;
            }
            break;
        case 4:                                     /* switch 2 */
            temp_v0_5 = func_800982F4(temp_s5, temp_s4);
            *temp_v0_5 &= 0xF0;
            temp_v0_6 = func_800982F4(temp_s5, temp_s4);
            temp_a0_5 = temp_s3 * 0x14;
            *temp_v0_6 |= *(&D_8010C877 + temp_a0_5);
            temp_s3_3 = *(&D_8010C877 + temp_a0_5);
            if ((*(&D_8010C878 + (temp_s3_3 * 0x14)) != -2) && (func_800985A4(temp_s5, temp_s4) & 4)) {
                func_800985C8(temp_s5, temp_s4, 0xC, 0);
            }
            if ((*(&D_8010C879 + (temp_s3_3 * 0x14)) != -2) && ((func_800985A4(temp_s5, temp_s4) & 0xC) == 8)) {
                var_a2 = 8;
                goto block_67;
            }
            break;
        case 5:                                     /* switch 2 */
            if (func_800985A4(temp_s5, temp_s4) & 0x80) {
                D_8011A27C -= 1;
            }
            var_a2 = 0x80;
            goto block_67;
        }
        func_8009BC2C(temp_s5, temp_s4, 1, D_8011ACB4, 1);
        var_v0_4 = arg0 * 2;
        if (*(&D_8010D6BB + (arg0 * 0x1A)) == D_8011ACB4) {
            func_8002FE8C(1);
            var_v0_4 = arg0 * 2;
        }
        if (*(&D_8010D6C3 + ((((var_v0_4 + arg0) * 4) + arg0) * 2)) != sp20) {
            func_800D86B4(&D_80121BF8, arg0, -0x63, -0x63);
        }
        func_800D8890(&D_80121BF8, temp_s5, temp_s4);
    }
}

