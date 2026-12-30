#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_8012A038;
extern void func_8001B608(void *arg0, s32 arg1);
extern s32 CdGetToc(void *arg0);
void func_80019D9C(void) {
    func_8001B608(&D_8012A038, 0x60);
    CdGetToc(&D_8012A038);
}
