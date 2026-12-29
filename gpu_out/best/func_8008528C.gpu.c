#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK DrawSync(M2C_UNK);                          /* extern */
M2C_UNK func_800FBA24(M2C_UNK *, M2C_UNK *, M2C_UNK *, s16, s32); /* extern */
M2C_UNK func_800FC7EC(M2C_UNK *, void *);           /* extern */
M2C_UNK func_800FC9A0(M2C_UNK *, M2C_UNK, s16 *);   /* extern */
extern M2C_UNK D_80135CC0;
extern M2C_UNK D_80135D54;
extern M2C_UNK D_80135DE8;
extern M2C_UNK D_80135E7C;
extern M2C_UNK D_80135F10;
extern M2C_UNK D_80135FA4;
extern M2C_UNK D_80136038;
extern M2C_UNK D_801360CC;
extern M2C_UNK D_80136160;
extern M2C_UNK D_8013631C;
extern M2C_UNK D_8013656C;
extern M2C_UNK D_80136600;
extern M2C_UNK D_80136694;
extern M2C_UNK D_80136728;
extern M2C_UNK D_801367BC;

void func_8008528C(void *arg0, s32 arg1) {
    s8 sp18;
    s16 sp1A;
    s16 sp1C;
    s16 sp1E;
    register M2C_UNK sp20 __asm__("$18");
    register M2C_UNK sp28 __asm__("$24");
    M2C_UNK *var_a1;
    M2C_UNK *var_a1_2;
    u32 temp_v0;
    s16 var_s0;
    register s16 var_s0_2 __asm__("$21");
    s16 var_s0_3;
    s16 var_s2;
    s32 var_a3;
    register s32 var_a3_2 __asm__("$17");
    s32 var_a3_3;
    s16 var_s0_4;

    DrawSync(0);
    temp_v0 = M2C_FIELD(arg0, s16 *, 0);
    if (((M2C_FIELD(arg0, s16 *, 4) - temp_v0) >= 0x11) & ((M2C_FIELD(arg0, s16 *, 6) - M2C_FIELD(arg0, s16 *, 2)) >= 0x21)) {
        sp18 = temp_v0 + 4;
        sp1A = (u16) M2C_FIELD(arg0, s16 *, 2) + 0xF;
        sp1C = (u16) M2C_FIELD(arg0, s16 *, 4) - 5;
        sp1E = (u16) M2C_FIELD(arg0, s16 *, 6) - 0xF;
        func_800FC9A0(&D_80136160, 0, &sp18);
        if (arg1 == 0) {
            func_800FBA24(&sp20, &D_80135CC0, &D_80135CC0, M2C_FIELD(arg0, s16 *, 0), (s32) M2C_FIELD(arg0, s16 *, 2));
            var_s0 = M2C_FIELD(arg0, s16 *, 0) + 0x10;
            if (var_s0 < (M2C_FIELD(arg0, s16 *, 4) - 0x10)) {
                do {
                    func_800FBA24(&sp28, &D_80135D54, &D_80135D54, var_s0, (s32) M2C_FIELD(arg0, s16 *, 2));
                    var_s0 += 0x10;
                } while (var_s0 < (M2C_FIELD(arg0, s16 *, 4) - 0x10));
            }
            var_a3 = ((u16) M2C_FIELD(arg0, s16 *, 4) - 0x10) << 0x10;
            var_a1 = &D_80135DE8;
        } else {
            func_800FBA24(&sp20, &D_8013656C, &D_8013656C, M2C_FIELD(arg0, s16 *, 0), (s32) (s16) ((u16) M2C_FIELD(arg0, s16 *, 2) + 8));
            var_s0_2 = M2C_FIELD(arg0, s16 *, 0) + 8;
            if (var_s0_2 < (M2C_FIELD(arg0, s16 *, 4) - 8)) {
                do {
                    func_800FBA24(&sp28, &D_801367BC, &D_801367BC, var_s0_2, (s32) (s16) ((u16) M2C_FIELD(arg0, s16 *, 2) + 8));
                    var_s0_2 += 8;
                } while (var_s0_2 < (M2C_FIELD(arg0, s16 *, 4) - 8));
            }
            var_a3 = ((u16) M2C_FIELD(arg0, s16 *, 4) - 8) << 0x10;
            var_a1 = &D_80136600;
        }
        func_800FBA24(&sp28, var_a1, var_a1, (s16) (var_a3 >> 0x10));
        var_s2 = M2C_FIELD(arg0, s16 *, 2) + 0x10;
        if (var_s2 < (M2C_FIELD(arg0, s16 *, 6) - 0x10)) {
            do {
                func_800FBA24(&sp20, &D_80135E7C, &D_80135E7C, M2C_FIELD(arg0, s16 *, 0), (s32) var_s2);
                func_800FBA24(&sp28, &D_80135F10, &D_80135F10, (s16) ((u16) M2C_FIELD(arg0, s16 *, 4) - 8), (s32) var_s2);
                var_s2 += 8;
            } while (var_s2 < (M2C_FIELD(arg0, s16 *, 6) - 0x10));
        }
        if (arg1 == 0) {
            func_800FBA24(&sp20, &D_80135FA4, &D_80135FA4, M2C_FIELD(arg0, s16 *, 0), (s32) (s16) ((u16) M2C_FIELD(arg0, s16 *, 6) - 0x10));
            var_s0_3 = M2C_FIELD(arg0, s16 *, 0) + 0x10;
            if (var_s0_3 < (M2C_FIELD(arg0, s16 *, 4) - 0x10)) {
                do {
                    func_800FBA24(&sp28, &D_80136038, &D_80136038, var_s0_3, (s32) (s16) ((u16) M2C_FIELD(arg0, s16 *, 6) - 0x10));
                    var_s0_3 += 0x10;
                } while (var_s0_3 < (M2C_FIELD(arg0, s16 *, 4) - 0x10));
            }
            var_a3_2 = ((u16) M2C_FIELD(arg0, s16 *, 4) - 0x10) << 0x10;
            var_a1_2 = &D_801360CC;
        } else {
            func_800FBA24(&sp20, &D_80136694, &D_80136694, M2C_FIELD(arg0, s16 *, 0), (s32) (s16) ((u16) M2C_FIELD(arg0, s16 *, 6) - 0x10));
            var_s0_4 = M2C_FIELD(arg0, s16 *, 0) + 8;
            var_a3_3 = var_s0_4 << 0x10;
            if (var_s0_4 < (M2C_FIELD(arg0, s16 *, 4) - 8)) {
                do {
                    func_800FBA24(&sp28, &D_801367BC, &D_801367BC, (s16) (var_a3_3 >> 0x10), (s32) (s16) ((u16) M2C_FIELD(arg0, s16 *, 6) - 0x10));
                    var_s0_4 += 8;
                    var_a3_3 = var_s0_4 << 0x10;
                } while (var_s0_4 < (M2C_FIELD(arg0, s16 *, 4) - 8));
            }
            var_a3_2 = ((u16) M2C_FIELD(arg0, s16 *, 4) - 8) << 0x10;
            var_a1_2 = &D_80136728;
        }
        func_800FBA24(&sp28, var_a1_2, var_a1_2, (s16) (var_a3_2 >> 0x10));
        return;
    }
    func_800FC7EC(&D_8013631C, arg0);
}

