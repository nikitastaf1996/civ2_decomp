#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK PadStop();                                  /* extern */
M2C_UNK ResetGraph(M2C_UNK);                        /* extern */
M2C_UNK SetSp(M2C_UNK);                             /* extern */
M2C_UNK SsEnd();                                    /* extern */
M2C_UNK StopCARD();                                 /* extern */
M2C_UNK StopCallback();                             /* extern */
M2C_UNK _96_remove();                               /* extern */
s32 __builtin_new(M2C_UNK);                         /* extern */
M2C_UNK __builtin_vec_new();                        /* extern */
M2C_UNK func_800142A4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_8006C1DC();                            /* extern */
s32 func_8007199C();                                /* extern */
s32 func_80071C3C();                                /* extern */
M2C_UNK func_800726E4();                            /* extern */
M2C_UNK func_8007270C();                            /* extern */
M2C_UNK func_80097A24();                            /* extern */
M2C_UNK func_800A7880();                            /* extern */
M2C_UNK func_800A79A0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_800A7D94();                            /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B16F0(M2C_UNK *);                   /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C78(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800B1DA4(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800B2070(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800B20E4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B2168(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B7D48(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B8A50(M2C_UNK *);                   /* extern */
M2C_UNK func_800DA0C8();                            /* extern */
M2C_UNK func_800DA338();                            /* extern */
M2C_UNK func_800E28C4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800E28D4();                            /* extern */
s32 func_800F8268(s32);                             /* extern */
M2C_UNK func_800F8530(s32, M2C_UNK);                /* extern */
M2C_UNK func_800F89D8(s32, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80103008();                            /* extern */
M2C_UNK func_80104A38();                            /* extern */
extern M2C_UNK D_80010CEC;
extern M2C_UNK D_80010D04;
extern s8 D_8011FA48;
extern M2C_UNK D_80158764;
extern M2C_UNK D_80158768;
extern s32 D_80158770;
extern s32 D_80158774;
extern s32 D_80158778;
extern s32 D_8015877C;
extern s8 D_80158870;

void func_8007273C(void) {
    register M2C_UNK sp18 __asm__("$17");
    register s32 temp_v0 __asm__("$23");
    s32 temp_v0_2;

    func_800B16B4(&sp18, 0x2000);
    D_8011FA48 = 0;
    func_800142A4(0xA, 0, 0);
    func_800DA338();
    func_800142A4(0xA, 0, 0);
    func_80103008();
    func_800142A4(0xA, 0, 0);
    func_800A7880();
    D_8015877C = 0;
    D_80158778 = 0;
    func_800142A4(0xA, 0, 0);
    func_800DA0C8();
    D_80158870 = 1;
    func_800142A4(0xA, 0, 0);
    if (func_8007199C() == 0) {
        temp_v0 = func_800F8268(__builtin_new(0x2C));
        D_80158770 = temp_v0;
        func_800F89D8(temp_v0, "SIVI1.TIM", -1, 0xC0);
        temp_v0_2 = func_800F8268(__builtin_new(0x2C));
        D_80158774 = temp_v0_2;
        func_800F89D8(temp_v0_2, "SIVI2.TIM", -1, 0xC0);
        func_800142A4(0xA, 0, 0);
        if (func_80071C3C() == 0) {
            if (D_80158774 != 0) {
                func_800F8530(D_80158774, 3);
            }
            if (D_80158770 != 0) {
                func_800F8530(D_80158770, 3);
            }
            func_800B1C78(&sp18, 0, 0, 0, 8);
            func_800B2168(&sp18, -8, -8);
            func_800B2070(&sp18, &D_80158764);
            func_800B20E4(&sp18, 0x100);
            func_800B1DA4(&sp18, &D_80158768);
            func_800B1DA4(&sp18, &D_80010CEC);
            func_800B1DA4(&sp18, &D_80158768);
            func_800B7D48(&sp18, 0);
            func_800B8A50(&sp18);
            func_800142A4(0xA, 0, 0);
            func_80104A38();
            func_800142A4(0xA, 0, 0);
            func_80097A24();
            func_800142A4(0xA, 0, 0);
            func_800726E4();
            func_800B16F0(&sp18);
            func_800A79A0(2, 0);
            D_8015877C = 1;
            func_8006C1DC();
            func_8007270C();
        }
    }
    func_800A7D94();
    SsEnd();
    __builtin_vec_new();
    ResetGraph(3);
    StopCARD();
    PadStop();
    StopCallback();
    _96_remove();
    func_800E28D4();
    SetSp(0x801FFF00);
    func_800E28C4(&D_80010D04, 0x801FF000, 0x1000);
    func_800B1C28(&sp18, 2);
}

