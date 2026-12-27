typedef s32 M2C_UNK;
void func_8000CA14(void *);
void func_80022888(s16, u16);
void func_80024764(void *);
void func_800249B4(void *, s32);
s32 func_800306EC(void);
void func_8004C79C(s32);
void *func_80001564(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32);
M2C_UNK func_8000F008(M2C_UNK);
void *func_80023E44();
extern M2C_UNK D_800A8C38;
extern M2C_UNK D_800A8C60;
extern M2C_UNK D_800A8C80;
extern s32 D_800A8D0C[];
extern s32 D_800A8E20;
extern void *D_800D4710;
extern s32 D_801731C0;
extern s32 D_801731DC;

typedef struct {
    char pad0[0x10];
    u16 m10;
    u16 m12;
    s16 m14;
    char pad16[0x5E];
    u16 m74;
    char pad76[0xE];
    void *m84;
    char pad88[0x10];
    void *m98;
} Arg0;

typedef struct {
    char pad0[0x40];
    s32 m40;
    char pad44[0x34];
    s32 m78;
} Rec710;

typedef struct {
    char pad0[0x14];
    u16 m14;
    char pad16[0x2];
    u16 m18;
    char pad1A[0x2E];
    void *m48;
} Rec98;

typedef struct {
    s32 m0;
    char pad4[0x2];
    u16 m6;
    char pad8[0x4];
    s32 mC;
    s16 m10;
    char pad12[0x2];
    s16 m14;
    char pad16[0xA];
    s32 m20;
    char pad24[0x4];
    void *m28;
} Obj;

typedef struct {
    char pad0[0x14];
    s16 m14;
    char pad16[0x2];
    s16 m18;
    char pad1A[0x66];
    s16 m80;
} Rec3;

typedef struct {
    char pad0[0x70];
    s16 m70;
} Rec2;

void func_8000ECB4(void *arg0_in) {
  void * arg0;
    s32 chain_once_0;
    Arg0 *a;
    s32 saved;
    u16 t;
    Obj *o;
    void *v3;
  arg0 = arg0_in;
    do { a = (Arg0 *) arg0; } while (0);

    saved = D_801731C0;
    do { func_8004C79C(0xE); } while (0);
    if (a->m84 != NULL) {
        if (a->m10 >= 0x4B) {
            ((Rec710 *) D_800D4710)->m40 = (0x7D - a->m10) * 3;
        } else {
            ((Rec710 *) D_800D4710)->m40 = (0x4B - a->m10) * 2;
        }
        a->m14 = 0;
        t = a->m10;
        if ((u32) (t - 0x19) < 0x19U) {
            if (((Rec98 *) a->m98)->m48 != &D_800A8C38) {
                func_8000CA14(arg0);
                func_80022888(8, 8);
            }
            func_800249B4(a->m98, (s32) &D_800A8C38);
        } else {
chain_0:
        if ((u32) (t - 0x32) < 0x19U) {
            if (((Rec98 *) a->m98)->m48 != &D_800A8C60) {
            ((Rec710 *) D_800D4710)->m78 = 0xFFFF00;
            func_8000CA14(arg0);
            func_80022888(8, 8);
            func_8000F008(0xA);
            func_800249B4(a->m98, (s32) &D_800A8C60);
            o = (Obj *) func_800306EC();
            D_801731DC = (s32) o;
            o->m28 = &D_800A8D0C[0];
            o->m0 = D_800A8D0C[0];
            o->m10 = ((Rec98 *) a->m98)->m14 + 0x1B;
            o->m14 = ((Rec98 *) a->m98)->m18 - 0x44;
            o->m20 = 0x1DB;
            do { v3 = func_80023E44(); } while (0);
            ((Rec2 *) v3)->m70 = 0x749;
            a->m84 = v3;
        } else {
            func_800249B4(a->m84, (s32) &D_800A8D0C[0]);
        }
        } else {
            if (t >= 0x4B) {
                if (((Rec98 *) a->m98)->m48 != &D_800A8C80) {
                    ((Rec710 *) D_800D4710)->m40 = 0x96;
                    func_8000CA14(arg0);
                    func_80022888(8, 8);
                    func_8000F008(0xA);
                    a->m74 = a->m74 + 0x14;
                    func_800249B4(a->m98, (s32) &D_800A8C80);
                } else {
                    if (t >= 0x65 && ((Rec710 *) D_800D4710)->m78 != 0xFF0000) {
                        ((Rec710 *) D_800D4710)->m78 = 0xFF0000;
                    }
                    func_800249B4(a->m84, (s32) &D_800A8D0C[0]);
                    if (a->m10 >= a->m12) {
                        ((Rec710 *) D_800D4710)->m40 = 0;
                        func_80024764(D_800D4710);
                        D_800D4710 = NULL;
                        func_8000F008(0x62);
                    }
                }
            }
        }
        }
        do { chain_once_0 = 0; } while (0);
        if (chain_once_0) goto chain_0;
        D_801731C0 = saved;
        return;
    }
    o = (Obj *) func_800306EC();
    do { v3 = func_80001564(0, 0, 0x96, 5, 0xFF00); } while (0);
    ((Rec3 *) v3)->m14 = 0x73;
    ((Rec3 *) v3)->m18 = 0xD7;
    ((Rec3 *) v3)->m80 = 0x7000;
    a->m84 = a->m98;
    o->m28 = &D_800A8E20;
    do { D_800D4710 = v3; } while (0);
    o->m10 = 0x64;
    o->m14 = 0xDC;
    o->m20 = 0x7000;
    o->mC = 0x794;
    o->m0 = D_800A8E20;
    o->m6 = o->m6 | 0x20;
    func_80023E44(D_800A8E20);
    D_801731C0 = saved;
}
