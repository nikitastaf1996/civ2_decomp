#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK VSync(M2C_UNK);                             /* extern */
s32 func_80093814(void *, s16);                     /* extern */
M2C_UNK func_80093B88(void *, M2C_UNK);             /* extern */
M2C_UNK func_8009424C(void *, s16);                 /* extern */
M2C_UNK func_800F6058(void *, s32, s16);            /* extern */
M2C_UNK func_800F60A4(void *, s16);                 /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
extern s32 D_801588F0;
extern void *D_801588F4;
extern s32 D_80158928;

void func_80093F88(s16 arg0) {
    register s16 temp_v1 __asm__("$16");
    register s32 var_s0 __asm__("$16");
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    void *temp_s0;
    void *temp_s1;
    void *temp_s2;
    void *temp_v0;
    void *temp_v0_2;

    D_801588F0 = 1;
    temp_s1 = D_801588F4;
    if (M2C_FIELD(temp_s1, s16 *, 0x518) == 0) {
        func_80104794(D_80158928);
        D_80158928 = 0;
        func_80093B88(temp_s1, -1);
        M2C_FIELD(temp_s1, s16 *, 0xA44) = 0;
        if ((func_80093814(temp_s1, arg0) << 0x10) == 0) {
            func_80093B88(temp_s1, -1);
            return;
        }
        func_8009424C(temp_s1, arg0);
        if (arg0 < 5) {
            func_80093B88(temp_s1, 0);
            temp_s0 = temp_s1 + 0xC4;
            func_800F60A4(temp_s0, M2C_FIELD(((M2C_FIELD(temp_s1, s16 *, 0xA44) * 2) + temp_s1), s16 *, 0x534));
            var_v0 = M2C_FIELD(((M2C_FIELD(temp_s1, s16 *, 0xA44) * 2) + temp_s1), s16 *, 0x534) * 0xF;
            if (var_v0 < 0) {
                var_v0 += 0xF;
            }
            var_v0_2 = M2C_FIELD(((M2C_FIELD(temp_s1, s16 *, 0xA44) * 2) + temp_s1), s16 *, 0x534) * 0xF;
            if (var_v0_2 < 0) {
                var_v0_2 += 0xF;
            }
            temp_v0 = (M2C_FIELD(temp_s1, s16 *, 0xA44) * 2) + temp_s1;
            func_800F6058(temp_s0, (s32) (var_v0 << 0xC) >> 0x10, (s16) ((var_v0_2 >> 4) + (M2C_FIELD(temp_v0, u16 *, 0x53E) - M2C_FIELD(temp_v0, u16 *, 0x534))));
            M2C_FIELD(temp_s1, s16 *, 0xA44) = (s16) ((u16) M2C_FIELD(temp_s1, s16 *, 0xA44) + 1);
            temp_s2 = temp_s1 + 0xC4;
loop_9:
            temp_v1 = M2C_FIELD(temp_s1, s16 *, 0xA44);
            if (temp_v1 < 5) {
                var_s0 = 0;
                if (M2C_FIELD(((temp_v1 * 2) + temp_s1), s16 *, 0x52A) >= 0) {
                    do {
                        VSync(0);
                        var_s0 += 1;
                    } while (var_s0 < 0xF);
                    func_8009424C(temp_s1, M2C_FIELD(((M2C_FIELD(temp_s1, s16 *, 0xA44) * 2) + temp_s1), s16 *, 0x52A));
                    func_80093B88(temp_s1, 1);
                    func_800F60A4(temp_s2, M2C_FIELD(((M2C_FIELD(temp_s1, s16 *, 0xA44) * 2) + temp_s1), s16 *, 0x534));
                    var_v0_3 = M2C_FIELD(((M2C_FIELD(temp_s1, s16 *, 0xA44) * 2) + temp_s1), s16 *, 0x534) * 0xF;
                    if (var_v0_3 < 0) {
                        var_v0_3 += 0xF;
                    }
                    var_v0_4 = M2C_FIELD(((M2C_FIELD(temp_s1, s16 *, 0xA44) * 2) + temp_s1), s16 *, 0x534) * 0xF;
                    if (var_v0_4 < 0) {
                        var_v0_4 += 0xF;
                    }
                    temp_v0_2 = (M2C_FIELD(temp_s1, s16 *, 0xA44) * 2) + temp_s1;
                    func_800F6058(temp_s2, (s32) (var_v0_3 << 0xC) >> 0x10, (s16) ((var_v0_4 >> 4) + (M2C_FIELD(temp_v0_2, u16 *, 0x53E) - M2C_FIELD(temp_v0_2, u16 *, 0x534))));
                    M2C_FIELD(temp_s1, s16 *, 0xA44) = (s16) ((u16) M2C_FIELD(temp_s1, s16 *, 0xA44) + 1);
                    goto loop_9;
                }
            }
        }
        D_801588F0 = 0;
    }
}

