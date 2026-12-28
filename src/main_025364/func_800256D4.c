#include "decompdecomp_sync_fee9559256b669303a81.h"
#line 1 "func.c"
s32 func_80016BA0(s32, u16, void *);
void func_80026188(void *, s32);
void func_80026200(void *, s32);
extern s32 D_800857E0;
extern s32 D_80085ED8[];
extern s32 D_801731C0;
extern s32 D_8018CF84;
typedef struct {
    u16 f0;
    u8 pad2[0x32];
    s32 f34;
    s32 f38;
    u8 pad3C[0x44];
    void *f80[6];
} S;

void func_800256D4(S *arg0) {
    s32 tmp;
    s32 i;
    s32 val;
    void *p;

    tmp = D_801731C0;
    if (arg0->f0 != 0) {
        if (arg0->f38 != arg0->f34) {
            func_80026200(arg0, 0x7A0);
            if ((D_8018CF84 == 0) || (!(D_800857E0 & 0x10) && (D_8018CF84 & 1))) {
                func_80026188(arg0, 0x7A8);
                func_80026188(arg0, 0x798);
            }
        }
        val = arg0->f38;
        arg0->f34 = val;
        for (i = 0; i < 6; i++) {
            p = arg0->f80[i];
            if (p != NULL) {
                func_80016BA0(D_80085ED8[val % 10], *(u16 *)((s8 *)p + 0x22), p);
                val /= 10;
            }
        }
        D_801731C0 = tmp;
    }
}

