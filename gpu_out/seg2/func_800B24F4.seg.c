#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void *func_80094BD4(void *, s32);                   /* extern */
M2C_UNK func_800E1E94(void *, void *);              /* extern */
s32 func_800E1EB4(void *);                          /* extern */

void *func_800B24F4(void *arg0, void *arg1, s32 arg2, void *arg3) {
    s16 var_s1_2;
    s32 var_v1;
    s32 temp_diff;
    s32 temp_a0;
    register s32 temp_f32 __asm__("$2");
    register s32 temp_f2e __asm__("$4");
    register s32 temp_const __asm__("$4");
    register s32 temp_dsh __asm__("$2");
    void *temp_s0;
    void *temp_v0;
    register void *var_s0 __asm__("$16");
    void *var_s1;
    s32 var_s1_2_c1;
    register M2C_UNK var_s4 __asm__("$20");
    var_s4 = arg3;

    var_s0 = (u32)(M2C_FIELD(arg0, void **, 0x17C));
    var_s1 = NULL;
    if (var_s0 != NULL) {
        do {
            var_s1 = var_s0;
            var_s0 = M2C_FIELD(var_s0, void **, 0x10);
        } while (var_s0 != NULL);
    }
    temp_s0 = func_80094BD4(arg0 + 0x198, 0x14);
    if (var_s1 != NULL) {
        M2C_FIELD(var_s1, void **, 0x10) = temp_s0;
    } else {
        M2C_FIELD(arg0, void **, 0x17C) = temp_s0;
        if (M2C_FIELD(arg0, void **, 0x16C) == NULL) {
            M2C_FIELD(arg0, void **, 0x16C) = temp_s0;
        }
    }
    M2C_FIELD(temp_s0, s32 *, 0x10) = 0;
    M2C_FIELD(temp_s0, s32 *, 4) = 0;
    M2C_FIELD(temp_s0, void **, 0xC) = arg1;
    temp_diff = M2C_FIELD(arg1, s16 *, 0x30) - M2C_FIELD(arg1, s16 *, 0x2C);
    var_s1_2 = temp_diff;
    var_s1_2_c1 = var_s1_2;
    if (((((var_s1_2_c1 >= 0xA1)) | (((temp_dsh = (((temp_f32 = M2C_FIELD(arg1, s16 *, 0x32)) - (temp_f2e = M2C_FIELD(arg1, s16 *, 0x2E))) << 0x10)) > (temp_const = 0x780000)))) & (M2C_FIELD(arg0, s32 *, 0x180) == 0))) {
        M2C_FIELD(arg0, s16 *, 0x204) = -1;
    }
    if (var_s4 != NULL) {
        temp_v0 = func_80094BD4(arg0 + 0x198, (func_800E1EB4(var_s4) - 0x7FFF) & 0xFFFF);
        M2C_FIELD(temp_s0, void **, 8) = temp_v0;
        func_800E1E94(temp_v0, var_s4);
        var_s1_2_c1 += (func_800E1EB4(M2C_FIELD(temp_s0, void **, 8)) * 6) + M2C_FIELD(arg0, s32 *, 0xA8);
    } else {
        M2C_FIELD(temp_s0, void **, 8) = NULL;
    }
    M2C_FIELD(temp_s0, s32 *, 0) = arg2;
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x104);
    if (var_s1_2_c1 < temp_a0) {
        var_v1 = temp_a0;
    } else {
        var_v1 = var_s1_2_c1;
    }
    M2C_FIELD(arg0, s32 *, 0x104) = (s32) var_v1;
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (M2C_FIELD(arg0, s32 *, 0x20) + 1);
    return temp_s0;
}

