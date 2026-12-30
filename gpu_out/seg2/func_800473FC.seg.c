#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_8010BC94;
extern void func_800A2310(void *arg0, s32 arg1);
void func_800473FC(void) {
    func_800A2310(&D_8010BC94, 0x1000);
}
