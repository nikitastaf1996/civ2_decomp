#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800662B4(M2C_UNK *, s16);              /* extern */
M2C_UNK *func_80094FE0(s32);                        /* extern */
M2C_UNK *func_80095228(s32);                        /* extern */
s32 func_800A83F0(s32, s32);                        /* extern */
s8 *func_800A8560();                                /* extern */
M2C_UNK func_800AB0CC(void *, M2C_UNK *);           /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6E70(M2C_UNK *, s16);              /* extern */
M2C_UNK func_800DE1C8(void *, s32);                 /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, M2C_UNK *);        /* extern */
s16 func_800E1EB4(M2C_UNK *);                       /* extern */
M2C_UNK func_800F6058(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_800F7414(void *);                      /* extern */
M2C_UNK func_800FA550(M2C_UNK);                     /* extern */
M2C_UNK func_800FA660();                            /* extern */
M2C_UNK func_800FABE0(void *);                      /* extern */
M2C_UNK func_80101C70();                            /* extern */
M2C_UNK func_80101DE4(M2C_UNK);                     /* extern */
M2C_UNK func_80103CC8(M2C_UNK, M2C_UNK *, s16, s16 *, s32); /* extern */
extern M2C_UNK D_80117A76;
extern M2C_UNK D_80117A78;
extern M2C_UNK D_80117A7A;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_8011FD98;
extern M2C_UNK D_8011FDE8;
extern M2C_UNK D_8011FE38;
extern M2C_UNK D_80121340;
extern M2C_UNK D_801388AC;
extern s32 D_80158840;
extern M2C_UNK *D_80158D40;
extern M2C_UNK D_8015925C;
extern M2C_UNK D_80159264;
extern s16 D_801592E4;

void func_800DE284(void *arg0) {
    register s16 sp18 __asm__("$20");
    s16 sp1A;
    u32 sp1C;
    register u8 sp1E __asm__("$19");
    s16 sp20;
    register s16 sp22 __asm__("$24");
    s16 sp24;
    u8 sp26;
    s16 temp_v0;
    register s16 temp_v0_2 __asm__("$21");
    register s16 temp_v1 __asm__("$22");
    s16 var_s0;
    register s16 var_s0_2 __asm__("$23");
    register s32 temp_s1 __asm__("$17");
    s32 var_s1;
    register s32 var_s1_2 __asm__("$16");
    register u32 var_s3 __asm__("$19");
    register void *temp_s0 __asm__("$19");
    register M2C_UNK var_s2 __asm__("$18");

    func_800FA660();
    D_801592E4 = 0x80;
    func_800FABE0(var_s2);
    temp_s0 = var_s2 + 0xB0;
    func_800FABE0(temp_s0);
    func_800F7414(temp_s0);
    func_800FA550(0xFF);
    func_800C6B2C(var_s2 + 0x214);
    var_s3 = 0;
    func_800C6B2C(&D_80121340);
    func_800662B4(&D_80121340, *(&D_80117A78 + (M2C_FIELD(var_s2, s32 *, 0x210) * 0x578)));
    func_800E1E94(&D_8011FCF8, &D_80121340);
    func_800C6B2C(&D_80121340);
    func_800C6E70(&D_80121340, *(&D_80117A7A + (M2C_FIELD(var_s2, s32 *, 0x210) * 0x578)));
    func_800E1E64(&D_80121340, &D_8015925C);
    func_800E1E94(&D_8011FD48, &D_80121340);
    func_800E1E94(&D_8011FD98, func_80095228(M2C_FIELD(var_s2, s32 *, 0x210)));
    func_800C6B2C(&D_80121340);
    func_800662B4(&D_80121340, *(&D_80117A76 + (M2C_FIELD(var_s2, s32 *, 0x210) * 0x578)));
    func_800E1E94(&D_8011FDE8, &D_80121340);
    func_800E1E94(&D_8011FE38, func_80094FE0(M2C_FIELD(var_s2, s32 *, 0x210)));
loop_1:
    if (var_s3 < 3) {
        func_800C6B2C(var_s2 + 0x214);
        var_s1 = 0;
        if (func_800A83F0(D_80158840, *(&D_801388AC + (var_s3 * 4))) == 0) {
            var_s0 = 0;
loop_4:
            if (*func_800A8560() != 0x40) {
                func_800E1E64(var_s2 + 0x214, D_80158D40);
                temp_v0 = func_800E1EB4(D_80158D40);
                if (var_s0 < temp_v0) {
                    var_s0 = temp_v0;
                }
                func_800E1E64(var_s2 + 0x214, &D_80159264);
                var_s1 += 1;
                goto loop_4;
            }
            func_800C6B2C(&D_80121340);
            func_800AB0CC(var_s2 + 0x214, &D_80121340);
            sp20 = 0;
            sp22 = 0;
            sp24 = 0x140;
            sp26 = 0x78;
            temp_s1 = var_s1 * 0xC;
            temp_v1 = 0xA0 - ((s32) (var_s0 * 6) >> 1);
            temp_v0_2 = 0x78 - (temp_s1 >> 1);
            sp18 = temp_v1;
            sp1A = temp_v0_2;
            sp1C = temp_v1 + 0x140;
            sp1E = temp_v0_2 + temp_s1;
            var_s1_2 = 0;
            var_s0_2 = 0;
            do {
                func_80101DE4(1);
                D_801592E4 = var_s0_2;
                func_80103CC8(0, &D_80121340, func_800E1EB4(&D_80121340), &sp18, 0x10);
                var_s1_2 += 1;
                func_80101C70();
                if (var_s1_2 < 0x3C) {
                    var_s0_2 += 2;
                } else {
                    var_s0_2 -= 2;
                    if (var_s1_2 < 0x168) {
                        var_s0_2 = 0x80;
                    }
                }
            } while (var_s1_2 < 0x1A4);
        }
        var_s3 += 1;
        goto loop_1;
    }
    D_801592E4 = 0x80;
    func_800DE1C8(var_s2, M2C_FIELD(var_s2, s32 *, 0x210));
    func_800F6058(var_s2 + 0x84, 1, 0x391);
}

