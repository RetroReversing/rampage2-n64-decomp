#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct {
    s32 d8;
    u8 pad1[0x8];
    s32 e4;
    u8 pad2[0x4];
    s32 ec;
    s32 f0;
    s32 f4;
    u8 pad3[0x8];
    s32 f200;
    u8 pad4[0x10];
    s32 f214;
} StateD8;

void func_8005E178(s32);
void func_80000540(s32, void *);
void func_80016BA0(s32, s32, void *);
void *func_80024430(void);
void func_80024564(void *);
void func_80024858(void *, s32);
void func_800249B4(void *, s32);

extern void *D_801731A0;
extern s32 D_801731A4;
extern StateD8 D_801731D8;
extern u8 *D_801731DC;
extern void (*D_801731F8)(void);
extern s32 D_80173214;

void *func_80023E44(void) {
    u8 *cur = D_801731DC;
    u8 *obj;

    D_801731A4 = *(s32 *)cur;
    cur += 4;
    obj = func_80024430();
    if (obj == NULL) {
        func_8005E178(0);
    }
    func_80024858(obj, D_801731A4);
    D_80173214 = *(u16 *)cur;
    cur += 2;
    D_801731D8.e4 = *(u16 *)cur;
    *(u16 *)(obj + 0x6C) |= D_801731D8.e4;
    cur += 2;
    if (D_801731D8.f214 & 0x10) {
        func_80016BA0(D_801731A4, (u16)D_801731D8.f214, obj);
    } else {
        *(u16 *)(obj + 0x22) |= D_801731D8.f214;
    }
    D_801731D8.f200 = *(s32 *)cur;
    D_801731D8.d8 = 0x7FF;
    cur += 4;
    if (D_801731D8.f200 & 0x40) {
        D_801731D8.f214 = *(s32 *)cur;
        cur += 4;
        if (D_801731D8.f214 != 0) {
            D_801731D8.d8 = D_801731D8.f214;
        }
    }
    *(s16 *)(obj + 0x70) = D_801731D8.d8;
    if (D_801731D8.f200 & 0x20) {
        D_801731D8.f4 = *(s32 *)cur;
        cur += 4;
        D_801731D8.f0 = *(s32 *)cur;
        cur += 4;
        D_801731D8.ec = *(s32 *)cur;
        cur += 4;
        if (D_801731D8.e4 & 0x8000) {
            D_801731D8.f4 >>= 16;
            D_801731D8.f0 >>= 16;
            *(s16 *)(obj + 0x14) = *(s16 *)(obj + 0x2A) = D_801731D8.f4 - *(u16 *)(obj + 0x1E);
            *(s16 *)(obj + 0x18) = *(s16 *)(obj + 0x28) = D_801731D8.f0 - *(u16 *)(obj + 0x1C);
        } else {
            *(s32 *)(obj + 0x14) = D_801731D8.f4;
            *(s32 *)(obj + 0x18) = D_801731D8.f0;
        }
    }
    D_801731D8.d8 = 0;
    D_801731D8.f214 = 0;
    if (D_801731D8.f200 & 1) {
        D_801731D8.f214 = *(s32 *)cur;
        cur += 4;
        if (D_801731D8.f214 != 0) {
            D_801731D8.d8 = D_801731D8.f214;
        }
    }
    *(s16 *)(obj + 0x82) = D_801731D8.d8;
    D_801731D8.d8 = 0;
    if (D_801731D8.f200 & 2) {
        D_801731D8.d8 = *(s32 *)cur;
        cur += 4;
    }
    *(s16 *)(obj + 0x80) = D_801731D8.d8;
    if (D_801731D8.f200 & 4) {
        D_801731D8.f214 = *(s32 *)cur;
        cur += 4;
        if (D_801731D8.f214 != 0) {
            func_80000540(D_801731D8.f214, obj);
        }
    }
    if (D_801731D8.f200 & 8) {
        D_801731D8.f214 = *(s32 *)cur;
        cur += 4;
        if (D_801731D8.f214 != 0) {
            func_800249B4(obj, D_801731D8.f214);
        }
    }
    if (D_801731D8.f200 & 0x10) {
        D_801731F8 = *(void (**)(void))cur;
        if (D_801731F8 != NULL) {
            D_801731A0 = obj;
            D_801731F8();
        }
    }
    if (D_801731D8.f200 & 0x80) {
        func_80024564(obj);
    }
    return obj;
}

