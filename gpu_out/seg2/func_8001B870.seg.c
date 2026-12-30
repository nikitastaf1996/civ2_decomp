#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern void SpuInit(void);
extern void SsUtSetReverbType(s32 arg0);
void func_8001B870(void) {
    SpuInit();
    SsUtSetReverbType(0);
}
