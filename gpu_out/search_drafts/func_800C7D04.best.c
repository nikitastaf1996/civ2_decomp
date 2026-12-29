#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK VSync(M2C_UNK);                             /* extern */
M2C_UNK func_800A74AC(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_800A83F0(s32, M2C_UNK);                    /* extern */
s8 *func_800A8560();                                /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800C7F40(void *, s32);                 /* extern */
M2C_UNK func_800C80D4(void *, s32);                 /* extern */
M2C_UNK func_800C81B8(void *);                      /* extern */
M2C_UNK func_800C823C(void *);                      /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_800E1EB4(M2C_UNK *);                       /* extern */
M2C_UNK func_800F7850(void *);                      /* extern */
M2C_UNK func_800F82A4(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_800F8D10(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800FA660();                            /* extern */
M2C_UNK func_800FA6A0();                            /* extern */
M2C_UNK func_800FABE0();                            /* extern */
s32 func_80103F70(M2C_UNK *, s16 *, M2C_UNK);       /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
M2C_UNK func_80104A38();                            /* extern */
M2C_UNK func_80104AFC();                            /* extern */
extern M2C_UNK D_8011A40E;
extern M2C_UNK D_8011A41A;
extern u16 D_8011C310;
extern M2C_UNK D_80121340;
extern s32 D_80158840;
extern M2C_UNK *D_80158D40;
extern s32 D_80159130;
extern M2C_UNK D_80159138;
extern M2C_UNK func_800C82B4;

void func_800C7D04(void *arg0) {
    M2C_UNK sp10;
    s16 sp110;
    s16 sp112;
    s16 sp114;
    s16 sp116;
    s32 var_s0;
    s32 var_s1;
    void *temp_s0;

    func_800FABE0();
    var_s1 = 0;
    func_800FA6A0();
    do {
        if (*((s16 *)&D_8011A40E + var_s1) == M2C_FIELD(arg0, u8 *, 0x29C)) {
            D_80159130 = 1;
            func_800C7F40(arg0, var_s1);
            func_800C80D4(arg0, var_s1);
            func_800A74AC(((D_8011C310 + *(&D_8011A41A + var_s1)) & 7) + 0x53, 1, 0, 0);
            func_800C823C(arg0);
            var_s0 = 0;
            do {
                VSync(0);
                var_s0 += 1;
            } while (var_s0 < 0x3C);
            func_800C81B8(arg0);
        }
        var_s1 += 1;
    } while (var_s1 < 0xC);
    temp_s0 = arg0 + 0x148;
    func_800FA660();
    func_800F82A4(temp_s0, 0, 0);
    func_800F8D10(temp_s0, 0x2712, 0xA, 0xEC);
    func_80104794(M2C_FIELD(arg0, s32 *, 0x2C0));
    M2C_FIELD(arg0, s32 *, 0x2C0) = 0;
    func_800C6B2C(&D_80121340);
    func_800C6B2C(&sp10);
    if (func_800A83F0(D_80158840, 0x11AAA) == 0) {
loop_8:
        if (*func_800A8560() != 0x40) {
            func_800E1E64(&sp10, D_80158D40);
            func_800E1E64(&sp10, &D_80159138);
            goto loop_8;
        }
        sp110 = 0xA0 - (func_800E1EB4(&sp10) * 3);
        sp112 = 0x24;
        sp114 = 0x140;
        sp116 = 0xF0;
        M2C_FIELD(arg0, s32 *, 0x2C0) = func_80103F70(&sp10, &sp110, 0x10);
    }
    M2C_FIELD(arg0, s32 *, 0x2BC) = -0x270F;
    func_800FA6A0();
    func_80104A38();
    func_800C6B2C(&D_80121340);
    func_800C6DCC(&D_80121340, 0x1C8);
    M2C_FIELD(arg0, M2C_UNK **, 0xE8) = &func_800C82B4;
    func_800F7850(arg0 + 0xB0);
    func_80104AFC();
    func_80104AFC();
}

