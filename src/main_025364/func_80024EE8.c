#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"

typedef struct { s32 y : 16; s32 x : 16; } Pair;
typedef struct Node {
    struct Node *next;
    u8 pad04[0x10];
    s16 x14; u8 pad16[2]; s16 y18; u8 pad1A[2];
    Pair p1C; u8 pad20[2]; u16 flags22; u8 pad24[4];
    Pair p28;
} Node;

void func_80024EE8(s32 arg0, s32 arg1, s32 arg2, Node *arg3) {
    Pair a;
    Pair b;
    Pair c; c.x = arg0; c.y = arg1; a = c;
    do {
        b = arg3->p1C;
        if (arg3->flags22 & 0x10) {
            b.x = -b.x;
        }
        if (arg3->flags22 & 0x20) {
            b.y = -b.y;
        }
        a.x -= b.x;
        a.y -= b.y;
        arg3->p28 = a;
        arg3->x14 = a.x;
        arg3->y18 = a.y;
        arg3 = arg3->next;
    } while (arg3 != NULL);
}

