#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    u16 f0;
    u8 pad2[0x44];
    u16 f46;
    u8 pad48[0x12];
    u16 f5A;
    u8 pad5C[0x184];
    u16 f1E0;
    u8 pad1E2[0x16];
    s32 f1F8;
    u8 pad1FC[0x20];
} Rec;
extern Rec D_80153F94[];
void func_8002EB04(Rec *, u16);
void func_8002EB6C(void);

void func_8002EA2C(void) {
    u16 i = 7;
    Rec *p;
    do {
        p = &D_80153F94[i];
        if (p->f46 != 0) {
            func_8002EB04(p, i);
        } else if (p->f1E0 != 2 && p->f0 != 0 && (p->f5A == 0x37 || p->f5A == 0x26) && p->f1F8 == 0) {
            func_8002EB6C();
        }
    } while (--i != 0);
}

