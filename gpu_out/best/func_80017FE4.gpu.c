#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK SetDispMask(M2C_UNK);                       /* extern */
M2C_UNK SsStart();                                  /* extern */
M2C_UNK __main();                                   /* extern */
M2C_UNK func_8001820C();                            /* extern */
M2C_UNK func_800189C0(s32, M2C_UNK);                /* extern */
s32 func_80019C94();                                /* extern */
M2C_UNK func_8001A1B8();                            /* extern */
M2C_UNK func_8001A924();                            /* extern */
s16 func_8001BA5C(s32, s32, M2C_UNK);               /* extern */
M2C_UNK func_8001BAD4(s32, s32, s16);               /* extern */
M2C_UNK func_8001C78C();                            /* extern */
s32 func_8001D3A4();                                /* extern */
M2C_UNK func_8002AEB8();                            /* extern */
M2C_UNK func_8002B208();                            /* extern */
extern u16 D_8005650C;
extern s8 *D_80056514;
extern s32 D_8005651C;
extern M2C_UNK D_801273BC;
extern s32 D_801273C4;
extern M2C_UNK D_801298BC;
extern M2C_UNK D_80172F18;
extern s8 D_801A0000;
extern s8 D_801A0001;
extern s8 D_801A0002;
extern s8 D_801A0003;
extern s8 D_801A0018;
extern s8 D_801A0019;
extern s8 D_801A001A;
extern s8 D_801A001B;

void func_80017FE4(void) {
    register s16 temp_v0 __asm__("$17");
    register s16 temp_v0_2 __asm__("$22");
    register s16 var_v0 __asm__("$19");

    __main();
    func_8001A924();
    func_8002B208();
    func_8001C78C();
    do {

    } while (func_80019C94() == 0);
    temp_v0 = func_8001BA5C(M2C_FIELD(&D_801273BC, s32 *, 0), M2C_FIELD(&D_801298BC, s32 *, 0), 0);
    M2C_FIELD(&D_80172F18, s16 *, 0) = temp_v0;
    func_8001BAD4(M2C_FIELD(&D_801273BC, s32 *, 4), M2C_FIELD(&D_801298BC, s32 *, 4), temp_v0);
    temp_v0_2 = func_8001BA5C(M2C_FIELD(&D_801273BC, s32 *, -8), M2C_FIELD(&D_801298BC, s32 *, -8), 1);
    M2C_FIELD(&D_80172F18, s16 *, 2) = temp_v0_2;
    func_8001BAD4(M2C_FIELD(&D_801273BC, s32 *, -4), M2C_FIELD(&D_801298BC, s32 *, -4), temp_v0_2);
    SsStart();
    D_80056514 = &D_801A0000;
    D_801A0000 = 0x43;
    D_801A0001 = 0x56;
    D_801A0002 = 0x32;
    D_801A0003 = 0x49;
    D_801A0018 = 0x43;
    D_801A0019 = 0x56;
    D_801A001A = 0x42;
    D_801A001B = 0x54;
    D_8005651C = 3;
loop_3:
    SetDispMask(0);
    func_8001A1B8();
    func_800189C0(D_801273C4, 0x17);
    do {
loop_4:
        if (func_8001D3A4() != 0) {
            goto loop_3;
        }
        switch (D_8005650C) {                       /* irregular */
        default:
            var_v0 = 0xFE;
            if (D_8005650C != 3) {

            } else {
block_16:
                M2C_FIELD(D_80056514, s16 *, 4) = var_v0;
block_17:
                func_8001820C();
            }
            break;
        case 2:
        case 0:
            func_8002AEB8();
            if (M2C_FIELD(D_80056514, u16 *, 4) != 0xFF) {
                goto block_17;
            }
            goto loop_4;
        case 1:
            var_v0 = 0xFD;
            goto block_16;
        }
    } while (M2C_FIELD(D_80056514, u16 *, 4) == 0xFF);
    goto loop_3;
}

