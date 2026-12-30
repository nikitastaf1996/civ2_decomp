#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s8 D_80113EBA;
extern s8 D_80113EBB;
extern s16 D_80113EB4;
extern s16 D_80113EB6;
extern s16 D_80113EB8;
extern s8 D_80113EC4;
extern s8 D_80113EBC;
extern s8 D_80113EBD;
extern s8 D_80113EC2;
extern s8 D_80113EC1;
extern s16 D_80113ECA;
extern s16 D_80113ECC;
extern s8 D_80113EC3;
extern s16 D_80113EC6;
extern s16 D_80113EC8;
s32 func_800945B8(s32 arg0, s32 arg1) {
    register s32 temp_v0 __asm__("$2");
    register s32 temp_v1 __asm__("$3");

    D_80113EBA = arg0;
    D_80113EBB = arg1;
    temp_v0 = -0x32;
    D_80113EB4 = temp_v0;
    D_80113EB6 = temp_v0;
    D_80113EB8 = 0;
    temp_v1 = -1;
    D_80113EC4 = temp_v1;
    D_80113EBC = 0;
    D_80113EBD = 0;
    D_80113EC2 = 0;
    D_80113EC1 = 0;
    temp_v0 = -1;
    D_80113ECA = temp_v0;
    D_80113ECC = temp_v0;
    D_80113EC3 = temp_v1;
    D_80113EC6 = temp_v0;
    D_80113EC8 = temp_v0;
    return 0x400;
}
