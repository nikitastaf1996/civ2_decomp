#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK *__builtin_new(M2C_UNK);                    /* extern */
M2C_UNK func_80092B5C(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_80092BE0(M2C_UNK *, s32, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
s32 func_800CEA98(s32);                             /* extern */
M2C_UNK func_800F7E08(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_800F8268(M2C_UNK *);                       /* extern */
M2C_UNK func_800F8530(s32, M2C_UNK);                /* extern */
M2C_UNK func_800F8D10(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800FA7BC(M2C_UNK *);                   /* extern */
M2C_UNK func_80104878(s16 *);                       /* extern */
M2C_UNK func_801071F4(s16 *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_80107404(s16 *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_80107ACC();                            /* extern */
extern M2C_UNK D_800138BC;
extern void *D_8015894C;
extern s32 D_80159018;
extern M2C_UNK *D_8015901C;
extern M2C_UNK func_800C0C80;
extern M2C_UNK func_800C14B8;

void func_800C150C(void) {
    M2C_UNK sp28;
    M2C_UNK *sp50;
    M2C_UNK sp54;
    s32 sp64;
    s32 sp68;
    s32 sp6C;
    s32 sp70;
    s32 sp74;
    s32 sp78;
    s32 sp7C;
    s32 sp80;
    s32 sp84;
    s32 sp88;
    M2C_UNK *sp8C;
    s32 sp90;
    s32 sp94;
    s32 sp98;
    s32 sp9C;
    s32 spA0;
    s32 spA4;
    s32 spA8;
    s32 spAC;
    s32 spB0;
    s32 spB4;
    s32 spB8;
    s32 spBC;
    s8 spC0;
    s16 spC2;
    s16 spC4;
    s16 spC6;
    s16 spC8;
    s16 spCA;
    s16 spCC;
    register s16 spCE __asm__("$24");
    s16 spD0;
    s32 spD8;
    s32 spDC;
    s16 spE0;
    s8 spE4;
    s32 spE8;
    s16 sp258;
    register s16 sp25A __asm__("$17");
    s16 sp25C;
    s16 sp25E;
    s16 sp260;
    s16 sp262;
    s16 sp264;
    s16 sp266;
    register s32 temp_v0 __asm__("$23");

    func_800F8268(&sp28);
    func_800FA7BC(&sp54);
    spC4 = 0x4000;
    spC6 = 0x4000;
    spCA = 1;
    spCC = 1;
    sp64 = 0;
    sp68 = 0;
    sp6C = 0;
    sp70 = 0;
    sp74 = 0;
    sp78 = 0;
    sp7C = 0;
    sp80 = 0;
    sp84 = 0;
    sp88 = 0;
    sp8C = NULL;
    sp90 = 0;
    sp94 = 0;
    sp98 = 0;
    sp9C = 0;
    spA0 = 0;
    spA4 = 0;
    spA8 = 0;
    spAC = 0;
    spB0 = 0;
    spB4 = 0;
    spB8 = 0;
    spBC = 0;
    spC0 = 0;
    spC2 = 0;
    spCE = 0;
    spD0 = 0;
    spC8 = 0;
    spD8 = 0;
    spDC = 0;
    spE4 = 1;
    spE0 = 0;
    sp50 = &D_800138BC;
    spD8 = 0;
    spE8 = 0;
    sp50 = &D_800138BC;
    temp_v0 = func_800F8268(__builtin_new(0x2C));
    D_80159018 = temp_v0;
    func_800F8D10(temp_v0, 0x33, 0xA, 0xC0);
    sp25C = 0x140;
    sp258 = 0;
    sp25A = 0;
    sp25E = 0xF0;
    func_801071F4(&sp258, 0, 0x78, 0x3E8, D_80159018);
    func_80107ACC();
    func_80092BE0(&sp28, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x358)), 0xD, 0, 0, 0x140, 0xF0, 0, 0, 0);
    func_800F7E08(&sp28, &func_800C0C80);
    sp8C = &func_800C14B8;
    D_8015901C = &sp28;
loop_1:
    if (M2C_FIELD(D_8015901C, s32 *, 0x1C) != 0) {
        func_80104878(&sp260);
        goto loop_1;
    }
    sp264 = 0x140;
    sp260 = 0;
    sp262 = 0;
    sp266 = 0xF0;
    func_80107404(&sp260, 0, 0x78, 0x3E8, D_80159018);
    func_80107ACC();
    if (D_80159018 != 0) {
        func_800F8530(D_80159018, 3);
    }
    func_80092B5C(&sp28, 2);
}

