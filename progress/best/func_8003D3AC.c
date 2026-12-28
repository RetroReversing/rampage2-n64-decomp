void *func_80023E44(void);
void *func_800306EC(void);
extern void *D_801731DC;
extern void *D_8018CF9C;

typedef struct Unk0 {
    /* 0x00 */ s32 f00;
    /* 0x04 */ s32 f04;
} Unk0;

typedef struct SubObj {
    /* 0x00 */ void *f00;
    /* 0x04 */ s32 f04;
    /* 0x08 */ s16 f08;
    /* 0x0A */ s16 f0A;
    /* 0x0C */ s16 f0C;
    /* 0x0E */ s16 f0E;
    /* 0x10 */ s16 f10;
    /* 0x12 */ s16 f12;
    /* 0x14 */ s16 f14;
    /* 0x16 */ s16 f16;
    /* 0x18 */ s16 f18;
    /* 0x1A */ s16 f1A;
    /* 0x1C */ s16 f1C;
    /* 0x1E */ s16 f1E;
} SubObj;

typedef struct Obj70 {
    /* 0x00 */ u8 pad00[0x18];
    /* 0x18 */ u16 f18;
    /* 0x1A */ u8 pad1A[0x16];
    /* 0x30 */ u16 f30;
} Obj70;

typedef struct Obj {
    /* 0x00 */ u16 f00;
    /* 0x02 */ u8 pad02[0x6];
    /* 0x08 */ u16 f08;
    /* 0x0A */ u8 pad0A[0x4];
    /* 0x0E */ u16 f0E;
    /* 0x10 */ u8 pad10[0x8];
    /* 0x18 */ SubObj *f18;
    /* 0x1C */ u8 pad1C[0x54];
    /* 0x70 */ Obj70 **f70;
    /* 0x74 */ u8 pad74[0x16];
    /* 0x8A */ s16 f8A;
    /* 0x8C */ u8 pad8C[0x4];
    /* 0x90 */ struct Obj *f90;
    /* 0x94 */ SubObj *f94;
} Obj;

typedef struct Node {
    /* 0x00 */ s32 f00;
    /* 0x04 */ u8 pad04[0x8];
    /* 0x0C */ s32 f0C;
    /* 0x10 */ s16 f10;
    /* 0x12 */ s16 f12;
    /* 0x14 */ s16 f14;
    /* 0x16 */ s16 f16;
    /* 0x18 */ u8 pad18[0x8];
    /* 0x20 */ s32 f20;
    /* 0x24 */ u8 pad24[0x4];
    /* 0x28 */ s32 *f28;
} Node;

void func_8003D3AC(Obj *arg0) {
    SubObj *s0;
    Node *t0;
    Obj70 *p;
    Obj *v0;
    s16 a0;
    s16 a2;
    s16 a3;
    s16 tmp;
    s16 i;

    if (arg0->f18 != NULL) {
        s0 = (SubObj *)D_8018CF9C;
        t0 = (Node *)func_800306EC();
        t0->f0C = 0x719;
        t0->f20 = 0x300;
        s0->f1C = 2;
        tmp = arg0->f0E + 1;
        t0->f10 = tmp;
        s0->f0C = tmp;
        p = *arg0->f70;
        a3 = arg0->f8A;
        a0 = arg0->f00 - 1;
        a2 = p->f30 + p->f18;
        if (a3 < 2) {
            a3 = 2;
        }
        if (a3 > a0) {
            a3 = a0;
        }
        s0->f0A = a3;
        i = a0 - a3;
        while (i != 0) {
            a2 += 0x18;
            i--;
        }
        t0->f14 = a2 + 0xC;
        t0->f28 = (s32 *)arg0->f18->f00;
        t0->f00 = *t0->f28;
        s0->f04 = arg0->f18->f04;
        *(s32 *)((u8 *)t0 + 0x20) = arg0->f08;
        D_801731DC = t0;
        v0 = (Obj *)func_80023E44();
        tmp = ((Obj70 *)v0)->f18 - *(u16 *)((u8 *)v0 + 0x1C);
        s0->f0E = tmp;
        s0->f1E = tmp + ((Obj70 *)v0)->f30;
        s0->f00 = v0;
        arg0->f18 = s0;
        v0->f94 = s0;
        v0->f90 = arg0;
        s0++;
        D_8018CF9C = s0;
    }
}
