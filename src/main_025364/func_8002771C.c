#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
extern s16 D_8012009A;
typedef struct { s32 f0; s32 f4[4]; s32 f14; void *f18[4][3]; } S800857E0;
extern S800857E0 D_800857E0;
extern s32 D_800857F4;
extern u16 D_800857FE;
extern u16 D_800857F6[];
extern void *D_800857F8[][3];
extern void *D_80085828;
extern void *D_8008582C;
extern s32 D_80085ED8[10];
extern s32 D_80085F00[10];
extern s32 D_80120540[];
extern u16 D_80159210;
extern u8 D_80153F94[];
s32 func_8001F310(s32);
void func_80024764(void *);
void func_80016BA0(s32, u16, void *);
s32 func_80027338(void);

void func_8002771C(s32 arg0) {
    s32 n;
    s32 idx;
    s32 val;
    u16 *tbl16;
    s32 *s7;
    void **pp;
    void *ptr;
    u8 *obj;

    if (D_8012009A != 0) {
        return;
    }
    switch (arg0) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        if (!(D_800857E0.f0 & 0x10)) {
            return;
        }
        if (!(D_800857E0.f0 & 0x200)) {
            D_800857FE++;
        }
        if (D_800857FE == 0x3C) {
            D_800857FE = 0;
            if (D_800857F4 != 0) {
                D_800857F4--;
            }
            val = D_800857F4;
            if (val < 10 && D_8008582C != NULL) {
                func_80024764(D_8008582C);
                D_8008582C = NULL;
            }
            if (val == 0) {
                pp = &D_80085828;
                if (*pp != NULL) {
                    func_80024764(*pp);
                    *pp = NULL;
                }
            }
            for (n = 0; n < 2; n++) {
                ptr = (&D_80085828)[n];
                if (ptr != NULL) {
                    func_80016BA0(D_80085F00[val % 10], *(u16 *)((u8 *)ptr + 0x22), ptr);
                    val /= 10;
                }
            }
        }
        break;
    }
    switch (arg0) {
    case 2:
        for (idx = 0; idx < D_80159210; idx++) {
            tbl16 = D_800857F6;
            s7 = (s32 *)((u8 *)tbl16 - 0x12);
            obj = (u8 *)(func_8001F310(D_80120540[idx]) * 0x21C + D_80153F94);
            if (func_80027338() != 2 || *(u16 *)(obj + 0x1B0) == 3) {
                tbl16[D_80120540[idx]]++;
            }
            if (tbl16[D_80120540[idx]] == 0x3C) {
                s7[D_80120540[idx]]++;
                tbl16[D_80120540[idx]] = 0;
                val = s7[D_80120540[idx]];
                for (n = 0; n < 3; n++) {
                    ptr = D_800857F8[D_80120540[idx]][n];
                    if (ptr != NULL) {
                        func_80016BA0(D_80085ED8[val % 10], *(u16 *)((u8 *)ptr + 0x22), ptr);
                        val /= 10;
                    }
                }
            }
        }
        break;
    case 3:
        if (D_800857E0.f0 & 0x20) {
            for (idx = 0; idx < D_80159210; idx++) {
                val = D_800857E0.f4[D_80120540[idx]];
                for (n = 0; n < 3; n++) {
                    ptr = D_800857E0.f18[D_80120540[idx]][n];
                    if (ptr != NULL) {
                        func_80016BA0(D_80085ED8[val % 10], *(u16 *)((u8 *)ptr + 0x22), ptr);
                        val /= 10;
                    }
                }
            }
            D_800857E0.f0 &= ~0x20;
        }
        break;
    }
}

