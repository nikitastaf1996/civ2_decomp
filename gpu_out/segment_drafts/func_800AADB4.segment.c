#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800A74AC(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
s32 func_800CB0F0(void *, s16, s16, M2C_UNK *, void *); /* extern */
M2C_UNK func_800F78C4(void *);                      /* extern */
extern M2C_UNK D_80117A67;
extern M2C_UNK D_80117A6F;
extern void *D_80158D44;

void func_800AADB4(s16 arg0, s16 arg1) {
    M2C_UNK sp18;
    u32 temp_a0;
    u16 temp_s1;
    u8 temp_a1;
    void *temp_s0;

    temp_s0 = D_80158D44;
    temp_s1 = M2C_FIELD(temp_s0, u16 *, 0x8C);
    if (M2C_FIELD(temp_s0, s16 *, 0xE04) != 0) {
        if (func_800CB0F0(temp_s0 + 0x180, arg0, arg1, &sp18, temp_s0 + 0xE08) < 0) {
            M2C_FIELD(temp_s0, s16 *, 0xE08) = 0;
            goto block_16;
        }
        if (M2C_FIELD(temp_s0, s16 *, 0xE06) != 0) {
            if (M2C_FIELD(temp_s0, s16 *, 0xE08) >= 0xA) {
                temp_a0 = (u16) M2C_FIELD(temp_s0, s16 *, 0xE08);
                M2C_FIELD(temp_s0, s16 *, 0xE08) = (s16) (temp_a0 - 0xA);
                temp_a1 = *(&D_80117A6F + ((s16) temp_s1 * 0x578));
                if ((u32) (temp_a0 - 0xE) < 2U) {
                    if ((temp_a1 & 0x30) != 0x30) {
                        if (M2C_FIELD(temp_s0, s16 *, 0xE08) == 4) {
                            if (temp_a1 & 0x10) {
                                M2C_FIELD(temp_s0, s16 *, 0xE08) = 5;
                            }
                        } else if (temp_a1 & 0x20) {
                            M2C_FIELD(temp_s0, s16 *, 0xE08) = 4;
                        }
                        goto block_12;
                    }
                    goto block_16;
                }
block_12:
                if (((s32) *(&D_80117A6F + ((s16) temp_s1 * 0x578)) >> M2C_FIELD(temp_s0, s16 *, 0xE08)) & 1) {
                    goto block_17;
                }
                goto block_18;
            }
            goto block_17;
        }
        if ((M2C_FIELD(temp_s0, s16 *, 0xE08) >= 0xA) || ((u8) *(((s16) temp_s1 * 0x578) + &D_80117A67 + M2C_FIELD(temp_s0, s16 *, 0xE08)) >= 4U)) {
block_16:
block_17:
            func_800A74AC(0x5E, 1, 0, 0);
            return;
        }
        goto block_18;
    }
block_18:
    func_800F78C4(temp_s0 + 0xBC);
}

