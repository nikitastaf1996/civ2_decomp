#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_8012A0E0[];
extern u8 D_80172E88[];
extern u8 D_800CC168[];
extern u8 D_800CCDA8[];
extern u8 D_800F4DE8[];
extern u8 D_801252E8[];
extern void func_8001B608(void *arg0, s32 arg1);
void func_8001B648(void) {
    func_8001B608(&D_8012A0E0[0], 0xFC00);
    func_8001B608(&D_80172E88[0], 0x90);
    func_8001B608(&D_800CC168[0], 0x40);
    func_8001B608(&D_800CCDA8[0], 0x40);
    func_8001B608(&D_800F4DE8[0], 0x500);
    func_8001B608(&D_801252E8[0], 0x80);
}
