#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK SetDispMask(M2C_UNK);                       /* extern */
M2C_UNK func_800903A0(void *);                      /* extern */
s32 func_80090560(void *);                          /* extern */
s32 func_80090674(void *);                          /* extern */
s16 func_8009205C(s8);                              /* extern */
s32 func_800D8C58(s8);                              /* extern */
M2C_UNK func_800F8268(M2C_UNK *);                   /* extern */
M2C_UNK func_800F82A4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800F8530(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_800F8D10(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800FB59C(void *, M2C_UNK *, M2C_UNK, s16, s32, s32, s32); /* extern */
extern M2C_UNK D_80113ED8;

s32 func_8008FF84(void *arg0, s32 arg1) {
    M2C_UNK spA0;
    s16 var_s1;
    register s16 var_s1_2 __asm__("$16");
    s16 var_s1_3;
    s16 var_s1_4;
    register s32 var_s0 __asm__("$18");
    u8 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s2;
    s32 var_s2_2;
    register M2C_UNK var_s3 __asm__("$19");
    register M2C_UNK var_s4 __asm__("$20");
    var_s4 = arg0;
    var_s3 = arg1;

    func_800F8268(&spA0);
    M2C_FIELD(var_s4, s32 *, 0x306C) = var_s3;
    func_800903A0(var_s4);
    M2C_FIELD(var_s4, s32 *, 0x3070) = (s32) func_8009205C(*(&D_80113ED8 + (var_s3 * 0x58)));
    SetDispMask(0);
    var_s1 = 0;
    if (func_800F8D10(&spA0, 0x136, -2, 0xEC) == 0) {
        goto block_15;
    }
    var_s0 = 0;
    do {
        func_800FB59C(var_s4 + ((var_s0 * 0x94) + 0x2A3C), &spA0, 9, var_s1, 0, 0x4F, 0x3A);
        var_s0 += 1;
        var_s1 += 0x50;
    } while (var_s0 < 4);
    var_s1_2 = 0;
    var_s2 = 0x3A;
    var_s0_2 = 0;
    if (func_800D8C58(*(&D_80113ED8 + (var_s3 * 0x58))) >= 2) {
        var_s2 = 0x74;
    }
    do {
        func_800FB59C(var_s4 + ((var_s0_2 * 0x94) + 0x2C8C), &spA0, 9, var_s1_2, var_s2, 0x4F, 0x3A);
        var_s0_2 += 1;
        var_s1_2 += 0x50;
    } while (var_s0_2 < 4);
    var_s1_3 = 0;
    var_s0_3 = 0;
    do {
        func_800FB59C(var_s4 + ((var_s0_3 * 0x94) + 0x259C), &spA0, 9, var_s1_3, 0xAE, 0x3D, 0x2A);
        var_s0_3 += 1;
        var_s1_3 += 0x3E;
    } while (var_s0_3 < 4);
    var_s1_4 = 0;
    var_s2_2 = 0xD8;
    var_s0_4 = 0;
    if (func_800D8C58(*(&D_80113ED8 + (var_s3 * 0x58))) >= 2) {
        var_s2_2 = 0x102;
    }
    do {
        func_800FB59C(var_s4 + ((var_s0_4 * 0x94) + 0x27EC), &spA0, 9, var_s1_4, var_s2_2, 0x3D, 0x2A);
        var_s0_4 += 1;
        var_s1_4 += 0x3E;
    } while (var_s0_4 < 4);
    func_800F82A4(&spA0, 0, 0);
    if ((func_80090674(var_s4) != 0) && (func_80090560(var_s4) != 0)) {
        func_800F8530(&spA0, 2);
        return 1;
    }
block_15:
    func_800F8530(&spA0, 2);
    return 0;
}

