#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_8012A2B0;
extern u16 D_8012A2B8;
extern u16 D_8012A2DC;
extern u16 D_8012A300;
extern u16 D_8012A324;
extern u16 D_800552C8;
void func_8001D874(void) {
    s32 temp_v0;

    D_8012A2B0 -= 0x400;
    if (D_8012A2B0 <= 0) {
        D_8012A2B0 = 0x168000;
    }
    if (D_800552C8 != 0) {
        goto dec;
    }
    temp_v0 = D_8012A2B8 - 1;
    D_8012A2B8 = temp_v0;
    if ((s16)temp_v0 < -0xA0) {
        D_8012A2B8 = 0x1E0;
    }
    temp_v0 = D_8012A2DC - 1;
    D_8012A2DC = temp_v0;
    if ((s16)temp_v0 < -0xA0) {
        D_8012A2DC = 0x1E0;
    }
    temp_v0 = D_8012A300 - 1;
    D_8012A300 = temp_v0;
    if ((s16)temp_v0 < -0xA0) {
        D_8012A300 = 0x1E0;
    }
    temp_v0 = D_8012A324 - 1;
    D_8012A324 = temp_v0;
    if ((s16)temp_v0 < -0xA0) {
        D_8012A324 = 0x1E0;
    }
    D_800552C8 = 4;
    return;
dec:
    D_800552C8 = D_800552C8 - 1;
}
