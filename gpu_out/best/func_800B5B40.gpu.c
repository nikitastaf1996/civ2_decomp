#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8009744C(s32, s16);                    /* extern */
M2C_UNK func_800B45B8(void *, void *, M2C_UNK);     /* extern */
M2C_UNK func_800B4768(void *);                      /* extern */
M2C_UNK func_800B48C8(s16);                         /* extern */
s32 func_800E1EF4(u8);                              /* extern */
M2C_UNK func_800F6510(s32);                         /* extern */
extern M2C_UNK D_8013DAB9;
extern void *D_80158F40;

void func_800B5B40(s32 arg0) {
    s16 var_s3_2;
    register s32 temp_s4 __asm__("$20");
    s32 temp_v0;
    s32 var_s1;
    register u32 var_s1_2 __asm__("$21");
    register s32 var_s3 __asm__("$19");
    s16 var_v0;
    register u8 temp_a0 __asm__("$22");
    void *temp_v1;
    void *var_s0;
    void *var_s0_2;
    void *var_s2;
    void *var_s2_2;
    register M2C_UNK var_s4 __asm__("$20");
    var_s4 = arg0;

    if ((D_80158F40 != NULL) && (temp_a0 = var_s4 & 0xFF, ((*(&D_8013DAB9 + temp_a0) & 3) != 0)) && (M2C_FIELD(D_80158F40, s32 *, 0x228) == -1)) {
        temp_s4 = func_800E1EF4(temp_a0);
        if ((M2C_FIELD(D_80158F40, s32 *, 0x30) & 0x41000) == 0x1000) {
            var_s0 = M2C_FIELD(D_80158F40, void **, 0x168);
            var_s2 = NULL;
            var_s1 = 0;
loop_5:
            var_s0 = M2C_FIELD(var_s0, void **, 0xC);
            if (var_s0 == NULL) {
                var_s0 = M2C_FIELD(D_80158F40, void **, 0x170);
            }
            if ((temp_s4 & 0xFF) == (func_800E1EF4(*M2C_FIELD(var_s0, u8 **, 8)) & 0xFF)) {
                var_s2 = var_s0;
            }
            var_s1 += 1;
            if (var_s2 == NULL) {
                if (var_s1 >= 0x7D0) {
                    if (var_s2 != NULL) {
                        goto block_12;
                    }
                } else {
                    goto loop_5;
                }
            } else {
block_12:
                func_800B45B8(D_80158F40, var_s2, 1);
            }
        } else {
            if (M2C_FIELD(D_80158F40, s32 *, 0x30) & 0x20000) {
                func_800B4768(D_80158F40);
                return;
            }
            temp_v1 = D_80158F40;
            temp_v0 = M2C_FIELD(D_80158F40, s32 *, 0x28);
            var_s3 = -1;
            if (temp_v0 != 0) {
                var_s1_2 = 0;
                if (temp_v0 > 0) {
                    var_v0 = 0 * 4;
loop_19:
                    if ((temp_s4 & 0xFF) != (func_800E1EF4(*M2C_FIELD((var_v0 + temp_v1), u8 **, 0x23C)) & 0xFF)) {
                        var_s1_2 += 1;
                        var_v0 = var_s1_2 * 4;
                        if (var_s1_2 < M2C_FIELD(D_80158F40, s32 *, 0x28)) {
                            goto loop_19;
                        }
                    } else {
                        var_s3 = var_s1_2;
                    }
                }
                if (var_s3 >= 0) {
                    func_800F6510(((var_s1_2 + M2C_FIELD(D_80158F40, s32 *, 0x24)) * 0x2C) + M2C_FIELD(D_80158F40, s32 *, 0x1B8));
                    func_800B48C8((s16) ((u16) M2C_FIELD(D_80158F40, s32 *, 0x24) + (var_s1_2 + 0x64)));
                    return;
                }
                goto block_24;
            }
block_24:
            var_s2_2 = NULL;
            if (M2C_FIELD(D_80158F40, s32 *, 0x1C) != 0) {
                var_s0_2 = M2C_FIELD(D_80158F40, void **, 0x170);
                var_s3_2 = 0;
                if (var_s0_2 != NULL) {
loop_27:
                    if ((temp_s4 & 0xFF) != (func_800E1EF4(*M2C_FIELD(var_s0_2, u8 **, 8)) & 0xFF)) {
                        var_s0_2 = M2C_FIELD(var_s0_2, void **, 0xC);
                        var_s3_2 += 1;
                        if (var_s0_2 != NULL) {
                            goto loop_27;
                        }
                    } else {
                        var_s2_2 = var_s0_2;
                    }
                }
                if (var_s2_2 != NULL) {
                    if (M2C_FIELD(D_80158F40, s32 *, 0x30) & 0x1000) {
                        func_8009744C(M2C_FIELD(M2C_FIELD(D_80158F40, void **, 0x1BC), s32 *, 0x14), var_s3_2);
                        return;
                    }
                    if (!(M2C_FIELD(D_80158F40, s32 *, 0x30) & 4)) {
                        M2C_FIELD(M2C_FIELD(D_80158F40, void **, 0x1AC), s16 *, 0x30) = var_s3_2;
                    }
                }
            }
        }
    }
}

