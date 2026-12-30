#include "common.h"
#include "m2c_macros.h"
void *memcpy();
extern s32 D_8001696C[];
extern s32 D_800169F4[];
extern s32 D_80016A54[];
extern s32 D_80016A14[];
extern s32 D_80016A34[];
extern s32 D_80016A74[];
extern s32 D_8005647C[];
extern s32 D_80056480[];
void func_8001A1B8(void);
s32 FntLoad(s32 arg0, s32 arg1);
s32 FntOpen(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void SetDumpFnt(s32 arg0);
s32 FntPrint(s32 arg0, s32 arg1, ...);
void GsInitGraph2(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void SetDispMask(s32 arg0);
void FntFlush(s32 arg0);
s32 VSync(s32 arg0);
s32 func_8001B250(void);
void func_800198A4(s32 arg0, s32 arg1) {
    register s32 temp_s0 __asm__("$16");
    register s32 temp_s1 __asm__("$17");
    register s32 temp_s2 __asm__("$18");
    register s32 temp_s3 __asm__("$19");
    register s32 temp_v0 __asm__("$2");
    register s32 temp_a0 __asm__("$4");
    register s32 temp_a1 __asm__("$5");
    s32 var_sp[2];

    temp_s3 = arg0;
    temp_s0 = arg1;
    func_8001A1B8();
    FntLoad(0x3C0, 0x100);
    temp_s1 = 1;
    var_sp[0] = temp_s1;
    var_sp[1] = 0x200;
    temp_s2 = FntOpen(0x20, 0x68, 0x100, 0x80);
    SetDumpFnt(temp_s2);
    temp_s0 <<= 2;
    temp_s0 = *(s32 *)((s32)&D_8001696C[0] + temp_s0);
    if (temp_s3 == temp_s1) {
        goto case1;
    }
    temp_v0 = 2;
    if (temp_s3 == temp_v0) {
        goto case2;
    }
    var_sp[0] = 0;
    goto tail;
case1:
    temp_a1 = (s32)&D_800169F4[0];
    temp_a0 = temp_s2;
    goto shared;
case2:
    temp_a0 = temp_s2;
    temp_a1 = (s32)&D_80016A54[0];
shared:
    FntPrint(temp_a0, temp_a1);
    FntPrint(temp_s2, (s32)&D_8005647C[0]);
    FntPrint(temp_s2, temp_s0);
    FntPrint(temp_s2, (s32)&D_8005647C[0]);
    FntPrint(temp_s2, (s32)&D_80016A14[0]);
    FntPrint(temp_s2, (s32)&D_80056480[0]);
    FntPrint(temp_s2, (s32)&D_80016A34[0]);
    FntPrint(temp_s2, (s32)&D_80056480[0]);
    var_sp[0] = 0;
tail:
    GsInitGraph2(0x140, 0xF0, 4, 0);
    SetDispMask(1);
    FntFlush(temp_s2);
loop:
    VSync(0);
    temp_v0 = func_8001B250();
    if (temp_v0 == 0) {
        goto loop;
    }
    func_8001A1B8();
}
