typedef struct {
    u8 pad0[0x14];
    s16 x;
    u8 pad16[2];
    s16 y;
    u8 pad1A[8];
    u16 f22;
    u8 pad24[0x1C];
    s32 f40;
    s32 f44;
    s32 f48;
    u8 pad4C;
    s8 f4D;
    u8 pad4E[0x1E];
    u16 f6C;
    u8 pad6E[6];
    s16 f74;
    u8 pad76[0x0A];
    s16 f80;
} Obj;

typedef struct {
    s32 f0;
    u8 pad4[2];
    u16 f6;
    u8 pad8[8];
    s32 f10;
    s32 f14;
    u8 pad18[8];
    s32 f20;
} Sprite;

typedef struct {
    u16 x;
    u16 y;
} Pos;

typedef struct {
    u16 id;
    u8 pad2[0x21A];
} Actor;

typedef struct {
    u8 pad[0x10];
} Unk10;

s32 func_800012DC(void);
Obj *func_80001564(s32, s32, s32, s32, s32);
Obj *func_8000610C(Unk10 *);
s32 func_8001F310(s32);
Obj *func_80023E44(void);
Sprite *func_800306EC(void);
void func_8004C760(void);
void func_8004C79C(s32);
void func_8005EC18(s32, s32);

extern s32 D_80081A1C[];
extern u16 D_80081C10[];
extern Unk10 D_80081E64[];
extern Unk10 D_80081F64[];
extern Unk10 D_80082064[];
extern Unk10 D_80082164[];
extern Unk10 D_80082264[];
extern Unk10 D_80082364[];
extern Unk10 D_80082464[];
extern Unk10 D_80082564[];
#define D_80082574 (D_80082564[1])
#define D_80082564_0 (D_80082564[0])
extern s32 D_80082848[];
extern s32 D_80082864[];
extern s32 D_80082880[];
extern u16 D_8008D140;
extern s32 D_800D46A8;
extern u16 D_800D4E10;
extern s16 D_800DE29A;
extern s16 D_800DE2C4;
extern s32 D_800DE2D0;
extern s32 D_801203A0;
extern Actor D_80153F94[];
extern s32 D_80158C88;
extern Obj *D_80159230;
typedef struct { Obj *a; Obj *b; Obj *c; } O90;
extern O90 D_80169790;
extern Obj *D_801697A0[];
extern s32 D_8016A608;
extern s32 D_8016A63C;
typedef struct { Obj *c0; u8 pad[0x18]; Sprite *dc; } P1731;
extern P1731 D_801731C0;

void func_80007EC0(void) {
    u16 *tab1;
    u16 *tab2;
    Unk10 *tbl;
    s32 i;
    s32 j;
    s32 idx;
    u16 x;
    u16 y;
    s16 cx;
    s16 cy;
    s16 sy;
    Obj *o;
    Sprite *sp;
    u16 id;
    u16 *px;
    u16 *py;
    u16 *rx;
    u16 *ry;

    tbl = D_80082164;
    if (D_800DE29A >= 25) {
        if (D_800DE29A < 50) {
            tbl = D_80082264;
        } else if (D_800DE29A < 75) {
            tbl = D_80082364;
        } else if (D_800DE29A < 100) {
            tbl = D_80082464;
        } else if (D_800DE29A < 113) {
            tbl = D_80082064;
        } else if (D_800DE29A < 115) {
            tbl = D_80081F64;
        } else if (D_800DE29A < 125) {
            tbl = D_80081E64;
        }
    }

    D_8008D140++;
    D_800DE2D0 = D_80081A1C[D_800DE29A];
    for (i = 0; i < 16; i++) {
        o = func_8000610C(tbl);
        o->f6C &= ~0x20;
        tbl++;
    }

    if (D_800D4E10 & 1) {
        idx = D_800DE29A;
    } else {
        idx = D_800DE29A - 1;
    }

    i = (D_800DE29A / 25) * 25;
    if (i != D_800DE29A) {
        tbl = &D_80082574;
        tab1 = D_80081C10;
        tab2 = tab1 + 1;
        py = tab2 + (i * 2);
        px = tab1 + (i * 2);
        do {
            x = *px;
            y = *py;
            o = func_8000610C(tbl);
            o->x = x;
            o->y = y;
            o->f6C &= ~0x20;
            py += 2;
            px += 2;
            i++;
        } while (i < D_800DE29A);
    } else {
        D_800D4E10 |= 1;
    }

    x = D_80081C10[idx * 2];
    rx = D_80081C10;
    ry = D_80081C10 + 1;
    y = ry[idx * 2];
    cx = x - 200;
    if (cx < 0) {
        cx = 0;
    }
    cy = y - 128;
    if (cx > 400) {
        cx = 400;
    }
    if (cy < 0) {
        cy = 0;
    }
    if (cy > 256) {
        cy = 256;
    }
    D_800D46A8 = cx << 16;
    D_801203A0 = cy << 16;

    if (D_800D4E10 & 1) {
        o = func_8000610C(&D_80082564_0);
        D_80169790.a = o;
        o->x = x;
        o->y = y;
        o->f40 = (s16)x;
        o->f44 = (s16)y;
        o->f6C &= ~0x20;
    } else {
        func_8004C760();
        func_8004C79C(125);
        tbl = &D_80082574;
        o = func_8000610C(tbl);
        D_80169790.a = o;
        o->x = x;
        o->y = y;
        o->f6C &= ~0x20;
        o = func_80001564(0, 0, 0, 0, 0xFF0000);
        D_80169790.b = o;
        o->f80 = 15;
        o->f6C |= 0x1000;
        o = func_8000610C(tbl - 1);
        D_80169790.c = o;
        o->x = rx[D_800DE29A * 2];
        o->y = ry[D_800DE29A * 2];
        o->f6C &= ~0x20;
        sp = func_800306EC();
        D_801731C0.dc = sp;
        sp->f0 = 0x0B003E86;
        sp->f10 = 200 << 16;
        sp->f14 = 280 << 16;
        sp->f20 = 20;
        sp->f6 |= 0x20;
        D_80159230 = func_80023E44();
        D_8016A608 = 10;
        D_80158C88 = 0;
        D_8016A63C = 2;
    }

    if (!(D_800D4E10 & 1)) {
        func_8005EC18(6, 30);
        cx = 240;
        sy = 230;
        j = 0;
        D_801697A0[0] = 0;
        D_801697A0[1] = 0;
        D_801697A0[2] = 0;
        i = 0;
        { Actor *a = D_80153F94;
        do {
            if (a[func_8001F310(i + 1)].id != 0) {
                cx -= 40;
            }
            i++;
        } while (i < 3); }
        for (i = 0; i < 3; i++) {
            id = D_80153F94[func_8001F310(i + 1)].id;
            if (id != 0) {
                sp = func_800306EC();
                D_801731C0.dc = sp;
                sp->f0 = D_80082848[id];
                sp->f10 = cx << 16;
                sp->f14 = sy << 16;
                sp->f20 = 900;
                sp->f6 |= 0x20;
                D_801731C0.c0 = func_80023E44();
                D_801697A0[j] = D_801731C0.c0;
                D_801731C0.c0->f48 = D_80082864[id];
                D_801731C0.c0->f48 += (func_800012DC() & 0xF) * 8;
                D_801731C0.c0->f4D = 0;
                if (id == 7) {
                    if (D_800DE2C4 == 0x688) {
                        D_801731C0.c0->f74 = D_80082880[id];
                    } else if (D_800DE2C4 == 0x68B) {
                        D_801731C0.c0->f74 = 0x6A5;
                    } else {
                        D_801731C0.c0->f74 = 0x6A4;
                    }
                } else {
                    D_801731C0.c0->f74 = D_80082880[id];
                }
                cx += 80;
                j++;
                D_801731C0.c0->f22 |= 0x400;
            }
        }
    }
}
