#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK SpuGetAllKeysStatus(M2C_UNK *);             /* extern */
M2C_UNK func_8008528C(s32, M2C_UNK);                /* extern */
M2C_UNK func_800A74AC(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
s16 func_800E1EB4(M2C_UNK *);                       /* extern */
void *func_800F59F0(s32);                           /* extern */
M2C_UNK func_800F5A24(s32);                         /* extern */
M2C_UNK func_80101DE4(M2C_UNK);                     /* extern */
M2C_UNK func_80101F5C(s32);                         /* extern */
M2C_UNK func_80103CC8(M2C_UNK, M2C_UNK *, s16, s16 *, s32); /* extern */
s32 func_80106DD8(s32, s32, s32, M2C_UNK);          /* extern */
M2C_UNK sprintf(M2C_UNK *, M2C_UNK *, u8, s32);     /* extern */
extern M2C_UNK D_80121340;
extern s32 D_80158608;
extern u8 D_801589A0;
extern M2C_UNK D_80158D04;
extern M2C_UNK D_80158D08;
extern M2C_UNK D_80158D0C;
extern M2C_UNK D_80158D10;
extern M2C_UNK D_80158D14;
extern s32 D_80158D2C;

s32 func_800A7F58(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    register s16 sp18 __asm__("$20");
    s16 sp1A;
    register s16 sp1C __asm__("$18");
    s16 sp1E;
    register M2C_UNK sp20 __asm__("$21");
    M2C_UNK *var_a1;
    u16 temp_a2;
    s32 temp_v0;
    s32 temp_v0_2;
    u32 temp_v1;
    register s32 var_s0 __asm__("$17");
    s32 var_v0;
    u8 temp_v1_2;
    void *temp_v0_3;

    func_800F59F0();
    temp_v1 = arg1 & 0xFFFF;
    if (temp_v1 != 0xF) {
        temp_a2 = arg2 & 0xFFFF;
        if (temp_v1 != 0x100) {
            return func_80106DD8(arg0, arg1 & 0xFFFF, arg2 & 0xFFFF, arg3);
        }
        switch (temp_a2) {                          /* switch 2; irregular */
        case 0x64:                                  /* switch 2 */
            temp_v0 = D_80158D2C + 1;
            D_80158D2C = temp_v0;
            if (temp_v0 >= 0x7D) {
                D_80158D2C = 0;
            }
            break;
        case 0x66:                                  /* switch 2 */
            temp_v0_2 = D_80158D2C - 1;
            D_80158D2C = temp_v0_2;
            if (temp_v0_2 < 0) {
                D_80158D2C = 0x7C;
            }
            break;
        case 0xD:                                   /* switch 2 */
            func_800A74AC(D_80158D2C, 0, 0, 0);
            break;
        case 0x1B:                                  /* switch 2 */
            func_800A74AC(0x68, 0, 0, 0);
            D_80158608 = 0;
            break;
        }
        goto block_33;
    }
    func_80101DE4(1);
    temp_v0_3 = func_800F59F0(arg0);
    func_8008528C(temp_v0_3 + 0x28, 0);
    func_80101F5C(arg0);
    sprintf(&D_80121340, "Music:%d\nSE:%d", D_801589A0, D_80158D2C);
    sp18 = M2C_FIELD(temp_v0_3, u16 *, 0x28) + 8;
    sp1A = M2C_FIELD(temp_v0_3, u16 *, 0x2A) + 0x10;
    sp1C = M2C_FIELD(temp_v0_3, u16 *, 0x2C) - 8;
    sp1E = M2C_FIELD(temp_v0_3, u16 *, 0x2E) - 0x10;
    func_80103CC8(0, &D_80121340, func_800E1EB4(&D_80121340), &sp18, 0x10);
    SpuGetAllKeysStatus(&sp20);
    var_s0 = 0;
    func_800C6B2C(&D_80121340);
    var_v0 = 0 < 0x18;
loop_4:
    if (var_v0 != 0) {
        temp_v1_2 = M2C_FIELD((sp + var_s0), u8 *, 0x20);
        switch (temp_v1_2) {                        /* switch 1; irregular */
        case 1:                                     /* switch 1 */
            var_a1 = &D_80158D04;
            break;
        case 3:                                     /* switch 1 */
            var_a1 = &D_80158D08;
            break;
        case 2:                                     /* switch 1 */
            var_a1 = &D_80158D0C;
            break;
        case 0:                                     /* switch 1 */
            var_a1 = &D_80158D10;
            break;
        default:                                    /* switch 1 */
            var_a1 = &D_80158D14;
            break;
        }
        var_s0 += 1;
        func_800E1E64(&D_80121340, var_a1);
        var_v0 = var_s0 < 0x18;
        goto loop_4;
    }
    sp18 = 0;
    sp1A = 0;
    sp1C = 0x140;
    sp1E = 0xF0;
    func_80103CC8(0, &D_80121340, func_800E1EB4(&D_80121340), &sp18, 0x10);
block_33:
    func_800F5A24(arg0);
    return 0;
}

