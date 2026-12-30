#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_8010D6BD;
void func_8007CE00(s32 arg0) {
    if (arg0 >= 0) {
        *(&D_8010D6BD + arg0 * 26) = 0;
    }
}
