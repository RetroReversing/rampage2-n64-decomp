#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
typedef struct Obj {
    u8 pad0[0x8];
    u16 f8;
    u8 padA[0xA];
    u16 f14;
    u8 pad16[0x56E];
} Obj;

s32 func_8001CBFC(void *, Obj *, Obj *);
s32 func_8001CCAC(void *, Obj *);
s32 func_8001D22C(void *, Obj *);
s32 func_8001D52C(s16, Obj *);
s32 func_8001E72C(void *, Obj *, u16);
extern s16 D_801203E4;
extern Obj D_80159390;
extern s16 D_801731AE;
extern s32 D_801731B4;
extern void *D_801731C0;
extern s32 D_8018CF84;

void func_8001CAC0(void *arg0, Obj *arg1) {
    u16 f8;
    Obj *p;

    if (!(D_8018CF84 & 0x38)) {
        f8 = arg1->f8;
        p = arg1;
        if (arg1 == &D_80159390) {
            arg1 = &D_80159390 + D_801203E4 - 1;
        } else {
            arg1--;
        }
        if ((f8 < arg1->f8) || (arg1->f14 >= 0xBU)) {
            func_8001CCAC(arg0, p);
            return;
        }
        if (!(func_8001D52C(D_801731AE, arg1) & 0xFFFF)) {
            func_8001CBFC(arg0, arg1, p);
            return;
        }
        if ((func_8001E72C(arg0, arg1, *(u16 *)((s8 *)arg0 + 0x1B2)) & 0xFFFF) == 1) {
            *(s32 *)((s8 *)arg0 + 0x104) = 0;
            *(s32 *)((s8 *)D_801731C0 + 0x10) = 0;
            return;
        }
        func_8001D22C(arg0, arg1);
        *(s16 *)((s8 *)arg0 + 0x5A) = 0xD;
        D_801731B4 = 0xD;
    }
}

