#include "common.h"
#include "m2c_macros.h"
void *memcpy();
s32 func_80094DC8(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_800E1E94(u8 *, void *);                /* extern */
s32 func_800E1EB4(void *);                          /* extern */
s32 func_800F53F8(M2C_UNK);                         /* extern */
M2C_UNK func_800F5718(s32);                         /* extern */
u8 *func_800F59F0(s32);                             /* extern */
s16 func_800FCD68(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_800FCDF4(s16);                         /* extern */
M2C_UNK func_801030F8(M2C_UNK);                     /* extern */
s32 func_80103F70(u8 *, s16 *, M2C_UNK);            /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
extern s32 D_801591F0;
extern M2C_UNK func_800CE4FC;

s32 func_800CDAD4(void *arg0, s32 arg1) {
    register s16 sp18 __asm__("$21");
    register s16 sp1A __asm__("$16");
    register s16 sp1C __asm__("$16");
    register s8 sp1E __asm__("$16");
    register s16 temp_a0_2 __asm__("$19");
    s16 temp_v0_2;
    u32 temp_v0_3;
    u32 temp_a0;
    register s32 temp_v0 __asm__("$16");
    s32 var_a0;
    register s32 var_v0 __asm__("$20");
    register u8 *temp_s2 __asm__("$16");
    u8 *var_v1;
    void *temp_s0;

    if (((arg1 << 0x10) == 0) || (var_v0 = 1, ((func_80094DC8(0, 1) << 0x10) == 0))) {
        temp_a0 = M2C_FIELD(arg0, s32 *, 0x4E4);
        if (temp_a0 != 0) {
            func_80104794(temp_a0);
        }
        temp_v0 = func_800F53F8(0x200);
        temp_s2 = func_800F59F0(temp_v0);
        if ((arg1 << 0x10) != 0) {
            var_a0 = 0;
            if (M2C_FIELD(arg0, s16 *, 0x3E6) >= 0) {
                var_v1 = temp_s2;
                do {
                    *var_v1 = M2C_FIELD((arg0 + var_a0), u8 *, 0x162);
                    var_a0 += 1;
                    var_v1 = &temp_s2[var_a0];
                } while (M2C_FIELD(arg0, s16 *, 0x3E6) >= var_a0);
            }
            temp_s2[var_a0] = 0;
        } else {
            temp_s0 = arg0 + 0x162;
            func_800E1E94(temp_s2, temp_s0);
            M2C_FIELD(arg0, s16 *, 0x3E6) = (s16) (func_800E1EB4(temp_s0) - 1);
        }
        func_801030F8(4);
        sp18 = 0x10;
        sp1A = 0x20;
        sp1C = 0x100;
        sp1E = 0xF0;
        M2C_FIELD(arg0, s32 *, 0x4E4) = func_80103F70(temp_s2, &sp18, 0);
        func_800F5718(temp_v0);
        func_801030F8(1);
        if (M2C_FIELD((arg0 + M2C_FIELD(arg0, s16 *, 0x3E6)), s8 *, 0x162) >= 0x20) {
            M2C_FIELD(arg0, u16 *, 0x3E2) = (u16) (M2C_FIELD(arg0, u16 *, 0x3E2) + 6);
        }
        if (M2C_FIELD((arg0 + M2C_FIELD(arg0, s16 *, 0x3E6)), s8 *, 0x162) == 0x3A) {
            M2C_FIELD(arg0, s32 *, 0x1590) = 0;
        }
        temp_v0_2 = (u16) M2C_FIELD(arg0, s16 *, 0x3E6) + 1;
        M2C_FIELD(arg0, s16 *, 0x3E6) = temp_v0_2;
        if (M2C_FIELD((arg0 + temp_v0_2), s8 *, 0x162) == 0xA) {
            do {
                M2C_FIELD(arg0, s32 *, 0x1590) = 1;
                M2C_FIELD(arg0, u16 *, 0x3E2) = 0xAU;
                M2C_FIELD(arg0, u16 *, 0x3E4) = (u16) (M2C_FIELD(arg0, u16 *, 0x3E4) + 0xC);
                temp_v0_3 = (u16) M2C_FIELD(arg0, s16 *, 0x3E6) + 1;
                M2C_FIELD(arg0, s16 *, 0x3E6) = temp_v0_3;
            } while (M2C_FIELD((arg0 + temp_v0_3), s8 *, 0x162) == 0xA);
        }
        if (M2C_FIELD((arg0 + M2C_FIELD(arg0, s16 *, 0x3E6)), s8 *, 0x162) == 0) {
            temp_a0_2 = M2C_FIELD(arg0, s16 *, 0x15C);
            if (temp_a0_2 != 0) {
                func_800FCDF4(temp_a0_2);
                M2C_FIELD(arg0, s16 *, 0x15C) = 0;
            }
            D_801591F0 = 1;
            if (M2C_FIELD(arg0, s16 *, 0x15E) == 0) {
                M2C_FIELD(arg0, s16 *, 0x15E) = func_800FCD68(&func_800CE4FC, 0x1F4, -1);
            }
            M2C_FIELD(arg0, s16 *, 0x3F2) = 1;
        }
        var_v0 = M2C_FIELD((arg0 + M2C_FIELD(arg0, s16 *, 0x3E6)), s8 *, 0x162) != 0;
    }
    return var_v0;
}

