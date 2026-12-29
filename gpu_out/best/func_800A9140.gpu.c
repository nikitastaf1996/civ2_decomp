#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80014340(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800919A4(void *, s16 *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800A74AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800A83A4();                            /* extern */
s32 func_800A83F0(s32, M2C_UNK);                    /* extern */
s8 *func_800A8560();                                /* extern */
s32 func_800A9088();                                /* extern */
M2C_UNK func_800A9670(void *);                      /* extern */
s32 func_800A9678(void *);                          /* extern */
s32 func_800AA668(void *);                          /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800F7850(void *);                      /* extern */
M2C_UNK func_800F7FB4(void *, M2C_UNK);             /* extern */
M2C_UNK func_800F82A4(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_800F83CC(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_800F8FB4(void *, void *, s16 *, s16 *); /* extern */
M2C_UNK func_800F9DE8(void *, M2C_UNK *, s16 *, M2C_UNK); /* extern */
M2C_UNK func_800FA660();                            /* extern */
M2C_UNK func_800FA6A0();                            /* extern */
s32 func_800FABA4(void *);                          /* extern */
M2C_UNK func_800FABE0(void *);                      /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
M2C_UNK func_80104868();                            /* extern */
M2C_UNK func_80104AFC();                            /* extern */
M2C_UNK func_80106D3C(s32);                         /* extern */
M2C_UNK func_80106D44(s32);                         /* extern */
extern M2C_UNK D_80117A67;
extern M2C_UNK D_80117A6F;
extern s32 D_80158840;
extern M2C_UNK *D_80158D40;
extern M2C_UNK D_80158D4C;
extern s16 D_80158D52;

void func_800A9140(void *arg0) {
    register s16 sp10 __asm__("$16");
    s16 sp12;
    s16 sp14;
    s16 sp16;
    M2C_UNK sp18;
    register s16 sp418 __asm__("$23");
    s16 sp41A;
    s16 sp41C;
    s32 sp41E;
    u8 temp_v1;
    u8 *temp_v0;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s4;
    void *temp_s5;

    if ((func_800A9088() << 0x10) != 0) {
        temp_s0 = arg0 + 0x154;
        if ((func_800A9678(arg0) << 0x10) != 0) {
            func_800F83CC(temp_s0, 0xD6, 0xA0);
            sp10 = 0x36;
            sp12 = 0x28;
            sp14 = 0x10C;
            sp16 = 0xC8;
            sp418 = 0;
            sp41A = 0;
            sp41C = 0xD6;
            sp41E = 0xA0;
            func_800F8FB4(arg0 + 0x90, temp_s0, &sp10, &sp418);
            if (func_800A83F0(D_80158840, 0x11C26) == 0) {
                func_800C6B2C(&sp18);
loop_4:
                if (*func_800A8560() != 0x40) {
                    func_800E1E64(&sp18, D_80158D40);
                    func_800E1E64(&sp18, &D_80158D4C);
                    goto loop_4;
                }
                sp10 = 0x57;
                sp12 = 0x50;
                sp14 = 0xE9;
                sp16 = 0xBD;
                func_80014340(&sp18, 0x92);
                func_800F9DE8(arg0 + 0x90, &sp18, &sp10, 0x10);
                func_800A83A4();
                sp10 = 0x36;
                sp12 = 0x28;
                sp14 = 0x10A;
                sp16 = 0xC7;
            }
            func_800A9670(arg0);
            M2C_FIELD(arg0, s16 *, 0xE04) = 0;
            func_800FABE0(arg0);
            temp_s4 = arg0 + 0xBC;
            func_800FA6A0();
            temp_s5 = arg0 + 0x90;
            func_80104868();
            func_80106D3C(func_800FABA4(temp_s4));
            func_800F7850(temp_s4);
            func_80106D44(func_800FABA4(temp_s4));
            if ((func_800AA668(arg0) << 0x10) != 0) {
                sp10 = 0x4F;
                sp12 = 0x50;
                sp14 = 0x102;
                sp16 = 0xBE;
                func_800F9DE8(temp_s5, "What additions shall we make?", &sp10, 0x10);
                func_800A9670(arg0);
                M2C_FIELD(arg0, s16 *, 0xE04) = 1;
                D_80158D52 = 0;
                sp10 = 0x36;
                sp12 = 0x28;
                sp14 = 0x10B;
                sp16 = 0xC8;
                func_800919A4(temp_s5, &sp10, 4, 4);
                func_800F7FB4(temp_s5, 0);
                func_80104868();
                func_80106D3C(func_800FABA4(temp_s4));
                func_800F7850(temp_s4);
                func_80106D44(func_800FABA4(temp_s4));
                func_80104794(M2C_FIELD(arg0, s32 *, 0x10B0));
                M2C_FIELD(arg0, s32 *, 0x10B0) = 0;
                func_800A74AC(0xD, 1, 0, 0);
                sp10 = 0x36;
                sp12 = 0x28;
                sp14 = 0x10A;
                sp16 = 0xC8;
                sp418 = 0;
                sp41A = 0;
                sp41C = 0xD6;
                sp41E = 0xA0;
                func_800F8FB4(arg0 + 0x154, temp_s5, &sp418, &sp10);
                func_800919A4(temp_s5, &sp10, 4, 3);
                func_800F7FB4(temp_s5, 0);
                func_80104AFC();
                if (M2C_FIELD(arg0, s16 *, 0xE06) != 0) {
                    temp_v1 = M2C_FIELD(arg0, s16 *, 0x8C) * 0x578;
                    *(&D_80117A6F + temp_v1) = *(&D_80117A6F + temp_v1) | (1 << M2C_FIELD(arg0, s16 *, 0xE08));
                } else {
                    temp_v0 = (M2C_FIELD(arg0, s16 *, 0x8C) * 0x578) + &D_80117A67 + M2C_FIELD(arg0, s16 *, 0xE08);
                    *temp_v0 += 1;
                }
                if ((func_800A9678(arg0) << 0x10) != 0) {
                    func_800A74AC(0xD, 1, 0, 0);
                    sp10 = 0x36;
                    sp12 = 0x28;
                    sp14 = 0x10A;
                    sp16 = 0xC8;
                    temp_s0_2 = arg0 + 0x90;
                    func_800919A4(temp_s0_2, &sp10, 4, 1);
                    func_800A9670(arg0);
                    func_800F7FB4(temp_s0_2, 0);
                    M2C_FIELD(arg0, s16 *, 0xE04) = 0;
                    temp_s0_3 = arg0 + 0xBC;
                    func_80106D3C(func_800FABA4(temp_s0_3));
                    func_800F7850(temp_s0_3);
                    func_80106D44(func_800FABA4(temp_s0_3));
                    func_800FA660();
                }
                func_800F82A4(arg0 + 0x154, 0, 0);
            }
        }
    }
}

