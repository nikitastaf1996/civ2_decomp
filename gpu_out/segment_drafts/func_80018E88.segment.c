#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void *__builtin_new(M2C_UNK);                       /* extern */
s32 func_80072A28(s8, M2C_UNK);                     /* extern */
M2C_UNK func_8009F1B4(s16, s16, s8);                /* extern */
M2C_UNK func_800B16B4(void *, M2C_UNK);             /* extern */
M2C_UNK func_800B23FC(void *, M2C_UNK);             /* extern */
M2C_UNK func_800B24F4(void *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B26A0(void *, s32, M2C_UNK);        /* extern */
s32 func_800B7D48(void *, M2C_UNK);                 /* extern */
M2C_UNK func_800B80B0(void *, M2C_UNK *, s32, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800B9350(void *);                      /* extern */
s32 func_800CEA98(s32);                             /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, void *);           /* extern */
M2C_UNK func_800F8D10(void *, s32, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800FB3F0(M2C_UNK *);                   /* extern */
M2C_UNK func_800FB448(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800FB59C(M2C_UNK *, void *, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
extern M2C_UNK D_8001012C;
extern u16 D_8011A25C;
extern M2C_UNK D_8011FCF8;
extern s32 D_80158590;
extern s32 D_80158594;
extern void *D_80158864;
extern void *D_8015894C;
extern M2C_UNK D_80158EF0;

s32 func_80018E88(s32 arg0, s32 arg1, s32 arg2, s8 arg3) {
    M2C_UNK sp28;
    s8 spB8;
    M2C_UNK *temp_v0_2;
    register M2C_UNK var_a1 __asm__("$17");
    register s32 temp_s0 __asm__("$16");
    s32 var_s3;
    s32 var_v0;
    register s8 var_s2 __asm__("$18");
    void *temp_s2;
    void *temp_v0;
    void *var_a0;
    void *var_a0_2;
    register M2C_UNK var_s5 __asm__("$21");
    M2C_UNK var_s4;
    var_s5 = arg0;
    var_s3 = arg1;
    var_s4 = arg2;
    var_s2 = arg3;

    func_800FB3F0(&sp28);
    if (var_s4 == 0) {
        if (D_80158594 == 0) {
            func_800FB448(&sp28, 2);
            return 0;
        }
        var_s2 = M2C_FIELD(D_80158864, s8 *, 8);
        func_8009F1B4(M2C_FIELD(D_80158864, s16 *, 0), M2C_FIELD(D_80158864, s16 *, 2), var_s2);
        func_800E1E94(&D_8011FCF8, D_80158864 + 0x22);
        goto block_4;
    }
block_4:
    temp_v0 = __builtin_new(0x650);
    func_800B9350(temp_v0);
    func_800B16B4(temp_v0 + 0x3B4, 0x2000);
    M2C_FIELD(temp_v0, M2C_UNK **, 0x28) = &D_8001012C;
    if (func_80072A28(var_s2, 0x25) != 0) {
        var_s3 += 1;
    }
    if (var_s3 <= 0) {
        var_v0 = (~var_s3 + 1) << 0x10;
    } else {
        var_v0 = var_s3 << 0x10;
    }
    func_800F8D10(temp_v0 + 0x228, var_v0 >> 0x10, 0xA, 0xC0);
    spB8 = 1;
    func_800FB59C(&sp28, temp_v0 + 0x228, 7, 0, 0, (s32) M2C_FIELD(temp_v0, s16 *, 0x228), (s32) M2C_FIELD(temp_v0, s16 *, 0x22A));
    temp_s2 = temp_v0 + 0x3B4;
    func_800B80B0(temp_s2, &D_80158EF0, var_s5, 0, 0, 0, 0, 0, 0);
    func_800B24F4(temp_s2, &sp28, 0, 0);
    var_a0 = temp_v0 + 0x3B4;
    if ((var_s4 == 0) && (D_80158590 == 0)) {
        func_800B26A0(temp_s2, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x80)), 1);
        func_800B26A0(temp_s2, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x84)), 0);
        var_a0_2 = temp_s2;
        if (D_8011A25C & 0x400) {
            var_a1 = 1;
        } else {
            var_a0_2 = temp_v0 + 0x3B4;
            var_a1 = 0;
        }
        func_800B23FC(var_a0_2, var_a1);
        var_a0 = temp_v0 + 0x3B4;
    }
    temp_s0 = func_800B7D48(var_a0, 0);
    if ((var_s4 == 0) && (temp_s0 > 0)) {
        D_80158590 = 1;
    }
    if (temp_v0 != NULL) {
        temp_v0_2 = M2C_FIELD(temp_v0, M2C_UNK **, 0x28);
        M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK), 0x24)(temp_v0 + M2C_FIELD(temp_v0_2, s16 *, 0x20), 3);
    }
    func_800FB448(&sp28, 2);
    return temp_s0;
}

