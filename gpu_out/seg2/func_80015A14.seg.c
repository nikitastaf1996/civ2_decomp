#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_801584FC;
extern s32 D_80158500;
extern s32 D_80158514;
extern s32 D_801585BC;
extern s32 D_801585C0;
extern s32 func_800982F4(s32 arg0, s32 arg1);
extern s32 func_80072A28(s32 arg0, s32 arg1);
void func_80015A14(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;

    temp_s2 = arg0;
    temp_s0 = arg1;
    temp_s1 = arg2;
    if (D_801584FC != 0) {
        if ((D_80158500 != 0) && (D_80158514 == 0)) {
            if ((*(u8 *)func_800982F4(temp_s0, temp_s1) & 0x80) == 0 || func_80072A28(temp_s2, 7) != 0) {
                D_80158514 = 1;
                D_801585BC = temp_s0;
                D_801585C0 = temp_s1;
            }
        }
    }
}
