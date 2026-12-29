#include "common.h"
#include "m2c_macros.h"
void *memcpy();
M2C_UNK func_80014514();
s32 func_800A83F0(s32, s8 *);                         /* extern */
s8 *func_800A8560();                                /* extern */
M2C_UNK func_800AB0CC();
M2C_UNK func_800B1C78();
M2C_UNK func_800B1DA4();
M2C_UNK func_800B1F4C();
M2C_UNK func_800B1FD4();
M2C_UNK func_800B2070();
M2C_UNK func_800B20E4();
M2C_UNK func_800B2160();
s32 func_800B26A0(void *, void *, s32);                /* extern */
s32 func_800B27F8(void *, void *, s32, s32);             /* extern */
M2C_UNK func_800B284C();
M2C_UNK func_800B2A0C();
s32 func_800CEAA8(s8 *, void *);                       /* extern */
s32 func_800CEB2C(s8 *, void *, s32);                    /* extern */
s32 func_800E1E34(s8 *);                            /* extern */
s32 func_800E1E74(s8 *, void *);                       /* extern */
M2C_UNK func_800E1E94();
s32 func_800E1EB4(s8 *);                            /* extern */
extern u8 D_8011FCF8;
extern u8 D_8013DAB9;
extern u8 D_80158F64;
extern u8 D_80158F6C;
extern u8 D_80158F74;
extern u8 D_80158F7C;
extern u8 D_80158F84;
extern u8 D_80158F8C;
extern u8 D_80158F94;
extern u8 D_80158F9C;
extern u8 D_80158FA0;
extern u8 D_80158FA4;
extern u8 D_80158FAC;
extern u8 D_80158FB4;
extern u8 D_80158FBC;
extern u8 D_80158FC4;
extern u8 D_80158FCC;
extern u8 D_8015E670;

s32 func_800B80B0(void *arg0, s32 arg1, s8 *arg2, s32 arg3, s8 *arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    s32 sp18;
    void *var_a2;
    s32 temp_s4;
    s32 temp_v1;
    s32 var_s1;
    s32 var_s5;
    s32 var_s6;
    s32 var_s7;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    s8 *temp_v0;
    s8 *var_s0;
    u8 temp_v0_2;
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 var_v0_5;
    u8 var_v0_6;
    u8 var_v1;
    u8 var_v1_2;

    var_s6 = arg3;
    var_s5 = 1;
    var_s7 = 0;
    func_80014514("Popup::start %d %Xh '%s'\n", arg2, arg8, arg1);
    var_v0 = 1;
    if (func_800A83F0(arg1, arg2) == 0) {
        if (!(arg8 & 0x8000)) {
            func_800B1C78(arg0, arg5, arg6, arg7, arg8);
        } else {
            M2C_FIELD(arg0, s32 *, 0x30) = (s32) (arg8 | M2C_FIELD(arg0, s32 *, 0x30));
        }
        temp_s4 = arg4 != NULL;
        if (temp_s4 != 0) {
            func_800E1E94(&sp18, arg4);
        }
        do {
            temp_v0 = func_800A8560();
            if (func_800E1EB4(temp_v0) == 0) {
                var_s5 += 1;
                goto block_112;
            }
            if (M2C_FIELD(temp_v0, s32 *, 0x0) == 0x40) {
                var_s0 = temp_v0 + 1;
                var_s1 = 0;
                if ((func_800CEAA8(var_s0, &D_80158F64) == 0) || (func_800E1E74(var_s0, &D_80158F6C) == 0)) {
                    var_s1 = 1;
                }
                if (var_s1 != 0) {
                    var_s5 = 2;
                    goto block_112;
                }
                if (func_800CEAA8(var_s0, &D_80158F74) == 0) {
                    var_s5 = 1;
                    goto block_112;
                }
                if (func_800CEB2C(var_s0, &D_80158F7C, 5) == 0) {
                    temp_v0_2 = M2C_FIELD(temp_v0, s32 *, 0x1);
                    if (temp_v0_2 != 0) {
                        var_v0_3 = temp_v0_2 << 0x18;
loop_20:
                        if ((var_v0_3 >> 0x18) != 0x3D) {
                            var_s0 += 1;
                            var_v0_3 = (u8) *var_s0 << 0x18;
                            if (*var_s0 != 0) {
                                goto loop_20;
                            }
                        }
                        if (*var_s0 != 0) {
                            var_s0 += 1;
                        }
                    }
                    func_800AB0CC(var_s0, &D_8015E670);
                    func_800B2070(arg0, &D_8015E670);
                    var_v0_2 = var_s5 < 3;
                } else if (func_800CEB2C(var_s0, &D_80158F84, 6) == 0) {
                    temp_v0_3 = M2C_FIELD(temp_v0, s32 *, 0x1);
                    if (temp_v0_3 != 0) {
                        var_v0_4 = temp_v0_3 << 0x18;
loop_28:
                        if ((var_v0_4 >> 0x18) != 0x3D) {
                            var_s0 += 1;
                            var_v0_4 = (u8) *var_s0 << 0x18;
                            if (*var_s0 != 0) {
                                goto loop_28;
                            }
                        }
                        if (*var_s0 != 0) {
                            var_s0 += 1;
                        }
                    }
                    func_800AB0CC(var_s0, &D_8015E670);
                    func_800B2A0C(arg0, &D_8015E670);
                    var_v0_2 = var_s5 < 3;
                } else if (func_800CEB2C(var_s0, &D_80158F8C, 7) == 0) {
loop_34:
                    if (*var_s0 != 0) {
                        var_s0 += 1;
                        if (*(&D_8013DAB9 + (u8) *var_s0) & 4) {
                            var_s0 -= 1;
                        } else {
                            goto loop_34;
                        }
                    }
                    func_800B1F4C(arg0, func_800E1E34(var_s0));
                    var_v0_2 = var_s5 < 3;
                } else if (func_800CEB2C(var_s0, &D_80158F94, 6) == 0) {
loop_39:
                    if (*var_s0 != 0) {
                        var_s0 += 1;
                        if (*(&D_8013DAB9 + (u8) *var_s0) & 4) {
                            var_s0 -= 1;
                        } else {
                            goto loop_39;
                        }
                    }
                    func_800B2160(arg0, func_800E1E34(var_s0));
                    var_v0_2 = var_s5 < 3;
                } else {
                    if ((func_800CEB2C(var_s0, &D_80158F9C, 1) == 0) && !(*(&D_8013DAB9 + M2C_FIELD(var_s0, s32 *, 0x1)) & 3)) {
                        var_v0_5 = M2C_FIELD(temp_v0, s32 *, 0x1);
                        var_v1 = var_v0_5;
loop_48:
                        if ((var_v0_5 != 0) && !(*(&D_8013DAB9 + (u8) *var_s0) & 4)) {
                            if ((s8) var_v1 != 0x2D) {
                                var_s0 += 1;
                                var_v1 = (u8) *var_s0;
                                var_v0_5 = (u8) *var_s0;
                                goto loop_48;
                            }
                        }
                        M2C_FIELD(arg0, s32 *, 0xC) = func_800E1E34(var_s0);
                        goto block_112;
                    }
                    if ((func_800CEB2C(var_s0, &D_80158FA0, 1) == 0) && !(*(&D_8013DAB9 + M2C_FIELD(var_s0, s32 *, 0x1)) & 3)) {
                        var_v0_6 = M2C_FIELD(temp_v0, s32 *, 0x1);
                        var_v1_2 = var_v0_6;
loop_56:
                        if ((var_v0_6 != 0) && !(*(&D_8013DAB9 + (u8) *var_s0) & 4)) {
                            if ((s8) var_v1_2 != 0x2D) {
                                var_s0 += 1;
                                var_v1_2 = (u8) *var_s0;
                                var_v0_6 = (u8) *var_s0;
                                goto loop_56;
                            }
                        }
                        M2C_FIELD(arg0, s32 *, 0x8) = func_800E1E34(var_s0);
                        goto block_112;
                    }
                    if (func_800CEB2C(var_s0, &D_80158FA4, 5) == 0) {
loop_60:
                        if (*var_s0 != 0) {
                            var_s0 += 1;
                            if (*(&D_8013DAB9 + (u8) *var_s0) & 4) {
                                var_s0 -= 1;
                            } else {
                                goto loop_60;
                            }
                        }
                        func_800B20E4(arg0, func_800E1E34(var_s0));
                        var_v0_2 = var_s5 < 3;
                    } else {
                        if (func_800CEB2C(var_s0, &D_80158FAC, 6) == 0) {
loop_65:
                            if (*var_s0 != 0) {
                                var_s0 += 1;
                                if (*(&D_8013DAB9 + (u8) *var_s0) & 4) {
                                    var_s0 -= 1;
                                } else {
                                    goto loop_65;
                                }
                            }
                            goto block_92;
                        }
                        if (func_800CEB2C(var_s0, "CHECKBOX", 7) == 0) {
                            M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 5);
                            goto block_112;
                        }
                        if (func_800CEB2C(var_s0, &D_80158FB4, 7) == 0) {
loop_71:
                            if (*var_s0 != 0) {
                                var_s0 += 1;
                                if (*(&D_8013DAB9 + (u8) *var_s0) & 4) {
                                    var_s0 -= 1;
                                } else {
                                    goto loop_71;
                                }
                            }
                            var_v0_7 = func_800E1E34(var_s0);
                            if (var_v0_7 == 0) {
                                var_v0_7 = 6;
                            }
                            func_800B1FD4(arg0, var_v0_7, M2C_FIELD(arg0, s32 *, 0x100));
                            var_v0_2 = var_s5 < 3;
                        } else {
                            if (func_800CEB2C(var_s0, &D_80158FBC, 6) == 0) {
                                M2C_FIELD(arg0, s32 *, 0x30) = (s32) (M2C_FIELD(arg0, s32 *, 0x30) | 0x40000);
                                goto block_112;
                            }
                            if (func_800CEB2C(var_s0, &D_80158FC4, 7) == 0) {
                                func_80014514(&D_80158FCC, var_s0);
                                if (temp_s4 != 0) {
                                    temp_v0_4 = M2C_FIELD(temp_v0, s32 *, 0x1);
                                    if (temp_v0_4 != 0) {
                                        var_v0_8 = temp_v0_4 << 0x18;
loop_83:
                                        if ((var_v0_8 >> 0x18) != 0x3D) {
                                            var_s0 += 1;
                                            var_v0_8 = (u8) *var_s0 << 0x18;
                                            if (*var_s0 != 0) {
                                                goto loop_83;
                                            }
                                        }
                                        if (*var_s0 != 0) {
                                            var_s0 += 1;
                                        }
                                    }
                                    var_v0_2 = var_s5 < 3;
                                    if (func_800E1EB4(arg4) == 0) {
                                        func_800E1E94(&sp18, var_s0);
                                        var_v0_2 = var_s5 < 3;
                                    }
                                } else {
loop_89:
                                    if (*var_s0 != 0) {
                                        var_s0 += 1;
                                        if (*(&D_8013DAB9 + (u8) *var_s0) & 4) {
                                            var_s0 -= 1;
                                        } else {
                                            goto loop_89;
                                        }
                                    }
block_92:
                                    var_v0_2 = var_s5 < 3;
                                    if (var_s6 == 0) {
                                        var_s6 = func_800E1E34(var_s0);
                                        goto block_112;
                                    }
                                }
                            } else {
                                var_v0_2 = var_s5 < 3;
                                if ((s8) M2C_FIELD(temp_v0, s32 *, 0x1) != 0x40) {
                                    var_s5 = 3;
                                    goto block_112;
                                }
                            }
                        }
                    }
                }
            } else if (var_s5 != 1) {
                var_v0_2 = var_s5 < 3;
                if (var_s5 != 2) {

                } else {
                    func_800AB0CC(temp_v0, &D_8015E670);
                    if (temp_s4 != 0) {
                        if (var_s6 == 0) {
                            var_s6 = 5;
                        }
                        temp_v1 = M2C_FIELD(arg0, s32 *, 0x18);
                        var_a2 = &sp18;
                        if (temp_v1 != 0) {
                            var_a2 = (temp_v1 * 0x50) + &D_8011FCF8;
                        }
                        func_800B284C(arg0, &D_8015E670, var_a2, var_s6);
                        var_v0_2 = var_s5 < 3;
                    } else {
                        if (M2C_FIELD(arg0, s32 *, 0x30) & 4) {
                            var_v0_9 = func_800B27F8(arg0, &D_8015E670, var_s7, 0);
                        } else {
                            var_v0_9 = func_800B26A0(arg0, &D_8015E670, var_s7);
                        }
                        if (var_s7 == var_s6) {
                            M2C_FIELD(arg0, s32 *, 0x168) = var_v0_9;
                        }
                        var_s7 += 1;
block_112:
                        var_v0_2 = var_s5 < 3;
                    }
                }
            } else {
                func_800AB0CC(temp_v0, &D_8015E670);
                func_800B1DA4(arg0, &D_8015E670);
                var_v0_2 = var_s5 < 3;
            }
        } while (var_v0_2 != 0);
        var_v0 = 0;
    }
    return var_v0;
}
