#include "common.h"
#include "m2c_macros.h"
void *memcpy();
void *__builtin_new(M2C_UNK);                       /* extern */
M2C_UNK func_800F7ACC(void *, s8 *, M2C_UNK, s16, s32, s32, s32, M2C_UNK *); /* extern */
M2C_UNK func_800F7E08(void *, M2C_UNK *);           /* extern */
M2C_UNK func_800F7E68(void *, void *);              /* extern */
M2C_UNK func_800F8268(void *);                      /* extern */
M2C_UNK func_800FA7BC(void *);                      /* extern */
M2C_UNK func_800FB0D8(void *, s16);                 /* extern */
s32 func_801071F4(s16 *, s16, s16, s16, s32);       /* extern */
M2C_UNK func_80107ACC();                            /* extern */
extern M2C_UNK D_800138BC;
extern M2C_UNK D_8010CBE0;
extern s32 D_8015899C;
extern M2C_UNK *D_80158EE4;
extern M2C_UNK func_800B5E44;

s32 func_800B60BC(void *arg0) {
    s8 sp20;
    register u32 sp28 __asm__("$23");
    register u16 sp2A __asm__("$20");
    register s8 sp2C __asm__("$24");
    register s16 sp2E __asm__("$18");
    M2C_UNK *var_s2;
    M2C_UNK var_s4;
    s16 temp_a0;
    s16 temp_a0_2;
    s16 temp_a0_3;
    s16 temp_a1;
    s32 var_v0;
    u8 var_v0_2;
    register s16 var_v0_3 __asm__("$21");
    s8 *var_s3;
    void *temp_v0;

    var_v0 = 0;
    if (M2C_FIELD(arg0, void **, 0) == NULL) {
        temp_v0 = __builtin_new(0xC4);
        func_800F8268(temp_v0);
        func_800FA7BC(temp_v0 + 0x2C);
        M2C_FIELD(temp_v0, s32 *, 0x3C) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x40) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x44) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x48) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x4C) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x50) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x54) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x58) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x5C) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x60) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x64) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x68) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x6C) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x70) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x74) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x78) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x7C) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x80) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x84) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x88) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x8C) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x90) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x94) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x98) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x9A) = 0;
        M2C_FIELD(temp_v0, s16 *, 0x9C) = 0x4000;
        M2C_FIELD(temp_v0, s16 *, 0x9E) = 0x4000;
        M2C_FIELD(temp_v0, s16 *, 0xA6) = 0;
        M2C_FIELD(temp_v0, s16 *, 0xA8) = 0;
        M2C_FIELD(temp_v0, s16 *, 0xA0) = 0;
        M2C_FIELD(temp_v0, s16 *, 0xA2) = 1;
        M2C_FIELD(temp_v0, s16 *, 0xA4) = 1;
        M2C_FIELD(temp_v0, s32 *, 0xB0) = 0;
        M2C_FIELD(temp_v0, s32 *, 0xB4) = 0;
        M2C_FIELD(temp_v0, s32 *, 0xB8) = 0;
        M2C_FIELD(temp_v0, s8 *, 0xBC) = 1;
        M2C_FIELD(temp_v0, M2C_UNK **, 0x28) = &D_800138BC;
        M2C_FIELD(temp_v0, s32 *, 0xB0) = 0;
        M2C_FIELD(temp_v0, s32 *, 0xC0) = 0;
        M2C_FIELD(arg0, void **, 0) = temp_v0;
        sp20 = 0;
        var_s3 = M2C_FIELD(arg0, s8 **, 0x118);
        if (var_s3 == NULL) {
            var_s3 = &sp20;
        }
        var_s4 = 0x2C01;
        if (M2C_FIELD(arg0, s32 *, 0x30) & 0x10000) {
            var_s4 = 0x2841;
        }
        if (D_80158EE4 != NULL) {
            var_s2 = D_80158EE4;
        } else {
            var_s2 = NULL;
            if (D_8015899C != 0) {
                var_s2 = &D_8010CBE0;
            }
        }
        if (!(M2C_FIELD(arg0, s32 *, 0x30) & 0x4000)) {
            temp_a0 = M2C_FIELD(arg0, s32 *, 0xC4) - 8;
            temp_a1 = M2C_FIELD(arg0, s32 *, 0xC8) - 0x10;
            sp28 = temp_a0;
            sp2A = temp_a1;
            sp2C = temp_a0 + (M2C_FIELD(arg0, s32 *, 0x34) + 0x10);
            sp2E = temp_a1 + (M2C_FIELD(arg0, s32 *, 0x38) + 0x20);
            M2C_FIELD(arg0, s32 *, 0x228) = func_801071F4(&sp28, M2C_FIELD(arg0, s16 *, 0x22C), M2C_FIELD(arg0, s16 *, 0x22E), M2C_FIELD(arg0, s16 *, 0x230), 0);
            if (M2C_FIELD(arg0, s32 *, 0x180) != 0) {
                sp28 = 0xD8;
                sp2A = 0x20;
                sp2C = 0x118;
                sp2E = 0x98;
                func_801071F4(&sp28, M2C_FIELD(arg0, s16 *, 0x22C), M2C_FIELD(arg0, s16 *, 0x22E), M2C_FIELD(arg0, s16 *, 0x230), 0);
                sp28 = 0x30;
                sp2A = 0x10;
                sp2C = 0xC8;
                sp2E = 0xB0;
                func_801071F4(&sp28, M2C_FIELD(arg0, s16 *, 0x22C), M2C_FIELD(arg0, s16 *, 0x22E), M2C_FIELD(arg0, s16 *, 0x230), 0);
            }
            if (!(M2C_FIELD(arg0, s32 *, 0x30) & 8)) {
                func_80107ACC();
                M2C_FIELD(arg0, s32 *, 0x228) = -1;
            }
        }
        func_800F7ACC(M2C_FIELD(arg0, void **, 0), var_s3, var_s4, (s16) M2C_FIELD(arg0, s32 *, 0xC4), (s32) (s16) M2C_FIELD(arg0, s32 *, 0xC8), (s32) (s16) M2C_FIELD(arg0, s32 *, 0x34), (s32) (s16) M2C_FIELD(arg0, s32 *, 0x38), var_s2);
        if (!(M2C_FIELD(arg0, s32 *, 0x30) & 0x10000)) {
            func_800FB0D8(M2C_FIELD(arg0, void **, 0) + 0x2C, M2C_FIELD(arg0, s16 *, 0xB4));
        }
        temp_a0_2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 0);
        var_v0_2 = M2C_FIELD(arg0, s32 *, 0x34);
        if (var_v0_2 < temp_a0_2) {
            var_v0_2 = (s32) temp_a0_2;
        }
        M2C_FIELD(arg0, s32 *, 0x34) = var_v0_2;
        temp_a0_3 = M2C_FIELD(M2C_FIELD(arg0, void **, 0), s16 *, 2);
        var_v0_3 = M2C_FIELD(arg0, s32 *, 0x38);
        if (var_v0_3 < temp_a0_3) {
            var_v0_3 = (s32) temp_a0_3;
        }
        M2C_FIELD(arg0, s32 *, 0x38) = var_v0_3;
        func_800F7E68(M2C_FIELD(arg0, void **, 0), arg0);
        func_800F7E08(M2C_FIELD(arg0, void **, 0), &func_800B5E44);
        var_v0 = 1;
    }
    return var_v0;
}

