#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_800264F0(s8, s8, M2C_UNK);                 /* extern */
M2C_UNK func_8004E4E0(s8, s8, M2C_UNK);             /* extern */
M2C_UNK func_8005A364(s16, s32);                    /* extern */
s32 func_80089980(s16, s16, M2C_UNK, M2C_UNK, s32); /* extern */
void *func_800982F4(s16, s16);                      /* extern */
s32 func_80098848(s16, s16);                        /* extern */
s32 func_800A83F0(s32, M2C_UNK);                    /* extern */
M2C_UNK func_800A8560(M2C_UNK *);                   /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B26A0(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800B8AD0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
extern M2C_UNK D_8010D285;
extern M2C_UNK D_8010D288;
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_80113ED8;
extern M2C_UNK D_801176B4;
extern s16 D_8011A268;
extern M2C_UNK D_80121340;
extern s8 D_801587E9;
extern s32 D_80158840;
extern M2C_UNK D_80158EF0;

void func_80048890(void) {
    register M2C_UNK sp28 __asm__("$18");
    register M2C_UNK var_a2 __asm__("$16");
    register s16 temp_s4 __asm__("$20");
    u32 temp_s5;
    register s16 temp_s6 __asm__("$19");
    u16 temp_v0;
    register s32 temp_v0_2 __asm__("$24");
    s16 var_s0;
    s32 var_s7;
    register s16 temp_s0 __asm__("$21");
    register s8 temp_s2 __asm__("$20");
    register u8 temp_s1 __asm__("$17");
    register M2C_UNK var_s4 __asm__("$20");

    var_s7 = 0;
    func_800B16B4(&sp28, 0x2000);
    temp_s4 = D_8011A268;
    temp_v0 = temp_s4 * 0x1A;
    temp_s2 = *(&D_8010D6BB + temp_v0);
    temp_s6 = *(&D_8010D6B4 + temp_v0);
    temp_s5 = *(&D_8010D6B6 + temp_v0);
    if (*(&D_8010D288 + (*(&D_8010D6BA + temp_v0) * 0x14)) != 0) {
        if (*(&D_8010D285 + (*(&D_8010D6BA + (temp_s4 * 0x1A)) * 0x14)) == 0) {
            if (func_80098848(temp_s6, temp_s5) >= 0) {
                func_800B8AD0(&D_80158EF0, 0x1DCE, 0, 0, 0, 0, 0);
            } else {
                temp_s1 = M2C_FIELD(func_800982F4(temp_s6, temp_s5), u8 *, 1);
                var_s0 = 0;
                if (!(temp_s1 & 0x5C)) {
                    func_800B8AD0(&D_80158EF0, 0x1DCE, 0, 0, 0, 0, 0);
                } else {
                    func_800B80B0(&sp28, &D_80158EF0, 0x10C8D, 0, 0, 0, 0, 0, 1);
                    if (func_800A83F0(D_80158840, 0x10CDB) == 0) {
                        func_800A8560();
                        if ((temp_s1 & 0xC) == 0xC) {
                            func_800B26A0(&sp28, &D_80121340, 0xC);
                            var_s0 = 1;
                        }
                        func_800A8560();
                        if ((temp_s1 & 0xC) == 4) {
                            func_800B26A0(&sp28, &D_80121340, 4);
                            var_s0 += 1;
                        }
                        func_800A8560();
                        if ((temp_s1 & 0xC) == 8) {
                            func_800B26A0(&sp28, &D_80121340, 8);
                            var_s0 += 1;
                        }
                        func_800A8560();
                        if ((temp_s1 & 0x42) == 0x42) {
                            func_800B26A0(&sp28, &D_80121340, 0x42);
                            var_s0 += 1;
                        }
                        func_800A8560();
                        if ((temp_s1 & 0x42) == 0x40) {
                            func_800B26A0(&sp28, &D_80121340, 0x40);
                            var_s0 += 1;
                        }
                        func_800A8560();
                        if (temp_s1 & 0x20) {
                            var_a2 = 0x20;
                            goto block_21;
                        }
                        func_800A8560(&sp28);
                        if (temp_s1 & 0x10) {
                            var_a2 = 0x10;
block_21:
                            var_s0 += 1;
                            func_800B26A0(&sp28, &D_80121340, var_a2);
                        }
                        if ((var_s0 >= 2) && (var_s7 = func_800B7D48(&sp28, 0), (var_s7 < 0))) {
                        } else {
                            goto block_25;
                        }
                    } else {
block_25:
                        temp_v0_2 = func_80089980(temp_s6, temp_s5, -1, -1, -1);
                        if (temp_v0_2 > 0) {
                            temp_s0 = *(&D_80113ED8 + (temp_v0_2 * 0x58));
                            if ((temp_s0 >= 0) && (temp_s0 != temp_s2)) {
                                D_801587E9 = 1;
                                if (func_800264F0(temp_s2, temp_s0, 0xE) == 0) {
                                    if (!(*((temp_s0 * 4) + ((temp_s2 * 0x578) + &D_801176B4)) & 0x2000)) {
                                        func_8004E4E0(temp_s2, temp_s0, -1);
                                    }
                                    goto block_32;
                                }
                            } else {
                                goto block_32;
                            }
                        } else {
block_32:
                            func_8005A364(temp_s4, var_s7);
                        }
                    }
                }
            }
        }
    }
    func_800B1C28(&sp28, 2);
}

