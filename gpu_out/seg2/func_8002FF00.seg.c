#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_8010BA60;
extern void func_80092B5C(void *arg0, s32 arg1);
void func_8002FF00(void) {
    func_80092B5C(&D_8010BA60, 2);
}
