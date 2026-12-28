s32 func_80001414(s32, s32);
s32 func_80023E44(void);
void *func_800306EC(void);

extern s32 D_800A403C;
extern s32 D_800A41DC;
extern u32 D_801731A0;
extern s32 D_801731C0[];
extern void *D_801731DC[];

typedef struct {
    s32 m0;
    u16 m4;
    u8 pad6[0xA];
    u16 m10;
    u8 pad12[0x2];
    u16 m14;
    u8 pad16[0xA];
    s32 m20;
    s32 m24;
    s32 *m28;
} Sprite;

typedef struct {
    u8 pad0[0x10];
    u16 m10;
    u16 m12;
    u8 pad14[0x4];
    u16 m18;
    u16 m1A;
    u8 pad1C[0x4];
    u16 m20;
    u16 m22;
} Anim;

typedef struct {
    u8 pad0[0x14];
    u16 m14;
    u8 pad16[0x2];
    u16 m18;
    u8 pad1A[0x1A];
    Anim *m34;
    u8 pad38[0x48];
    u16 m80;
} SubA;

typedef struct {
    u8 pad0[0x14];
    u16 m14;
    u8 pad16[0x56];
    s32 m6C;
} SubB;

typedef struct {
    SubA *m0;
    u8 pad4[0x4];
    SubB *m8;
    u8 padC[0xC];
    s32 m18;
    u8 pad1C[0x14];
    s32 m30;
    u8 pad34[0x14];
    s32 m48;
} Obj;

s32 func_8000E298(u16 arg0, Obj *arg1) {
    s32 saved;
    Sprite *sp;
    SubA *a3;
    Anim *t0;
    s32 ret;
    u16 x;
    u16 y;
    s32 *p;

    saved = D_801731C0[0];
    D_801731DC[0] = func_800306EC();
    sp = D_801731DC[0];
    sp->m24 = arg1->m8->m6C;
    p = &D_800A403C;
    sp->m28 = p;
    sp->m0 = *p;
    a3 = arg1->m0;
    t0 = a3->m34;
    switch (arg0) {
        case 1:
            x = t0->m10 + a3->m14;
            y = t0->m12 + a3->m18;
            ret = arg1->m18;
            break;
        case 2:
            ret = arg1->m30;
            x = t0->m20 + a3->m14;
            y = t0->m22 + a3->m18;
            sp->m4 |= 0x10;
            break;
        case 3:
            x = t0->m18 + a3->m14;
            y = t0->m1A + a3->m18;
            ret = arg1->m48;
            break;
        default:
            D_801731C0[0] = saved;
            return 0;
    }
    sp->m10 = x;
    sp->m14 = y;
    sp->m20 = arg1->m0->m80 + 0x80;
    D_801731C0[0] = func_80023E44();
    if (arg1->m8->m14 != 9) {
        D_801731A0 = func_80001414(0x8000, 0) & 0x3F;
        if (D_801731A0 >= 0x20U) {
            sp->m28 = &D_800A41DC;
            sp->m0 = *sp->m28;
            sp->m24 = 0;
            sp->m20 -= 2;
            sp->m10 += 8;
            sp->m14 += 8;
            func_80023E44();
        }
    }
    D_801731C0[0] = saved;
    return ret;
}
