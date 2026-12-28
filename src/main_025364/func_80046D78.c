#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"

void *func_80023E44(void *);
void func_80024764(void *);
void *func_800306EC(void);
extern u16 D_8008B500[];
extern s32 *D_8008C508[];
extern s32 D_800A3DFC;
extern s16 D_801550EC;
extern void *D_80158B1C;
extern void *D_801731C0;
extern void *D_801731DC;
extern s16 D_8018CF8C[];
extern s32 D_8018EFE8;

void func_80046D78(void) {
    void *saved;
    void *parent;
    void *obj;
    void *ret;
    s32 *p;
    s32 idx;

    saved = D_801731C0;
    func_80024764(D_80158B1C);
    parent = saved;
    obj = D_801731DC = func_800306EC();
    if (D_801550EC == 6) {
        p = &D_800A3DFC;
    } else {
        p = D_8008C508[D_801550EC];
    }
    D_8018CF8C[D_801550EC] = 0;
    *(s32 **)((u8 *)obj + 0x28) = p;
    *(s32 *)obj = *p;
    *(s32 *)((u8 *)obj + 0x1C) = 0;
    *(s16 *)((u8 *)obj + 0x10) = (s16)(*(u16 *)((u8 *)parent + 0x14) + 0x46);
    *(s16 *)((u8 *)obj + 0x14) = (s16)(*(u16 *)((u8 *)parent + 0x18) - 0xA);
    *(s32 *)((u8 *)obj + 0x20) = 0;
    ret = func_80023E44(obj);
    idx = D_801550EC;
    *(s16 *)((u8 *)ret + 0x70) = 0x540;
    if (idx == 6 && D_8018EFE8 != 0) {
        *(s16 *)((u8 *)ret + 0x74) = 0x68B;
    } else {
        *(s16 *)((u8 *)ret + 0x74) = D_8008B500[D_801550EC];
    }
    D_801731C0 = saved;
}

