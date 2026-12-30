#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 func_800DD784(void);
extern void func_800DD82C(s32 arg0);
void func_800DD89C(void) {
    func_800DD82C(func_800DD784());
}
