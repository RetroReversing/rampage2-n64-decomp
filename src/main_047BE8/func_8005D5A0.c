#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 findMemCardFile(void *, s32, u32, u8 *, u8 *, s32 *);
s32 func_8005D9F0(s32 *);
s32 func_8005C358(void *, s32 *, s32 *);
s32 func_8005D8DC(void);
void func_8005DA28(s32 *);
extern s32 D_80000300;
extern u8 D_8008F920;
extern u8 D_8008F930;
extern s32 D_8008F934;
extern u8 D_801540E0;

s32 func_8005D5A0(s32 *arg0) {
    s32 state;
    u32 gameCode;
    s32 fileNo;
    s32 ret;

    state = 0;
    gameCode = 0x4E325045;
    if (D_80000300 == 0) {
        gameCode = 0x4E325050;
    }
    if (D_8008F934 == 0) {
        ret = func_8005D8DC();
        if (ret != 0) {
            return ret;
        }
    }
    while (1) {
        switch (state) {
        case 0:
            ret = findMemCardFile(&D_801540E0, 0x3544, gameCode, &D_8008F920, &D_8008F930, &fileNo);
            switch (ret) {
            case 0:
                state = 1;
                break;
            case 1:
                return 1;
            case 2:
                return 7;
            case 3:
            case 4:
                return 4;
            case 5:
                func_8005DA28(arg0);
                return 0;
            default:
                return 1;
            }
            break;
        case 1:
            ret = func_8005C358(&D_801540E0, &fileNo, arg0);
            switch (ret) {
            case 0:
                if (func_8005D9F0(arg0) == arg0[14] && arg0[15] == 0x70) {
                    return 0;
                }
                return 6;
            case 1:
                return 1;
            case 2:
                return 7;
            case 3:
            case 4:
                return 4;
            case 5:
                func_8005DA28(arg0);
                return 0;
            case 6:
                return 6;
            default:
                return 1;
            }
            break;
        }
    }
}

