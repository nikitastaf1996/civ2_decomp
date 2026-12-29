#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 __builtin_new(M2C_UNK);                         /* extern */
M2C_UNK func_80066000();                            /* extern */
s32 func_80098684(s32, s32, s32);                   /* extern */
M2C_UNK func_80099828(M2C_UNK *, s32 *, s32 *, s32, s32); /* extern */
M2C_UNK func_8009EED0(M2C_UNK *, s16 *);            /* extern */
M2C_UNK func_8009F1B4(s32, s32, s32);               /* extern */
M2C_UNK func_800A74AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800AF5CC(M2C_UNK *, M2C_UNK *, s16, s16, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800D9460();                            /* extern */
M2C_UNK func_800D954C();                            /* extern */
M2C_UNK *func_800F8268(s32);                        /* extern */
M2C_UNK func_800F83CC(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800F8530(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800FB340(s16, M2C_UNK);                /* extern */
M2C_UNK func_800FBA24(M2C_UNK *, void *, M2C_UNK *, s16, s32); /* extern */
M2C_UNK func_80104A38();                            /* extern */
extern s32 D_8011A254;
extern s32 D_8011ACB4;
extern s16 D_8011C308;
extern s16 D_8011C30A;
extern M2C_UNK D_8011E72C;
extern s32 D_8011E800;
extern s32 D_8011E804;
extern s16 D_8011E95E;
extern M2C_UNK D_8011E974;
extern M2C_UNK D_801292FC;
extern s16 D_801592E4;

void func_8002AD94(s32 arg0, s32 arg1) {
    s16 sp30;
    s16 sp32;
    register s16 sp34 __asm__("$18");
    register s16 sp36 __asm__("$20");
    s32 sp38;
    register s32 sp3C __asm__("$23");
    M2C_UNK sp40;
    M2C_UNK *temp_s4;
    register s16 temp_s1 __asm__("$19");
    register u8 temp_s2 __asm__("$21");
    s32 var_s0;
    register s32 var_v0 __asm__("$16");
    s32 var_v1;

    var_v1 = 0;
    if ((arg1 >= 0) && (arg1 < D_8011C30A) && (arg0 >= 0)) {
        var_v1 = arg0 < D_8011C308;
    }
    if ((var_v1 != 0) && (func_80098684(arg0, arg1, D_8011ACB4) != 0)) {
        temp_s4 = func_800F8268(__builtin_new(0x2C));
        func_8009F1B4(arg0, arg1, D_8011ACB4);
        func_80066000();
        func_800A74AC(0x32, 0, 0, 0);
        if (D_8011A254 & 0x10) {
            func_80104A38();
        }
        func_800F83CC(temp_s4, 0x2D, 0x24);
        func_80099828(&D_8011E72C, &sp38, &sp3C, arg0, arg1);
        temp_s1 = (M2C_FIELD(&D_8011E974, s16 *, 0) + sp38) - 0x16;
        temp_s2 = (M2C_FIELD(&D_8011E974, s16 *, 2) + sp3C) - 0x12;
        func_800AF5CC(&D_8011E974 - 0x248, temp_s4, temp_s1, temp_s2, M2C_FIELD(&D_8011E974, s32 *, -0x174), M2C_FIELD(&D_8011E974, s32 *, -0x170), 0, 0, 0, 0, 0x2D, 0x24);
        sp30 = temp_s1;
        sp32 = temp_s2;
        sp34 = temp_s1 + 0x2D;
        sp36 = temp_s2 + 0x24;
        if (temp_s1 & 0x8000) {
            sp30 = 0;
        }
        if (sp32 < 0) {
            sp32 = 0;
        }
        if ((((sp34 - sp30) << 0x10) > 0) && (((sp36 - sp32) << 0x10) > 0)) {
            var_s0 = 0;
            func_800D9460();
            func_800FB340((s16) (D_8011E95E + 8), 8);
            var_v0 = 0 < 0xB;
loop_15:
            if (var_v0 != 0) {
                func_800FBA24(&sp40, (var_s0 * 0x94) + &D_801292FC, &D_8011E72C, temp_s1, (s32) temp_s2);
                func_8009EED0(&D_8011E72C, &sp30);
                var_s0 += 1;
                func_80104A38();
                func_800AF5CC(temp_s4, &D_8011E72C, 0, 0, 0, 0, (s32) temp_s1, (s32) temp_s2, D_8011E800, D_8011E804, 0x2D, 0x24);
                var_v0 = var_s0 < 0xB;
                goto loop_15;
            }
            func_800FB340(1, 1);
            D_801592E4 = 0x80;
            func_800D954C();
            func_8009EED0(&D_8011E72C, &sp30);
        }
        if (temp_s4 != NULL) {
            func_800F8530(temp_s4, 3);
        }
    }
}

