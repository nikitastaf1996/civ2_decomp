#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 __builtin_new(M2C_UNK);                         /* extern */
M2C_UNK func_80018C30(M2C_UNK);                     /* extern */
M2C_UNK func_8002FE8C(M2C_UNK);                     /* extern */
s32 func_80041FC4(s32);                             /* extern */
M2C_UNK func_80042078(void *, void *, void *, void *, s32 *, s32 *); /* extern */
M2C_UNK func_80042C10(void *, M2C_UNK *);           /* extern */
M2C_UNK func_80077C88(s32, M2C_UNK *);              /* extern */
M2C_UNK func_80089430(s32);                         /* extern */
M2C_UNK func_80092B1C(void *);                      /* extern */
M2C_UNK func_80092BE0(void *, s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800C4FAC(M2C_UNK);                     /* extern */
s32 func_800CEA98(s32);                             /* extern */
M2C_UNK func_800D0AC0(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800F7414(void *);                      /* extern */
M2C_UNK func_800F7850(void *);                      /* extern */
M2C_UNK func_800F7B94(void *);                      /* extern */
M2C_UNK func_800F7E08(void *, M2C_UNK *);           /* extern */
s32 func_800F8268(s32);                             /* extern */
M2C_UNK func_800F8530(s32, M2C_UNK);                /* extern */
M2C_UNK func_800F8D10(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800FABE0(void *);                      /* extern */
M2C_UNK func_80104878();                            /* extern */
M2C_UNK func_801071F4(s16 *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_80107404(s16 *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_80107ACC();                            /* extern */
extern M2C_UNK D_8010BC88;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_80117690;
extern M2C_UNK D_801176A5;
extern M2C_UNK D_801176A6;
extern M2C_UNK D_801176A7;
extern M2C_UNK D_8011A258;
extern s16 D_8011A262;
extern s16 D_8011A282;
extern M2C_UNK D_8011A552;
extern M2C_UNK D_80121BF8;
extern s32 D_801585F8;
extern void *D_80158600;
extern s32 D_80158604;
extern void *D_8015894C;
extern M2C_UNK func_80042208;
extern M2C_UNK func_800425F8;

void func_800436F8(void *arg0, s32 arg1) {
    s32 sp30;
    s16 sp38;
    s16 sp3A;
    s16 sp3C;
    s16 sp3E;
    s16 sp40;
    s16 sp42;
    s16 sp44;
    s16 sp46;
    s16 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a1_3;
    s32 temp_a2;
    register s32 temp_v0 __asm__("$17");
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_a0_2;
    s32 var_s0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    void *temp_a1;
    void *temp_a1_2;
    void *temp_a3;
    void *temp_s0;

    sp30 = 0;
    D_80158600 = arg0;
    M2C_FIELD(arg0, s32 *, 0x228) = arg1;
    D_80158604 = 1;
    D_801585F8 = func_800F8268(__builtin_new(0x2C));
    M2C_FIELD(arg0, s32 *, 0x22C) = func_80041FC4(arg1);
    M2C_FIELD(arg0, s32 *, 0x298) = 0;
    var_v0 = arg1 * 2;
    if (M2C_FIELD(arg0, s32 *, 0x22C) < (s32) *(&D_801176A6 + (arg1 * 0x578))) {
        var_v0_2 = arg1 * 3;
        do {
            temp_a0 = ((((var_v0_2 * 4) - arg1) * 0x10) - arg1) * 8;
            temp_a1 = temp_a0 + &D_80117690;
            M2C_FIELD(temp_a1, s8 *, 0x16) = (s8) (*(&D_801176A6 + temp_a0) - 1);
            if ((s32) *(&D_801176A5 + temp_a0) < M2C_FIELD(arg0, s32 *, 0x22C)) {
                M2C_FIELD(temp_a1, s8 *, 0x15) = (s8) (*(&D_801176A5 + temp_a0) + 1);
            }
            M2C_FIELD(arg0, s32 *, 0x298) = 1;
            var_v0_2 = arg1 * 3;
        } while (M2C_FIELD(arg0, s32 *, 0x22C) < (s32) *(&D_801176A6 + (arg1 * 0x578)));
        var_v0 = arg1 * 2;
    }
    if (M2C_FIELD(arg0, s32 *, 0x22C) < (s32) *(&D_801176A5 + ((((((var_v0 + arg1) * 4) - arg1) * 0x10) - arg1) * 8))) {
        var_v0_3 = var_v0 + arg1;
        do {
            temp_a0_2 = ((((var_v0_3 * 4) - arg1) * 0x10) - arg1) * 8;
            temp_a1_2 = temp_a0_2 + &D_80117690;
            M2C_FIELD(temp_a1_2, s8 *, 0x15) = (s8) (*(&D_801176A5 + temp_a0_2) - 1);
            if ((s32) *(&D_801176A6 + temp_a0_2) < M2C_FIELD(arg0, s32 *, 0x22C)) {
                M2C_FIELD(temp_a1_2, s8 *, 0x16) = (s8) (*(&D_801176A6 + temp_a0_2) + 1);
            }
            M2C_FIELD(arg0, s32 *, 0x298) = 1;
            var_v0_3 = arg1 * 3;
        } while (M2C_FIELD(arg0, s32 *, 0x22C) < (s32) *(&D_801176A5 + (arg1 * 0x578)));
    }
    temp_a1_3 = arg1 * 0x578;
    temp_a2 = arg1 * 0x578;
loop_16:
    if (M2C_FIELD(arg0, s32 *, 0x22C) < (0xA - (*(&D_801176A5 + temp_a1_3) + *(&D_801176A6 + temp_a1_3)))) {
        if ((s32) *(&D_801176A6 + temp_a1_3) < M2C_FIELD(arg0, s32 *, 0x22C)) {
            M2C_FIELD((temp_a1_3 + &D_80117690), s8 *, 0x16) = (s8) (*(&D_801176A6 + temp_a1_3) + 1);
        } else {
            M2C_FIELD((temp_a2 + &D_80117690), s8 *, 0x15) = (s8) (*(&D_801176A5 + temp_a2) + 1);
        }
        M2C_FIELD(arg0, s32 *, 0x298) = 1;
        goto loop_16;
    }
    temp_v0 = arg1 * 0x578;
    M2C_FIELD(arg0, s32 *, 0x23C) = (s32) *(&D_801176A6 + temp_v0);
    M2C_FIELD(arg0, s32 *, 0x244) = (s32) *(&D_801176A5 + temp_v0);
    M2C_FIELD(arg0, s32 *, 0x240) = (s32) (0xA - (*(&D_801176A6 + temp_v0) + *(&D_801176A5 + temp_v0)));
    temp_a3 = arg0 + 0x244;
    func_80042078(arg0 + 0x23C, temp_a3, arg0 + 0x240, temp_a3, &sp30, &sp30);
    M2C_FIELD(arg0, s32 *, 0x230) = (s32) M2C_FIELD(arg0, s32 *, 0x23C);
    M2C_FIELD(arg0, s32 *, 0x238) = (s32) M2C_FIELD(arg0, s32 *, 0x244);
    M2C_FIELD(arg0, s32 *, 0x234) = (s32) M2C_FIELD(arg0, s32 *, 0x240);
    M2C_FIELD(arg0, s32 *, 0x248) = 0x140;
    M2C_FIELD(arg0, s32 *, 0x24C) = 0xF0;
    M2C_FIELD(arg0, s32 *, 0x264) = 0xA;
    M2C_FIELD(arg0, s32 *, 0x268) = 6;
    M2C_FIELD(arg0, s32 *, 0x270) = 0xF0;
    func_800F8D10(D_801585F8, 0x41, 0xA, 0xC0);
    M2C_FIELD(arg0, s32 *, 0x27C) = 0xC;
    M2C_FIELD(arg0, s32 *, 0x26C) = 0xA0;
    sp38 = 0;
    sp3A = 0;
    sp3C = 0x140;
    sp3E = 0xF0;
    func_801071F4(&sp38, 0, 0x78, 0x3E8, D_801585F8);
    func_80107ACC();
    func_80092BE0(arg0, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x404)), 0xD, 0, 0, M2C_FIELD(arg0, s32 *, 0x248), M2C_FIELD(arg0, s32 *, 0x24C), 0, 0, 0);
    M2C_FIELD(arg0, s32 *, 0x250) = (s32) (M2C_FIELD(arg0, s32 *, 0xD4) + M2C_FIELD(arg0, s32 *, 0x264));
    temp_v0_2 = M2C_FIELD(arg0, s32 *, 0xD8) + M2C_FIELD(arg0, s32 *, 0x268);
    M2C_FIELD(arg0, s32 *, 0x254) = temp_v0_2;
    M2C_FIELD(arg0, s32 *, 0x28C) = temp_v0_2;
    temp_v1 = M2C_FIELD(arg0, s32 *, 0x27C);
    temp_v0_3 = temp_v0_2 + temp_v1 + temp_v1;
    M2C_FIELD(arg0, s32 *, 0x290) = temp_v0_3;
    temp_v0_4 = temp_v0_3 + M2C_FIELD(arg0, s32 *, 0x27C);
    M2C_FIELD(arg0, s32 *, 0x294) = temp_v0_4;
    temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x27C);
    M2C_FIELD(arg0, s32 *, 0x280) = (s32) (temp_v0_4 + temp_v1_2 + temp_v1_2);
    var_a0 = 0;
    var_v0_4 = 0 * 4;
    do {
        M2C_FIELD((var_v0_4 + arg0), s32 *, 0x29C) = (s32) *(var_v0_4 + &D_8010BC88);
        var_a0 += 1;
        var_v0_4 = var_a0 * 4;
    } while (var_a0 < 3);
    func_80042C10(arg0, &D_8010BC88);
    func_800F7E08(arg0, &func_80042208);
    M2C_FIELD(arg0, M2C_UNK **, 0x64) = &func_800425F8;
    func_800F7B94(arg0);
    temp_s0 = arg0 + 0x2C;
    func_800FABE0(temp_s0);
    func_800F7414(temp_s0);
    func_800F7850(temp_s0);
loop_20:
    if (D_80158604 != 0) {
        func_80104878();
        goto loop_20;
    }
    func_80092B1C(arg0);
    sp40 = 0;
    sp42 = 0;
    sp44 = 0x140;
    sp46 = 0xF0;
    func_80107404(&sp40, 0, 0x78, 0x3E8, D_801585F8);
    func_80107ACC();
    if (D_801585F8 != 0) {
        func_800F8530(D_801585F8, 3);
    }
    D_801585F8 = 0;
    var_a0_2 = 0;
    var_v0_5 = 0 * 4;
    do {
        *(var_v0_5 + &D_8010BC88) = M2C_FIELD((var_v0_5 + arg0), s32 *, 0x29C);
        var_a0_2 += 1;
        var_v0_5 = var_a0_2 * 4;
    } while (var_a0_2 < 3);
    temp_a0_3 = arg1 * 0x578;
    if ((M2C_FIELD(arg0, s32 *, 0x230) != *(&D_801176A6 + temp_a0_3)) || (M2C_FIELD(arg0, s32 *, 0x238) != *(&D_801176A5 + temp_a0_3))) {
        sp30 = 1;
    }
    temp_a0_4 = arg1 * 0x578;
    *(&D_801176A6 + temp_a0_4) = (u8) M2C_FIELD(arg0, s32 *, 0x230);
    *(&D_801176A5 + temp_a0_4) = (u8) M2C_FIELD(arg0, s32 *, 0x238);
    if ((D_8011A262 < 0xB) && ((u8) *(&D_801176A7 + temp_a0_4) < 2U)) {
        M2C_FIELD(&D_8011A552, s16 *, 0) = (s16) *(&D_801176A5 + temp_a0_4);
        M2C_FIELD(&D_8011A552, s16 *, 2) = (s16) *(&D_801176A6 + temp_a0_4);
        func_80077C88(temp_a0_4, &D_8010BC88);
    }
    if (sp30 != 0) {
        M2C_FIELD(&D_8011A258, u16 *, 0) = (u16) (M2C_FIELD(&D_8011A258, u16 *, 0) & 0xFFFB);
        var_s0 = 0;
        if (M2C_FIELD(&D_8011A258, s16 *, 0x2A) > 0) {
            var_v0_6 = 0 * 2;
            do {
                if (*(&D_80113ED8 + ((((var_v0_6 + var_s0) * 4) - var_s0) * 8)) == arg1) {
                    func_80089430(var_s0);
                    func_80018C30(1);
                }
                var_s0 += 1;
                var_v0_6 = var_s0 * 2;
            } while (var_s0 < D_8011A282);
        }
    }
    func_800D0AC0(&D_80121BF8, 0);
    func_8002FE8C(1);
    func_800C4FAC(4);
    func_800C4FAC(5);
    func_800C4FAC(6);
}

