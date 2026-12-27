u32 findMemCardFile(void *, s32, u32, u8 *, u8 *, s32 *);
s32 func_8005D9F0(s32 *);
u32 func_8005C358(void *, s32 *, s32 *);
s32 func_8005D8DC(void);
void func_8005DA28(s32 *);
extern s32 D_80000300;
extern u8 D_8008F920;
extern u8 D_8008F930;
extern s32 D_8008F934;
extern u8 D_801540E0[];

s32 func_8005D5A0(s32 *arg0) {
    s32 s0;
    u32 s2;
    s32 sp18;
    u32 v;

    s0 = 0;
    s2 = 0x4E325045;
    if (D_80000300 == 0) {
        s2 = 0x4E325050;
    }
    if (D_8008F934 == 0) {
        v = func_8005D8DC();
        if (v != 0) {
            return v;
        }
    }
    while (1) {
        if (s0 == 0) {
            v = findMemCardFile(D_801540E0, 0x3544, s2, &D_8008F920, &D_8008F930, &sp18);
            switch (v) {
            case 0:
                s0 = 1;
                break;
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
        } else if (s0 == 1) {
            v = func_8005C358(D_801540E0, &sp18, arg0);
            switch (v) {
            case 0:
                if (func_8005D9F0(arg0) == arg0[14]) {
                    return -(arg0[15] != 0x70) & 6;
                }
                return 6;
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
        }
    }
}
