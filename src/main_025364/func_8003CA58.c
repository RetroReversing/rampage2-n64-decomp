#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"

typedef struct { u8 pad[0x54]; } Sub;
typedef struct { u8 pad[0x98]; Sub sub[15]; } Outer;
s32 func_8000FFA0(void);
s32 func_8003CB24(void);
s32 func_8003DB04(Outer *);
s32 func_8003DB44(Sub *);
extern s16 D_801203E4;
extern Outer D_80159390[13];
extern s16 D_8016983A;
extern s16 D_8016A504;

void func_8003CA58(void) {
    u16 i, j;
    Outer *p = D_80159390;
    D_801203E4 = 0; D_8016983A = 0; D_8016A504 = 0;
    i = 13;
    do {
        func_8003DB04(p);
        j = 15;
        do {
            func_8003DB44(&p->sub[15 - j]);
        } while (--j != 0);
        p++;
    } while (--i != 0);
    func_8003CB24(); func_8000FFA0();
}
