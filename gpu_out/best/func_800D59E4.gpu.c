#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80089B20(s32, M2C_UNK);                    /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6BDC(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800C6E70(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800D1040(void *, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800D5418(void *, s32 *, s32, M2C_UNK); /* extern */
M2C_UNK func_800D5654(void *, s32 *, s32, M2C_UNK, s32); /* extern */
s32 func_800DEF04(s8, M2C_UNK);                     /* extern */
s16 func_800E1EB4(M2C_UNK *);                       /* extern */
M2C_UNK func_800FB340(s16, M2C_UNK);                /* extern */
M2C_UNK func_800FBA24(M2C_UNK *, M2C_UNK *, void *, s16, s32); /* extern */
M2C_UNK func_80103CC8(M2C_UNK, M2C_UNK *, s16, s16 *, s32); /* extern */
extern M2C_UNK D_801176A7;
extern M2C_UNK D_80121340;
extern M2C_UNK D_80130730;
extern M2C_UNK D_801307C4;
extern s32 D_80158560;
extern M2C_UNK D_80158570;
extern u8 D_80158571;
extern u8 D_80158573;
extern u8 D_80158574;
extern M2C_UNK D_80158578;
extern u8 D_80158579;
extern u8 D_8015857B;
extern u8 D_8015857C;
extern M2C_UNK D_80158580;
extern s32 D_80158860;
extern void *D_80158864;

void func_800D59E4(void *arg0) {
    register M2C_UNK sp20 __asm__("$19");
    s32 sp28;
    s16 sp30;
    s32 sp32;
    s16 sp34;
    s16 sp36;
    s32 sp38;
    s32 sp40;
    s32 sp48;
    register s16 temp_s0 __asm__("$24");
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s0;
    register s8 var_s2 __asm__("$18");
    s32 var_s3;
    register s32 var_s6 __asm__("$21");
    s16 var_v0;
    register s8 temp_s5 __asm__("$20");
    register u32 var_s1 __asm__("$17");

    temp_s5 = M2C_FIELD(D_80158864, s8 *, 8);
    var_s2 = 0x44;
    var_s3 = 0;
    var_s1 = 0;
    sp38 = 0x18 >> 1;
    sp40 = temp_s5 * 0xB0;
    sp40 = temp_s5 * 0xAF;
    sp48 = temp_s5 * 0xC;
    sp48 = temp_s5 * 0xB;
    var_v0 = 0 < 5;
loop_1:
    var_s2 += 0x18;
    if (var_v0 != 0) {
        sp28 = 0x118;
        var_s6 = 0xE8 >> 1;
        switch (var_s1) {
        case 1:
            if ((D_80158571 - D_80158579) != (*(&D_80158570 + var_s3) - *(&D_80158578 + var_s3))) {
                var_s3 = 1;
                sp28 -= 8;
                func_800FB340((s16) (M2C_FIELD(arg0, s32 *, 0xEE4) * 4), 8);
                func_800FBA24(&sp20, &D_80130730, arg0, (s16) sp28, (s32) (s16) ((var_s2 + sp38) - 4));
                func_800FB340(1, 1);
            default:
block_19:
                temp_v0 = sp28 - 2;
                sp28 = temp_v0;
                temp_v1 = temp_v0 - 0x30;
                if (temp_v1 < var_s6) {
                    var_s6 = temp_v1;
                }
                if ((var_s1 == 2) && (*(&D_801176A7 + (((sp48 * 0x10) - temp_s5) * 8)) == 4)) {
                    var_s1 += 1;
                    func_800C6B2C(&D_80121340);
                    func_800C6DCC(&D_80121340, 0x5D);
                    func_800C6BDC(&D_80121340);
                    func_800C6E70(&D_80121340, D_80158560);
                    temp_s0 = (var_s2 + sp38) - 4;
                    func_800FBA24(&sp20, &D_801307C4, arg0, 0x30, (s32) temp_s0);
                    sp30 = 0x3B;
                    sp32 = temp_s0 - 3;
                    sp34 = 0x140;
                    sp36 = temp_s0 + 0xC;
                    func_80103CC8(0, &D_80121340, func_800E1EB4(&D_80121340), &sp30, 0x10);
                    var_v0 = (s32) var_s1 < 5;
                } else {
                    func_800D1040(arg0, 0x30, var_s2 + 4, var_s6, (s32) *(&D_80158570 + var_s1), (s32) *(&D_80158578 + var_s1), (s32) *(&D_80158580 + var_s1));
                    goto block_25;
                }
            } else {
block_25:
                var_s1 += 1;
                var_v0 = (s32) var_s1 < 5;
            }
            break;
        case 2:
            var_s0 = 0;
            if ((func_80089B20(D_80158860, 4) == 0) && (func_80089B20(D_80158860, 0xE) == 0) && (func_80089B20(D_80158860, 0xB) == 0) && (func_800DEF04(temp_s5, 0xA) == 0) && (((func_80089B20(D_80158860, 7) == 0) && (func_80089B20(D_80158860, 1) == 0)) || (*(&D_801176A7 + (sp40 * 8)) != 6))) {
                var_s0 = 1;
            }
            if (var_s0 == 0) {
                var_s3 = 2;
                func_800D5418(arg0, &sp28, var_s2, 0x18);
                goto block_19;
            }
            goto block_25;
        case 3:
            if ((D_80158573 - D_8015857B) != (*(&D_80158570 + var_s3) - *(&D_80158578 + var_s3))) {
                func_800D5654(arg0, &sp28, var_s2, 0x18, 0xE8);
                goto block_19;
            }
            goto block_25;
        case 4:
            if ((D_80158574 - D_8015857C) != (D_80158573 - D_8015857B)) {
                goto block_19;
            }
            goto block_25;
        }
        goto loop_1;
    }
}

