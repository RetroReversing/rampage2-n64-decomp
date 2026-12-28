#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    s32 *unk0;
    u16 unk4;
    u16 unk6;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    s16 unkE;
} SrcEntry;

typedef struct {
    u8 pad0[4];
    u16 count;
    u8 pad6[0xA];
    SrcEntry entries[1];
} Table;

typedef struct {
    s32 unk0;
    u8 pad4[0x24];
    s32 *unk28;
} Unk306EC;

typedef struct {
    u8 pad0[0x14];
    u16 unk14;
    u8 pad16[2];
    u16 unk18;
    u8 pad1A[8];
    u16 unk22;
    u8 pad24[0x4C];
    s16 unk70;
    u8 pad72[0xE];
    u16 unk80;
    u8 pad82[0xE];
    void *unk90;
} Obj23E44;

typedef struct {
    Obj23E44 *obj;
    u8 pad4[2];
    u16 unk6;
    s16 unk8;
    s16 unkA;
    u8 padC[0x10];
    s16 unk1C;
    u8 pad1E[0x5A];
} DstEntry;

extern s32 func_80001414(s32, s32);
extern void func_80008DA8(void);
extern void func_80008E28(DstEntry *, u16);
extern Obj23E44 *func_80023E44(void);
extern Unk306EC *func_800306EC(void);
extern void *func_8003DBCC(void *);
extern u8 D_80083D50[];
extern DstEntry D_800DDFB8[];
extern u16 D_80158B10;
extern Unk306EC *D_801731DC;

void func_8000920C(void) {
    u16 n;
    SrcEntry *src;
    DstEntry *dst;
    Unk306EC *u;
    Obj23E44 *obj;
    s16 val;
    u16 tmp;
    s32 *p;

    func_80008DA8();
    src = (SrcEntry *)func_8003DBCC(D_80083D50);
    n = ((Table *)src)->count;
    src++;
    if (n != 0) {
        if (n >= 7) {
            n = 6;
        }
        dst = D_800DDFB8;
        D_80158B10 = n;
        do {
            u = func_800306EC();
            D_801731DC = u;
            p = *(s32 **)src;
            u->unk28 = p;
            u->unk0 = *p;
            dst->unkA = 0;
            dst->unk8 = 1;
            dst->unk6 = src->unk4;
            obj = func_80023E44();
            dst->obj = obj;
            obj->unk90 = dst;
            obj->unk14 = src->unk6;
            obj->unk18 = src->unk8;
            obj->unk22 |= src->unkA;
            tmp = src->unkC;
            obj->unk70 = 0x713;
            obj->unk80 = tmp;
            val = src->unkE;
            if (val == -1) {
                dst->unk1C = func_80001414(200, 100);
            } else {
                dst->unk1C = val;
            }
            if (dst->unk6 == 0x11 || dst->unk6 == 0x12) {
                func_80008E28(dst, src->unkC);
            } else {
                obj->unk80 = obj->unk18 + 0xF23;
            }
            src++;
            dst++;
        } while (--n != 0);
    }
}

