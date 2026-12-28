#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern u8 *D_801731C0[];
extern char D_80153F94[];
extern char D_8009D28C[];
void func_80015268(void *);
s32 func_80014760(void *);
s32 func_8003B71C(s16, s16, s32, s32, void *);
void func_8003BA80(s32, void *);
void func_8004C79C(s32);

typedef struct { char pad0[0xA]; u16 mA; } Arg0;
typedef struct { char pad0[0x8]; s32 m8; char padC[0x4]; s32 m10; s16 m14; char pad16[0x2]; s16 m18; char pad1A[0x2A]; void *m44; char pad48[0x38]; s16 m80; } Glob;
typedef struct { char pad0[0x58]; u16 m58; char pad5A[0xE]; void *m68; } Ent;

void func_80014418(Arg0 *arg0) {
    s32 temp;
    s32 m8;
    u16 i;
    Ent *s0;

    if (arg0->mA != 1) {
        return;
    }
    m8 = ((Glob *)D_801731C0[0])->m8;
    if (m8 == 0) {
        func_80014760(arg0);
        if (((Glob *)D_801731C0[0])->m18 >= 0xD9) {
            ((Glob *)D_801731C0[0])->m10 = 0;
            ((Glob *)D_801731C0[0])->m8 = 0xE6;
            ((Glob *)D_801731C0[0])->m80 = 0x1005;
        }
        return;
    }
    if (m8 == arg0->mA) {
        arg0->mA = 0x10;
        ((Glob *)D_801731C0[0])->m44 = D_8009D28C;
        func_8004C79C(0xE);
        return;
    }
    temp = m8 - 1;
    ((Glob *)D_801731C0[0])->m8 = temp;
    if (temp >= 0xD8) {
        return;
    }
    i = 7;
    do {
        s0 = (Ent *)(D_80153F94 + i * 0x21C);
        if ((s0->m58 & 1) && ((s16 *)s0->m68)[0xC] >= 0xE1 &&
            (func_8003B71C(((Glob *)D_801731C0[0])->m14, ((Glob *)D_801731C0[0])->m18, 5, 0x37, s0) & 0xFFFF)) {
            func_8003BA80(0x58000, s0);
            func_80015268(s0);
            arg0->mA = 0x10;
            ((Glob *)D_801731C0[0])->m44 = D_8009D28C;
            func_8004C79C(0xE);
            return;
        }
    } while (--i != 0);
}
