#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK SpuSetMute(M2C_UNK);                        /* extern */
M2C_UNK VSync(M2C_UNK);                             /* extern */
M2C_UNK func_8008528C(s16 *, M2C_UNK);              /* extern */
M2C_UNK func_800C6B2C(M2C_UNK *);                   /* extern */
M2C_UNK func_800E1E64(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_80101F5C(s32);                         /* extern */
s32 func_80103F70(M2C_UNK *, s16 *, M2C_UNK);       /* extern */
M2C_UNK func_801045F4(s32);                         /* extern */
M2C_UNK func_80104794(s32);                         /* extern */
s32 func_80104BB4(M2C_UNK);                         /* extern */
extern void *D_8011E764;
extern M2C_UNK D_80121340;
extern s32 D_801584E4;
extern s32 D_801584E8;
extern s32 D_801584EC;
extern s32 D_80158A0C;
extern s32 D_80158A10;

void func_8009D1AC(s32 arg0) {
    s16 sp10;
    s16 sp12;
    s16 sp14;
    s16 sp16;
    s16 sp18;
    s16 sp1A;
    s16 sp1C;
    s16 sp1E;
    s8 temp_v1;

    temp_v1 = func_80104BB4(0);
    if (D_801584E8 != 0) {
        D_801584E4 = 1;
    }
    if (D_801584E4 != 0) {
        func_80101F5C(M2C_FIELD(D_8011E764, s32 *, 4));
        sp10 = 0x4D;
        sp12 = 0x25;
        sp14 = 0xF3;
        sp16 = 0x6B;
        func_8008528C(&sp10, 0);
        if ((D_80158A0C == 0) && ((arg0 != 0) || (D_80158A10 != 0))) {
            SpuSetMute(1);
            func_800C6B2C(&D_80121340);
            sp18 = 0x57;
            sp1A = 0x35;
            sp1C = 0xF3;
            sp1E = 0x6B;
            func_800E1E64(&D_80121340, "         PAUSED\n");
            if (D_801584E8 != 0) {
                func_800E1E64(&D_80121340, "Please insert controller!\n");
            }
            func_800E1E64(&D_80121340, "  Press X to continue");
            D_80158A0C = func_80103F70(&D_80121340, &sp18, 0x10);
        }
        func_801045F4(D_80158A0C);
        if (D_80158A10 < 4) {
            D_80158A10 += 1;
        } else {
loop_11:
            if (func_80104BB4(0) != 0) {
                VSync(0);
                goto loop_11;
            }
loop_13:
            if (!(func_80104BB4(0) & 0x850)) {
                VSync(0);
                goto loop_13;
            }
loop_15:
            if (func_80104BB4(0) != 0) {
                VSync(0);
                goto loop_15;
            }
            D_801584E4 = 0;
            D_80158A10 = 0;
            D_801584EC = 3;
            SpuSetMute(0);
        }
    } else {
        if ((temp_v1 & 0x800) && (D_801584EC <= 0)) {
            D_801584E4 = 1;
        }
        if (D_80158A0C != 0) {
            func_80104794(D_80158A0C);
            D_80158A0C = 0;
        }
    }
    if (D_801584EC > 0) {
        D_801584EC -= 1;
    }
}

