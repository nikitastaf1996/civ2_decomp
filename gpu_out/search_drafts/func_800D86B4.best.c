#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80018C30(M2C_UNK, void *);             /* extern */
M2C_UNK func_80089430(s32);                         /* extern */
M2C_UNK func_800D0AC0(void *, M2C_UNK);             /* extern */
M2C_UNK func_800D2E10(void *, M2C_UNK);             /* extern */
M2C_UNK func_800D333C(void *, M2C_UNK);             /* extern */
M2C_UNK func_800D5EA0(void *, M2C_UNK);             /* extern */
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6C4;
extern void *D_80158864;

void func_800D86B4(void *arg0, s32 arg1, s32 arg2, u16 arg3) {
    s32 temp_a0;
    s32 temp_a0_2;

    if ((M2C_FIELD(arg0, s32 *, 0xEB4) == 0) && (M2C_FIELD(arg0, s32 *, 0xEB0) == 0) && (M2C_FIELD(arg0, s32 *, 0xEB8) == 0) && (temp_a0 = M2C_FIELD(arg0, s32 *, 0xEAC), (temp_a0 >= 0))) {
        func_80089430(temp_a0);
        if (arg1 < 0) {
            if ((arg2 == M2C_FIELD(D_80158864, s16 *, 0)) && (arg3 == M2C_FIELD(D_80158864, s16 *, 2))) {
                func_80018C30(0);
                func_800D5EA0(arg0, 1);
                func_800D2E10(arg0, 1);
            }
        } else {
            temp_a0_2 = arg1 * 0x1A;
            if (((*(&D_8010D6B4 + temp_a0_2) == M2C_FIELD(D_80158864, s16 *, 0)) && (*(&D_8010D6B6 + temp_a0_2) == M2C_FIELD(D_80158864, s16 *, 2))) || ((arg2 == M2C_FIELD(D_80158864, s16 *, 0)) && (arg3 == M2C_FIELD(D_80158864, s16 *, 2)))) {
                func_80018C30(0, D_80158864);
                func_800D5EA0(arg0, 1);
                func_800D2E10(arg0, 1);
                if (*((u8 *)&D_8010D6C4 + (arg1 * 0x1A)) == M2C_FIELD(arg0, s32 *, 0xEAC)) {
                    func_80018C30(1);
                    func_800D333C(arg0, 1);
                    func_800D0AC0(arg0, 0);
                }
            }
        }
    }
}

