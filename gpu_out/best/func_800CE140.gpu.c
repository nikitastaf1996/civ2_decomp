#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK SsQuit(s32);                                /* extern */
s32 __builtin_new(M2C_UNK);                         /* extern */
M2C_UNK func_800A7D94();                            /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
s32 func_800F5D0C(s32);                             /* extern */
M2C_UNK func_800F5E6C(s32, M2C_UNK);                /* extern */
M2C_UNK func_800F5EE0(s32, M2C_UNK *, M2C_UNK, M2C_UNK, s32); /* extern */
s32 func_800F5FE8(s32, M2C_UNK *);                  /* extern */
M2C_UNK func_800F6058(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_800FABBC(s32);                         /* extern */
M2C_UNK func_80101C70();                            /* extern */
M2C_UNK func_80101DE4(M2C_UNK);                     /* extern */
extern M2C_UNK D_801591A8;

void func_800CE140(void *arg0) {
    M2C_UNK sp18;
    register s8 temp_a0 __asm__("$18");
    register M2C_UNK var_s1 __asm__("$17");

    func_800A7D94();
    M2C_FIELD(var_s1, s32 *, 0x1584) = func_800F5D0C(__builtin_new(0x188));
    func_800C6B2C(&sp18);
    func_800E1E64(&sp18, "LAUNCH.STR");
    func_800F5EE0(M2C_FIELD(var_s1, s32 *, 0x1584), &D_801591A8, 0x800, 0, 0x3C);
    if (func_800F5FE8(M2C_FIELD(var_s1, s32 *, 0x1584), &sp18) == 0) {
        func_80101DE4(1);
        func_80101C70();
        func_800F6058(M2C_FIELD(var_s1, s32 *, 0x1584), 1, 0x9D);
        SsQuit(M2C_FIELD(var_s1, s32 *, 0x1584));
        func_800FABBC(M2C_FIELD(var_s1, s32 *, 0x1584) + 0x2C);
        temp_a0 = M2C_FIELD(var_s1, s32 *, 0x1584);
        if (temp_a0 != 0) {
            func_800F5E6C(temp_a0, 3);
        }
        M2C_FIELD(var_s1, s32 *, 0x1584) = 0;
    }
}

