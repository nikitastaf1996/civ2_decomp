#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK DrawPrim(M2C_UNK *);                        /* extern */
M2C_UNK SetSemiTrans(M2C_UNK *, M2C_UNK);           /* extern */
M2C_UNK SetTile(M2C_UNK *);                         /* extern */
M2C_UNK func_80093F88(s16);                         /* extern */
M2C_UNK func_8009D158();                            /* extern */
M2C_UNK func_800A33F4(M2C_UNK *);                   /* extern */
M2C_UNK func_800F6058(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_800F907C(M2C_UNK *, void *, s16 *, s16 *); /* extern */
M2C_UNK func_80101C70();                            /* extern */
M2C_UNK func_80101DE4(M2C_UNK);                     /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
s32 func_80104BB4(M2C_UNK);                         /* extern */
extern M2C_UNK D_8011E72C;
extern s32 D_80158928;

void func_80093608(void *arg0) {
    M2C_UNK sp10;
    s8 sp14;
    s8 sp15;
    s8 sp16;
    s16 sp18;
    register s16 sp1A __asm__("$23");
    u16 sp1C;
    s16 sp1E;
    s16 sp20;
    u8 sp22;
    s16 sp24;
    register s16 sp26 __asm__("$24");
    s16 var_s1;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s3;
    register s32 var_s4 __asm__("$20");
    register s32 var_v0 __asm__("$21");
    register s32 var_v0_2 __asm__("$18");

    if (M2C_FIELD(arg0, s16 *, 0x518) == 0) {
        var_s4 = 0;
        var_s1 = 0;
        var_s3 = 0;
        SetTile(&sp10);
        sp1C = 0x38;
        sp1E = 0xC;
        sp14 = 0xF0;
        sp15 = 0;
        sp16 = 0x20;
        SetSemiTrans(&sp10, 1);
        D_80158928 = 0;
loop_2:
        func_80101DE4(1);
        sp20 = 0;
        sp22 = 0;
        sp24 = 0x140;
        sp26 = 0xF0;
        func_800F907C(&D_8011E72C, &D_8011E72C + 0x2C, &sp20, &sp20);
        func_800A33F4(&sp10);
        sp18 = var_s1 << 6;
        sp1A = 0x70;
        DrawPrim(&sp10);
        if (D_80158928 != 0) {
            func_801045F4(D_80158928);
        }
        var_s0 = 0;
        func_80101C70();
        temp_v0 = func_80104BB4(0);
        if (var_s4 == temp_v0) {
            if (var_s3 < 0x14) {
                var_s3 += 1;
            } else {
                var_s0 = temp_v0;
            }
        } else {
            var_s0 = temp_v0;
            var_s3 = 0;
        }
        if (var_s0 & 0x8000) {
            var_s1 -= 1;
            var_v0 = var_s0 & 0x2000;
            if (var_s1 < 0) {
                var_s1 = 4;
                goto block_12;
            }
        } else {
block_12:
            var_v0 = var_s0 & 0x2000;
        }
        var_v0_2 = var_s0 & 0x10;
        if (var_v0 != 0) {
            var_s1 += 1;
            var_v0_2 = var_s0 & 0x10;
            if (var_s1 >= 5) {
                var_s1 = 0;
            }
        }
        if (var_v0_2 == 0) {
            var_s4 = temp_v0;
            if (var_s0 & 0x40) {
                func_80093F88(var_s1);
                var_s4 = temp_v0;
            }
            goto loop_2;
        }
        if (D_80158928 != 0) {
            func_80104794(D_80158928);
            D_80158928 = 0;
        }
    } else {
        M2C_FIELD(arg0, s16 *, 0x1CC) = 0x14;
        func_800F6058(arg0 + 0xC4, 1, 0x6E);
    }
    func_8009D158();
}

