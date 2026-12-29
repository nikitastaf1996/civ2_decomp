#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s16 GetClut(s16, s16);                              /* extern */
s16 GetTPage(M2C_UNK, M2C_UNK, s16, s16);           /* extern */
M2C_UNK SetPolyFT4(void *);                         /* extern */
s32 func_800F53F8(M2C_UNK);                         /* extern */
s32 func_800F59F0(s32);                             /* extern */
M2C_UNK func_80104A38(s16);                         /* extern */
extern M2C_UNK D_801201C8;
extern M2C_UNK D_801201CA;
extern M2C_UNK D_801202B0;
extern M2C_UNK D_801202B6;
extern M2C_UNK D_801208B8;
extern M2C_UNK D_801208D8;
extern M2C_UNK D_801208DC;
extern s32 D_801584EC;
extern void *D_80158E58;
extern s32 D_80158E5C;
extern s32 D_80158E60;
extern s32 D_80158EC8;
extern void *D_80158ECC;
extern s32 D_80158ED0;

void func_800AE23C(void) {
    s16 *temp_a0;
    s16 *temp_a0_2;
    s16 *temp_a0_3;
    s16 *temp_a2_2;
    s16 temp_a0_5;
    s32 temp_a1;
    s32 temp_a2;
    s32 temp_s0;
    s32 temp_t0;
    register s32 temp_v0 __asm__("$19");
    s32 temp_v0_2;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s16 var_a0;
    register u8 var_s0 __asm__("$16");
    s32 var_s0_2;
    s32 var_s1;
    u16 var_s1_2;
    s32 var_s1_3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v1;
    s32 var_v1_2;
    s8 temp_a0_4;
    s16 temp_a1_2;
    s8 temp_a2_3;
    s8 temp_a3;
    s8 temp_v1_2;
    s8 temp_v1_3;
    s8 temp_v1_4;
    s8 temp_v1_5;
    u8 temp_t1;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v1;

    temp_v0 = func_800F53F8(0x408);
    temp_v0_2 = func_800F59F0(temp_v0);
    D_80158EC8 = temp_v0_2;
    D_80158ECC = temp_v0_2 + 0xE8;
    var_s1 = 0;
    var_s0 = 0 * 4;
    do {
        temp_s0 = (var_s0 + var_s1) * 8;
        SetPolyFT4(temp_s0 + D_80158ECC);
        temp_v0_3 = M2C_FIELD(D_80158E58, void **, 0x1C);
        M2C_FIELD((temp_s0 + D_80158ECC), s16 *, 0x16) = GetTPage(1, 0, M2C_FIELD(temp_v0_3, s16 *, 0xC), M2C_FIELD(temp_v0_3, s16 *, 0xE));
        temp_v0_4 = M2C_FIELD(D_80158E58, void **, 0x1C);
        var_s1 += 1;
        M2C_FIELD((temp_s0 + D_80158ECC), s16 *, 0xE) = GetClut(M2C_FIELD(temp_v0_4, s16 *, 0x14), M2C_FIELD(temp_v0_4, s16 *, 0x16));
        var_s0 = var_s1 * 4;
    } while (var_s1 < 0x14);
    temp_v1 = M2C_FIELD(D_80158E58, void **, 0x1C);
    temp_t0 = (M2C_FIELD(temp_v1, u16 *, 0xC) & 0x3F) * 2;
    temp_t1 = M2C_FIELD(temp_v1, u8 *, 0xE);
    var_s1_2 = 0;
loop_3:
    if (var_s1_2 < 0x10) {
        temp_a1 = var_s1_2 * 0x28;
        temp_a2 = var_s1_2 * 8;
        temp_a0 = temp_a2 + &D_801202B0;
        M2C_FIELD((temp_a1 + D_80158ECC), s8 *, 0xC) = (s8) (*(&D_801201C8 + (*temp_a0 * 8)) + 0x7C + temp_t0);
        M2C_FIELD((temp_a1 + D_80158ECC), s8 *, 0xD) = (s8) (*(&D_801201CA + (*temp_a0 * 8)) + 0x5E + temp_t1);
        temp_a0_2 = temp_a2 + (&D_801202B0 + 2);
        M2C_FIELD((temp_a1 + D_80158ECC), s8 *, 0x14) = (s8) (*(&D_801201C8 + (*temp_a0_2 * 8)) + 0x7C + temp_t0);
        M2C_FIELD((temp_a1 + D_80158ECC), s8 *, 0x15) = (s8) (*(&D_801201CA + (*temp_a0_2 * 8)) + 0x5E + temp_t1);
        temp_a0_3 = temp_a2 + (&D_801202B0 + 4);
        M2C_FIELD((temp_a1 + D_80158ECC), s8 *, 0x1C) = (s8) (*(&D_801201C8 + (*temp_a0_3 * 8)) + 0x7C + temp_t0);
        M2C_FIELD((temp_a1 + D_80158ECC), s8 *, 0x1D) = (s8) (*(&D_801201CA + (*temp_a0_3 * 8)) + 0x5E + temp_t1);
        temp_a2_2 = temp_a2 + &D_801202B6;
        M2C_FIELD((temp_a1 + D_80158ECC), s8 *, 0x24) = (s8) (*(&D_801201C8 + (*temp_a2_2 * 8)) + 0x7C + temp_t0);
        M2C_FIELD((temp_a1 + D_80158ECC), s8 *, 0x25) = (s8) (*(&D_801201CA + (*temp_a2_2 * 8)) + 0x5E + temp_t1);
        var_s1_2 += 1;
        goto loop_3;
    }
    temp_a3 = temp_t0 + 5;
    M2C_FIELD(D_80158ECC, s8 *, 0x28C) = temp_a3;
    temp_a1_2 = temp_t1 + 5;
    M2C_FIELD(D_80158ECC, s8 *, 0x28D) = temp_a1_2;
    temp_a2_3 = temp_t0 - 0xC;
    M2C_FIELD(D_80158ECC, s8 *, 0x294) = temp_a2_3;
    M2C_FIELD(D_80158ECC, s8 *, 0x295) = temp_a1_2;
    M2C_FIELD(D_80158ECC, s8 *, 0x29C) = temp_a3;
    temp_v1_2 = temp_t1 + 0xA;
    M2C_FIELD(D_80158ECC, s8 *, 0x29D) = temp_v1_2;
    M2C_FIELD(D_80158ECC, s8 *, 0x2A4) = temp_a2_3;
    M2C_FIELD(D_80158ECC, s8 *, 0x2A5) = temp_v1_2;
    M2C_FIELD(D_80158ECC, s8 *, 0x2B4) = temp_a3;
    M2C_FIELD(D_80158ECC, s8 *, 0x2B5) = temp_a1_2;
    temp_v1_3 = temp_t0 + 0xA;
    M2C_FIELD(D_80158ECC, s8 *, 0x2BC) = temp_v1_3;
    M2C_FIELD(D_80158ECC, s8 *, 0x2BD) = temp_a1_2;
    M2C_FIELD(D_80158ECC, s8 *, 0x2C4) = temp_a3;
    temp_a0_4 = temp_t1 - 0x48;
    M2C_FIELD(D_80158ECC, s8 *, 0x2C5) = temp_a0_4;
    M2C_FIELD(D_80158ECC, s8 *, 0x2CC) = temp_v1_3;
    M2C_FIELD(D_80158ECC, s8 *, 0x2CD) = temp_a0_4;
    temp_v1_4 = temp_t0 - 0x11;
    M2C_FIELD(D_80158ECC, s8 *, 0x2DC) = temp_v1_4;
    M2C_FIELD(D_80158ECC, s8 *, 0x2DD) = temp_a1_2;
    M2C_FIELD(D_80158ECC, s8 *, 0x2E4) = temp_a2_3;
    M2C_FIELD(D_80158ECC, s8 *, 0x2E5) = temp_a1_2;
    M2C_FIELD(D_80158ECC, s8 *, 0x2EC) = temp_v1_4;
    M2C_FIELD(D_80158ECC, s8 *, 0x2ED) = temp_a0_4;
    M2C_FIELD(D_80158ECC, s8 *, 0x2F4) = temp_a2_3;
    M2C_FIELD(D_80158ECC, s8 *, 0x2F5) = temp_a0_4;
    M2C_FIELD(D_80158ECC, s8 *, 0x304) = temp_a3;
    temp_v1_5 = temp_t1 - 0x4D;
    M2C_FIELD(D_80158ECC, s8 *, 0x305) = temp_v1_5;
    M2C_FIELD(D_80158ECC, s8 *, 0x30C) = temp_a2_3;
    M2C_FIELD(D_80158ECC, s8 *, 0x30D) = temp_v1_5;
    M2C_FIELD(D_80158ECC, s8 *, 0x314) = temp_a3;
    M2C_FIELD(D_80158ECC, s8 *, 0x315) = temp_a0_4;
    M2C_FIELD(D_80158ECC, s8 *, 0x31C) = temp_a2_3;
    M2C_FIELD(D_80158ECC, s8 *, 0x31D) = temp_a0_4;
    D_80158E5C = 0xA80;
    D_80158E60 = 0x1F40;
    var_s0_2 = 0x190;
loop_6:
    if (D_80158E60 >= 0x1F5) {
block_8:
        temp_v1_6 = D_80158E5C + 0x40;
        var_v0 = temp_v1_6;
        if (temp_v1_6 < 0) {
            var_v0 = D_80158E5C + 0x103F;
        }
        D_80158E5C = temp_v1_6 - ((var_v0 >> 0xC) << 0xC);
        D_80158E60 -= var_s0_2;
        if (var_s0_2 >= 0x33) {
            var_s0_2 -= 5;
        }
        if (D_80158E60 < 0x1F4) {
            D_80158E60 = 0x1F4;
        }
        temp_v1_7 = D_80158E5C + 0x400;
        var_v0_2 = temp_v1_7;
        if (temp_v1_7 < 0) {
            var_v0_2 = D_80158E5C + 0x13FF;
        }
        var_a0 = temp_v1_7 - ((var_v0_2 >> 0xC) << 0xC);
        if (var_a0 >= 0x800) {
            var_a0 -= 0x800;
        }
        var_v0_3 = var_a0;
        if (var_a0 < 0) {
            var_v0_3 = var_a0 + 0xF;
        }
        temp_a0_5 = (var_v0_3 >> 4) + 0x40;
        var_s1_3 = 0;
        do {
            *((var_s1_3 * 2) + &D_801208B8) = temp_a0_5;
            var_s1_3 += 1;
        } while (var_s1_3 < 0x10);
        temp_v1_8 = temp_a0_5 * 0xFF;
        var_v0_4 = temp_v1_8;
        if (temp_v1_8 < 0) {
            var_v0_4 = temp_v1_8 + 0x7F;
        }
        var_v1 = var_v0_4 >> 7;
        if (var_v1 >= 0x100) {
            var_v1 = 0xFF;
        } else if (var_v1 < 0x40) {
            var_v1 = 0x40;
        }
        M2C_FIELD(&D_801208D8, s16 *, 0) = (s16) var_v1;
        M2C_FIELD(&D_801208D8, s16 *, 2) = (s16) var_v1;
        var_v1_2 = temp_a0_5 >> 3;
        if (temp_a0_5 < 0) {
            var_v1_2 = (s32) (temp_a0_5 + 7) >> 3;
        }
        if (var_v1_2 >= 0x100) {
            var_v1_2 = 0xFF;
        } else if (var_v1_2 < 0x40) {
            var_v1_2 = 0x40;
        }
        M2C_FIELD(&D_801208DC, s16 *, 0) = (s16) var_v1_2;
        M2C_FIELD(&D_801208DC, s16 *, 2) = (s16) var_v1_2;
        func_80104A38(temp_a0_5);
        D_801584EC = 0x3C;
        goto loop_6;
    }
    if (D_80158E5C != 0) {
        goto block_8;
    }
    D_80158ED0 = temp_v0;
}

