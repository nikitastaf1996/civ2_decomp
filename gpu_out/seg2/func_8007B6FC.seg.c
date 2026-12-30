#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s16 D_8010D6CC;
s32 func_8007B6FC(s32 arg0, s32 arg1) {
    if (arg0 >= 0) {
        arg0 = *(&D_8010D6CC + arg0 * 13);
    }
    return arg0;
}
