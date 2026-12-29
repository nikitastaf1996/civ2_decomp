#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_8007C810(s32);                         /* extern */
extern M2C_UNK D_8010D6BA;
extern M2C_UNK D_8010D6BB;
extern M2C_UNK D_80117799;
extern s32 D_80159420;

void func_8002A700(s32 arg0, s32 *arg2) {
    s32 temp_v0;
    register s32 temp_v1_2 __asm__("$16");
    u8 *temp_v1;

    temp_v0 = arg0 * 0x1A;
    temp_v1 = (*(&D_8010D6BB + temp_v0) * 0x578) + &D_80117799 + *(&D_8010D6BA + temp_v0);
    if ((u8) *temp_v1 < 0xFFU) {
        *temp_v1 += 1;
    }
    D_80159420 += 1;
    func_8007C810(arg0);
    if (arg2 != NULL) {
        temp_v1_2 = *arg2;
        if (temp_v1_2 >= arg0) {
            *arg2 = temp_v1_2 - 1;
        }
    }
}

