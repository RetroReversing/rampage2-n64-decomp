typedef struct {
    u8 pad0[0x8];
    s32 f8;
    s32 fC;
    s32 f10;
    s32 f14;
    s16 f18;
    u8 pad1A[0x2A];
    void *f44;
} Player;

typedef struct {
    u8 pad0[0xA];
    u16 state;
} Obj;

typedef struct {
    u8 pad0[0x58];
    u16 f58;
    u8 pad5A[0xE6];
    u16 f140;
    u8 pad142[0xDA];
} Rec;

typedef struct {
    Player *value;
} PtrBox;

extern void func_80014760(void);
extern void func_80015298(Rec *);
extern s32 func_8003B71C(s16, s16, s32, s32, Rec *);
extern void func_8003BA80(s32, Rec *);
extern void func_8004C79C(s32);

extern char D_8009D55C[];
extern s32 D_800D46A8;
extern Rec D_80153F94[];
extern PtrBox D_801731C0;
extern u32 D_80173294;

void func_800145A4(Obj *arg0) {
    u16 i;

    if (arg0->state == 1) {
        func_80014760();
        if (D_801731C0.value->f18 >= 0xD9) {
            D_801731C0.value->f8++;
            if (D_801731C0.value->f8 == 4) {
                arg0->state = 0x10;
                D_801731C0.value->f44 = D_8009D55C;
                func_8004C79C(0xE);
                return;
            }
            D_801731C0.value->f10 = (D_801731C0.value->f10 >> 2) - D_801731C0.value->f10;
            if (D_801731C0.value->fC == 0) {
                s32 dist;
                if (D_801731C0.value->f14 > D_800D46A8) {
                    dist = D_801731C0.value->f14 - D_800D46A8;
                } else {
                    dist = D_80173294 + 1;
                    dist -= D_800D46A8;
                }
                D_801731C0.value->fC = (dist <= 0xC80000) ? 0x20000 : -0x20000;
            }
        }
        i = 7;
        do {
            Rec *r = &D_80153F94[i];
            if ((r->f58 & 1) && r->f140 == 0 &&
                (func_8003B71C(*(s16 *)&D_801731C0.value->f14, D_801731C0.value->f18, 3, 3, r) & 0xFFFF) != 0) {
                func_8003BA80(0x58000, r);
                func_80015298(r);
                arg0->state = 0x10;
                D_801731C0.value->f44 = D_8009D55C;
                func_8004C79C(0xE);
                break;
            }
        } while (--i != 0);
    }
}
