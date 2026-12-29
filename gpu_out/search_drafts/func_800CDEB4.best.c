#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800662B4(void *, s16);                 /* extern */
s16 func_80094DC8(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_800C6B2C(void *);                      /* extern */
M2C_UNK func_800C6B34(void *);                      /* extern */
M2C_UNK func_800C6BDC(void *);                      /* extern */
s32 func_800CDAD4(void *, M2C_UNK);                 /* extern */
s32 func_800CEA98(s32);                             /* extern */
M2C_UNK func_800E1E64(void *, s32);                 /* extern */
extern M2C_UNK D_80117A76;
extern void *D_8015894C;

void func_800CDEB4(void *arg0) {
    s16 temp_v0;
    s16 var_s1;
    s16 var_s1_2;
    u8 var_v0_2;
    s32 temp_a1;
    s8 var_v0;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_v1;

    var_s1 = 0;
    do {
        temp_s0 = arg0 + (var_s1 * 0xC);
        M2C_FIELD(temp_s0, s32 *, 0x1594) = (s32) func_80094DC8(-0x2EE0, 0x2EE0);
        M2C_FIELD(temp_s0, s32 *, 0x1598) = (s32) func_80094DC8(-0x3E80, 0x3E80);
        M2C_FIELD(temp_s0, s32 *, 0x159C) = (s32) func_80094DC8(1, 0x64);
        temp_v0 = var_s1 + 1;
        var_s1 = temp_v0;
    } while (temp_v0 < 0x50);
    var_s1_2 = 0;
    var_v0 = 0 << 0x10;
    do {
        temp_v1 = arg0 + ((var_v0 >> 0x10) * 0xC);
        temp_a1 = M2C_FIELD(temp_v1, s32 *, 0x159C);
        if (((u32) ((((s32) M2C_FIELD(temp_v1, s32 *, 0x1594) / temp_a1) + 0xA0) & 0xFFFF) >= 0x141U) || (var_v0_2 = var_s1_2 + 1, (((u32) ((((s32) M2C_FIELD(temp_v1, s32 *, 0x1598) / temp_a1) + 0x78) & 0xFFFF) < 0xF1U) == 0))) {
            temp_s0_2 = arg0 + (var_s1_2 * 0xC);
            M2C_FIELD(temp_s0_2, s32 *, 0x1594) = (s32) func_80094DC8(-0x2EE0, 0x2EE0);
            M2C_FIELD(temp_s0_2, s32 *, 0x1598) = (s32) func_80094DC8(-0x3E80, 0x3E80);
            M2C_FIELD(temp_s0_2, s32 *, 0x159C) = 0x64;
            var_v0_2 = var_s1_2 + 1;
        }
        var_s1_2 = var_v0_2;
        var_v0 = var_s1_2 << 0x10;
    } while (var_v0_2 < 0x50);
    M2C_FIELD(arg0, s16 *, 0x3E6) = 0;
    M2C_FIELD(arg0, s16 *, 0x3E2) = 0xA;
    M2C_FIELD(arg0, s16 *, 0x3E4) = 0x73;
    M2C_FIELD(arg0, s32 *, 0x1590) = 1;
    do {
        temp_s0_3 = arg0 + 0x362;
    } while ((func_800CDAD4(arg0, 0) << 0x10) != 0);
    func_800C6B2C(temp_s0_3);
    func_800E1E64(temp_s0_3, func_800CEA98(M2C_FIELD(D_8015894C, s32 *, 0x718)));
    func_800C6BDC(temp_s0_3);
    func_800C6B34(temp_s0_3);
    func_800662B4(temp_s0_3, *(&D_80117A76 + (M2C_FIELD(arg0, s16 *, 0x148) * 0x578)));
    if (M2C_FIELD(arg0, s32 *, 0x8FC) == 3) {
        M2C_FIELD(arg0, s16 *, 0x3E4) = 0x8C;
    }
}

