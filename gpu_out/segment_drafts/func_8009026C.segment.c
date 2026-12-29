#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK ClearImage(s16 *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK SetDispMask(M2C_UNK);                       /* extern */
M2C_UNK func_80091530(s32);                         /* extern */
M2C_UNK func_80091778(s32);                         /* extern */
M2C_UNK func_800917A4(s32);                         /* extern */
s32 func_800FABA4(s32);                             /* extern */
M2C_UNK func_800FABBC(s32);                         /* extern */
M2C_UNK func_80101C70();                            /* extern */
s32 func_80104BB4(M2C_UNK);                         /* extern */
M2C_UNK func_80106D3C(s32);                         /* extern */
M2C_UNK func_80106D44(s32);                         /* extern */
extern s16 D_801592E4;

void func_8009026C(s32 arg0) {
    s16 sp10;
    s16 sp12;
    s16 sp14;
    s16 sp16;
    register s16 var_s0 __asm__("$17");
    s16 var_s0_2;
    register s32 temp_s0 __asm__("$16");
    register s32 temp_v0 __asm__("$17");
    s32 var_v0;

    sp10 = 0;
    sp12 = 0;
    sp14 = 0x140;
    sp16 = 0x1E0;
    ClearImage(&sp10, 0, 0, 0);
    D_801592E4 = 0;
    func_80106D3C(func_800FABA4(arg0 + 0xB0));
    var_s0 = 0;
    do {
        temp_v0 = func_80104BB4(0);
        if (temp_v0 & 0x8000) {
            func_800917A4(arg0);
        } else if (temp_v0 & 0x2000) {
            func_80091778(arg0);
        }
        func_80091530(arg0);
        func_80101C70();
        var_v0 = temp_v0 & 0x60;
        if (var_s0 < 0x80) {
            var_s0 += 8;
            D_801592E4 = var_s0;
            SetDispMask(1);
            var_v0 = temp_v0 & 0x60;
        }
    } while (var_v0 == 0);
    var_s0_2 = var_s0 - 8;
    if (var_s0 > 0) {
        do {
            D_801592E4 = var_s0_2;
            func_80091530(arg0);
            func_80101C70();
            var_s0_2 -= 8;
        } while (var_s0_2 > 0);
    }
    temp_s0 = arg0 + 0xB0;
    func_80106D44(func_800FABA4(temp_s0));
    func_800FABBC(temp_s0);
}

