#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800A83A4();                            /* extern */
s32 func_800A83F0(s32, M2C_UNK);                    /* extern */
M2C_UNK func_800A8560();                            /* extern */
M2C_UNK func_800AB2AC(M2C_UNK, s32);                /* extern */
M2C_UNK func_800AE23C();                            /* extern */
M2C_UNK func_800AE858();                            /* extern */
M2C_UNK func_800AEA2C();                            /* extern */
M2C_UNK func_800AEA88(s32);                         /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1DA4(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_800B7D48(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_800B80B0(M2C_UNK *, s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6B34(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6BB4(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6BDC(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C04(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C54(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C7C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6D94(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800C6E70(M2C_UNK *, s16);              /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800F7ACC(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32, s32, M2C_UNK *); /* extern */
M2C_UNK func_800F7E08(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800F8268(M2C_UNK *);                   /* extern */
M2C_UNK func_800F82A4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800F8530(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800F89D8(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800FA7BC(M2C_UNK *);                   /* extern */
M2C_UNK func_800FA7D4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800FA9F0(M2C_UNK *);                   /* extern */
M2C_UNK func_80104A38();                            /* extern */
extern M2C_UNK D_800138BC;
extern M2C_UNK D_8010C2A0;
extern M2C_UNK D_8010C2AA;
extern M2C_UNK D_8010C2AB;
extern M2C_UNK D_8010CBE0;
extern M2C_UNK D_8010D064;
extern M2C_UNK D_8010D06A;
extern M2C_UNK D_8010D27C;
extern M2C_UNK D_8010D286;
extern M2C_UNK D_8010D288;
extern M2C_UNK D_8010D289;
extern M2C_UNK D_8010D28C;
extern M2C_UNK D_8010D28F;
extern M2C_UNK D_8011A5C8;
extern M2C_UNK D_8011A72C;
extern M2C_UNK D_8011FF40;
extern M2C_UNK D_80120684;
extern M2C_UNK D_80121340;
extern s32 D_801584EC;
extern s32 D_80158D78;
extern M2C_UNK *D_80158E58;
extern M2C_UNK D_80158E64;
extern M2C_UNK D_80158E68;
extern M2C_UNK D_80158E70;
extern M2C_UNK D_80158E74;
extern M2C_UNK D_80158E78;
extern M2C_UNK D_80158E7C;
extern M2C_UNK D_80158E80;
extern M2C_UNK D_80158E84;
extern M2C_UNK D_80158E88;
extern M2C_UNK D_80158E8C;
extern M2C_UNK D_80158E90;
extern M2C_UNK D_80158E94;
extern M2C_UNK D_80158E9C;
extern M2C_UNK D_80158EA4;
extern M2C_UNK D_80158EA8;
extern M2C_UNK D_80158EB0;
extern M2C_UNK D_80158EB4;
extern M2C_UNK func_800AB32C;

void func_800AB5C4(s32 arg0) {
    M2C_UNK sp28;
    M2C_UNK sp2C8;
    M2C_UNK sp318;
    M2C_UNK *sp340;
    M2C_UNK sp344;
    s32 sp354;
    s32 sp358;
    register s32 sp35C __asm__("$18");
    s32 sp360;
    s32 sp364;
    s32 sp368;
    s32 sp36C;
    register s32 sp370 __asm__("$22");
    s32 sp374;
    s32 sp378;
    s32 sp37C;
    s32 sp380;
    s32 sp384;
    s32 sp388;
    s32 sp38C;
    s32 sp390;
    s32 sp394;
    s32 sp398;
    u32 sp39C;
    s32 sp3A0;
    register s32 sp3A4 __asm__("$24");
    s32 sp3A8;
    s32 sp3AC;
    s16 sp3B0;
    s16 sp3B2;
    s16 sp3B4;
    s16 sp3B6;
    register s16 sp3B8 __asm__("$20");
    s16 sp3BA;
    register s16 sp3BC __asm__("$23");
    s16 sp3BE;
    u32 sp3C0;
    s32 sp3C8;
    s32 sp3CC;
    s32 sp3D0;
    u16 sp3D4;
    s32 sp3D8;
    M2C_UNK *var_a1;
    s16 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v1;
    s32 var_a0;
    s32 var_s0_2;
    u16 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    register s32 var_v0 __asm__("$16");
    s32 var_v0_2;
    s16 var_s0;

    func_800B16B4(&sp28, 0x2000);
    func_800F8268(&sp318);
    func_800FA7BC(&sp344);
    sp354 = 0;
    sp358 = 0;
    sp35C = 0;
    sp360 = 0;
    sp364 = 0;
    sp368 = 0;
    sp36C = 0;
    sp370 = 0;
    sp374 = 0;
    sp378 = 0;
    sp37C = 0;
    sp380 = 0;
    sp384 = 0;
    sp388 = 0;
    sp38C = 0;
    sp390 = 0;
    sp394 = 0;
    sp398 = 0;
    sp39C = 0;
    sp3A0 = 0;
    sp3A4 = 0;
    sp3A8 = 0;
    sp3AC = 0;
    sp3B0 = 0;
    sp3B2 = 0;
    sp3B4 = 0x4000;
    sp3B6 = 0x4000;
    sp3BE = 0;
    sp3C0 = 0;
    sp3B8 = 0;
    sp3BA = 1;
    sp3BC = 1;
    sp3C8 = 0;
    sp3CC = 0;
    sp3D0 = 0;
    sp3D4 = 1;
    sp340 = &D_800138BC;
    sp3C8 = 0;
    sp3D8 = 0;
    func_800F7ACC(&sp318, &D_80158E64, 0, 0x24, 0x1A, 0xF8, 0xBC, &D_8010CBE0);
    temp_s0 = *(&D_8011FF40 + (arg0 * 2));
    func_800C6B2C(&D_80121340);
    func_800E1E64(&D_80121340, &D_80158E68);
    if (temp_s0 < 0x1E) {
        var_a1 = &D_80158E70;
    } else if (temp_s0 < 0x3C) {
        var_a1 = &D_80158E74;
    } else if (temp_s0 < 0x5A) {
        var_a1 = &D_80158E78;
    } else if (temp_s0 < 0x78) {
        var_a1 = &D_80158E7C;
    } else if (temp_s0 < 0x96) {
        var_a1 = &D_80158E80;
    } else if (temp_s0 < 0xB4) {
        var_a1 = &D_80158E84;
    } else if (temp_s0 < 0xD2) {
        var_a1 = &D_80158E88;
    } else if (temp_s0 < 0xF0) {
        var_a1 = &D_80158E8C;
    } else {
        var_a1 = &D_80158E90;
    }
    func_800E1E64(&D_80121340, var_a1);
    func_800E1E64(&D_80121340, &D_80158E94);
    var_v0 = temp_s0 < 0xA;
    if (temp_s0 < 0x64) {
        func_800E1E64(&D_80121340, &D_80158E70);
        var_v0 = temp_s0 < 0xA;
    }
    if (var_v0 != 0) {
        func_800E1E64(&D_80121340, &D_80158E70);
    }
    func_800C6E70(&D_80121340, temp_s0);
    var_s1 = 0;
    func_800E1E64(&D_80121340, &D_80158E9C);
    func_800F89D8(&sp318, &D_80121340, -3, 0);
    D_80158E58 = &sp318;
    func_800F7E08(&sp318, &func_800AB32C);
    func_800AE23C();
    var_v0_2 = 0 < 0x1E;
loop_22:
    if (var_v0_2 != 0) {
        D_801584EC = 2;
        var_s1 += 1;
        func_80104A38();
        var_v0_2 = var_s1 < 0x1E;
        goto loop_22;
    }
    temp_s0_2 = arg0 * 0x10;
    func_800AB2AC(0, *(&D_8010C2A0 + temp_s0_2));
    func_800B80B0(&sp28, D_80158D78, 0x114, 0, 0, 0, 0, 0, 0x01404001);
    func_800C6B2C(&D_80121340);
    func_800E1E64(&D_80121340, &D_80158EA4);
    func_800E1E64(&D_80121340, "Prerequisite");
    func_800C6BDC(&D_80121340);
    temp_s0_3 = arg0 * 0x10;
    if (*(&D_8010C2AA + temp_s0_2) < 0) {
        func_800E1E64(&D_80121340, &D_80158EA8);
    } else {
        func_800C6D94(&D_80121340, *(&D_8010C2A0 + (*(&D_8010C2AA + temp_s0_3) * 0x10)));
        if (*(&D_8010C2AB + temp_s0_3) >= 0) {
            func_800C6BB4(&D_80121340);
            func_800C6D94(&D_80121340, *(&D_8010C2A0 + (*(&D_8010C2AB + temp_s0_3) * 0x10)));
        }
    }
    func_800B1DA4(&sp28, &D_80121340);
    var_s2 = 0;
    func_800C6B2C(&D_80121340);
    var_s1_2 = 0;
    func_800E1E64(&D_80121340, &D_80158EB0);
    func_800B1DA4(&sp28, &D_80121340);
loop_29:
    var_a0 = 0;
    if (var_s1_2 < 0x5D) {
        temp_v1 = var_s1_2 * 0x10;
        var_s0 = -1;
        if (*(&D_8010C2AA + temp_v1) == arg0) {
            var_s0 = *(&D_8010C2AB + temp_v1);
            var_a0 = 1;
        } else if (*(&D_8010C2AB + temp_v1) == arg0) {
            var_a0 = 1;
            var_s0 = *(&D_8010C2AA + temp_v1);
        }
        if (var_a0 != 0) {
            func_800C6B2C(&D_80121340);
            func_800E1E64(&D_80121340, &D_80158EA4);
            func_800E1E64(&D_80121340, "Allows research into");
            func_800C6BDC(&D_80121340);
            func_800C6D94(&D_80121340, *(&D_8010C2A0 + (var_s1_2 * 0x10)));
            if (var_s0 >= 0) {
                func_800C6B34(&D_80121340);
                func_800B1DA4(&sp28, &D_80121340);
                func_800C6B2C(&D_80121340);
                func_800C6C54(&D_80121340);
                func_800C6D94(&D_80121340, *(&D_8010C2A0 + (var_s0 * 0x10)));
                func_800C6B34(&D_80121340);
                func_800E1E64(&D_80121340, "required");
                func_800C6C7C(&D_80121340);
            }
            if (var_s2 == 0) {
                var_s2 = 1;
            }
            func_800B1DA4(&sp28, &D_80121340);
        }
        var_s1_2 += 1;
        goto loop_29;
    }
    var_s2_2 = 0;
    var_s1_3 = 0;
loop_42:
    if (var_s1_3 < 0x36) {
        if (*(&D_8010D28F + (var_s1_3 * 0x14)) == arg0) {
            if (var_s2_2 == 0) {
                func_800B1DA4(&sp28, &D_80158EA4);
                var_s2_2 = 1;
            }
            func_800C6B2C(&D_80121340);
            func_800E1E64(&D_80121340, &D_80158EA4);
            func_800C6DCC(&D_80121340, 0x7C);
            temp_s0_4 = var_s1_3 * 0x14;
            func_800C6BDC(&D_80121340);
            func_800C6D94(&D_80121340, *(&D_8010D27C + temp_s0_4));
            func_800C6B34(&D_80121340);
            func_800C6E70(&D_80121340, (s16) *(&D_8010D288 + temp_s0_4));
            func_800E1E64(&D_80121340, &D_80158EB4);
            func_800C6E70(&D_80121340, (s16) *(&D_8010D289 + temp_s0_4));
            func_800E1E64(&D_80121340, &D_80158EB4);
            func_800C6E70(&D_80121340, (s16) ((s8) *(&D_8010D286 + temp_s0_4) / (s32) M2C_FIELD(&D_8011A5C8, u8 *, 0)));
            func_800C6B34(&D_80121340);
            func_800C6C54(&D_80121340);
            func_800C6E70(&D_80121340, *(&D_8010D28C + temp_s0_4) * M2C_FIELD(&D_8011A5C8, u8 *, 4));
            func_800C6C7C(&D_80121340);
            func_800B1DA4(&sp28, &D_80121340);
        }
        var_s1_3 += 1;
        goto loop_42;
    }
    var_s2_3 = 0;
    var_s1_4 = 1;
loop_49:
    if (var_s1_4 < 0x43) {
        if (*(&D_8010D06A + (var_s1_4 * 8)) == arg0) {
            if (var_s2_3 == 0) {
                var_s2_3 = 1;
            }
            func_800C6B2C(&D_80121340);
            func_800E1E64(&D_80121340, &D_80158EA4);
            func_800C6DCC(&D_80121340, 0x7D);
            func_800C6BDC(&D_80121340);
            func_800C6D94(&D_80121340, *(&D_8010D064 + (var_s1_4 * 8)));
            func_800B1DA4(&sp28, &D_80121340);
        }
        var_s1_4 += 1;
        goto loop_49;
    }
    func_800B1DA4(&sp28, &D_80158EA4);
    if (func_800A83F0(D_80158D78, 0x15E) == 0) {
        func_800A8560();
        if ((arg0 == 0x36) || (arg0 == 0xF) || (arg0 == 0x1F) || (arg0 == 0x47) || (arg0 == 0x15)) {
            func_800B1DA4(&sp28, &D_80121340);
        }
        func_800A8560();
        if (arg0 == 0x12) {
            func_800B1DA4(&sp28, &D_80121340);
        }
        func_800A8560();
        if (arg0 == 0x42) {
            func_800B1DA4(&sp28, &D_80121340);
        }
        func_800A8560();
        if (arg0 == 0x43) {
            func_800B1DA4(&sp28, &D_80121340);
        }
        func_800A8560();
        if (arg0 == 0x46) {
            func_800B1DA4(&sp28, &D_80121340);
        }
        func_800A8560();
        if (arg0 == 0x38) {
            func_800B1DA4(&sp28, &D_80121340);
        }
        func_800A8560();
        if (arg0 == 0x18) {
            func_800B1DA4(&sp28, &D_80121340);
        }
        func_800A8560();
        if (arg0 == 0x59) {
            func_800B1DA4(&sp28, &D_80121340);
        }
        func_800A8560();
        if (arg0 == 0x3B) {
            func_800B1DA4(&sp28, &D_80121340);
        }
        func_800A8560();
        if (arg0 == 0x20) {
            func_800B1DA4(&sp28, &D_80121340);
        }
        func_800A8560();
        if (arg0 == 0x3C) {
            func_800B1DA4(&sp28, &D_80121340);
        }
        func_800A8560();
        if (arg0 == 0xF) {
            func_800B1DA4(&sp28, &D_80121340);
        }
        var_s0_2 = 0;
        func_800A8560();
        func_800E1E94(&sp2C8, &D_80121340);
loop_85:
        if (var_s0_2 < 0x1C) {
            if (*(&D_8011A72C + var_s0_2) == arg0) {
                func_800C6B2C(&D_80121340);
                func_800E1E64(&D_80121340, &sp2C8);
                func_800C6B34(&D_80121340);
                func_800C6D94(&D_80121340, *(&D_8010D064 + ((var_s0_2 + 0x27) * 8)));
                func_800C6C04(&D_80121340);
                func_800B1DA4(&sp28, &D_80121340);
            }
            var_s0_2 += 1;
            goto loop_85;
        }
        func_800A83A4();
    }
    func_800AEA2C();
    if (func_800B7D48(&sp28, 0) == 0x270F) {
        func_800AEA88(*(&D_80120684 + (arg0 * 4)));
    }
    func_800AE858();
    func_800FA9F0(&sp344);
    func_800F82A4(&sp318, 0, 0);
    func_80104A38();
    sp340 = &D_800138BC;
    func_800FA7D4(&sp344, 0);
    func_800F8530(&sp318, 2);
    func_800B1C28(&sp28, 2);
}

