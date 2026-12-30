#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80158588;
extern s32 D_8015858C;
extern s32 func_8001470C(s32 arg0);
extern void func_800146C8(s32 arg0, s32 arg1);
void func_80016B6C(void) {
    s32 temp_s0;
    s32 temp_v0;
    s32 temp_sp[2];

    D_8015858C = D_80158588;
    if (D_80158588 > 0) {
        temp_s0 = 0;
        do {
            if (func_8001470C(temp_s0) == 0) {
                func_800146C8(temp_s0, 1);
            }
            temp_s0 += 1;
        } while (temp_s0 < D_8015858C);
    }
    temp_s0 = D_8015858C;
    if (temp_s0 < 0x10) {
        do {
            func_800146C8(temp_s0, 0);
            temp_s0 += 1;
        } while (temp_s0 < 0x10);
    }
}
