#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK DrawSync(M2C_UNK, M2C_UNK *);               /* extern */
s16 GetTPage(s32, M2C_UNK, s16, s16);               /* extern */
M2C_UNK GsGetTimInfo(M2C_UNK *, M2C_UNK *);         /* extern */
M2C_UNK LoadImage(u16 *, s32);                      /* extern */
M2C_UNK func_8002B570(M2C_UNK *);                   /* extern */
M2C_UNK func_8002B5E8();                            /* extern */
extern M2C_UNK D_800CC1A8;
extern M2C_UNK D_800CC1AC;
extern M2C_UNK D_800CC1B8;
extern M2C_UNK D_80139DCC;

void func_8001AB34(void *arg0) {
    u32 sp10;
    u16 sp12;
    u32 sp14;
    s16 sp16;
    register s16 temp_v0 __asm__("$20");
    s16 temp_v0_2;
    s16 var_a0;
    register s32 var_v1 __asm__("$16");
    s32 var_v1_2;
    void *temp_v1;
    void *temp_v1_2;

    GsGetTimInfo(&D_80139DCC, &D_800CC1A8);
    sp10 = M2C_FIELD(&D_800CC1AC, u16 *, 0);
    sp12 = M2C_FIELD(&D_800CC1AC, u16 *, 2);
    sp14 = M2C_FIELD(&D_800CC1AC, u16 *, 4);
    sp16 = M2C_FIELD(&D_800CC1AC, u16 *, 6);
    LoadImage(&sp10, M2C_FIELD(&D_800CC1AC, s32 *, 8));
    sp10 = M2C_FIELD(&D_800CC1AC, u16 *, 0xC);
    sp12 = M2C_FIELD(&D_800CC1AC, u16 *, 0xE);
    sp14 = M2C_FIELD(&D_800CC1AC, u16 *, 0x10);
    sp16 = M2C_FIELD(&D_800CC1AC, u16 *, 0x12);
    LoadImage(&sp10, M2C_FIELD(&D_800CC1AC, s32 *, 0x14));
    M2C_FIELD(arg0, s16 *, 0x42) = GetTPage(M2C_FIELD(&D_800CC1AC, s32 *, -4) & 3, 0, (s16) M2C_FIELD(&D_800CC1AC, u16 *, 0), (s16) M2C_FIELD(&D_800CC1AC, u16 *, 2));
    func_8002B570("tim_data_load: ");
    func_8002B5E8();
    M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(&D_800CC1AC, s32 *, -4);
    var_a0 = 0;
    if (!((u16) M2C_FIELD(&D_800CC1AC, s32 *, -4) & 7)) {
        var_v1 = 0 << 0x10;
        do {
            temp_v1 = (var_v1 >> 0xF) + arg0;
            M2C_FIELD(temp_v1, u16 *, 2) = (u16) M2C_FIELD(&D_800CC1B8, u16 *, 0);
            M2C_FIELD(temp_v1, s16 *, 0x22) = (s16) (var_a0 + M2C_FIELD(&D_800CC1B8, u16 *, 2));
            temp_v0 = var_a0 + 1;
            var_a0 = temp_v0;
            var_v1 = var_a0 << 0x10;
        } while (temp_v0 < 0x10);
    } else {
        var_v1_2 = 0 << 0x10;
        do {
            temp_v1_2 = (var_v1_2 >> 0xF) + arg0;
            M2C_FIELD(temp_v1_2, u16 *, 2) = (u16) M2C_FIELD(&D_800CC1B8, u16 *, 0);
            M2C_FIELD(temp_v1_2, u16 *, 0x22) = (u16) M2C_FIELD(&D_800CC1B8, u16 *, 2);
            temp_v0_2 = var_a0 + 1;
            var_a0 = temp_v0_2;
            var_v1_2 = var_a0 << 0x10;
        } while (temp_v0_2 < 0x10);
    }
    DrawSync(0, &D_800CC1B8);
}

