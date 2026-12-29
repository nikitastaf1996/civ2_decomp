#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_800B2B9C(void *, s8 *, s32, s32);      /* extern */
M2C_UNK func_800E1E64(s8 *, s8 *);                  /* extern */
M2C_UNK func_800E1E94(s8 *, M2C_UNK *);             /* extern */
s32 func_800E1EB4(s8 *);                            /* extern */
s8 *func_800E1EC4(s8 *, M2C_UNK);                   /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
extern s8 D_80158F54;
extern s8 D_8015E280;

s32 func_800B2CC0(void *arg0, s32 arg1) {
    register s8 sp10 __asm__("$17");
    register M2C_UNK sp11 __asm__("$18");
    u16 sp60;
    register u32 sp68 __asm__("$19");
    s32 sp70;
    s32 *sp78;
    s32 *temp_t0;
    s32 temp_a0;
    u16 temp_s1;
    register s32 temp_s7 __asm__("$20");
    s16 temp_v0;
    s32 temp_v1;
    u32 var_a2;
    s32 var_a2_2;
    register s8 var_fp __asm__("$16");
    register s32 var_s2 __asm__("$18");
    u32 var_s5;
    s32 var_s5_2;
    s32 var_s6;
    s32 var_v0;
    s32 var_v0_2;
    s8 *temp_v0_2;
    register s8 *var_s0 __asm__("$16");
    s8 *var_s0_2;
    register M2C_UNK var_s3 __asm__("$19");
    var_s3 = arg0;
    sp60 = arg1;

    temp_a0 = M2C_FIELD(var_s3, s32 *, 0x1D0);
    if ((temp_a0 != 0) && (arg1 != 0)) {
        func_801045F4(temp_a0);
        return 0;
    }
    sp70 = M2C_FIELD(var_s3, s32 *, 0x48) != M2C_FIELD(var_s3, s32 *, 0x4C);
    sp78 = M2C_FIELD(var_s3, s32 **, 0x178);
    if (M2C_FIELD(var_s3, s16 *, 0x204) == -1) {
        var_fp = M2C_FIELD(var_s3, s32 *, 0x100);
    } else if (sp60 != 0) {
        var_fp = M2C_FIELD(var_s3, s32 *, 0x34);
        temp_v0 = M2C_FIELD(var_s3, s32 *, 0xDC);
        if (temp_v0 > 0) {
            var_fp -= temp_v0;
        }
    } else {
        var_fp = M2C_FIELD(var_s3, s32 *, 0x100);
        temp_v1 = 0x130 - (M2C_FIELD(var_s3, s32 *, 0xDC) + M2C_FIELD(var_s3, s32 *, 0xA8));
        if (temp_v1 < var_fp) {
            var_fp = temp_v1;
        }
    }
    var_s6 = 0;
    if ((M2C_FIELD(var_s3, s16 *, 0x204) == -1) && (sp60 != 0)) {
        if (M2C_FIELD(var_s3, s32 *, 0x170) != 0) {
            var_s5 = (s32) M2C_FIELD(var_s3, s32 *, 0x38) / 2;
            var_v0 = (M2C_FIELD(var_s3, s32 *, 0x1C) * M2C_FIELD(var_s3, s32 *, 0x98)) + M2C_FIELD(var_s3, s32 *, 0x21C);
        } else {
            var_s5 = (s32) M2C_FIELD(var_s3, s32 *, 0x38) / 2;
            var_v0 = M2C_FIELD(var_s3, s32 *, 0x21C);
        }
        var_s5_2 = var_s5 - (var_v0 / 2);
    } else {
        var_s5_2 = M2C_FIELD(var_s3, s32 *, 0xE0);
    }
    D_8015E280 = 0;
    sp10 = 0;
    var_s2 = 0;
    if (sp78 != NULL) {
        temp_s7 = var_fp >> 1;
        do {
            var_s0 = M2C_FIELD(sp78, s8 **, 4);
            if (M2C_FIELD(sp78, s32 *, 0) & 3) {
                if (D_8015E280 != 0) {
                    if (sp60 != 0) {
                        func_800B2B9C(var_s3, &D_8015E280, 0, var_s5_2);
                    }
                    var_s6 += 0xC;
                    var_s5_2 += 0xC;
                    D_8015E280 = 0;
                    var_s2 = 0;
                }
                if (((M2C_FIELD(sp78, s32 *, 0) & 1) | (*var_s0 == 0)) != 0) {
                    if (sp60 != 0) {
                        func_800B2B9C(var_s3, var_s0, temp_s7 - ((u32) (func_800E1EB4(var_s0) * 6) >> 1), var_s5_2);
                    }
                    do {
                        var_s0 += 1;
                    } while (*var_s0 != 0);
                    var_s0 -= 1;
                    var_s6 += 0xC;
                    var_s5_2 += 0xC;
                }
            }
loop_29:
            if (func_800E1EB4(var_s0) != 0) {
                if (*var_s0 == 0x20) {
                    var_s0_2 = var_s0 + 1;
                    do {
                        var_s0_2 += 1;
                    } while (*var_s0_2 == 0x20);
                    var_s0 = var_s0_2 - 1;
                }
                temp_v0_2 = func_800E1EC4(var_s0, 0x20);
                if (temp_v0_2 != NULL) {
                    *temp_v0_2 = 0;
                }
                sp68 = func_800E1EB4(var_s0);
                sp10 = 0;
                if (D_8015E280 != 0) {
                    func_800E1E64(&sp10, &D_80158F54);
                }
                func_800E1E64(&sp10, var_s0);
                temp_s1 = func_800E1EB4(&sp10) * 6;
                var_v0_2 = var_s2 + temp_s1;
                if (sp70 != 0) {
                    var_v0_2 += 1;
                }
                if (var_fp < var_v0_2) {
                    if (sp60 != 0) {
                        var_a2 = 0;
                        if (M2C_FIELD(var_s3, s32 *, 0x30) & 0x200000) {
                            var_a2 = temp_s7 - ((u32) (func_800E1EB4(&D_8015E280) * 6) >> 1);
                        }
                        func_800B2B9C(var_s3, &D_8015E280, var_a2, var_s5_2);
                    }
                    var_s6 += 0xC;
                    var_s5_2 += 0xC;
                    if (sp10 == 0x20) {
                        do {
                            func_800E1E94(&sp10, &sp11);
                        } while (sp10 == 0x20);
                    }
                    D_8015E280 = 0;
                    var_s2 = 0;
                }
                func_800E1E64(&D_8015E280, &sp10);
                var_s2 += temp_s1;
                if (temp_v0_2 != NULL) {
                    *temp_v0_2 = 0x20;
                }
                var_s0 = &var_s0[sp68];
                goto loop_29;
            }
            temp_t0 = M2C_FIELD(sp78, s32 **, 8);
            sp78 = temp_t0;
        } while (temp_t0 != NULL);
    }
    if (D_8015E280 != 0) {
        if (sp60 != 0) {
            if (M2C_FIELD(var_s3, s32 *, 0x30) & 0x200000) {
                var_a2_2 = (var_fp >> 1) - ((u32) (func_800E1EB4(&D_8015E280) * 6) >> 1);
            } else {
                var_a2_2 = 0;
            }
            func_800B2B9C(var_s3, &D_8015E280, var_a2_2, var_s5_2);
        }
        var_s6 += 0xC;
        D_8015E280 = 0;
    }
    if (sp60 != 0) {
        func_801045F4(M2C_FIELD(var_s3, s32 *, 0x1D0));
    }
    return var_s6;
}

