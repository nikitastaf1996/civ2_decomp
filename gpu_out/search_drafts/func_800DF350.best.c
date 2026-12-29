#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK SsQuit(void *);                             /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800C6E00(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800C6E70(M2C_UNK *, s16);              /* extern */
M2C_UNK func_800DF554(void *, s32, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_800DF55C(M2C_UNK *);                   /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800F5F58(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, M2C_UNK *); /* extern */
s32 func_800F5FE8(void *, M2C_UNK *);               /* extern */
M2C_UNK func_800F6058(void *, M2C_UNK, s16);        /* extern */
M2C_UNK func_800FABBC(void *);                      /* extern */
extern M2C_UNK D_80013234;
extern M2C_UNK D_8011E72C;
extern M2C_UNK D_8015926C;
extern M2C_UNK D_80159274;
extern M2C_UNK D_8015927C;
extern M2C_UNK func_800DF580;
extern M2C_UNK func_800DF588;

void func_800DF350(void *arg0) {
    register M2C_UNK sp18 __asm__("$23");
    M2C_UNK sp98;
    register M2C_UNK *var_a2 __asm__("$16");
    M2C_UNK *var_a3;
    s32 var_a1_c1_c1;
    register s32 var_a1_c1 __asm__("$21");
    s32 var_a1;
    register void *temp_s1 __asm__("$17");

    M2C_UNK (*temp_a0)(M2C_UNK);
    var_a2 = &D_80013234;
    var_a3 = (s32)(&sp98);
    if (((s32) var_a3 | (s32) &D_80013234) & 3) {
        do {
            var_a1 = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0xC));
    var_a1_c1 = (u32)(var_a1);
            M2C_FIELD(var_a3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
            M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
            M2C_FIELD(var_a3, M2C_UNK *, 8) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 8));
            M2C_FIELD(var_a3, M2C_UNK *, 0xC) = var_a1_c1;
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != (&D_80013234 + 0x30));
    } else {
        do {
            var_a1_c1 = (s8)(M2C_FIELD(var_a2, s32 *, 0xC));
    var_a1_c1_c1 = var_a1_c1;
            M2C_FIELD(var_a3, s32 *, 0) = (s32) M2C_FIELD(var_a2, s32 *, 0);
            M2C_FIELD(var_a3, s32 *, 4) = (s32) M2C_FIELD(var_a2, s32 *, 4);
            M2C_FIELD(var_a3, s32 *, 8) = (s32) M2C_FIELD(var_a2, s32 *, 8);
            M2C_FIELD(var_a3, s32 *, 0xC) = var_a1;
            var_a2 += 0x10;
            var_a3 += 0x10;
        } while (var_a2 != (&D_80013234 + 0x30));
    }
    M2C_FIELD(var_a3, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 0));
    M2C_FIELD(var_a3, M2C_UNK *, 4) = M2C_UNALIGNED32(M2C_FIELD(var_a2, M2C_UNK *, 4));
    func_800DF554(arg0, var_a1, var_a2, var_a3);
    func_800C6B2C(&sp18);
    func_800E1E64(&sp18, &D_8015926C);
    if (M2C_FIELD(arg0, s16 *, 0x3B0) < 0xA) {
        func_800C6E70(&sp18, 0);
    }
    func_800C6E70(&sp18, M2C_FIELD(arg0, s16 *, 0x3B0));
    func_800C6E00(&sp18, &D_80159274);
    M2C_FIELD(arg0, M2C_UNK **, 0x64) = &func_800DF588;
    temp_s1 = arg0 + 0x228;
    func_800F5F58(temp_s1, &D_8015927C, 0x200, 0x1E, 0x20, &D_8011E72C);
    if (func_800F5FE8(temp_s1, &sp18) == 0) {
        M2C_FIELD(arg0, M2C_UNK (**)(M2C_UNK), 0x2EC) = func_800DF55C;
        M2C_FIELD(arg0, M2C_UNK **, 0x270) = &func_800DF580;
        func_800F6058(temp_s1, 1, M2C_FIELD((sp + (M2C_FIELD(arg0, s16 *, 0x3B0) * 2)), s16 *, 0x98));
        SsQuit(temp_s1);
        func_800FABBC(arg0 + 0x254);
        temp_a0 = M2C_FIELD(arg0, M2C_UNK (**)(M2C_UNK), 0x2EC);
        if (temp_a0 != NULL) {
            temp_a0(temp_a0);
        }
    }
}

