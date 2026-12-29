#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80092770(void *);                      /* extern */
M2C_UNK func_800E1E94(s32);                         /* extern */
M2C_UNK func_800F7ACC(void *, void *, s16, s16, s32, s32, s32, M2C_UNK *); /* extern */
M2C_UNK func_800FB0D8(void *, s16);                 /* extern */
M2C_UNK func_800FB100(void *, s16);                 /* extern */
extern M2C_UNK D_8010CBE0;
extern s32 D_801588B8;
extern s32 D_801588BC;
extern u8 D_801588C8;
extern s32 D_801588D4;
extern s32 D_801588D8;

void func_80092BE0(void *arg0, s32 arg1, s32 arg2, s16 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {
    s16 var_a2;
    register s16 var_s5 __asm__("$21");
    u16 temp_v1;
    s32 var_s2;
    s32 var_s3;
    s32 var_s4;
    s32 var_v0;
    register M2C_UNK var_s1 __asm__("$17");
    var_s1 = arg2;
    var_s5 = arg3;

    var_s4 = arg4;
    var_s2 = arg5;
    var_s3 = arg6;
    if (arg1 != 0) {
        func_800E1E94(arg0 + 0xE4);
        M2C_FIELD(arg0, s32 *, 0xC4) = var_s1;
    } else {
        M2C_FIELD(arg0, u8 *, 0xE4) = (u8) D_801588C8;
        M2C_FIELD(arg0, s32 *, 0xC4) = var_s1;
    }
    M2C_FIELD(arg0, s32 *, 0xC8) = arg8;
    M2C_FIELD(arg0, s32 *, 0xCC) = arg9;
    M2C_FIELD(arg0, s32 *, 0xD0) = arg7;
    M2C_FIELD(arg0, s32 *, 0x168) = 0;
    M2C_FIELD(arg0, s32 *, 0x214) = 0;
    if (var_s1 & 4) {
        M2C_FIELD(arg0, s32 *, 0xC8) = (s32) D_801588B8;
        M2C_FIELD(arg0, s32 *, 0xCC) = (s32) D_801588BC;
    }
    if (var_s1 & 8) {
        var_a2 = 0x801;
    } else {
        var_a2 = (s32)(1 | 0x200);
    }
    if (M2C_FIELD(arg0, s32 *, 0xC8) != 0) {
        var_a2 |= 0x400;
    }
    if (M2C_FIELD(arg0, s32 *, 0xD0) != 0) {
        var_a2 |= 0x1000;
    }
    M2C_FIELD(arg0, s16 *, 0x220) = 0;
    M2C_FIELD(arg0, s16 *, 0x222) = 0;
    M2C_FIELD(arg0, s16 *, 0x224) = (s16) var_s2;
    M2C_FIELD(arg0, s16 *, 0x226) = (s16) var_s3;
    if (!(var_s1 & 2)) {
        temp_v1 = (s8)(M2C_FIELD(arg0, s32 *, 0xCC));
        var_s2 += temp_v1 * 2;
        var_s3 += M2C_FIELD(arg0, s32 *, 0xC8) + temp_v1;
    }
    var_v0 = var_s1 & 0x8000;
    if (var_s1 & 1) {
        var_s5 = ((s32) D_801588D4 >> 1) - (var_s2 >> 1);
        var_s4 = ((s32) D_801588D8 >> 1) - (var_s3 >> 1);
        var_v0 = var_s1 & 0x8000;
    }
    if (var_v0 != 0) {
        var_a2 |= 0x8000;
    }
    func_800F7ACC(arg0, arg0 + 0xE4, var_a2, var_s5, (s32) (s16) var_s4, (s32) (s16) var_s2, (s32) (s16) var_s3, &D_8010CBE0);
    if (M2C_FIELD(arg0, s32 *, 0xC8) != 0) {
        func_800FB0D8(arg0 + 0x2C, (s16) M2C_FIELD(arg0, s32 *, 0xC8));
    }
    if (M2C_FIELD(arg0, s32 *, 0xD0) != 0) {
        func_800FB100(arg0 + 0x2C, (s16) M2C_FIELD(arg0, s32 *, 0xD0));
    }
    func_80092770(arg0);
}

