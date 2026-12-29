#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800A83A4();                            /* extern */
s32 func_800A83F0(void *, s32, s16);                /* extern */
s32 func_800A8560(M2C_UNK *);                       /* extern */
s32 func_800A8690(M2C_UNK *);                       /* extern */
M2C_UNK func_800F60A4(void *, s16);                 /* extern */
M2C_UNK func_800F6168(void *, void *, s16, M2C_UNK); /* extern */
M2C_UNK func_800F8268(M2C_UNK *);                   /* extern */
M2C_UNK func_800F8530(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800FB3F0(M2C_UNK *);                   /* extern */
M2C_UNK func_800FB448(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK D_8011ACBC;

void func_80093DF4(void *arg0) {
    register M2C_UNK sp10 __asm__("$21");
    register M2C_UNK sp40 __asm__("$21");
    s16 temp_v0;
    register s16 var_s0 __asm__("$16");
    register s16 var_s1 __asm__("$17");
    s32 temp_s0;
    s16 var_s0_2;
    register void *temp_s3 __asm__("$19");

    func_800F8268(&sp10);
    func_800FB3F0(&sp40);
    var_s0 = 0;
    if (M2C_FIELD(arg0, s16 *, 0x518) == 0) {
loop_2:
        if (var_s0 < 5) {
            if ((func_800A83F0(arg0 + 0x4EC, *((((var_s0 * 7) + (M2C_FIELD(arg0, s16 *, 0x50A) * 0x23) + M2C_FIELD(((var_s0 * 2) + arg0), s16 *, 0x50C)) * 4) + &D_8011ACBC), var_s0) == 0) && (func_800A8560(&sp40) != 0)) {
                M2C_FIELD((sp + ((s32) (var_s0 << 0x10) >> 0xE)), s32 *, 0xD8) = (s32) ((s32) (func_800A8690(&sp40) * 0xF) / 16);
                var_s0 += 1;
                goto loop_2;
            }
        } else {
            var_s1 = 0;
            temp_s3 = arg0 + 0xC4;
            var_s0_2 = 0 << 0x10;
            do {
                temp_s0 = var_s0_2 >> 0x10;
                func_800F60A4(temp_s3, M2C_FIELD((sp + (temp_s0 * 4)), s16 *, 0xD8));
                func_800F6168(temp_s3, arg0, (s16) ((temp_s0 * 0x3E) + 4), 0x30);
                temp_v0 = var_s1 + 1;
                var_s1 = temp_v0;
                var_s0_2 = var_s1 << 0x10;
            } while (temp_v0 < 5);
            goto block_8;
        }
    } else {
block_8:
        func_800A83A4();
    }
    func_800FB448(&sp40, 2);
    func_800F8530(&sp10, 2);
}

