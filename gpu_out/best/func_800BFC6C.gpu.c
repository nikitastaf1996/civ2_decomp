#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800B94A4(M2C_UNK *);                   /* extern */
M2C_UNK func_800B95BC(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK *func_800CEA98(s32, u16);                   /* extern */
M2C_UNK func_800F693C(void *, void *, M2C_UNK, u16 *, M2C_UNK *); /* extern */
M2C_UNK func_800F6A34(void *);                      /* extern */
M2C_UNK func_800F6A60(void *);                      /* extern */
M2C_UNK func_800F6A8C(void *, M2C_UNK *);           /* extern */
M2C_UNK func_800F7414(void *);                      /* extern */
M2C_UNK func_800F7850(void *);                      /* extern */
M2C_UNK func_800F7B94(M2C_UNK *);                   /* extern */
M2C_UNK func_800F7E08(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800FABE0(void *);                      /* extern */
extern M2C_UNK D_80012484;
extern M2C_UNK D_80120D84;
extern s32 D_80120E58;
extern s32 D_80120E5C;
extern s32 D_801210C4;
extern s32 D_80121104;
extern void *D_8015894C;
extern s32 D_80159008;
extern M2C_UNK func_800B98D0;
extern M2C_UNK func_800BEB60;
extern M2C_UNK func_800BFA3C;

void func_800BFC6C(s32 arg0, s32 arg1) {
    register u16 sp20 __asm__("$16");
    u16 sp22;
    u16 sp24;
    u16 sp26;
    u16 temp_a0;
    register u8 temp_a1 __asm__("$21");
    void *temp_s0;
    register void *temp_s0_2 __asm__("$23");
    void *temp_s1;

    func_800B95BC(&D_80120D84, 3, 3, 1, 0x12C, 0xC8, 0, 0);
    sp20 = 2;
    sp24 = 0x95;
    D_801210C4 = arg0;
    D_80121104 = arg1;
    sp22 = 0;
    sp26 = 0x18;
    temp_a1 = D_80120E5C + 0xAE;
    sp20 = D_80120E58 + 2;
    temp_a0 = D_80120E5C + 0xC6;
    sp24 = D_80120E58 + 0x95;
    sp20 = D_80120E58 + 0x97;
    sp22 = temp_a1;
    sp26 = temp_a0;
    sp24 = D_80120E58 + 0x12A;
    sp22 = temp_a1;
    sp26 = temp_a0;
    temp_s0 = &D_80120D84 + 0x254;
    temp_s1 = &D_80120D84 + 0x2C;
    func_800F693C(temp_s0, temp_s1, 0x64, &sp20, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x51C), temp_a1));
    func_800F6A8C(temp_s0, &func_800B98D0);
    func_800F6A34(temp_s0);
    func_800F6A60(temp_s0);
    temp_s0_2 = &D_80120D84 + 0x280;
    sp20 -= 0x95;
    sp24 -= 0x95;
    func_800F693C(temp_s0_2, temp_s1, 0x65, &sp20, &D_80012484);
    func_800F6A8C(temp_s0_2, &func_800BFA3C);
    func_800F7E08(&D_80120D84, &func_800BEB60);
    func_800F7B94(&D_80120D84);
    func_800FABE0(temp_s1);
    func_800F7414(temp_s1);
    do {
        D_80159008 = 0;
        func_800F7850(&D_80120D84 + 0x2C);
    } while (D_80159008 != 0);
    func_800B94A4(&D_80120D84);
}

