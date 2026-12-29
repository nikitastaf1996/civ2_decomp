#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8004A1A4(s32, s32);                    /* extern */
M2C_UNK func_80054584(s32, s32, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK *func_80094FE0(s32);                        /* extern */
M2C_UNK *func_80095174(s32);                        /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C78(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800B1DA4(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800B20E4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B2168(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B26A0(M2C_UNK *, M2C_UNK *, s32);   /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800B8AD0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800BFC6C(s32, s32);                    /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C54(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C7C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6D94(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_800CEBD4(u8, M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_800DD688(s32, s32, M2C_UNK);           /* extern */
s32 func_800DD82C(s32);                             /* extern */
s32 func_800DEF04(s32, M2C_UNK);                    /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK D_80012490;
extern M2C_UNK D_800124A8;
extern M2C_UNK D_800124B4;
extern M2C_UNK D_801176B0;
extern M2C_UNK D_801176B4;
extern M2C_UNK D_801176B8;
extern u8 D_8011A271;
extern u8 D_8011A274;
extern u8 D_8011A275;
extern s16 D_8011A372;
extern M2C_UNK D_8011A37E;
extern M2C_UNK D_8011A708;
extern M2C_UNK D_80121340;
extern s32 D_80158654;
extern s32 D_8015894C;
extern M2C_UNK D_80158EF0;
extern M2C_UNK D_80158FF4;
extern M2C_UNK D_8015900C;

void func_800BFE58(s32 arg0) {
    register M2C_UNK sp28 __asm__("$16");
    register M2C_UNK var_a1 __asm__("$17");
    s32 *var_s1;
    u32 temp_s0;
    s32 temp_v0;
    s32 temp_v0_2;
    register s32 temp_v1 __asm__("$20");
    register s32 var_s2 __asm__("$21");
    register s32 var_s4 __asm__("$24");
    register s32 var_s5 __asm__("$21");
    s32 var_s6;
    register M2C_UNK var_s3 __asm__("$19");
    var_s3 = arg0;

    func_800B16B4(&sp28, 0x2000);
loop_2:
    var_s4 = 0;
    var_s6 = 0;
    func_800AB2AC(0, M2C_FIELD(((func_800CEBD4(*(&D_8011A37E + var_s3), 1, 7) * 4) + D_8015894C), s32 *, 0x38C));
    func_800AB2AC(1, M2C_FIELD(((func_800CEBD4(*(&D_801176B0 + (var_s3 * 0x578)), 0, 7) * 4) + D_8015894C), s32 *, 0x370));
    func_800B80B0(&sp28, &D_80158EF0, 0xDC9D, 0, 0, 0, 0, 0, 1);
    if ((func_800DEF04(var_s3, 0x18) != 0) || (func_800DEF04(var_s3, 9) != 0)) {
        var_s6 = 1;
    }
    var_s5 = 0;
    if ((D_8011A372 != -1) || (func_800DEF04(var_s3, 9) != 0) || (var_s2 = 1, (D_8011A271 != 0))) {
        var_s5 = 1;
        var_s2 = 1;
    }
    var_s1 = (var_s3 * 0x578) + &D_801176B8;
loop_10:
    if (var_s2 < 8) {
        if ((var_s2 != var_s3) && (((s32) D_8011A274 >> var_s2) & 1) && ((var_s5 != 0) || (*var_s1 & 1))) {
            var_s4 += 1;
            func_800C6B2C(&D_80121340);
            func_800E1E64(&D_80121340, func_80095174(var_s2));
            func_800E1E64(&D_80121340, &D_8015900C);
            func_800E1E64(&D_80121340, func_80094FE0(var_s2));
            func_8004A1A4(var_s3, var_s2);
            temp_s0 = func_800DD82C(D_80158654);
            func_800C6C54(&D_80121340);
            func_800C6D94(&D_80121340, *(&D_8011A708 + (temp_s0 * 4)));
            temp_v1 = *var_s1;
            if (temp_v1 & 0x2000) {
                func_800E1E64(&D_80121340, &D_80158FF4);
                var_a1 = 0x90;
                goto block_23;
            }
            if (temp_v1 & 8) {
                func_800E1E64(&D_80121340, &D_80158FF4);
                var_a1 = 0x8D;
                goto block_23;
            }
            if (temp_v1 & 4) {
                func_800E1E64(&D_80121340, &D_80158FF4);
                var_a1 = 0x8E;
                goto block_23;
            }
            if (temp_v1 & 2) {
                func_800E1E64(&D_80121340, &D_80158FF4);
                var_a1 = 0x8F;
block_23:
                func_800C6DCC(&D_80121340, var_a1);
            }
            func_800C6C7C(&D_80121340);
            func_800B26A0(&sp28, &D_80121340, var_s2);
        }
        var_s1 += 4;
        var_s2 += 1;
        goto loop_10;
    }
    if (var_s4 == 0) {
        func_800B8AD0(&D_80158EF0, 0xDD4C, 0, 0, 0, 0, 0);
    } else {
        temp_v0 = func_800B7D48(&sp28, 0);
        if (temp_v0 < 0) {
        } else {
            func_800B1C78(&sp28, 0, 0, 0, 1);
            func_800B2168(&sp28, -0x3E7, -0x3E7);
            func_800B20E4(&sp28, 0xC8);
            func_800C6B2C(&D_80121340);
            func_800E1E64(&D_80121340, func_80095174(temp_v0));
            func_800E1E64(&D_80121340, &D_80012490);
            func_800B1DA4(&sp28, &D_80121340);
            func_800B26A0(&sp28, &D_800124A8, 1);
            func_800B26A0(&sp28, &D_800124B4, 2);
            temp_v0_2 = func_800B7D48(&sp28, 0);
            switch (temp_v0_2) {                    /* irregular */
            case 2:
                if (((s32) D_8011A275 >> var_s3) & 1) {
                    func_800DD688(var_s3, temp_v0, 0x401);
                    func_80054584(var_s3, temp_v0, -1, -1, 1);
                }
                break;
            case 1:
                if ((*((temp_v0 * 4) + ((var_s3 * 0x578) + &D_801176B4)) & 0x80) || (var_s6 != 0) || (D_8011A271 != 0)) {
                    func_800BFC6C(var_s3, temp_v0);
                }
                goto loop_2;
            }
        }
    }
    func_800B1C28(&sp28, 2);
}

