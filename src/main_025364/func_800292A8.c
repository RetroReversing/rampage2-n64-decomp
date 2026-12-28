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
    u8 pad1E[0x22];
    Obj23E44 *obj2;
    u8 pad44[0x14];
} DstEntry;

extern s32 func_80001414(s32, s32);
extern void func_8000B2F8(void *);
extern Obj23E44 *func_80023E44(Unk306EC *);
extern void func_80029230(void);
extern Unk306EC *func_800306EC(void);
extern void *func_8003DBCC(void *);
extern s32 D_80085F3C;
extern u8 D_800861C0[];
extern DstEntry D_801550F8[];
extern u16 D_8015923C;
extern Unk306EC *D_801731DC[];

void func_800292A8(void) {
    u16 n;
    SrcEntry *src;
    DstEntry *dst;
    Unk306EC *u;
    Obj23E44 *obj;
    s16 val;
    s32 *p;

    func_80029230();
    src = (SrcEntry *)func_8003DBCC(D_800861C0);
    n = ((Table *)src)->count;
    src++;
    if (n != 0) {
        if (n >= 9) {
            n = 8;
        }
        D_8015923C = n;
        dst = D_801550F8;
        do {
            u = D_801731DC[0] = func_800306EC();
            p = *(s32 **)src;
            u->unk28 = p;
            u->unk0 = *p;
            dst->unkA = 0;
            dst->unk8 = 1;
            dst->unk6 = src->unk4;
            obj = func_80023E44(u);
            dst->obj = obj;
            obj->unk90 = dst;
            obj->unk14 = src->unk6;
            obj->unk18 = src->unk8;
            obj->unk22 |= src->unkA;
            obj->unk80 = src->unkC;
            if (dst->unk6 != 0x17) {
                obj->unk80 = obj->unk18 + 0xF23;
            }
            obj->unk70 = 0x71A;
            val = src->unkE;
            if (val == -1) {
                dst->unk1C = func_80001414(200, 100);
            } else {
                dst->unk1C = val;
            }
            if (dst->unk6 != 0x16 && dst->unk6 != 0x17) {
                func_8000B2F8(obj);
            }
            if (dst->unk6 >= 0xD && dst->unk6 < 0x12) {
                obj->unk80 += 2;
                u = D_801731DC[0] = func_800306EC();
                u->unk0 = *(s32 *)((s8 *)&D_80085F3C + dst->unk6 * 4);
                if (dst->unk6 == 0xD && (obj->unk22 & 0x10)) {
                    u->unk0 = 0x080027EA;
                }
                if (dst->unk6 == 0xF && (obj->unk22 & 0x10)) {
                    u->unk0 = 0x080027F4;
                }
                dst->obj2 = func_80023E44(u);
                dst->obj2->unk22 = obj->unk22;
                dst->obj2->unk80 = obj->unk80 + 1;
                dst->obj2->unk70 = 0x71A;
                dst->obj2->unk14 = obj->unk14;
                dst->obj2->unk18 = obj->unk18;
            }
            src++;
            dst++;
        } while (--n != 0);
    }
}

