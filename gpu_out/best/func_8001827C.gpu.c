#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK DecDCTout(s32, s32, s32, s32);              /* extern */
M2C_UNK DrawSync(M2C_UNK);                          /* extern */
M2C_UNK LoadImage(M2C_UNK *, s32);                  /* extern */
M2C_UNK StCdInterrupt();                            /* extern */
extern s32 D_800552A0;
extern M2C_UNK D_80056564;
extern M2C_UNK D_8005656C;
extern M2C_UNK D_80056570;
extern M2C_UNK D_80056572;
extern M2C_UNK D_80056574;
extern M2C_UNK D_80056584;
extern M2C_UNK D_8005658C;
extern s32 D_80056590;
extern s32 D_80129DE4;

void func_8001827C(void) {
    M2C_UNK sp10;
    register M2C_UNK sp14 __asm__("$16");
    s32 temp_a2;
    s8 temp_hi;
    u32 temp_lo;
    s32 temp_s0;
    s32 temp_v0;
    u8 temp_v0_2;
    s32 temp_v0_3;
    register s32 temp_v0_4 __asm__("$24");
    s32 var_v0;
    s32 var_v0_2;

    if ((D_80056590 == 1) && (D_80129DE4 == D_80056590)) {
        StCdInterrupt();
        D_80129DE4 = 0;
    }
    temp_s0 = M2C_FIELD(&D_8005656C, s32 *, 0);
    sp10 = M2C_UNALIGNED32(M2C_FIELD(&D_8005656C, u16 *, 0x18));
    sp14 = M2C_UNALIGNED32(M2C_FIELD(&D_8005656C, s16 *, 0x1C));
    M2C_FIELD(&D_8005656C, s32 *, 0) = (s32) (M2C_FIELD(&D_8005656C, s32 *, 0) == 0);
    if ((D_800552A0 != 0) && (temp_hi = (s16) *(&D_80056574 + (M2C_FIELD(&D_8005656C, s32 *, 0x14) * 8)) % (s16) M2C_FIELD(&D_8005656C, s16 *, 0x1C), (temp_hi != 0))) {
        M2C_FIELD(&D_8005656C, u16 *, 0x18) = (u16) (M2C_FIELD(&D_8005656C, u16 *, 0x18) + temp_hi);
        D_800552A0 = 0;
    } else {
        M2C_FIELD(&D_80056584, u16 *, 0) = (u16) (M2C_FIELD(&D_80056584, u16 *, 0) + M2C_FIELD(&D_80056584, u16 *, 4));
    }
    temp_v0 = M2C_FIELD(&D_80056584, s32 *, -4) * 8;
    if ((s16) M2C_FIELD(&D_80056584, u16 *, 0) < (*(&D_80056570 + temp_v0) + *(&D_80056574 + temp_v0))) {
        temp_a2 = (s16) M2C_FIELD(&D_80056584, u16 *, 4) * 0x10;
        temp_v0_2 = M2C_FIELD(&D_80056584, s16 *, 6) - 1;
        var_v0 = temp_v0_2 >> 4;
        if (temp_v0_2 < 0) {
            var_v0 = (s32) (M2C_FIELD(&D_80056584, s16 *, 6) + 0xE) >> 4;
        }
        temp_lo = temp_a2 * (var_v0 + 1);
        DecDCTout(*((M2C_FIELD(&D_8005656C, s32 *, 0) * 4) + (&D_80056584 - 0x20)), temp_lo >> 1, temp_a2, temp_lo);
        var_v0_2 = temp_s0 * 4;
    } else {
        M2C_FIELD(&D_8005658C, s32 *, 0) = 1;
        D_800552A0 = 1;
        temp_v0_3 = M2C_FIELD(&D_8005658C, s32 *, -0xC) == 0;
        M2C_FIELD(&D_8005658C, s32 *, -0xC) = temp_v0_3;
        temp_v0_4 = temp_v0_3 * 8;
        M2C_FIELD(&D_8005658C, u16 *, -8) = (u16) *(&D_80056570 + temp_v0_4);
        M2C_FIELD(&D_8005658C, u16 *, -6) = (u16) *(&D_80056572 + temp_v0_4);
        var_v0_2 = temp_s0 * 4;
    }
    LoadImage(&sp10, *(&D_80056564 + var_v0_2));
    DrawSync(0);
}

