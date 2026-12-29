#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800A83A4();                            /* extern */
s32 func_800A83F0(s32, M2C_UNK);                    /* extern */
s8 *func_800A8560();                                /* extern */
M2C_UNK func_800AB0CC(s32, M2C_UNK *);              /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800E1E64(s32, s8 *);                   /* extern */
s32 func_800E1EB4(s32);                             /* extern */
s32 func_800F53F8(M2C_UNK);                         /* extern */
M2C_UNK func_800F5718(s32);                         /* extern */
s32 func_800F59F0(s32);                             /* extern */
s32 func_80103F70(s32, s16 *, M2C_UNK);             /* extern */
M2C_UNK func_80104554(s32, s32, s16 *, M2C_UNK);    /* extern */
extern M2C_UNK D_80121340;
extern s32 D_80158840;
extern s8 *D_80158D40;
extern s32 D_80159254;

void func_800DE670(void *arg0) {
    s16 sp10;
    s32 sp12;
    s16 sp14;
    register s16 sp16 __asm__("$24");
    M2C_UNK *temp_s0;
    register s32 temp_s0_2 __asm__("$21");
    register u32 temp_s3 __asm__("$19");
    register s32 temp_v0 __asm__("$20");
    s32 temp_v0_2;
    register s32 var_s1 __asm__("$17");
    s32 var_s1_2;

    temp_v0 = func_800F53F8(0x400);
    temp_s3 = func_800F59F0(temp_v0);
    func_800C6B2C(D_80159254 + 0x214);
    func_800C6B2C(&D_80121340);
    var_s1 = 0;
    if (func_800A83F0(D_80158840, 0x127E6) == 0) {
loop_1:
        if (*func_800A8560() != 0x40) {
            func_800C6B2C(D_80159254 + 0x214);
            func_800E1E64(D_80159254 + 0x214, D_80158D40);
            temp_s0 = temp_s3 + var_s1;
            if (*D_80158D40 != 0) {
                func_800C6B2C(temp_s0);
                func_800AB0CC(D_80159254 + 0x214, temp_s0);
                var_s1 += 0x80;
            }
            goto loop_1;
        }
        func_800A83A4();
    }
    M2C_FIELD(arg0, s32 *, 0x648) = 0;
    var_s1_2 = 0;
loop_6:
    if (var_s1_2 < 4) {
        temp_s0_2 = temp_s3 + (var_s1_2 << 7);
        sp10 = 0xA0 - ((s32) (func_800E1EB4(temp_s0_2) * 6) >> 1);
        temp_v0_2 = var_s1_2 * 0xC;
        sp12 = temp_v0_2 + 0x44;
        sp14 = 0x140;
        sp16 = temp_v0_2 + 0x50;
        if (M2C_FIELD(arg0, s32 *, 0x648) == 0) {
            M2C_FIELD(arg0, s32 *, 0x648) = func_80103F70(temp_s0_2, &sp10, 0x10);
        } else {
            func_80104554(M2C_FIELD(arg0, s32 *, 0x648), temp_s3 + (var_s1_2 << 7), &sp10, 0x10);
        }
        var_s1_2 += 1;
        goto loop_6;
    }
    func_800F5718(temp_v0);
}

