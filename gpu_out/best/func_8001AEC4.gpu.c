#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK DrawSync(M2C_UNK);                          /* extern */
s16 GetTPage(s32, M2C_UNK, s16, s16);               /* extern */
M2C_UNK GsGetTimInfo(s32, M2C_UNK *);               /* extern */
M2C_UNK LoadImage(u16 *, s32);                      /* extern */
M2C_UNK func_8002B570(M2C_UNK *, s16, s16);         /* extern */
extern M2C_UNK D_800CC1A8;
extern M2C_UNK D_800CC1B0;

void func_8001AEC4(s32 arg0, void *arg1, u16 arg2, s16 arg3, u16 arg4, u16 arg5) {
    register u32 sp10 __asm__("$17");
    register s16 sp12 __asm__("$18");
    u16 sp14;
    u16 sp16;
    s16 temp_v0;
    s16 temp_v0_3;
    s16 var_a0;
    register s32 var_v0 __asm__("$22");
    s32 var_v0_2;
    void *temp_v0_2;
    void *temp_v0_4;

    GsGetTimInfo(arg0 + 4, &D_800CC1A8);
    sp10 = arg2;
    sp12 = arg3;
    sp14 = M2C_FIELD(&D_800CC1B0, u16 *, 0);
    sp16 = M2C_FIELD(&D_800CC1B0, u16 *, 2);
    LoadImage(&sp10, M2C_FIELD(&D_800CC1B0, s32 *, 4));
    DrawSync(0);
    sp10 = arg4;
    sp12 = arg5;
    sp14 = M2C_FIELD(&D_800CC1B0, u16 *, 0xC);
    sp16 = M2C_FIELD(&D_800CC1B0, u16 *, 0xE);
    LoadImage(&sp10, M2C_FIELD(&D_800CC1B0, s32 *, 0x10));
    M2C_FIELD(arg1, s16 *, 0x42) = GetTPage(M2C_FIELD(&D_800CC1B0, s32 *, -8) & 3, 0, (s16) arg2, arg3);
    func_8002B570("mem_tim_data_xy_load: %d,%d  ", (s16) arg2, arg3);
    M2C_FIELD(arg1, u16 *, 0) = (u16) M2C_FIELD(&D_800CC1B0, s32 *, -8);
    var_a0 = 0;
    if (!((u16) M2C_FIELD(&D_800CC1B0, s32 *, -8) & 7)) {
        var_v0 = 0 << 0x10;
        do {
            temp_v0_2 = (var_v0 >> 0xF) + arg1;
            M2C_FIELD(temp_v0_2, u16 *, 2) = arg4;
            M2C_FIELD(temp_v0_2, s16 *, 0x22) = (s16) (arg5 + var_a0);
            temp_v0 = var_a0 + 1;
            var_a0 = temp_v0;
            var_v0 = var_a0 << 0x10;
        } while (temp_v0 < 0x10);
    } else {
        var_v0_2 = 0 << 0x10;
        do {
            temp_v0_4 = (var_v0_2 >> 0xF) + arg1;
            M2C_FIELD(temp_v0_4, u16 *, 2) = arg4;
            M2C_FIELD(temp_v0_4, u16 *, 0x22) = arg5;
            temp_v0_3 = var_a0 + 1;
            var_a0 = temp_v0_3;
            var_v0_2 = var_a0 << 0x10;
        } while (temp_v0_3 < 0x10);
    }
    DrawSync(0);
}

