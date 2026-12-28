#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s16 D_80173298;
extern s16 D_800DE300;
extern void *D_801731DC;
extern s16 D_8008F6F4[];
extern s16 D_8008F768[];
extern s32 D_8008F614[];
extern s32 D_80080F20;
extern void *D_80120120;
void *func_800306EC(void);
void func_80023E44(void);
void func_800010CC(s32, s32, s32, s32, s32, s32 *, s32, s32);
void func_80024F88(s32, s32, void *);
void func_80024764(void *);

s32 func_80053394(void) {
    s16 v;
    s16 *p;
    void **pp;
    void *obj;
    void *cur;
    void *next;
    void *head;

    if (D_80173298 == 0 && D_800DE300 == 0) {
        pp = &D_801731DC;
        *pp = func_800306EC();
        obj = *pp;
        *(s32 *)((u8 *)obj + 0x0) = 0x010041C0;
        *(s32 *)((u8 *)obj + 0x10) = 0;
        *(s32 *)((u8 *)obj + 0x14) = 0;
        *(s32 *)((u8 *)obj + 0x20) = 0x14;
        *(u16 *)((u8 *)obj + 6) |= 0x20;
        func_80023E44();

        *pp = func_800306EC();
        obj = *pp;
        *(s32 *)((u8 *)obj + 0x0) = 0x010041C2;
        *(s32 *)((u8 *)obj + 0x10) = 0xC80000;
        *(s32 *)((u8 *)obj + 0x14) = 0;
        *(s32 *)((u8 *)obj + 0x20) = 0x14;
        *(u16 *)((u8 *)obj + 6) |= 0x20;
        func_80023E44();

        *pp = func_800306EC();
        obj = *pp;
        *(s32 *)((u8 *)obj + 0x0) = 0x010041C4;
        *(s32 *)((u8 *)obj + 0x10) = 0;
        *(s32 *)((u8 *)obj + 0x14) = 0x800000;
        *(s32 *)((u8 *)obj + 0x20) = 0x14;
        *(u16 *)((u8 *)obj + 6) |= 0x20;
        func_80023E44();

        *pp = func_800306EC();
        obj = *pp;
        *(s32 *)((u8 *)obj + 0x0) = 0x010041C6;
        *(s32 *)((u8 *)obj + 0x10) = 0xC80000;
        *(s32 *)((u8 *)obj + 0x14) = 0x800000;
        *(s32 *)((u8 *)obj + 0x20) = 0x14;
        *(u16 *)((u8 *)obj + 6) |= 0x20;
        func_80023E44();
    }

    p = &D_8008F6F4[D_80173298];
    if (*p == -1 && D_800DE300 == 0) {
        D_800DE300 = 0x384;
    }
    if (*p == -1 && D_800DE300 == 0x190) {
        return 0;
    }
    if (D_800DE300 == 0) {
        func_800010CC(D_8008F614[D_80173298], 0xC8, 0x104, 1, D_8008F768[D_80173298], &D_80080F20, 0, 0x400);
        v = D_8008F6F4[D_80173298];
        D_80173298++;
        D_800DE300 = v;
    } else {
        D_800DE300 -= 1;
    }
    if (!(D_800DE300 & 1)) {
        head = &D_80120120;
        cur = *(void **)head;
        if (cur != head) {
            do {
                next = *(void **)cur;
                if (*(u16 *)((u8 *)cur + 0x70) == 0x400) {
                    *(s16 *)((u8 *)cur + 0x18) -= 1;
                    func_80024F88(*(s16 *)((u8 *)cur + 0x14), *(s16 *)((u8 *)cur + 0x18), cur);
                    if (*(s16 *)((u8 *)cur + 0x18) < -10) {
                        func_80024764(cur);
                    }
                }
                cur = next;
            } while (cur != head);
        }
    }
    return 1;
}

