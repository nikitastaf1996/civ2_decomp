#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800145EC();                            /* extern */
M2C_UNK func_80018C30(M2C_UNK);                     /* extern */
M2C_UNK func_80089430(s32);                         /* extern */
M2C_UNK func_80092BE0(void *, s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_80099828(M2C_UNK *, u32 *, u32 *, s16, s32); /* extern */
M2C_UNK func_8009D158();                            /* extern */
M2C_UNK func_800B8AD0(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
s32 func_800CEA98(s32);                             /* extern */
M2C_UNK func_800D5F6C(void *);                      /* extern */
s32 func_800DA388();                                /* extern */
M2C_UNK func_800DA5FC();                            /* extern */
M2C_UNK func_800F7E08(void *, M2C_UNK *);           /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
M2C_UNK func_80104878();                            /* extern */
M2C_UNK func_801071F4(s16 *, s32, s32, M2C_UNK);    /* extern */
M2C_UNK func_80107404(s16 *, s32, s32, M2C_UNK);    /* extern */
M2C_UNK func_80107ACC();                            /* extern */
extern M2C_UNK D_80113ED0;
extern M2C_UNK D_80113ED2;
extern M2C_UNK D_8011A254;
extern u16 D_8011A258;
extern u8 D_8011A272;
extern s32 D_8011ACB4;
extern M2C_UNK D_8011E72C;
extern s32 D_80158500;
extern s32 D_8015885C;
extern void *D_80158864;
extern void *D_8015894C;
extern s32 D_801589F0;
extern s32 D_801589F4;
extern s32 D_80158FD8;
extern s32 D_801591F8;
extern M2C_UNK func_800CF0C4;
extern M2C_UNK func_800D7D4C;

void func_800D77A8(void *arg0, s32 arg1, s32 arg2) {
    u16 sp28;
    s16 sp2A;
    s16 sp2C;
    s16 sp2E;
    u32 sp30;
    u32 sp34;
    s16 sp38;
    s16 sp3A;
    s32 sp3C;
    s16 sp3E;
    u32 sp40;
    u32 sp44;
    M2C_UNK var_a3;
    M2C_UNK var_a3_2;
    register s32 temp_s2 __asm__("$18");
    s32 temp_v0;
    s32 temp_v0_2;
    u8 var_a1;
    u16 var_a1_2;
    u8 var_a2;
    register s32 var_a2_2 __asm__("$24");
    s16 var_v1;
    register M2C_UNK var_s3 __asm__("$19");
    register M2C_UNK var_s1 __asm__("$17");
    register M2C_UNK var_s0 __asm__("$16");
    var_s3 = arg0;
    var_s0 = arg1;
    var_s1 = arg2;

    D_8011A258 |= 2;
    M2C_FIELD(var_s3, s32 *, 0xEAC) = var_s0;
    func_80089430(var_s0);
    func_800145EC();
    func_80018C30(1);
    M2C_FIELD(var_s3, s32 *, 0xEC0) = 0;
    M2C_FIELD(var_s3, s32 *, 0xEC4) = 0;
    M2C_FIELD(var_s3, s32 *, 0xEC8) = 1;
    M2C_FIELD(var_s3, s32 *, 0xEB4) = 0;
    M2C_FIELD(var_s3, s32 *, 0xEB8) = 0;
    M2C_FIELD(var_s3, s32 *, 0xEE4) = 2;
    M2C_FIELD(var_s3, s32 *, 0xF80) = 7;
    M2C_FIELD(var_s3, s32 *, 0xF84) = 0;
    temp_s2 = func_800DA388();
    if (var_s1 != 0) {
        temp_v0 = var_s0 * 0x58;
        func_80099828(&D_8011E72C, &sp30, &sp34, *(&D_80113ED0 + temp_v0), (s32) *(&D_80113ED2 + temp_v0));
        sp28 = 0;
        sp2A = 8;
        sp2C = 0x140;
        sp2E = 0xE8;
        var_a1 = 0;
        if (((sp30 >> 0x1F) | (sp34 >> 0x1F) | ((s32) sp30 >= 0x141) | ((s32) sp34 >= 0xF1)) != 0) {
            var_a2 = 0x78;
            var_a3 = 0x3E8;
        } else {
            var_a1 = sp30 + 0x10;
            var_a2 = sp34 + 8;
            var_a3 = 0x1F40;
        }
        func_801071F4(&sp28, var_a1, var_a2, var_a3);
        func_80107ACC();
    }
    func_80092BE0(var_s3, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x1C)), 0, 0, 0, 0x140, 0xF0, 0, 0, 0);
    func_800F7E08(var_s3, &func_800D7D4C);
    M2C_FIELD(var_s3, M2C_UNK **, 0x64) = &func_800CF0C4;
    var_v1 = 0;
    do {
        M2C_FIELD(((var_v1 * 4) + var_s3), s32 *, 0xFC0) = 0;
        var_v1 += 1;
    } while (var_v1 < 0xA);
    if (D_801589F0 != 0) {
        func_80104794(D_801589F0);
        D_801589F0 = 0;
    }
    if (D_801589F4 != 0) {
        func_80104794(D_801589F4);
        D_801589F4 = 0;
    }
    func_800D5F6C(var_s3);
    D_801591F8 = 0;
    if (D_80158500 != 0) {
        if ((((M2C_FIELD(&D_8011A254, s32 *, 0) & 0x100) && (M2C_FIELD(D_80158864, s32 *, 4) & 1)) || ((M2C_FIELD(D_80158864, s32 *, 4) & 0x100000) && ((u8) D_8011A272 < 3U))) && (M2C_FIELD(D_80158864, s8 *, 8) == D_8011ACB4)) {
            func_800B8AD0(D_8015885C, 0x12E9, 0, 0, 0, 0, 0);
            if (D_80158FD8 != 0) {
                func_800B8AD0(D_8015885C, 0x14F1, 0, 0, 0, 0, 0);
                func_800B8AD0(D_8015885C, 0x1891, 0, 0, 0, 0, 0);
            }
        }
    } else if ((M2C_FIELD(&D_8011A254, s32 *, 0) & 0x100) && (M2C_FIELD(D_80158864, s8 *, 9) >= 4) && !(M2C_FIELD(&D_8011A254, u16 *, 0xA) & 1) && (M2C_FIELD(D_80158864, s8 *, 8) != D_8011ACB4)) {
        func_800B8AD0(D_8015885C, 0x9C4, 0, 0, 0, 0, 0);
        M2C_FIELD(&D_8011A254, u16 *, 0xA) = (u16) (M2C_FIELD(&D_8011A254, u16 *, 0xA) | 1);
    }
loop_24:
    if (M2C_FIELD(var_s3, s32 *, 0xEB4) == 0) {
        func_80104878();
        goto loop_24;
    }
    if (temp_s2 == 0) {
        func_800DA5FC();
    }
    func_8009D158();
    if (D_801589F0 != 0) {
        func_80104794(D_801589F0);
        D_801589F0 = 0;
    }
    if (D_801589F4 != 0) {
        func_80104794(D_801589F4);
        D_801589F4 = 0;
    }
    if (var_s1 != 0) {
        sp38 = 0;
        sp3A = 8;
        sp3C = 0x140;
        sp3E = 0xE8;
        temp_v0_2 = M2C_FIELD(var_s3, s32 *, 0xEAC) * 0x58;
        func_80099828(&D_8011E72C, &sp40, &sp44, *(&D_80113ED0 + temp_v0_2), (s32) *(&D_80113ED2 + temp_v0_2));
        sp38 = 0;
        sp3A = 8;
        sp3C = 0x140;
        sp3E = 0xE8;
        if (((sp40 >> 0x1F) | (sp44 >> 0x1F) | ((s32) sp40 >= 0x141) | ((s32) sp44 >= 0xF1)) != 0) {
            var_a1_2 = 0;
            var_a2_2 = 0x78;
            var_a3_2 = 0x3E8;
        } else {
            var_a1_2 = sp40 + 0x10;
            var_a2_2 = sp44 + 8;
            var_a3_2 = 0x1F40;
        }
        func_80107404(&sp38, var_a1_2, var_a2_2, var_a3_2);
        func_80107ACC();
    }
}

