#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern char D_800172BC[];
extern s32 sprintf();
void func_8002B528(s32 arg0, s32 arg1) {
    char buf[24];

    sprintf(buf, D_800172BC, arg0, arg1);
}
