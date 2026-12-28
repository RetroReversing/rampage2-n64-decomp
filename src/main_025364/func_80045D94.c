#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
} Pair;

extern Pair D_8008B604[];
extern Pair D_8008B64C[];
extern void *volatile D_801731C0;

void func_80045D94(void) {
    u8 *sub = *(u8 **)((u8 *)D_801731C0 + 0x90);
    Pair *tbl = D_8008B604;

    if (*(u16 *)(sub + 0x168) == 7) {
        tbl = D_8008B64C;
    }
    tbl += *(u16 *)(sub + 0xCC);
    *(s32 *)(sub + 0x100) = tbl->x;
    *(s32 *)((u8 *)D_801731C0 + 0x10) = tbl->y;
    *(s32 *)(sub + 0x104) = 0x4000;
    if (*(u16 *)(sub + 0x18E) != 0) {
        *(s32 *)((u8 *)D_801731C0 + 0x10) = 0xFFFA0000;
        *(s32 *)(sub + 0x104) = 0x2000;
    }
    *(s32 *)((u8 *)D_801731C0 + 0xC) = 0;
}

