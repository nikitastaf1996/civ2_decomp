#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800145EC(s32);                         /* extern */
M2C_UNK func_80018C30(M2C_UNK);                     /* extern */
M2C_UNK func_80018CA4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
s32 func_80019124(void *);                          /* extern */
M2C_UNK func_80019A0C();                            /* extern */
M2C_UNK func_8001C364();                            /* extern */
M2C_UNK func_8001CA78();                            /* extern */
M2C_UNK func_8001D148();                            /* extern */
M2C_UNK func_8001D300();                            /* extern */
M2C_UNK func_8001D880();                            /* extern */
M2C_UNK func_8001DE00();                            /* extern */
M2C_UNK func_80089430();                            /* extern */
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
s32 func_800CEBD4(s32, M2C_UNK, s8);                /* extern */
M2C_UNK func_800D62CC(s32 *);                       /* extern */
M2C_UNK func_800D77A8(s32 *, s32, M2C_UNK);         /* extern */
s32 func_800DEEC4(M2C_UNK);                         /* extern */
s32 func_800DEF04(s8, M2C_UNK, s32, void *);        /* extern */
extern s32 D_8010BA3C;
extern s32 D_8010BA40;
extern M2C_UNK D_80116AD0;
extern M2C_UNK D_80116AD2;
extern M2C_UNK D_80117698;
extern M2C_UNK D_80117A46;
extern M2C_UNK D_80117A48;
extern M2C_UNK D_80117A52;
extern M2C_UNK D_80117A54;
extern u16 D_8011A25C;
extern u16 D_8011A262;
extern u8 D_8011A275;
extern u8 D_8011A5CA;
extern u8 D_8011A5D5;
extern u8 D_8011A5D6;
extern u8 D_8011A5D7;
extern s32 D_8011ACB4;
extern s32 D_80121BF8;
extern s32 D_80122AA4;
extern s32 D_80122AB0;
extern s32 D_80158500;
extern s32 D_80158504;
extern s32 D_80158508;
extern s32 D_8015850C;
extern s32 D_80158510;
extern s32 D_80158514;
extern s32 D_80158520;
extern s32 D_80158524;
extern s32 D_80158528;
extern s32 D_8015852C;
extern s32 D_80158534;
extern s32 D_80158564;
extern s32 D_80158568;
extern s32 D_80158590;
extern s32 D_80158594;
extern s32 D_801585B8;
extern s32 D_801585C4;
extern s32 D_80158860;
extern void *D_80158864;
extern s32 D_8015941C;

s32 func_8001E0E4(s32 arg0) {
    register s16 temp_s0 __asm__("$18");
    s16 temp_v0;
    s16 temp_v1_3;
    s32 temp_a0;
    u16 temp_a0_3;
    s32 temp_s0_2;
    register u8 temp_s1 __asm__("$22");
    s32 temp_v1;
    s8 temp_v1_2;
    s32 var_a2;
    u8 var_s0;
    register s32 var_s3 __asm__("$24");
    register s32 var_s4 __asm__("$20");
    s32 var_v0;
    s32 var_v1;
    register u32 temp_s2 __asm__("$21");
    register s8 var_a1 __asm__("$20");
    u16 *temp_a0_2;
    void *temp_a3;
    register M2C_UNK var_s2 __asm__("$18");

    func_80089430();
    D_80122AB0 = 1;
    temp_s2 = M2C_FIELD(D_80158864, s8 *, 8);
    if ((D_8011A262 & 0x3F) == ((M2C_FIELD(D_80158864, u8 *, 0xB) - 1) & 0x3F)) {
        M2C_FIELD(D_80158864, s8 *, 0xA) = temp_s2;
    }
    var_v1 = 0;
    if (temp_s2 == D_8011ACB4) {
        var_v1 = ((s32) D_8011A275 >> temp_s2) & 1;
    }
    D_80158594 = var_v1;
    D_80158590 = 0;
    M2C_FIELD(D_80158864, s32 *, 4) = (s32) (M2C_FIELD(D_80158864, s32 *, 4) & 0xFFBFFFBB);
    D_80158508 = D_80122AA4 == arg0;
    D_8015850C = 0;
    temp_s0 = M2C_FIELD(D_80158864, s16 *, 0x1C);
    var_v0 = -0x3E7;
    if (func_80019124(D_80158864) == 0) {
        func_80018C30(1);
        if ((D_80158508 != 0) && (D_8015850C != 0)) {
            func_800D62CC(&D_80121BF8);
        }
        if (D_8015941C != 0) {
            func_80018CA4(0x1464, 0, 0);
        }
        temp_a0 = (D_8010BA3C - (M2C_FIELD(D_80158864, s8 *, 9) * D_8011A5CA)) - (D_80158524 * D_80158520);
        D_801585B8 = temp_a0;
        temp_v0 = (u16) M2C_FIELD(D_80158864, s16 *, 0x1C) + (u16) D_801585B8;
        M2C_FIELD(D_80158864, s16 *, 0x1C) = temp_v0;
        if ((temp_s0 > 0) && (temp_v0 < temp_s0) && ((temp_v0 + (temp_a0 * 3)) < 0) && !(D_8011A25C & 0x80)) {
            func_80018CA4(0x14B2, 0, 0);
        }
        func_80019A0C();
        func_8001C364();
        D_80158504 = 1;
        D_80158500 = 1;
        D_80158514 = 0;
        D_801585C4 = 0;
        func_80018C30(1);
        D_80158504 = 0;
        if (D_8010BA40 < D_8015852C) {
            temp_v1 = temp_s2 * 0x578;
            *(&D_80117A48 + temp_v1) = *(&D_80117A48 + temp_v1) + ((D_8015852C - D_8010BA40) * 5);
        }
        temp_v1_2 = temp_s2 * 0x578;
        *(&D_80117A48 + temp_v1_2) = *(&D_80117A48 + temp_v1_2) + func_800CEBD4(D_80158528 - D_8011A5D5, 0, M2C_FIELD(D_80158864, s8 *, 9));
        var_a2 = 1;
        temp_a3 = (temp_s2 * 0x578) + &D_80117A48;
        do {
            var_a1 = 0;
            switch (var_a2) {                       /* irregular */
            case 1:
                var_a1 = M2C_FIELD(D_80158864, s8 *, 9);
                break;
            case 2:
                var_a1 = (s8) D_8011A5D5;
                break;
            case 3:
                var_a1 = (s8) D_8011A5D6;
                break;
            case 4:
                var_a1 = (s8) D_8011A5D7;
                break;
            }
            if (var_a1 < D_80158528) {
                temp_a0_2 = (var_a2 * 2) + temp_a3;
                *temp_a0_2 -= (u16) D_80158528 - var_a1;
            }
            var_a2 += 1;
        } while (var_a2 < 7);
        var_s4 = 1;
        if (func_800DEF04(temp_s2, 0x15, var_a2, temp_a3) == 0) {
            var_s4 = 1;
            if (func_80089B20(D_80158860, 0x21) == 0) {
                var_s4 = 0;
            }
        }
        var_s3 = 7 - *(&D_80116AD2 + (*(&D_80117698 + (temp_s2 * 0x578)) * 0x30));
        if (func_80089B20(D_80158860, 5) != 0) {
            var_s3 -= 2;
        }
        var_s0 = 0;
        if (func_80089B20(D_80158860, 0xA) != 0) {
            var_s3 -= 1;
        }
        if ((func_80089B20(D_80158860, 4) != 0) && ((func_80089B20(D_80158860, 0xB) != 0) || (func_800DEF04(temp_s2, 0xA) != 0))) {
            var_s0 = 1;
        }
        if (var_s0 != 0) {
            var_s3 -= 1;
        }
        if (func_800DEEC4(0xD) != D_80158860) {
            temp_s0_2 = temp_s2 * 0x578;
            temp_s1 = *(&D_80116AD0 + (*(&D_80117698 + temp_s0_2) * 0x30)) + 1 + D_80158534;
            *(&D_80117A54 + temp_s0_2) = *(&D_80117A54 + temp_s0_2) - (func_800CEBD4(temp_s1 << (var_s4 ^ 1), 0, 0x63) * var_s3);
            *(&D_80117A52 + temp_s0_2) = *(&D_80117A52 + temp_s0_2) - (func_800CEBD4((temp_s1 - 1) * (1 - var_s4), 0, 0x63) * var_s3);
        }
        func_8001CA78();
        func_8001D148();
        if (((s32) D_8011A275 >> temp_s2) & 1) {
            func_8001D300();
            func_8001D880();
        }
        func_8001DE00();
        temp_v1_3 = (D_8010BA40 * 2) - D_8015852C;
        temp_a0_3 = temp_s2 * 0x578;
        if (temp_v1_3 >= *(&D_80117A46 + temp_a0_3)) {
            *(&D_80117A46 + temp_a0_3) = temp_v1_3;
        }
        D_80122AB0 = 0;
        D_80158510 = -1;
        if (D_80158508 != 0) {
            func_800145EC(temp_a0_3);
            func_800D62CC(&D_80122AB0 - 0xEB8);
        }
        if (D_80158590 != 0) {
            func_800D77A8(&D_80121BF8, D_80158860, 1);
        }
        D_80158500 = 0;
        var_v0 = D_80158564 - D_80158568;
    }
    return var_v0;
}

