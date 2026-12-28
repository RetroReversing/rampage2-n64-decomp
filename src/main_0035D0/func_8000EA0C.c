#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct Node {
    char pad0[0x18];
    u16 m18;
} Node;

typedef struct Entry {
    Node *p0;
    s32 pad4;
    Node **p8;
    Node **pC;
    Node *p10;
    s32 pad14;
} Entry;

typedef struct Obj {
    Node *m0;
    s32 pad4;
    s32 pad8;
    Entry e[3];
} Obj;

void func_8000EA0C(s16 arg0, Obj *arg1) {
    Node *n;
    if ((n = arg1->m0) != NULL) {
        Entry *e;
        n->m18 += arg0;
        e = &arg1->e[0];
        if ((n = e->p0) != NULL) n->m18 += arg0;
        if ((n = e->p10) != NULL) n->m18 += arg0;
        if (e->p8 != NULL && (n = *e->p8) != NULL) n->m18 += arg0;
        if (e->pC != NULL && (n = *e->pC) != NULL) n->m18 += arg0;
        e = &arg1->e[1];
        if ((n = e->p0) != NULL) n->m18 += arg0;
        if ((n = e->p10) != NULL) n->m18 += arg0;
        if (e->p8 != NULL && (n = *e->p8) != NULL) n->m18 += arg0;
        if (e->pC != NULL && (n = *e->pC) != NULL) n->m18 += arg0;
        e = &arg1->e[2];
        if ((n = e->p0) != NULL) n->m18 += arg0;
        if ((n = e->p10) != NULL) n->m18 += arg0;
        if (e->p8 != NULL && (n = *e->p8) != NULL) n->m18 += arg0;
        if (e->pC != NULL && (n = *e->pC) != NULL) n->m18 += arg0;
    }
}

