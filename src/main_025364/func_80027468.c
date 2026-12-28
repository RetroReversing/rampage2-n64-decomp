#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct Obj {
  s32 w0;
  char pad_4[0x2];
  u16 flags;
  char pad_8[0x8];
  s16 x;
  char pad_12[0x2];
  s16 y;
  char pad_16[0xA];
  s32 w20;
  char pad_24[0x4C];
  s16 f70;
  char pad_72[0x2];
  s16 f74;
} Obj;

extern void *D_801731C0;
extern s32 D_801731DC;
extern s32 D_800857E0;
extern s32 D_800857F4;
extern u8 D_800857F8[];
extern s32 D_80085ED8[];
extern s32 D_80085F00[];
s32 func_800306EC(void);
void *func_80023E44(void);

void func_80027468(s32 arg0, s32 arg1) {
    u8 *__base_D_800857F8;
    void *old;
    Obj *obj;
    s32 *slot;
    void **pp;
    s16 n;
    s32 i;
    s32 fp;
    s32 s1;
    s16 x;

    old = D_801731C0;
    obj = (Obj *) (D_801731DC = func_800306EC());
    if (arg1 < 4) {
        x = (arg1 - 2) * 120 + 150;
        fp = 0;
        s1 = 0;
        n = 3;
        {
            s32 w0;
            u16 f;
            if (arg0 == 1) {
                w0 = 0x4F00230A;
                f = obj->flags;
            } else {
                w0 = 0x4F0021DE;
                f = obj->flags;
            }
            obj->w0 = w0;
            obj->y = fp + 0x30;
            obj->x = x;
            obj->w20 = 0x500;
            do { f |= 0x20; } while (0);
            obj->flags = f;
        }
        D_801731C0 = func_80023E44();
        ((Obj *) *(volatile void **)&D_801731C0)->f70 = arg1 + 0x7B0;
    } else {
        x = 0x64;
        fp = 0xAA;
        s1 = D_800857F4;
        n = 2;
    }
    do {
        x += 0x5B;
    } while (0);
    for (i = 0; i < n; i++)
  {
            obj->x = x;
            if (arg1 < 4) {
                obj->w0 = D_80085ED8[s1 % 10];
            } else {
                obj->w0 = D_80085F00[s1 % 10];
            }
            obj->y = fp + 0x30;
            obj->flags |= 0x20;
            if (arg1 < 4) {
                obj->w20 = 0x500;
            } else {
                obj->w20 = 0x7000;
            }
            do { pp = &D_801731C0; } while (0);
            *pp = func_80023E44();
            ((Obj *) D_801731C0)->f70 = arg1 + 0x7B0;
            __base_D_800857F8 = D_800857F8;
            slot = (s32 *) (__base_D_800857F8 + arg1 * 12) + i;
            *slot = (s32) *pp;
            s1 /= 10;
            if (arg1 < 4) {
                x -= 8;
            } else {
                x -= 0xE;
                ((Obj *) D_801731C0)->f74 = 0x679;
            }
  }
    D_801731C0 = old;
    {
        s32 *held_D_800857E0 = &D_800857E0;
        (*held_D_800857E0) |= 0x10;
    }
}

