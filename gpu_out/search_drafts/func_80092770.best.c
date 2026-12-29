#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 __builtin_new(M2C_UNK);                         /* extern */
M2C_UNK func_80092A94(void *, u16, s32);            /* extern */
s32 func_800F6638(s32);                             /* extern */
M2C_UNK func_800F66B4(s32, void *, s16, s16 *);     /* extern */
M2C_UNK func_800F672C(s32, M2C_UNK *);              /* extern */
extern s32 D_801588AC;
extern s32 D_801588BC;
extern M2C_UNK func_8009270C;

void func_80092770(void *arg0) {
    s16 sp10;
    s16 sp12;
    s16 sp14;
    s16 sp16;
    s16 temp_a0;
    s16 temp_a1;
    s16 temp_v1_4;
    s32 temp_a0_2;
    s32 temp_a2;
    s32 temp_s3;
    s32 temp_v0;
    register s32 temp_v0_2 __asm__("$17");
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s16 var_s2;
    s32 var_s4;
    u16 temp_a1_2;
    void *temp_s0;

    temp_a0 = M2C_FIELD(arg0, s16 *, 0);
    temp_a1 = M2C_FIELD(arg0, s16 *, 2);
    M2C_FIELD(arg0, s16 *, 0x218) = 0;
    M2C_FIELD(arg0, s16 *, 0x21A) = 0;
    M2C_FIELD(arg0, s16 *, 0x21C) = temp_a0;
    M2C_FIELD(arg0, s16 *, 0x21E) = temp_a1;
    temp_v1 = M2C_FIELD(arg0, s32 *, 0xCC);
    temp_a2 = temp_v1 * 2;
    M2C_FIELD(arg0, u16 *, 0x220) = 0U;
    M2C_FIELD(arg0, u16 *, 0x222) = 0U;
    M2C_FIELD(arg0, u16 *, 0x224) = (u16) (temp_a0 - temp_a2);
    temp_a1_2 = temp_a1 - (M2C_FIELD(arg0, s32 *, 0xC8) + temp_v1);
    M2C_FIELD(arg0, u16 *, 0x226) = temp_a1_2;
    temp_v1_2 = M2C_FIELD(arg0, s32 *, 0xCC);
    temp_a0_2 = M2C_FIELD(arg0, s32 *, 0xC8);
    M2C_FIELD(arg0, u16 *, 0x220) = (u16) (M2C_FIELD(arg0, u16 *, 0x220) + temp_v1_2);
    M2C_FIELD(arg0, u16 *, 0x224) = (u16) (M2C_FIELD(arg0, u16 *, 0x224) + temp_v1_2);
    M2C_FIELD(arg0, u16 *, 0x222) = (u16) (M2C_FIELD(arg0, u16 *, 0x222) + temp_a0_2);
    M2C_FIELD(arg0, u16 *, 0x226) = (u16) (M2C_FIELD(arg0, u16 *, 0x226) + temp_a0_2);
    M2C_FIELD(arg0, s32 *, 0xD4) = (s32) (s16) M2C_FIELD(arg0, u16 *, 0x220);
    M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (s16) M2C_FIELD(arg0, u16 *, 0x222);
    M2C_FIELD(arg0, s32 *, 0xDC) = (s32) (s16) ((s16) M2C_FIELD(arg0, u16 *, 0x224) - (s16) M2C_FIELD(arg0, u16 *, 0x220));
    M2C_FIELD(arg0, s32 *, 0xE0) = (s32) (s16) ((s16) M2C_FIELD(arg0, u16 *, 0x226) - (s16) M2C_FIELD(arg0, u16 *, 0x222));
    func_80092A94(arg0, temp_a1_2, temp_a2);
    var_s4 = D_801588BC;
    var_s2 = 0;
loop_1:
    if (var_s2 < M2C_FIELD(arg0, s32 *, 0x168)) {
        temp_s0 = arg0 + (var_s2 * 0x1C);
        temp_s3 = (M2C_FIELD(temp_s0, s32 *, 0x178) * temp_v1_3) / 24;
        temp_v1_3 = M2C_FIELD(arg0, s32 *, 0xC8);
        temp_v0 = M2C_FIELD(temp_s0, s32 *, 0x17C);
        temp_v1_4 = (temp_v1_3 >> 1) - ((temp_v0 * temp_v1_3) / 48);
        sp10 = (s16) var_s4;
        sp12 = temp_v1_4;
        sp14 = var_s4 + temp_s3;
        sp16 = temp_v1_4 + ((temp_v0 * temp_v1_3) / 24);
        temp_v0_2 = func_800F6638(__builtin_new(0x34));
        M2C_FIELD(temp_s0, s32 *, 0x184) = temp_v0_2;
        func_800F66B4(temp_v0_2, arg0 + 0x2C, (s16) (var_s2 + 0x3E8), &sp10);
        var_s2 += 1;
        func_800F672C(M2C_FIELD(temp_s0, s32 *, 0x184), &func_8009270C);
        var_s4 += temp_s3 + D_801588AC;
        goto loop_1;
    }
}

