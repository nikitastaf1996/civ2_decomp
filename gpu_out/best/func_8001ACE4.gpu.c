#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK DrawSync(M2C_UNK);                          /* extern */
s16 GetTPage(s32, M2C_UNK, s16, s16);               /* extern */
M2C_UNK GsGetTimInfo(M2C_UNK *, M2C_UNK *);         /* extern */
M2C_UNK LoadImage(s16 *, s32);                      /* extern */
M2C_UNK func_8002B570(M2C_UNK *, s16, s16, s16, s32); /* extern */
M2C_UNK func_8002B5E8();                            /* extern */
extern M2C_UNK D_800CC1A8;
extern M2C_UNK D_800CC1B0;
extern M2C_UNK D_80139DCC;

void func_8001ACE4(void *arg0, s16 arg1, s16 arg2, s16 arg3, s32 arg4) {
    register s16 sp18 __asm__("$17");
    register s16 sp1A __asm__("$18");
    u8 sp1C;
    u16 sp1E;
    s16 temp_v0;
    register s16 temp_v0_3 __asm__("$23");
    s16 var_a0;
    s32 var_v0;
    register s8 var_v0_2 __asm__("$22");
    void *temp_v0_2;
    void *temp_v0_4;

    GsGetTimInfo(&D_80139DCC, &D_800CC1A8);
    sp18 = arg1;
    sp1A = arg2;
    sp1C = M2C_FIELD(&D_800CC1B0, u16 *, 0);
    sp1E = M2C_FIELD(&D_800CC1B0, u16 *, 2);
    LoadImage(&sp18, M2C_FIELD(&D_800CC1B0, s32 *, 4));
    sp18 = arg3;
    sp1A = (s16) arg4;
    sp1C = M2C_FIELD(&D_800CC1B0, u16 *, 0xC);
    sp1E = M2C_FIELD(&D_800CC1B0, u16 *, 0xE);
    LoadImage(&sp18, M2C_FIELD(&D_800CC1B0, s32 *, 0x10));
    M2C_FIELD(arg0, s16 *, 0x42) = GetTPage(M2C_FIELD(&D_800CC1B0, s32 *, -8) & 3, 0, arg1, arg2);
    func_8002B570("tim_data_xy_load: %d,%d  %d,%d ", arg1, arg2, arg3, (s32) (s16) arg4);
    func_8002B5E8();
    M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(&D_800CC1B0, s32 *, -8);
    var_a0 = 0;
    if (!((u16) M2C_FIELD(&D_800CC1B0, s32 *, -8) & 7)) {
        var_v0 = 0 << 0x10;
        do {
            temp_v0_2 = (var_v0 >> 0xF) + arg0;
            M2C_FIELD(temp_v0_2, s16 *, 2) = arg3;
            M2C_FIELD(temp_v0_2, s16 *, 0x22) = (s16) (arg4 + var_a0);
            temp_v0 = var_a0 + 1;
            var_a0 = temp_v0;
            var_v0 = var_a0 << 0x10;
        } while (temp_v0 < 0x10);
    } else {
        var_v0_2 = 0 << 0x10;
        do {
            temp_v0_4 = (var_v0_2 >> 0xF) + arg0;
            M2C_FIELD(temp_v0_4, s16 *, 2) = arg3;
            M2C_FIELD(temp_v0_4, s16 *, 0x22) = (s16) arg4;
            temp_v0_3 = var_a0 + 1;
            var_a0 = temp_v0_3;
            var_v0_2 = var_a0 << 0x10;
        } while (temp_v0_3 < 0x10);
    }
    DrawSync(0);
}

