#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8006DD6C(M2C_UNK);                     /* extern */
M2C_UNK func_8006FC38(u32, M2C_UNK, s32, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B16F0(M2C_UNK *);                   /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C78(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_800B1DA4(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800B2070(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_800B20E4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B2168(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800B7D48(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B8A20(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B8A50(M2C_UNK *);                   /* extern */
M2C_UNK func_800E1F04(M2C_UNK *, s32, M2C_UNK);     /* extern */
s32 func_800F53F8(M2C_UNK);                         /* extern */
M2C_UNK func_800F5718(s32);                         /* extern */
s32 func_800F59F0(s32);                             /* extern */
M2C_UNK func_800F5A24(s32);                         /* extern */
extern M2C_UNK D_800125D4;
extern M2C_UNK D_800125E4;
extern M2C_UNK D_8001260C;
extern M2C_UNK D_801211D8;
extern M2C_UNK D_80159020;

s32 func_800C5F60(s8 arg0) {
    register M2C_UNK sp18 __asm__("$20");
    register s16 temp_v0 __asm__("$18");
    register u8 temp_v0_2 __asm__("$18");
    register s32 temp_v0_2_c1 __asm__("$23");
    register M2C_UNK var_s4 __asm__("$20");
    var_s4 = (s32)(arg0);

    func_800B16B4(&sp18, 0x2000);
    if (var_s4 < 2U) {
        temp_v0 = (s8)(func_800F53F8(0x320));
        temp_v0_2 = (s8)(func_800F59F0(temp_v0));
    temp_v0_2_c1 = temp_v0_2;
        func_800E1F04(&D_801211D8, temp_v0_2_c1 + 0x200, 0x120);
        func_8006DD6C(3);
        func_800B1C78(&sp18, 0, 0, 0, 8);
        func_800B2168(&sp18, -8, -8);
        func_800B2070(&sp18, &D_800125D4);
        func_800B20E4(&sp18, 0x110);
        func_800B8A20(&sp18, 0x28);
        func_800B1DA4(&sp18, &D_80159020);
        func_800B1DA4(&sp18, &D_800125E4);
        func_800B1DA4(&sp18, &D_8001260C);
        func_800B1DA4(&sp18, &D_80159020);
        func_800B7D48(&sp18, 0);
        func_800B8A50(&sp18);
        func_8006FC38(var_s4, 2, temp_v0_2_c1, 0x120, &sp18);
        func_800B16F0(&sp18);
        func_800F5A24(temp_v0);
        func_800F5718(temp_v0);
    }
    func_800B1C28(&sp18, 2);
    return 0;
}

