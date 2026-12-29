#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80092BE0(void *, M2C_UNK, s32, M2C_UNK, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_800B94A4();                            /* extern */
M2C_UNK func_800F8D10(void *, s16, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_800FB00C(M2C_UNK *);                   /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
M2C_UNK func_801071F4(s16 *, M2C_UNK, M2C_UNK, M2C_UNK, void *); /* extern */
M2C_UNK func_80107ACC();                            /* extern */
extern M2C_UNK D_8010CBE0;
extern s32 D_801588BC;
extern s32 D_801589F0;
extern s32 D_801589F4;

void func_800B95BC(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s16 sp28;
    register s16 sp2A __asm__("$22");
    register s16 sp2C __asm__("$23");
    u32 sp2E;
    register s16 var_s3 __asm__("$19");
    register s32 temp_s1 __asm__("$17");
    s16 temp_s6;
    s32 temp_v1;
    s32 temp_v1_2;
    s16 var_v1;
    void *temp_s0;
    void *var_v0;
    s32 var_s0_c1;
    register M2C_UNK var_s0 __asm__("$16");
    register M2C_UNK var_s1 __asm__("$17");
    var_s0 = (u32)(arg2);
    var_s0_c1 = var_s0;
    var_s1 = arg3;

    func_800B94A4();
    M2C_FIELD(arg0, s32 *, 0x384) = var_s1;
    temp_s1 = D_801588BC;
    M2C_FIELD(arg0, s32 *, 0x33C) = 1;
    M2C_FIELD(arg0, s32 *, 0x340) = 1;
    M2C_FIELD(arg0, s32 *, 0x37C) = 0;
    M2C_FIELD(arg0, s32 *, 0x338) = 0;
    M2C_FIELD(arg0, s32 *, 0x344) = 0;
    M2C_FIELD(arg0, s32 *, 0x380) = 0;
    M2C_FIELD(arg0, s32 *, 0x334) = var_s0_c1;
    M2C_FIELD(arg0, s32 *, 0x378) = 0x140;
    temp_s6 = (u32)(temp_s1);
    if (arg1 < 0) {
        var_s3 = (u32)(~arg1 + 1);
    } else {
        var_s3 = arg1 + 0x31;
    }
    temp_s0 = arg0 + 0x228;
    M2C_FIELD(arg0, s32 *, 0x370) = arg4;
    M2C_FIELD(arg0, s32 *, 0x358) = arg5;
    func_800F8D10(temp_s0, var_s3, 0xA, 0xC0);
    if (arg4 <= 0) {
        M2C_FIELD(arg0, s32 *, 0x370) = (s32) M2C_FIELD(arg0, s16 *, 0x228);
    }
    if (arg5 <= 0) {
        M2C_FIELD(arg0, s32 *, 0x358) = (s32) M2C_FIELD(arg0, s16 *, 0x22A);
    }
    M2C_FIELD(arg0, s32 *, 0x374) = arg6;
    M2C_FIELD(arg0, s32 *, 0x35C) = arg7;
    if (M2C_FIELD(arg0, s32 *, 0x374) == 0) {
        M2C_FIELD(arg0, s32 *, 0x374) = (s32) M2C_FIELD(arg0, s32 *, 0x370);
    }
    temp_v1 = (s32)(M2C_FIELD(arg0, s32 *, 0x374));
    if (temp_v1 < 0) {
        M2C_FIELD(arg0, s32 *, 0x374) = (s32) (M2C_FIELD(arg0, s32 *, 0x370) - temp_v1);
    }
    if (M2C_FIELD(arg0, s32 *, 0x35C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x35C) = (s32) M2C_FIELD(arg0, s32 *, 0x358);
    }
    temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x35C);
    if (temp_v1_2 < 0) {
        M2C_FIELD(arg0, s32 *, 0x35C) = (s32) (M2C_FIELD(arg0, s32 *, 0x358) - temp_v1_2);
    }
    func_800FB00C(&D_8010CBE0);
    sp2C = 0x140;
    sp28 = 0;
    sp2A = 0;
    sp2E = 0xF0;
    func_801071F4(&sp28, 0, 0x78, 0x3E8, temp_s0);
    func_80107ACC();
    M2C_FIELD(arg0, s32 *, 0xB8) = 0;
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    func_80092BE0(arg0, 0, (M2C_FIELD(arg0, s32 *, 0x384) != 0) * 8, 0, 0, 0x140, 0xF0, 0, temp_s6, temp_s1);
    var_v1 = (u32)(9);
    var_v0 = (s32)(arg0 + 0x24);
    do {
        M2C_FIELD(var_v0, s32 *, 0x388) = 0;
        var_v1 -= 1;
        var_v0 -= 4;
    } while (var_v1 >= 0);
    M2C_FIELD(arg0, s16 *, 0x3B0) = 0;
    if (D_801589F0 != 0) {
        func_80104794(D_801589F0);
        D_801589F0 = (u32)(0);
    }
    if (D_801589F4 != 0) {
        func_80104794(D_801589F4);
        D_801589F4 = (u32)(0);
    }
}

