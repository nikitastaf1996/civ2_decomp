#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK DrawPrim(M2C_UNK *);                        /* extern */
M2C_UNK DrawSync(M2C_UNK);                          /* extern */
M2C_UNK SetTile(M2C_UNK *);                         /* extern */
s32 func_800774D4(s32);                             /* extern */
M2C_UNK func_8008528C(s16 *, M2C_UNK);              /* extern */
M2C_UNK func_800A33F4(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6B34(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6BDC(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6C2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6D94(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800C6DCC(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800C6E70(M2C_UNK *, s32);              /* extern */
M2C_UNK func_800E0064(void *);                      /* extern */
M2C_UNK func_800F9670(s32, s16 *, s16 *);           /* extern */
M2C_UNK func_80101DE4(M2C_UNK);                     /* extern */
s32 func_80103F70(M2C_UNK *, s16 *, M2C_UNK);       /* extern */
M2C_UNK func_80104554(s32, M2C_UNK *, s16 *, M2C_UNK); /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
extern M2C_UNK D_801176A7;
extern M2C_UNK D_8011A65C;
extern M2C_UNK D_80121340;
extern s32 D_801585F4;
extern s32 D_801585F8;

void func_80042E98(void *arg0) {
    s16 sp10;
    s16 sp12;
    u8 sp14;
    s16 sp16;
    s16 sp18;
    s32 sp1A;
    register s16 sp1C __asm__("$18");
    s16 sp1E;
    M2C_UNK sp20;
    s8 sp24;
    u16 sp25;
    register s8 sp26 __asm__("$17");
    s16 sp28;
    s16 sp2A;
    s16 sp2C;
    register s16 sp2E __asm__("$21");
    register s8 temp_v0 __asm__("$22");
    register s16 var_a1 __asm__("$16");

    func_80101DE4(1);
    sp10 = 0;
    sp12 = 0;
    sp14 = 0x140;
    sp16 = 0xF0;
    func_8008528C(&sp10, 0);
    sp18 = 6;
    sp1A = 0;
    sp1C = 0x13A;
    sp1E = 0xCC;
    sp10 = 6;
    sp12 = 0x10;
    sp14 = 0x13A;
    sp16 = 0xE0;
    func_800F9670(D_801585F8, &sp18, &sp10);
    func_800E0064(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x3DC) == 0) {
        func_800C6B2C(&D_80121340);
        func_800C6DCC(&D_80121340, 0x98);
        func_800C6BDC(&D_80121340);
        func_800C6D94(&D_80121340, *(&D_8011A65C + (*(&D_801176A7 + (M2C_FIELD(arg0, s32 *, 0x228) * 0x578)) * 4)));
        sp10 = 0x10;
        sp12 = 0x28;
        sp14 = 0xB8;
        sp16 = 0x34;
        M2C_FIELD(arg0, s32 *, 0x3DC) = func_80103F70(&D_80121340, &sp10, 0x10);
        func_800C6B2C(&D_80121340);
        func_800C6DCC(&D_80121340, 0x100);
        func_800C6BDC(&D_80121340);
        func_800C6E70(&D_80121340, M2C_FIELD(arg0, s32 *, 0x22C) * 0xA);
        func_800C6C2C(&D_80121340);
        sp10 = 0xB8;
        sp12 = 0x28;
        sp14 = 0x130;
        sp16 = 0x34;
        func_80104554(M2C_FIELD(arg0, s32 *, 0x3DC), &D_80121340, &sp10, 0x10);
        func_800C6B2C(&D_80121340);
        func_800C6E70(&D_80121340, 0);
        func_800C6C2C(&D_80121340);
        sp10 = 0x78;
        sp12 = 0x68;
        sp14 = 0x88;
        sp16 = 0x78;
        func_80104554(M2C_FIELD(arg0, s32 *, 0x3DC), &D_80121340, &sp10, 0x10);
        func_800C6B2C(&D_80121340);
        func_800C6E70(&D_80121340, 0x32);
        func_800C6C2C(&D_80121340);
        sp10 = 0xC8;
        sp12 = 0x68;
        sp14 = 0xE0;
        sp16 = 0x78;
        func_80104554(M2C_FIELD(arg0, s32 *, 0x3DC), &D_80121340, &sp10, 0x10);
        func_800C6B2C(&D_80121340);
        func_800C6E70(&D_80121340, 0x64);
        func_800C6C2C(&D_80121340);
        sp10 = 0x118;
        sp12 = 0x68;
        sp14 = 0x138;
        sp16 = 0x78;
        func_80104554(M2C_FIELD(arg0, s32 *, 0x3DC), &D_80121340, &sp10, 0x10);
    }
    func_801045F4(M2C_FIELD(arg0, s32 *, 0x3DC));
    if (M2C_FIELD(arg0, s32 *, 0x3E0) == 0) {
        func_800C6B2C(&D_80121340);
        func_800C6DCC(&D_80121340, 0x59);
        func_800C6BDC(&D_80121340);
        func_800C6E70(&D_80121340, M2C_FIELD(arg0, s32 *, 0x230) * 0xA);
        func_800C6C2C(&D_80121340);
        sp10 = 0x18;
        sp12 = 0x78;
        sp14 = 0x78;
        sp16 = 0x88;
        M2C_FIELD(arg0, s32 *, 0x3E0) = func_80103F70(&D_80121340, &sp10, 0x10);
        func_800C6B2C(&D_80121340);
        func_800C6DCC(&D_80121340, 0x5B);
        func_800C6BDC(&D_80121340);
        func_800C6E70(&D_80121340, M2C_FIELD(arg0, s32 *, 0x238) * 0xA);
        func_800C6C2C(&D_80121340);
        sp10 = 0x18;
        sp12 = 0x98;
        sp14 = 0x78;
        sp16 = 0xA8;
        func_80104554(M2C_FIELD(arg0, s32 *, 0x3E0), &D_80121340, &sp10, 0x10);
        func_800C6B2C(&D_80121340);
        func_800C6DCC(&D_80121340, 0x5A);
        func_800C6BDC(&D_80121340);
        func_800C6E70(&D_80121340, M2C_FIELD(arg0, s32 *, 0x234) * 0xA);
        func_800C6C2C(&D_80121340);
        sp10 = 0x18;
        sp12 = 0xB8;
        sp14 = 0x78;
        sp16 = 0xC8;
        func_80104554(M2C_FIELD(arg0, s32 *, 0x3E0), &D_80121340, &sp10, 0x10);
        func_800C6B2C(&D_80121340);
        func_800C6DCC(&D_80121340, 0x88);
        func_800C6BDC(&D_80121340);
        func_800C6E70(&D_80121340, M2C_FIELD(arg0, s32 *, 0x258));
        sp10 = 0x18;
        sp12 = 0x40;
        sp14 = 0x98;
        sp16 = 0x50;
        func_80104554(M2C_FIELD(arg0, s32 *, 0x3E0), &D_80121340, &sp10, 0x10);
        func_800C6B2C(&D_80121340);
        func_800C6DCC(&D_80121340, 0x87);
        func_800C6BDC(&D_80121340);
        func_800C6E70(&D_80121340, M2C_FIELD(arg0, s32 *, 0x260));
        sp10 = 0xA8;
        sp12 = 0x40;
        sp14 = 0x108;
        sp16 = 0x50;
        func_80104554(M2C_FIELD(arg0, s32 *, 0x3E0), &D_80121340, &sp10, 0x10);
        func_800C6B2C(&D_80121340);
        func_800C6DCC(&D_80121340, 0x89);
        func_800C6BDC(&D_80121340);
        var_a1 = func_800774D4(M2C_FIELD(arg0, s32 *, 0x228));
        if (var_a1 <= 0) {
            var_a1 = 1;
        }
        if (M2C_FIELD(arg0, s32 *, 0x25C) <= 0) {
            M2C_FIELD(arg0, s32 *, 0x25C) = 1;
        }
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x25C);
        func_800C6E70(&D_80121340, (s32) (var_a1 - 1 + temp_v0) / temp_v0);
        func_800C6B34(&D_80121340);
        func_800C6DCC(&D_80121340, 0x2C);
        sp10 = 0x18;
        sp12 = 0x50;
        sp14 = 0x100;
        sp16 = 0x60;
        func_80104554(M2C_FIELD(arg0, s32 *, 0x3E0), &D_80121340, &sp10, 0x10);
    }
    func_801045F4(M2C_FIELD(arg0, s32 *, 0x3E0));
    SetTile(&sp20);
    sp24 = 0;
    sp25 = 0;
    sp26 = 0;
    sp2C = 0xB0;
    sp2E = 0xC;
    sp28 = 0x80;
    sp2A = 0x78;
    DrawPrim(&sp20);
    DrawSync(0);
    sp28 = 0x80;
    sp2A = 0x98;
    DrawPrim(&sp20);
    DrawSync(0);
    sp28 = 0x80;
    sp2A = 0xB8;
    DrawPrim(&sp20);
    DrawSync(0);
    sp2C = 0x10;
    sp2E = 0xC;
    if (D_801585F4 == 0) {
        func_800A33F4(&sp20);
    } else {
        sp24 = 0xC0;
        sp25 = 0xC0;
        sp26 = 0xC0;
    }
    sp28 = (M2C_FIELD(arg0, s32 *, 0x230) * 0x10) + 0x80;
    sp2A = 0x78;
    DrawPrim(&sp20);
    DrawSync(0);
    if (D_801585F4 == 1) {
        func_800A33F4(&sp20);
    } else {
        sp24 = 0xC0;
        sp25 = 0xC0;
        sp26 = 0xC0;
    }
    sp28 = (M2C_FIELD(arg0, s32 *, 0x238) * 0x10) + 0x80;
    sp2A = 0x98;
    DrawPrim(&sp20);
    DrawSync(0);
    if (D_801585F4 == 2) {
        func_800A33F4(&sp20);
    } else {
        sp24 = 0xC0;
        sp25 = 0xC0;
        sp26 = 0xC0;
    }
    sp28 = (M2C_FIELD(arg0, s32 *, 0x234) * 0x10) + 0x80;
    sp2A = 0xB8;
    DrawPrim(&sp20);
    DrawSync(0);
}

