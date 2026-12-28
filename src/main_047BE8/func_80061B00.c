#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    void *next;
    void *prev;
    s32 unk8;
    s32 unkC;
    void *buf;
} Node;

typedef struct {
    void *buf;
    u8 pad[0x44];
} AudioTask;

typedef struct {
    s32 unk0[5];
    void *heap;
    s32 outputRate;
} SynSetup;

typedef struct {
    f32 unk0;
    s32 unk4;
    s32 unk8;
} AudioConfig;

void alInit(void *, void *);
void osCreateMesgQueue(void *, void *, s32);
void *alHeapDBAlloc(s32, s32, void *, s32, s32);
void alLink(void *, void *);
void func_800617F0(void *, s32, s32);

extern u32 D_80090C78;
extern s32 D_80090C7C;
extern s32 D_80090C80;
extern u32 D_80090C84;
extern s32 D_80090C8C;

typedef struct {
    void *a[2];
    AudioTask *b[3];
} AudioBufs;

extern AudioBufs D_800CE7A0;
extern u8 D_800CE7B4[];
extern Node *D_800CE80C;
extern u32 D_800CE810;
extern u32 D_800CE814;
extern s32 D_800CE818;
extern s32 D_800CE81C;
extern void *D_800CE820;
extern void *D_800CE824;
extern u8 D_800CE828[];
extern void *D_800CE840;
extern void *D_800CE844;

void func_80061B00(SynSetup *arg0, AudioConfig *arg1) {
    f32 sp;
    u32 i;

    sp = (f32)arg0->outputRate / arg1->unk0;
    D_800CE814 = (u32)sp;
    if ((f32)D_800CE814 < sp) {
        D_800CE814++;
    }
    if (D_800CE814 & 0xF) {
        D_800CE814 = (D_800CE814 & ~0xF) + 0x10;
    }
    D_800CE810 = D_800CE814 - 0x10;
    D_800CE818 = D_800CE814 + D_80090C84 + 0x10;

    D_800CE820 = alHeapDBAlloc(0, 0, arg0->heap, 1, D_80090C8C * 0x1C);
    func_800617F0(D_800CE820, 0, D_80090C8C * 0x1C);

    D_800CE824 = alHeapDBAlloc(0, 0, arg0->heap, 1, D_80090C8C);
    func_800617F0(D_800CE824, 0, D_80090C8C);

    D_800CE80C = alHeapDBAlloc(0, 0, arg0->heap, 1, D_80090C78 * 0x14);
    func_800617F0(D_800CE80C, 0, D_80090C78 * 0x14);

    D_800CE80C[0].prev = 0;
    D_800CE80C[0].next = 0;
    for (i = 0; i < D_80090C78 - 1; i++) {
        alLink(&D_800CE80C[i + 1], &D_800CE80C[i]);
        D_800CE80C[i].buf = alHeapDBAlloc(0, 0, arg0->heap, 1, D_80090C80);
        func_800617F0(D_800CE80C[i].buf, 0, D_80090C80);
    }
    D_800CE80C[i].buf = alHeapDBAlloc(0, 0, arg0->heap, 1, D_80090C80);
    func_800617F0(D_800CE80C[i].buf, 0, D_80090C80);

    for (i = 0; i < 2; i++) {
        D_800CE7A0.a[i] = alHeapDBAlloc(0, 0, arg0->heap, 1, arg1->unk8 * 8);
        func_800617F0(D_800CE7A0.a[i], 0, arg1->unk8 * 8);
    }

    D_800CE81C = arg1->unk8;
    for (i = 0; i < 3; i++) {
        D_800CE7A0.b[i] = alHeapDBAlloc(0, 0, arg0->heap, 1, 0x48);
        func_800617F0(D_800CE7A0.b[i], 0, 0x48);
        D_800CE7A0.b[i]->buf = alHeapDBAlloc(0, 0, arg0->heap, 1, D_800CE818 * 4);
        func_800617F0(D_800CE7A0.b[i]->buf, 0, D_800CE818 * 4);
    }

    D_800CE840 = alHeapDBAlloc(0, 0, arg0->heap, 1, D_80090C7C * 0x18);
    func_800617F0(D_800CE840, 0, D_80090C7C * 0x18);

    D_800CE844 = alHeapDBAlloc(0, 0, arg0->heap, 1, D_80090C7C * 4);
    func_800617F0(D_800CE844, 0, D_80090C7C * 4);

    osCreateMesgQueue(&D_800CE828, D_800CE844, D_80090C7C);
    alInit(&D_800CE7B4, arg0);
}

