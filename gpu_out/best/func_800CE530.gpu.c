#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK DrawPrim(M2C_UNK *);                        /* extern */
M2C_UNK DrawSync(M2C_UNK);                          /* extern */
M2C_UNK SetTile(M2C_UNK *);                         /* extern */
s16 func_80094DC8(M2C_UNK, M2C_UNK);                /* extern */
s8 func_800FA620(s16);                              /* extern */
extern s32 D_80159190;

void func_800CE530(void) {
    M2C_UNK sp10;
    s8 sp14;
    s8 sp15;
    s8 sp16;
    s16 sp18;
    s16 sp1A;
    s16 sp1C;
    s8 sp1E;
    s16 temp_v0_2;
    s16 var_a0;
    register s16 var_s1 __asm__("$24");
    register s16 var_s2 __asm__("$18");
    s16 var_v0;
    register s32 temp_a1 __asm__("$17");
    s32 temp_s3;
    register s8 temp_v0 __asm__("$23");
    s16 temp_v0_3;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_v1;

    temp_s3 = D_80159190;
    SetTile(&sp10);
    sp1C = 1;
    sp1E = 1;
    var_s2 = 0;
loop_1:
    if (var_s2 < 0x50) {
        temp_s0 = temp_s3 + (var_s2 * 0xC);
        M2C_FIELD(temp_s0, s32 *, 0x1594) = (s32) (M2C_FIELD(temp_s0, s32 *, 0x1594) + 0xFA);
        M2C_FIELD(temp_s0, s32 *, 0x1598) = (s32) (M2C_FIELD(temp_s0, s32 *, 0x1598) + 0x12C);
        temp_v0 = M2C_FIELD(temp_s0, s32 *, 0x159C) - 1;
        M2C_FIELD(temp_s0, s32 *, 0x159C) = temp_v0;
        if (temp_v0 == 0) {
            M2C_FIELD(temp_s0, s32 *, 0x1594) = (s32) func_80094DC8(-0x2EE0, 0x2EE0);
            M2C_FIELD(temp_s0, s32 *, 0x1598) = (s32) func_80094DC8(-0x3E80, 0x3E80);
            M2C_FIELD(temp_s0, s32 *, 0x159C) = (s32) func_80094DC8(0x32, 0x64);
        }
        temp_v1 = temp_s3 + (var_s2 * 0xC);
        temp_a1 = M2C_FIELD(temp_v1, s32 *, 0x159C);
        var_a0 = ((s32) M2C_FIELD(temp_v1, s32 *, 0x1594) / temp_a1) + 0xA0;
        var_s1 = var_a0;
        var_v0 = ((s32) M2C_FIELD(temp_v1, s32 *, 0x1598) / temp_a1) + 0x78;
loop_6:
        if ((u32) (var_a0 & 0xFFFF) >= 0x141U) {
block_5:
            temp_s0_2 = temp_s3 + (var_s2 * 0xC);
            M2C_FIELD(temp_s0_2, s32 *, 0x1594) = (s32) func_80094DC8(-0x2EE0, 0x2EE0);
            M2C_FIELD(temp_s0_2, s32 *, 0x1598) = (s32) func_80094DC8(-0x3E80, 0x3E80);
            temp_v0_2 = func_80094DC8(0x32, 0x64);
            M2C_FIELD(temp_s0_2, s32 *, 0x159C) = (s32) temp_v0_2;
            var_a0 = ((s32) M2C_FIELD(temp_s0_2, s32 *, 0x1594) / temp_v0_2) + 0xA0;
            var_s1 = var_a0;
            var_v0 = ((s32) M2C_FIELD(temp_s0_2, s32 *, 0x1598) / temp_v0_2) + 0x78;
            goto loop_6;
        }
        if ((u32) (var_v0 & 0xFFFF) >= 0xF1U) {
            goto block_5;
        }
        if (((u32) ((var_s1 - 1) & 0xFFFF) < 0x13FU) && ((u32) ((var_v0 - 1) & 0xFFFF) < 0xEFU)) {
            temp_v0_3 = func_800FA620((s16) (0xFF - ((M2C_FIELD((temp_s3 + (var_s2 * 0xC)), u16 *, 0x159C) - 0x32) * 4)));
            sp18 = var_s1;
            sp1A = var_v0;
            sp14 = temp_v0_3;
            sp15 = temp_v0_3;
            sp16 = temp_v0_3;
            DrawPrim(&sp10);
            DrawSync(0);
        }
        var_s2 += 1;
        goto loop_1;
    }
}

