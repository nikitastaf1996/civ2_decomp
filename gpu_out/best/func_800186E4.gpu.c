#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK ClearImage(s16 *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 StGetNext(s32 *, void **);                      /* extern */
extern s32 D_80055254;
extern s32 D_80055258;
extern s32 D_800552A4;

s32 func_800186E4(void *arg0, void *arg1) {
    s16 sp10;
    s16 sp12;
    register u16 sp14 __asm__("$19");
    register u16 sp16 __asm__("$16");
    s32 sp18;
    void *sp1C;
    s32 var_s0;
    s32 temp_v1;
    s8 temp_v1_2;
    u32 var_v1;
    u8 var_v1_2;

    var_s0 = 0x7D0;
loop_1:
    var_s0 -= 1;
    if (StGetNext(&sp18, &sp1C) != 0) {
        if (var_s0 == 0) {
            return 0;
        }
        goto loop_1;
    }
    if ((u32) M2C_FIELD(sp1C, u32 *, 8) >= (u32) M2C_FIELD(arg1, u32 *, 0xC)) {
        D_800552A4 = 1;
    }
    if ((D_80055254 != M2C_FIELD(sp1C, u16 *, 0x10)) || (D_80055258 != M2C_FIELD(sp1C, u16 *, 0x12))) {
        sp10 = 0;
        sp12 = 0;
        if (M2C_FIELD(arg1, s32 *, 4) != 0) {
            temp_v1 = M2C_FIELD(arg1, s32 *, 0x18) * 3;
            var_v1 = (u32) (temp_v1 + (temp_v1 >> 0x1F)) >> 1;
        } else {
            var_v1 = (u32) (u16) M2C_FIELD(arg1, s32 *, 0x18);
        }
        sp14 = (u16) var_v1;
        sp16 = M2C_FIELD(arg1, s32 *, 0x1C) * 2;
        ClearImage(&sp10, 0, 0, 0);
        D_80055254 = (s32) M2C_FIELD(sp1C, u16 *, 0x10);
        D_80055258 = (s32) M2C_FIELD(sp1C, u16 *, 0x12);
    }
    if (M2C_FIELD(arg1, s32 *, 4) != 0) {
        temp_v1_2 = D_80055254 * 3;
        var_v1_2 = (u32) (temp_v1_2 + (temp_v1_2 >> 0x1F)) >> 1;
    } else {
        var_v1_2 = (u32) (u16) D_80055254;
    }
    M2C_FIELD(arg0, s16 *, 0x24) = (s16) var_v1_2;
    M2C_FIELD(arg0, s16 *, 0x1C) = (s16) var_v1_2;
    M2C_FIELD(arg0, u16 *, 0x26) = (u16) D_80055258;
    M2C_FIELD(arg0, u16 *, 0x1E) = (u16) D_80055258;
    M2C_FIELD(arg0, u16 *, 0x32) = (u16) D_80055258;
    return sp18;
}

