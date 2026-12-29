#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK VSync(M2C_UNK);                             /* extern */
s32 func_80072A28(s32, s32);                        /* extern */
M2C_UNK *func_80094FE0(s32);                        /* extern */
M2C_UNK func_80095838();                            /* extern */
s32 func_800A83F0(s32, s32);                        /* extern */
s8 *func_800A8560();                                /* extern */
M2C_UNK func_800AB0CC(void *, M2C_UNK *);           /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800E1E64(void *, M2C_UNK *);           /* extern */
M2C_UNK func_800E1E94(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_800E1EB4(M2C_UNK *);                       /* extern */
M2C_UNK func_800F6058(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_80101C70();                            /* extern */
M2C_UNK func_80101DE4(M2C_UNK);                     /* extern */
M2C_UNK func_80102A84(M2C_UNK *);                   /* extern */
s32 func_80103F70(M2C_UNK *, s16 *, M2C_UNK);       /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
M2C_UNK func_80104664(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
extern M2C_UNK D_8011B4A4;
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_8011FD48;
extern M2C_UNK D_80121340;
extern s32 D_80158840;
extern M2C_UNK D_80158964;
extern M2C_UNK *D_80158D40;
extern s16 D_801592E4;

void func_80095588(void *arg0) {
    register s16 sp10 __asm__("$18");
    s16 sp12;
    s16 sp14;
    register s16 sp16 __asm__("$23");
    s16 temp_v0;
    s16 temp_v0_2;
    s16 var_s0_2;
    s16 var_s0_4;
    register s16 temp_s1 __asm__("$22");
    s32 temp_v1;
    s32 var_s0;
    u16 var_s0_3;
    s8 var_s1;
    register u8 var_s2 __asm__("$17");
    s32 var_s4;
    void *temp_s0;

    D_801592E4 = 0x80;
    var_s0 = 0;
loop_1:
    if (func_80072A28(M2C_FIELD(arg0, s32 *, 0x20C), var_s0) == 0) {
        var_s0 += 1;
        if (var_s0 < 0x5D) {
            goto loop_1;
        }
    }
    var_s4 = 0;
    func_800E1E94(&D_8011FCF8, "Irrigation");
    func_80102A84(&D_8011FCF8);
    func_800E1E94(&D_8011FD48, func_80094FE0(M2C_FIELD(arg0, s32 *, 0x20C)));
loop_4:
    var_s2 = 0;
    if (var_s4 < 3) {
        var_s1 = 0;
        func_800C6B2C(arg0 + 0x210);
        if (func_800A83F0(D_80158840, *(&D_8011B4A4 + (var_s4 * 4))) == 0) {
            temp_s0 = arg0 + 0x210;
loop_7:
            if (*func_800A8560() != 0x40) {
                temp_v1 = func_800E1EB4(D_80158D40) * 6;
                if (var_s1 < temp_v1) {
                    var_s1 = temp_v1;
                }
                var_s2 += 0xC;
                func_800E1E64(temp_s0, D_80158D40);
                func_800E1E64(temp_s0, &D_80158964);
                goto loop_7;
            }
            var_s0_2 = 0;
            func_800C6B2C(&D_80121340);
            func_800AB0CC(arg0 + 0x210, &D_80121340);
            sp10 = temp_v0;
            temp_v0 = 0xA0 - (var_s1 >> 1);
            sp14 = temp_v0 + var_s1 + 8;
            temp_v0_2 = 0x78 - (var_s2 / 2);
            sp12 = temp_v0_2;
            sp16 = temp_v0_2 + var_s2;
            temp_s1 = func_80103F70(&D_80121340, &sp10, 0);
            do {
                func_80101DE4(1);
                D_801592E4 = var_s0_2;
                func_80104664(temp_s1, -1, -1);
                func_801045F4(temp_s1);
                var_s0_2 += 1;
                func_80101C70();
            } while (var_s0_2 < 0x81);
            var_s0_3 = 0;
            do {
                VSync(0);
                var_s0_3 += 1;
            } while (var_s0_3 < 0xB4);
            var_s0_4 = 0x80;
            do {
                func_80101DE4(1);
                D_801592E4 = var_s0_4;
                func_80104664(temp_s1, -1, -1);
                func_801045F4(temp_s1);
                var_s0_4 -= 1;
                func_80101C70();
            } while (var_s0_4 >= 0);
            func_80104794(temp_s1);
        }
        var_s4 += 1;
        goto loop_4;
    }
    func_800F6058(arg0 + 0x84, 1, 0xF3);
    func_80095838();
}

