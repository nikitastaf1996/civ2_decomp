#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK MoveImage(s16 *, M2C_UNK, M2C_UNK);         /* extern */
M2C_UNK func_80014340(void *, M2C_UNK);             /* extern */
s32 func_800E1EB4(void *);                          /* extern */
M2C_UNK func_800F907C(M2C_UNK *, void *, s16 *, s16 *); /* extern */
M2C_UNK func_80101C70(s16);                         /* extern */
M2C_UNK func_80101DE4(M2C_UNK);                     /* extern */
s32 func_80103F70(void *, s16 *, M2C_UNK);          /* extern */
M2C_UNK func_80104554(s32, void *, s16 *, M2C_UNK); /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
extern M2C_UNK D_8011E72C;
extern s32 D_80158928;
extern s8 D_8015933C;

void func_80093B88(void *arg0, s16 arg1) {
    s16 sp10;
    s16 sp12;
    s16 sp14;
    s16 sp16;
    s16 sp18;
    s16 sp1A;
    s16 sp1C;
    s16 sp1E;
    s16 sp20;
    u16 sp22;
    register s16 sp24 __asm__("$22");
    s16 sp26;
    M2C_UNK var_a2;
    register s16 var_a0 __asm__("$23");
    s32 temp_a0;

    if ((u16) M2C_FIELD(arg0, u16 *, 0xA44) < 5U) {
        func_80101DE4(1);
        if (arg1 != 1) {
            sp10 = 0;
            sp12 = 0;
            sp14 = 0x140;
            sp16 = 0xF0;
            func_800F907C(&D_8011E72C, &D_8011E72C + 0x2C, &sp10, &sp10);
            M2C_FIELD(arg0, u16 *, 0xA46) = 0x8BU;
        } else {
            if (D_8015933C == 0) {
                sp18 = 0;
                sp1A = 0;
                sp1C = 0x140;
                sp1E = 0xF0;
                var_a2 = 0xF0;
            } else {
                sp18 = 0;
                sp1A = 0xF0;
                sp1C = 0x140;
                sp1E = 0xF0;
                var_a2 = 0;
            }
            MoveImage(&sp18, 0, var_a2);
        }
        if (arg1 == -1) {
            if (D_80158928 != 0) {
                func_80104794(D_80158928);
                D_80158928 = 0;
            }
        } else {
            sp20 = 8;
            sp22 = M2C_FIELD(arg0, u16 *, 0xA46);
            sp24 = 0x130;
            sp26 = 0xE0;
            temp_a0 = (s16) M2C_FIELD(arg0, u16 *, 0xA44) * 0xFF;
            var_a0 = temp_a0 + 0x548;
            if (M2C_FIELD((arg0 + temp_a0), s8 *, 0x548) != 0) {
                func_80014340(arg0 + var_a0, 0x122);
                if (D_80158928 != 0) {
                    func_80104554(D_80158928, arg0 + (((s16) M2C_FIELD(arg0, u16 *, 0xA44) * 0xFF) + 0x548), &sp20, 0x10);
                } else {
                    D_80158928 = func_80103F70(arg0 + (((s16) M2C_FIELD(arg0, u16 *, 0xA44) * 0xFF) + 0x548), &sp20, 0x10);
                }
                func_801045F4(D_80158928);
                M2C_FIELD(arg0, u16 *, 0xA46) = (u16) (M2C_FIELD(arg0, u16 *, 0xA46) + 0xC);
                var_a0 = sp20;
                if ((u32) (sp24 - var_a0) < (u32) (func_800E1EB4(arg0 + (((s16) M2C_FIELD(arg0, u16 *, 0xA44) * 0xFF) + 0x548)) * 6)) {
                    M2C_FIELD(arg0, u16 *, 0xA46) = (u16) (M2C_FIELD(arg0, u16 *, 0xA46) + 0xC);
                }
            }
            func_80101C70(var_a0);
        }
    }
}

