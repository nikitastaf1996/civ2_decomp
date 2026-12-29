#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80094CBC(void *);                      /* extern */
M2C_UNK func_80097434(s32, s16, M2C_UNK *);         /* extern */
M2C_UNK func_8009743C(s32, M2C_UNK *);              /* extern */
M2C_UNK func_80097474(s32, void *);                 /* extern */
M2C_UNK func_800B16F0(void *);                      /* extern */
M2C_UNK func_800B1DA4(void *, M2C_UNK *);           /* extern */
M2C_UNK func_800B4768();                            /* extern */
M2C_UNK func_800B6EA0(void *);                      /* extern */
s32 func_800E1E74(M2C_UNK *, M2C_UNK *);            /* extern */
M2C_UNK func_800E1E94(s32, M2C_UNK *);              /* extern */
M2C_UNK func_800F7850(s32);                         /* extern */
M2C_UNK func_80104868();                            /* extern */
M2C_UNK func_80104878();                            /* extern */
M2C_UNK func_80104AFC();                            /* extern */
extern M2C_UNK D_8011FCF8;
extern M2C_UNK D_80120D6C;
extern s32 D_801584EC;
extern s32 D_80158A04;
extern M2C_UNK D_80158F60;

s32 func_800B7D48(void *arg0, s32 arg1) {
    register M2C_UNK sp10 __asm__("$17");
    register M2C_UNK sp98 __asm__("$21");
    s16 var_s0_2;
    s32 temp_s3;
    s32 temp_v0;
    register s32 temp_v1 __asm__("$21");
    u32 temp_v1_2;
    s32 temp_v1_3;
    register s32 var_s0 __asm__("$16");
    s8 var_s0_3;
    s32 temp_a0;
    register void *var_s1 __asm__("$17");
    register void *var_s1_2 __asm__("$17");
    register M2C_UNK var_s2 __asm__("$18");
    var_s2 = (u32)(arg0);

    temp_s3 = D_80158A04;
    D_80158A04 = 0;
    if (M2C_FIELD(var_s2, s32 *, 0x30) & 0x01000000) {
        func_800B1DA4(var_s2, &D_80158F60);
        func_800B1DA4(var_s2, "  X-Continue,  Circle for explanation");
        func_800B1DA4(var_s2, "^  Use Up/Down to scroll explanation");
    }
    temp_v0 = M2C_FIELD(var_s2, s32 *, 0x30);
    temp_v1 = temp_v0 & ~0x2000;
    M2C_FIELD(var_s2, s32 *, 0x30) = temp_v1;
    if (temp_v0 & 0x4000) {
        M2C_FIELD(var_s2, s32 *, 0x30) = (s32) (temp_v1 | 0x10000);
    }
    func_80094CBC(var_s2 + 0x198);
    func_800B6EA0(var_s2);
    temp_v1_2 = (s32)(M2C_FIELD(var_s2, s32 *, 0x30));
    if ((temp_v1_2 & 0x20) && !(temp_v1_2 & 8)) {
        D_801584EC = 2;
        if (M2C_FIELD(var_s2, s32 (**)(void *), 0x194) != NULL) {
            if (!(M2C_FIELD(var_s2, s32 *, 0x30) & 0x400)) {
                do {
                    if (M2C_FIELD(var_s2, s32 (**)(void *), 0x194)(var_s2) != 0) {
                        func_800B4768();
                    }
                } while (!(M2C_FIELD(var_s2, s32 *, 0x30) & 0x400));
            }
        } else {
            func_800F7850(M2C_FIELD(var_s2, s32 *, 0) + 0x2C);
loop_13:
            if (!(M2C_FIELD(var_s2, s32 *, 0x30) & 0x400)) {
                func_80104878();
                goto loop_13;
            }
        }
        if ((arg1 != 0) && (M2C_FIELD(var_s2, s32 *, 0x1B4) != 0)) {
            func_800E1E94(arg1, &D_80120D6C);
        }
        var_s0 = 0;
        if (M2C_FIELD(var_s2, s32 *, 0x18) >= 2) {
loop_20:
            if (var_s0 < M2C_FIELD(var_s2, s32 *, 0x18)) {
                func_80097474(M2C_FIELD(((var_s0 * 0x30) + M2C_FIELD(var_s2, s32 *, 0x1B4)), s32 *, 0x14), (var_s0 * 0x50) + &D_8011FCF8);
                var_s0 += 1;
                goto loop_20;
            }
        }
        temp_v1_3 = M2C_FIELD(var_s2, s32 *, 0x30);
        if (temp_v1_3 & 0x1000) {
            if (M2C_FIELD(var_s2, s32 *, 0xBC) == 0) {
                if (temp_v1_3 & 0x40000) {
                    func_8009743C(M2C_FIELD(M2C_FIELD(var_s2, void **, 0x1BC), s32 *, 0x14), &sp10);
                    M2C_FIELD(var_s2, s32 *, 0xBC) = (s32) M2C_FIELD(M2C_FIELD(var_s2, void **, 0x170), s32 *, 4);
                    var_s1 = M2C_FIELD(var_s2, void **, 0x170);
                    var_s0_2 = 0;
loop_26:
                    if (var_s1 != NULL) {
                        func_80097434(M2C_FIELD(M2C_FIELD(var_s2, void **, 0x1BC), s32 *, 0x14), var_s0_2, &sp98);
                        if (func_800E1E74(&sp10, &sp98) == 0) {
                            M2C_FIELD(var_s2, s32 *, 0xBC) = (s32) M2C_FIELD(var_s1, s32 *, 4);
                        }
                        var_s1 = M2C_FIELD(var_s1, void **, 0xC);
                        var_s0_2 += 1;
                        goto loop_26;
                    }
                } else {
                    M2C_FIELD(var_s2, s32 *, 0xBC) = (s32) M2C_FIELD(M2C_FIELD(var_s2, void **, 0x168), s32 *, 4);
                }
            }
        } else {
            var_s0_3 = 0;
            if (M2C_FIELD(var_s2, s32 *, 0x30) & 4) {
                var_s1_2 = M2C_FIELD(var_s2, void **, 0x170);
loop_33:
                if (var_s1_2 != NULL) {
                    temp_a0 = M2C_FIELD(var_s1_2, u16 *, 0) & 0xFFFB;
                    M2C_FIELD(var_s1_2, u16 *, 0) = temp_a0;
                    if (M2C_FIELD(((var_s0_3 * 0x28) + M2C_FIELD(var_s2, s32 *, 0x1B0)), s16 *, 0x24) != 0) {
                        M2C_FIELD(var_s1_2, u16 *, 0) = (u16) (temp_a0 | 4);
                    }
                    var_s1_2 = M2C_FIELD(var_s1_2, void **, 0xC);
                    var_s0_3 += 1;
                    goto loop_33;
                }
            }
        }
        if (!(M2C_FIELD(var_s2, s32 *, 0x30) & 0x800)) {
            func_800B16F0(var_s2);
            func_80104868();
            func_80104AFC();
        }
    }
    D_80158A04 = temp_s3;
    return M2C_FIELD(var_s2, s32 *, 0xBC);
}

