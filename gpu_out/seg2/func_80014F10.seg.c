#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_80158528;
extern s32 D_8015852C;
extern s32 D_80158864;
extern u8 D_8011A5D5;
extern u8 D_8011A5D6;
extern u8 D_8011A5D7;
extern u8 D_8010D6BA[];
extern s32 D_8010D280[];
s32 func_80014F10(s32 arg0, u32 arg1) {
    s32 temp_v0;
    s32 temp_v1;

    D_80158528 += 1;
    switch (arg1) {
    case 0:
    case 1:
        temp_v0 = *(s8 *)((s32)D_80158864 + 9);
        break;
    case 2:
        temp_v0 = D_8011A5D5;
        break;
    case 3:
        temp_v0 = D_8011A5D6;
        break;
    case 4:
        temp_v0 = arg0 << 1;
        temp_v0 += arg0;
        temp_v0 <<= 2;
        temp_v0 += arg0;
        temp_v0 <<= 1;
        temp_v1 = *(u8 *)((s32)&D_8010D6BA[0] + temp_v0);
        temp_v0 = temp_v1 << 2;
        temp_v0 += temp_v1;
        temp_v0 <<= 2;
        temp_v0 = *(s32 *)((s32)&D_8010D280[0] + temp_v0);
        if ((temp_v0 & 0x800) != 0) {
            return 0;
        }
        temp_v0 = D_8011A5D7;
        break;
    default:
        goto inc2;
    }
    temp_v1 = D_80158528;
    if (temp_v0 < temp_v1) {
        goto inc2;
    }
    return 0;
inc2:
    temp_v0 = D_8015852C;
    temp_v0 += 1;
    D_8015852C = temp_v0;
    return temp_v0;
}
