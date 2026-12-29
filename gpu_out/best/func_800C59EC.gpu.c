#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8006DD6C(M2C_UNK);                     /* extern */
M2C_UNK func_8006ECFC(s32, M2C_UNK);                /* extern */
s32 func_800700FC(s32, M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B16F0(M2C_UNK *);                   /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C78(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800B1DA4(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800B1FD4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B2070(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800B20E4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B2168(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B24DC(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800B26A0(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800B8A20(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B8A2C(M2C_UNK *, s16);              /* extern */
M2C_UNK func_800B8A50(M2C_UNK *);                   /* extern */
M2C_UNK func_800B8AD0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_800C59B0();                            /* extern */
M2C_UNK func_800E1F04(s32, M2C_UNK *, M2C_UNK);     /* extern */
s32 func_800E29C4(M2C_UNK *);                       /* extern */
M2C_UNK func_800F5718(s32);                         /* extern */
s32 func_800F59F0(s32);                             /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, s32);         /* extern */
extern M2C_UNK D_80012504;
extern M2C_UNK D_80012524;
extern M2C_UNK D_8001253C;
extern M2C_UNK D_80012548;
extern M2C_UNK D_80012554;
extern M2C_UNK D_8001257C;
extern M2C_UNK D_800125A0;
extern M2C_UNK D_800125B0;
extern M2C_UNK D_800125C4;
extern M2C_UNK D_801211D8;
extern M2C_UNK D_80121340;
extern s32 D_801584F0;
extern M2C_UNK D_80158740;
extern M2C_UNK D_80158EF0;
extern M2C_UNK D_80158FE4;
extern M2C_UNK D_80159020;
extern M2C_UNK D_8015908C;
extern M2C_UNK D_80159094;
extern M2C_UNK func_8006E05C;

s32 func_800C59EC(s32 arg0) {
    M2C_UNK sp28;
    register s32 sp180 __asm__("$17");
    register M2C_UNK sp2C8 __asm__("$21");
    M2C_UNK *var_a1;
    M2C_UNK *var_a1_2;
    M2C_UNK *var_a1_4;
    register M2C_UNK var_a0 __asm__("$16");
    register M2C_UNK var_a1_3 __asm__("$19");
    M2C_UNK var_a2;
    s32 temp_a0;
    u16 temp_s0;
    u32 temp_s4;
    s32 var_s0;
    register s32 var_s3 __asm__("$19");
    u16 var_v0;
    var_s3 = arg0;

    func_800B16B4(&sp28, 0x2000);
    temp_s4 = var_s3;
    func_800C59B0();
loop_1:
    var_a0 = 2;
    if (temp_s4 == -2) {
        var_a0 = 3;
    }
    func_8006DD6C(var_a0);
    var_v0 = var_s3 * 4;
    if (var_s3 < 0) {
        func_800B1C78(&sp28, 0, 0, 0, 1);
        if (temp_s4 == -2) {
            var_a1 = &D_80012504;
        } else {
            var_a1 = &D_80012524;
        }
        func_800B2070(&sp28, var_a1);
        func_800B20E4(&sp28, 0x280);
        sp180 = 0x18;
        func_800B1FD4(&sp28, 3, 0x12C);
        D_801584F0 = 1;
        func_800B24DC(&sp28, &func_8006E05C);
        func_800B26A0(&sp28, &D_80158FE4, 0);
        func_800B26A0(&sp28, &D_80158FE4, 1);
        if (temp_s4 == -2) {
            var_a1_2 = &D_8001253C;
        } else {
            var_a1_2 = &D_80012548;
        }
        func_800B26A0(&sp28, var_a1_2, 2);
        var_s3 = func_800B7D48(&sp28, 0);
        if (((~var_s3 == 0) | (var_s3 == 2)) != 0) {
            func_800B1C28(&sp28, 2);
            return -2;
        }
        temp_a0 = *(&D_80158740 + (var_s3 * 4));
        var_a1_3 = 0x4D3;
        if ((temp_a0 != 1) & (~temp_s4 == 0)) {
            goto block_32;
        }
        if (temp_a0 == -2) {
            func_8006ECFC(var_s3, 1);
            goto block_16;
        }
        if (temp_a0 == -3) {
            if (var_s3 == 0) {
                var_a2 = 0x71C;
            } else {
                var_a2 = 0x796;
            }
            func_800B80B0(&sp28, &D_80158EF0, var_a2, 0, 0, 0, 0, 0, 0x800001);
            func_800B8A2C(&sp28, (s16) (var_s3 - 2));
            if (func_800B7D48(&sp28, 0) == 1) {
                func_8006DD6C(2);
                if (*(&D_80158740 + (var_s3 * 4)) == -3) {
                    func_800B1C78(&sp28, 0, 0, 0, 8);
                    func_800B2070(&sp28, &D_8015908C);
                    func_800B20E4(&sp28, 0x140);
                    func_800B1DA4(&sp28, &D_80159020);
                    sprintf(&D_80121340, &D_80012554, var_s3 + 1);
                    func_800B1DA4(&sp28, &D_80121340);
                    func_800B1DA4(&sp28, &D_8001257C);
                    func_800B1DA4(&sp28, &D_80159020);
                    func_800B7D48(&sp28, 0);
                    D_801584F0 = 0;
                    func_800B8A50(&sp28);
                    sprintf(&D_80121340, &D_80159094, var_s3);
                    var_s0 = 0;
loop_24:
                    if ((var_s0 < 0x14) && (func_800E29C4(&D_80121340) == 0)) {
                        var_s0 += 1;
                        goto loop_24;
                    }
                    func_800B16F0(&sp28);
                    if (var_s0 >= 0x14) {
                        var_a1_3 = 0x94B;
                        if (var_s3 == 0) {
                            var_a1_3 = 0x8F7;
                        }
block_32:
                        func_800B8AD0(&D_80158EF0, var_a1_3, 0, 0, 0, 0, 0);
                        var_s3 = temp_s4;
                        goto loop_1;
                    }
                    *(&D_80158740 + (var_s3 * 4)) = 0;
                    goto block_34;
                }
            }
block_16:
            var_s3 = temp_s4;
            goto loop_1;
        }
block_34:
        func_8006DD6C(2);
        var_v0 = var_s3 * 4;
        goto block_35;
    }
block_35:
    if (*(&D_80158740 + var_v0) == 1) {
        func_800B1C78(&sp28, 0, 0, 0, 8);
        func_800B2168(&sp28, -8, -8);
        func_800B2070(&sp28, &D_800125A0);
        func_800B20E4(&sp28, 0x110);
        func_800B8A20(&sp28, 0x28);
        func_800B1DA4(&sp28, &D_80159020);
        if (temp_s4 == -2) {
            var_a1_4 = &D_800125B0;
        } else {
            var_a1_4 = &D_800125C4;
        }
        func_800B1DA4(&sp28, var_a1_4);
        func_800B1DA4(&sp28, &D_8001257C);
        func_800B1DA4(&sp28, &D_80159020);
        func_800B7D48(&sp28, 0);
        func_800B8A50(&sp28);
        temp_s0 = func_800700FC(var_s3, 2, &sp2C8, &sp28);
        func_800B16F0(&sp28);
        if (temp_s0 == 0) {
            func_800B8AD0(&D_80158EF0, 0x595, 0, 0, 0, 0, 0);
            func_800B1C28(&sp28, 2);
            return -1;
        }
        func_800E1F04(func_800F59F0(temp_s0) + 0x200, &D_801211D8, 0x120);
        func_800F5718(temp_s0);
        goto block_42;
    }
block_42:
    func_800B1C28(&sp28, 2);
    return var_s3;
}

