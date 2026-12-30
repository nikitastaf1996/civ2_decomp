#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern u8 D_8001321C;
extern void func_800FCBAC(void *arg0);
extern void func_800D9C98(void);
extern void func_800D95B4(void);
extern void func_800D8E8C(void);
extern void func_800D9F34(void);
extern void func_800FCC34(void);
void func_800DA338(void) {
    func_800FCBAC(&D_8001321C);
    func_800D9C98();
    func_800D95B4();
    func_800D8E8C();
    func_800D9F34();
    func_800FCC34();
}
