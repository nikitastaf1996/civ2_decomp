#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80095BFC(s32, u32, s32, u16);              /* extern */
void *func_80095DF0();                              /* extern */
void *func_800F647C(s32);                           /* extern */
s32 func_800F6484(s32);                             /* extern */
s16 func_800F6490(s32);                             /* extern */
M2C_UNK func_800F6744(s32, s16);                    /* extern */
M2C_UNK func_800F6774(s32, s16);                    /* extern */
M2C_UNK func_800F67A4(s32, s16);                    /* extern */
M2C_UNK func_800F67D4(s32, s16);                    /* extern */
M2C_UNK func_800F6804(s32, s16);                    /* extern */
M2C_UNK func_800F78E4(s32);                         /* extern */
s32 func_801071A0(s16 *, s32);                      /* extern */
extern s16 D_8015897A;
extern s16 D_8015897C;

s32 func_80096014(s32 arg0, u32 arg1, s32 arg2, u16 arg3) {
    s16 sp10;
    s16 sp12;
    u16 sp14;
    u16 sp16;
    u16 sp18;
    u16 sp1A;
    register u16 temp_s0 __asm__("$16");
    void *temp_v0;

    temp_s0 = M2C_FIELD(func_80095DF0(), s32 *, 4);
    switch (arg1) {                                 /* irregular */
    case 0x200:
        sp18 = arg3;
        sp1A = (u16) (arg3 >> 0x10);
        if (D_8015897A == 0) {
            if (D_8015897C == 0) {
                D_8015897A = 1;
                if (temp_s0 != 0) {
                    func_800F78E4(func_800F6484(temp_s0));
                    func_800F6744(temp_s0, func_800F6490(temp_s0));
                    return 0;
                }
            }
            /* Duplicate return node #26. Try simplifying control flow for better match */
            return 0;
        }
        temp_v0 = func_800F647C(temp_s0);
        sp10 = M2C_UNALIGNED32(M2C_FIELD(temp_v0, M2C_UNK *, 0));
        sp14 = M2C_UNALIGNED32(M2C_FIELD(temp_v0, M2C_UNK *, 4));
        sp10 = 0;
        sp12 = 0;
        if (func_801071A0(&sp10, sp18 | (sp1A << 0x10)) == 0) {
            D_8015897A = 0;
            if (D_8015897C == 0) {
block_20:
                if (temp_s0 != 0) {
                    func_800F78E4(func_800F6484(temp_s0));
                    func_800F6774(temp_s0, func_800F6490(temp_s0));
                    return 0;
                }
                /* Duplicate return node #26. Try simplifying control flow for better match */
                return 0;
            }
        }
        return 0;
    case 0x201:
        if (D_8015897A != 0) {
            D_8015897C = 1;
            func_800F78E4(func_800F6484(temp_s0));
            func_800F67D4(temp_s0, func_800F6490(temp_s0));
            return 0;
        }
        /* Duplicate return node #26. Try simplifying control flow for better match */
        return 0;
    case 0x202:
        if (D_8015897C != 0) {
            D_8015897C = 0;
            if (D_8015897A != 0) {
                if (temp_s0 != 0) {
                    func_800F78E4(func_800F6484(temp_s0));
                    func_800F67A4(temp_s0, func_800F6490(temp_s0));
                    return 0;
                }
                /* Duplicate return node #26. Try simplifying control flow for better match */
                return 0;
            }
            goto block_20;
        }
        /* Duplicate return node #26. Try simplifying control flow for better match */
        return 0;
    case 0x203:
        if (D_8015897A != 0) {
            func_800F78E4(func_800F6484(temp_s0));
            func_800F6804(temp_s0, func_800F6490(temp_s0));
            return 0;
        }
        /* Duplicate return node #26. Try simplifying control flow for better match */
        return 0;
    default:
        return func_80095BFC(arg0, arg1, arg2 & 0xFFFF, arg3);
    }
}

