#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80018E88(M2C_UNK, M2C_UNK, M2C_UNK, s8); /* extern */
M2C_UNK func_80059E04(s16, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_800662B4(M2C_UNK *, s16);              /* extern */
M2C_UNK func_8007C810(s16);                         /* extern */
s32 func_80089878(s16, s16);                        /* extern */
s32 func_8008CA58(s16, s16, s8);                    /* extern */
M2C_UNK func_8008E2D0(s32);                         /* extern */
s32 func_800983DC(s16, s16);                        /* extern */
s32 func_80098848(s16, s16);                        /* extern */
M2C_UNK func_8009BC2C(s16, s16, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_800A74AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B8AD0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800B8C60(s32, M2C_UNK, M2C_UNK, M2C_UNK *, s32); /* extern */
s32 func_800B8D08(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_800B8F74(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800B9010(M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
s16 func_800CEC5C(s32, s16);                        /* extern */
M2C_UNK func_800D77A8(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK func_800D8888(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800D898C(M2C_UNK *);                   /* extern */
M2C_UNK func_800D89C0(M2C_UNK *);                   /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK D_8010D28E;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_80113ED9;
extern M2C_UNK D_80113EF2;
extern M2C_UNK D_80116AD5;
extern M2C_UNK D_80117698;
extern M2C_UNK D_801176FA;
extern M2C_UNK D_8011A264;
extern s16 D_8011A268;
extern u8 D_8011A5D1;
extern M2C_UNK D_8011AC24;
extern M2C_UNK D_8011AC30;
extern s32 D_8011ACB4;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_8011FD48;
extern s32 D_8011FF28;
extern M2C_UNK D_80121340;
extern M2C_UNK D_80121BF8;
extern M2C_UNK D_80135C2C;
extern s32 D_80158500;
extern s32 D_8015885C;
extern s8 D_80158872;
extern s32 D_801588A4;
extern M2C_UNK D_80158EF0;

void func_800474C8(void) {
    M2C_UNK *temp_s2;
    u8 temp_s0;
    u8 temp_s1;
    register s16 temp_s3 __asm__("$16");
    s16 temp_s4;
    register u8 temp_s6 __asm__("$18");
    s32 temp_s0_2;
    register u32 temp_s3_2 __asm__("$23");
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    register s32 temp_v0_4 __asm__("$24");
    u32 temp_v1;
    register u32 var_s2 __asm__("$20");
    s16 var_v1;
    register s8 temp_s5 __asm__("$22");
    register M2C_UNK var_s3 __asm__("$19");

    D_80158872 = 0;
    temp_s6 = D_8011A268;
    temp_v0 = temp_s6 * 0x1A;
    temp_s4 = *(&D_8010D6B4 + temp_v0);
    temp_s3 = *(&D_8010D6B6 + temp_v0);
    temp_s5 = *(&D_8010D6BB + temp_v0);
    if (*(&D_8010D28E + (*(&D_8010D6BA + temp_v0) * 0x14)) != 5) {
        func_800B8F74(&D_80158EF0, 0x1BC8, 0, 0, (D_801588A4 != 0) * 8);
        return;
    }
    if (func_800983DC(temp_s4, temp_s3) != 0) {
        func_800B8AD0(&D_80158EF0, 0x1C92, 0, 0, 0, 0, 0);
        return;
    }
    temp_v0_2 = func_80089878(temp_s4, temp_s3);
    if (temp_v0_2 >= 0) {
        if (*(&D_80113ED9 + (temp_v0_2 * 0x58)) >= (s32) D_8011A5D1) {
            D_8011FF28 = (s32) D_8011A5D1;
            func_800B9010(&D_80158EF0, 0x1CFA, 0, temp_v0_2);
            return;
        }
        temp_v0_3 = temp_v0_2 * 0x58;
        *(&D_80113ED9 + temp_v0_3) = *(&D_80113ED9 + temp_v0_3) + 1;
        func_8007C810(temp_s6);
        func_800D8888(&D_80121BF8, temp_v0_2);
        func_8009BC2C(temp_s4, temp_s3, 1, D_8011ACB4, 1);
        return;
    }
    var_s2 = 0;
loop_10:
    if (var_s2 < 8) {
        temp_s1 = func_800CEC5C(temp_s4 + *(&D_8011AC24 + var_s2), temp_s3);
        temp_s0 = temp_s3 + *(&D_8011AC30 + var_s2);
        var_v1 = 0;
        if ((temp_s0 >= 0) && (temp_s0 < D_8011C30A) && (temp_s1 >= 0)) {
            var_v1 = temp_s1 < D_8011C308;
        }
        if ((var_v1 == 0) || (func_80098848(temp_s1, temp_s0) < 0)) {
            var_s2 += 1;
            goto loop_10;
        }
        func_800B9010(&D_80158EF0, 0x260D, 0, func_80089878(temp_s1, temp_s0));
        return;
    }
    temp_v0_4 = func_8008CA58(temp_s4, temp_s3, temp_s5);
    if (temp_v0_4 >= 0) {
        temp_s2 = (temp_v0_4 * 0x58) + &D_80113EF2;
        temp_s0_2 = func_800B8D08(&D_80158EF0, 0x256F, 0xF, temp_s2) == 0;
        func_8008E2D0(temp_v0_4);
        temp_s3_2 = temp_s5 * 0x578;
        temp_v1 = *(&D_80117698 + temp_s3_2) * 0x30;
        *(&D_80116AD5 + temp_v1) = *(&D_80116AD5 + temp_v1) - 1;
        if (temp_s0_2 != 0) {
            func_80059E04(temp_s6, -1, &D_8011FCF8);
            func_800E1E94(&D_8011FCF8, temp_s2);
            func_800C6B2C(&D_80121340);
            func_800662B4(&D_80121340, M2C_FIELD(&D_8011A264, s16 *, 0));
            func_800E1E94(&D_8011FD48, &D_80121340);
            func_800A74AC(7, 1, 0, 0);
            func_80018E88(0x12103, 0x4C, 1, temp_s5);
            if (M2C_FIELD(&D_8011A264, s32 *, -0x10) & 0x100) {
                if (*(&D_801176FA + temp_s3_2) == 1) {
                    func_800B8C60(D_8015885C, 0x25C, 0, &D_80135C2C, 0);
                }
            }
            D_80158500 = 1;
            func_800D898C(&D_80121BF8);
            func_800D77A8(&D_80121BF8, temp_v0_4, 1);
            func_800D89C0(&D_80121BF8);
            D_80158500 = 0;
        }
    }
}

