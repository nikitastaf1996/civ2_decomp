#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK MoveImage(s16 *, s16, s16);                 /* extern */
M2C_UNK func_8008528C(s16 *, M2C_UNK);              /* extern */
s16 func_8009205C(s16, s32);                        /* extern */
s32 func_80093814(void *, M2C_UNK);                 /* extern */
M2C_UNK func_80093DF4(void *);                      /* extern */
s16 func_80094394(s16, s16);                        /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6E70(M2C_UNK *, s16);              /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800F5F58(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, void *); /* extern */
s32 func_800F5FE8(void *, M2C_UNK *);               /* extern */
M2C_UNK func_80101C70();                            /* extern */
M2C_UNK func_80101DE4(M2C_UNK);                     /* extern */
s32 func_80103F70(M2C_UNK *, s16 *, M2C_UNK);       /* extern */
M2C_UNK func_80104554(s32, M2C_UNK *, s16 *, M2C_UNK); /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
M2C_UNK func_801071F4(s16 *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_80107ACC();                            /* extern */
extern M2C_UNK D_800117C8;
extern M2C_UNK D_801176A7;
extern void *D_8011E748;
extern M2C_UNK D_80121340;
extern M2C_UNK D_801588F8;
extern M2C_UNK D_801588FC;
extern M2C_UNK D_80158900;
extern M2C_UNK D_80158904;
extern M2C_UNK D_80158908;
extern M2C_UNK D_8015890C;
extern M2C_UNK D_80158914;
extern M2C_UNK D_8015891C;
extern M2C_UNK D_80158920;
extern s8 D_8015933C;

s32 func_800930D8(void *arg0, s16 arg1) {
    M2C_UNK sp18;
    s16 sp98;
    register s16 sp9A __asm__("$19");
    register s16 sp9C __asm__("$19");
    s16 sp9E;
    u8 spA0;
    s16 spA2;
    s8 spA4;
    u16 spA6;
    s8 spA8;
    s16 spAA;
    s16 spAC;
    u16 spAE;
    s32 spB0;
    s16 spB2;
    s16 spB4;
    s8 spB6;
    M2C_UNK *var_a1;
    s16 temp_v0;
    s16 temp_v0_2;
    u16 temp_v0_3;
    register s16 var_a2 __asm__("$17");
    s16 var_s1;
    register s8 var_s1_2 __asm__("$22");
    s16 var_s1_3;
    register s32 temp_a0 __asm__("$24");
    s32 temp_s0;
    s32 var_a0;
    s32 var_v0;

    M2C_FIELD(arg0, s16 *, 0x516) = arg1;
    M2C_FIELD(arg0, s16 *, 0x50A) = func_8009205C(arg1, arg1 << 0x10);
    sp98 = 0;
    sp9A = 0x20;
    sp9C = 0x140;
    sp9E = 0xE6;
    func_801071F4(&sp98, 0xA0, 0x78, 0x1F40, 0);
    var_s1 = 0;
    func_80107ACC();
    do {
        M2C_FIELD(((var_s1 * 2) + arg0), s16 *, 0x50C) = func_80094394(M2C_FIELD(arg0, s16 *, 0x516), var_s1);
        temp_v0 = var_s1 + 1;
        var_s1 = temp_v0;
    } while (temp_v0 < 5);
    if (*(&D_801176A7 + (M2C_FIELD(arg0, s16 *, 0x516) * 0x578)) == 0) {
        M2C_FIELD(arg0, s16 *, 0x518) = 1;
    } else {
        var_s1_2 = 0;
        var_v0 = 0 << 0x10;
        do {
            func_800C6B2C(arg0 + (((var_v0 >> 0x10) * 3) + 0x51A));
            temp_v0_2 = var_s1_2 + 1;
            var_s1_2 = temp_v0_2;
            var_v0 = var_s1_2 << 0x10;
        } while (temp_v0_2 < 5);
        func_800E1E64(arg0 + 0x51A, &D_801588F8);
        func_800E1E64(arg0 + 0x51D, &D_801588FC);
        func_800E1E64(arg0 + 0x520, &D_80158900);
        func_800E1E64(arg0 + 0x523, &D_80158904);
        func_800E1E64(arg0 + 0x526, &D_80158908);
        var_s1_3 = 0;
        var_a0 = 0 << 0x10;
        do {
            temp_a0 = var_a0 >> 0x10;
            func_800C6E70(arg0 + ((temp_a0 * 3) + 0x51A), M2C_FIELD(((temp_a0 * 2) + arg0), s16 *, 0x50C));
            temp_v0_3 = var_s1_3 + 1;
            var_s1_3 = temp_v0_3;
            var_a0 = var_s1_3 << 0x10;
        } while (temp_v0_3 < 5);
    }
    func_800C6B2C(arg0 + 0x4EC);
    func_800C6B2C(&D_80121340);
    if (M2C_FIELD(arg0, s16 *, 0x518) == 0) {
        var_a1 = &D_8015890C;
    } else {
        var_a1 = &D_80158914;
    }
    func_800E1E64(&D_80121340, var_a1);
    func_800C6E70(&D_80121340, M2C_FIELD(arg0, s16 *, 0x50A));
    func_800E1E64(arg0 + 0x4EC, &D_80121340);
    if ((M2C_FIELD(arg0, s16 *, 0x518) != 0) || ((func_80093814(arg0, 0) << 0x10) != 0)) {
        func_800F5F58(arg0 + 0xC4, &D_8015891C, 0x200, 4, 0x30, arg0);
        func_800C6B2C(&sp18);
        func_800E1E64(&sp18, arg0 + 0x4EC);
        func_800E1E64(&sp18, &D_80158920);
        if (M2C_FIELD(arg0, s16 *, 0x518) != 0) {
            M2C_FIELD(arg0, s16 *, 0x1CC) = 0x14;
        }
        if (func_800F5FE8(arg0 + 0xC4, &sp18) != 0) {
            goto block_16;
        }
        func_80101DE4(1);
        if (D_8015933C == 0) {
            spA8 = 0;
            spAA = 0;
            spAC = 0x140;
            spAE = 0xF0;
            var_a2 = 0xF0;
        } else {
            spA8 = 0;
            spAA = 0xF0;
            spAC = 0x140;
            spAE = 0xF0;
            var_a2 = 0;
        }
        MoveImage(&spA8, 0, var_a2);
        spA0 = 0;
        spA2 = 0x20;
        spA4 = 0x140;
        spA6 = 0xE6;
        func_8008528C(&spA0, 0);
        spA0 = 8;
        spA2 = 0x70;
        spA4 = 0x38;
        spA6 = 0x8C;
        temp_s0 = func_80103F70("Defense\nMinister", &spA0, 0x10);
        spA0 = 0x48;
        spA2 = 0x70;
        spA4 = 0x78;
        spA6 = 0x8C;
        func_80104554(temp_s0, "Science\nAdvisor", &spA0, 0x10);
        spA0 = 0x88;
        spA2 = 0x70;
        spA4 = 0xB8;
        spA6 = 0x8C;
        func_80104554(temp_s0, "Trade\nAdvisor", &spA0, 0x10);
        spA0 = 0xC8;
        spA2 = 0x70;
        spA4 = 0xF8;
        spA6 = 0x8C;
        func_80104554(temp_s0, "Foreign\nMinister", &spA0, 0x10);
        spA0 = 0x102;
        spA2 = 0x70;
        spA4 = 0x138;
        spA6 = 0x8C;
        func_80104554(temp_s0, "Domestic\nAdvisor", &spA0, 0x10);
        spA0 = 0x28;
        spA2 = 0xD8;
        spA4 = 0x140;
        spA6 = 0xF0;
        func_80104554(temp_s0, &D_800117C8, &spA0, 0x10);
        func_801045F4(temp_s0);
        func_80104794(temp_s0);
        func_80101C70();
        func_80093DF4(arg0);
        spB0 = 0;
        spB2 = -(D_8015933C != 0) & 0xF0;
        spB4 = 0x140;
        spB6 = 0xF0;
        MoveImage(&spB0, M2C_FIELD(D_8011E748, s16 *, 0xC), M2C_FIELD(D_8011E748, s16 *, 0xE));
        return 1;
    }
block_16:
    return 0;
}

