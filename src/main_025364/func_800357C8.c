#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
/* identical to func_8003515C (matched), with its names changed by decompdecomp */
typedef s32 M2C_UNK;

M2C_UNK func_8003336C();
M2C_UNK func_80033580(void *);
M2C_UNK func_80034B88();
s32 func_80034BB4(void *);
M2C_UNK func_80036798(M2C_UNK *, void *);
s32 func_800379E8();
extern M2C_UNK D_800A06D8;
extern void * volatile D_801731C0;
extern s32 D_80173294;

void func_800357C8(void *arg0) {
    if (*(u16 *)((s8 *)arg0 + 0x20) != 0) {
        func_8003336C();
        return;
    }
    if (*(u16 *)((s8 *)arg0 + 0x22) != 0) {
        func_80036798(&D_800A06D8, arg0);
        return;
    }
    { void *p = D_801731C0; *(s32 *)((s8 *)p + 0x14) += *(s32 *)((s8 *)p + 0xC); }
    { void *p = D_801731C0;
    *(s32 *)((s8 *)p + 0x14) &= D_80173294;
    if ((func_80034BB4(p) & 0xFFFF) == 1) {
        func_80033580(arg0);
        return;
    }
    }
    if ((func_800379E8() & 0xFFFF) == 1) {
        func_80034B88();
    }
}

