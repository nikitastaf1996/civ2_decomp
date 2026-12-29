#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80014514(M2C_UNK *, s32, s32);         /* extern */
M2C_UNK func_8002E7F4(s16, M2C_UNK);                /* extern */
M2C_UNK func_80043F10(s32);                         /* extern */
M2C_UNK func_800440A4();                            /* extern */
M2C_UNK func_80044450(M2C_UNK *);                   /* extern */
M2C_UNK func_80044620();                            /* extern */
M2C_UNK func_8004503C(M2C_UNK *);                   /* extern */
M2C_UNK func_80045280();                            /* extern */
M2C_UNK func_80045288(M2C_UNK *);                   /* extern */
M2C_UNK func_80045290(M2C_UNK);                     /* extern */
M2C_UNK func_80045370();                            /* extern */
M2C_UNK func_80047424(M2C_UNK *);                   /* extern */
M2C_UNK func_80047450();                            /* extern */
M2C_UNK func_800474C8();                            /* extern */
M2C_UNK func_80047988();                            /* extern */
M2C_UNK func_80047DC0(M2C_UNK);                     /* extern */
M2C_UNK func_80048360();                            /* extern */
M2C_UNK func_800484A8();                            /* extern */
M2C_UNK func_80048618(M2C_UNK *);                   /* extern */
M2C_UNK func_80048890(M2C_UNK *);                   /* extern */
M2C_UNK func_80048CC8(M2C_UNK *);                   /* extern */
M2C_UNK func_80048E78();                            /* extern */
M2C_UNK func_80048F5C(M2C_UNK *);                   /* extern */
M2C_UNK func_8004971C();                            /* extern */
M2C_UNK func_8004989C();                            /* extern */
M2C_UNK func_80049918(M2C_UNK *);                   /* extern */
M2C_UNK func_8006A864();                            /* extern */
M2C_UNK func_8006E33C(M2C_UNK);                     /* extern */
s32 func_8007B3C8(s16);                             /* extern */
s16 func_8007F840(s32);                             /* extern */
M2C_UNK func_80092E04(s16, M2C_UNK);                /* extern */
M2C_UNK func_8009EEF0(M2C_UNK *, s16, s16);         /* extern */
s32 func_8009F8E4();                                /* extern */
M2C_UNK func_8009F980();                            /* extern */
M2C_UNK func_800A7050(s32, M2C_UNK);                /* extern */
M2C_UNK func_800A8A40(s16);                         /* extern */
M2C_UNK func_800B16B4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800B1C28(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_800BA7E8(s32);                         /* extern */
M2C_UNK func_800BBCE8(s32);                         /* extern */
M2C_UNK func_800BC964(s32);                         /* extern */
M2C_UNK func_800BD6F4(s32);                         /* extern */
M2C_UNK func_800BEA94(s32);                         /* extern */
M2C_UNK func_800BFE58(s32);                         /* extern */
M2C_UNK func_800C0BC8(s32);                         /* extern */
M2C_UNK func_800C150C();                            /* extern */
M2C_UNK func_800C2198(s32);                         /* extern */
M2C_UNK func_800C3AB4(s32);                         /* extern */
M2C_UNK func_800C48B0(s32);                         /* extern */
M2C_UNK func_800C4F1C(s32);                         /* extern */
M2C_UNK func_800C658C();                            /* extern */
M2C_UNK func_800CAB04(s32);                         /* extern */
M2C_UNK func_800D0798();                            /* extern */
M2C_UNK func_80107ACC();                            /* extern */
extern M2C_UNK D_8010D6B4;
extern M2C_UNK D_8010D6B6;
extern M2C_UNK D_8010D6B8;
extern M2C_UNK D_8010D6BC;
extern M2C_UNK D_8010D6C3;
extern s16 D_8011A268;
extern u8 D_8011A271;
extern M2C_UNK D_8011ACB4;
extern M2C_UNK D_8011E72C;
extern s32 D_80158500;
extern s8 D_80158885;
extern u16 D_80158886;
extern u16 D_80158888;

void func_80045378(s32 arg1) {
    M2C_UNK sp10;
    register s16 temp_v0 __asm__("$24");
    s32 temp_s2;
    s32 temp_v0_2;
    register s8 temp_s0 __asm__("$17");

    func_800B16B4(&sp10, 0x2000);
    if (D_80158500 != 0) {
        func_800D0798();
    } else if ((func_8009F8E4() == 0) || (func_8009F980(), (arg1 != 0x441))) {
        func_80014514("Main Menu: %d %Xh \n", arg1, arg1);
        switch (arg1) {                             /* irregular */
        case 0x1F0:
            func_80045290(1);
            break;
        case 0x1F1:
            func_80045290(0);
            break;
        case 0x110:
            func_8006E33C(0);
            break;
        case 0x120:
            func_80044620();
            break;
        case 0x101:
            func_8004503C(&sp10);
            break;
        case 0x102:
            func_80045280();
            break;
        case 0x103:
            func_80045288(&sp10);
            break;
        case 0x106:
            func_80045370();
            break;
        case 0x201:
            func_80043F10((s32) M2C_FIELD(&D_8011ACB4, s16 *, 0));
            break;
        case 0x205:
            func_800A8A40(M2C_FIELD(&D_8011ACB4, s16 *, 0));
            break;
        case 0x210:
            func_800440A4();
            break;
        case 0x220:
            func_80044450(&sp10);
            break;
        case 0x401:
            func_800474C8();
            break;
        case 0x410:
            func_80047DC0(5);
            break;
        case 0x411:
            func_80047DC0(6);
            break;
        case 0x412:
            func_80047DC0(7);
            break;
        case 0x413:
            func_80047DC0(8);
            break;
        case 0x418:
            func_80047DC0(4);
            break;
        case 0x41B:
            func_8004989C();
            break;
        case 0x417:
            func_80047DC0(0xA);
            break;
        case 0x420:
            func_80047DC0(9);
            break;
        case 0x421:
            func_80048890(&sp10);
            break;
        case 0x430:
            func_8004971C();
            break;
        case 0x440:
            func_80048F5C(&sp10);
            break;
        case 0x441:
            func_80048E78();
            break;
        case 0x442:
            func_80049918(&sp10);
            break;
        case 0x445:
            func_80048360();
            break;
        case 0x450:
            func_800484A8();
            break;
        case 0x451:
            func_80048618(&sp10);
            break;
        case 0x468:
            func_80048CC8(&sp10);
            break;
        case 0x460:
            func_80047988();
            break;
        case 0x470:
            func_80047450();
            break;
        case 0x480:
            func_80047424(&sp10);
            break;
        case 0x500:
            func_80092E04(M2C_FIELD(&D_8011ACB4, s16 *, 0), 0);
            break;
        case 0x501:
            func_800BC964((s32) M2C_FIELD(&D_8011ACB4, s16 *, 0));
            break;
        case 0x502:
            func_800BEA94((s32) M2C_FIELD(&D_8011ACB4, s16 *, 0));
            break;
        case 0x503:
            func_800BFE58((s32) M2C_FIELD(&D_8011ACB4, s16 *, 0));
            break;
        case 0x504:
            func_800BD6F4((s32) M2C_FIELD(&D_8011ACB4, s16 *, 0));
            break;
        case 0x505:
            func_800BBCE8((s32) M2C_FIELD(&D_8011ACB4, s16 *, 0));
            break;
        case 0x506:
            func_800BA7E8((s32) M2C_FIELD(&D_8011ACB4, s16 *, 0));
            break;
        case 0x601:
            func_800C0BC8((s32) M2C_FIELD(&D_8011ACB4, s16 *, 0));
            break;
        case 0x602:
            func_800C2198((s32) M2C_FIELD(&D_8011ACB4, s16 *, 0));
            break;
        case 0x605:
            func_800C3AB4((s32) M2C_FIELD(&D_8011ACB4, s16 *, 0));
            break;
        case 0x603:
            func_800C48B0((s32) M2C_FIELD(&D_8011ACB4, s16 *, 0));
            if (D_8011A271 != 0) {
                func_800C4F1C((s32) M2C_FIELD(&D_8011ACB4, s16 *, 0));
                func_800C150C();
            }
            break;
        case 0x606:
            func_800CAB04((s32) M2C_FIELD(&D_8011ACB4, s16 *, 0));
            break;
        case 0x805:
        case 0x80D:
        case 0x809:
        case 0x801:
            /* fallthrough */
        case 0x80F:
        case 0x80B:
        case 0x807:
        case 0x803:
            func_800A7050(arg1, -1);
            break;
        case 0x8F0:
            func_800C658C();
            break;
        case 0x901:
            temp_v0 = func_8007F840((s32) M2C_FIELD(&D_8011ACB4, s16 *, 0));
            if (temp_v0 >= 0) {
                temp_s2 = temp_v0 * 0x1A;
                temp_s0 = *(&D_8010D6C3 + temp_s2);
                if (((func_8007B3C8(temp_v0) - *(&D_8010D6BC + temp_s2)) > 0) & (temp_s0 < 4)) {
                    D_8011A268 = temp_v0;
                    *(&D_8010D6C3 + temp_s2) = -1;
                    *(&D_8010D6B8 + temp_s2) = *(&D_8010D6B8 + temp_s2) & 0x7FFF;
                    M2C_FIELD(&D_8011ACB4, s32 *, 8) = 0;
                    func_8006A864();
                    if (*(&D_8010D6BC + temp_s2) == 0) {
                        func_8002E7F4(temp_v0, 0);
                    }
                } else {
                    temp_v0_2 = temp_v0 * 0x1A;
                    D_80158886 = *(&D_8010D6B4 + temp_v0_2);
                    D_80158888 = *(&D_8010D6B6 + temp_v0_2);
                    func_8009EEF0(&D_8011E72C, *(&D_8010D6B4 + temp_v0_2), *(&D_8010D6B6 + temp_v0_2));
                }
            }
            break;
        case 0x9:
            func_80107ACC();
            D_80158885 = 0;
            break;
        }
    }
    func_800B1C28(&sp10, 2);
}

